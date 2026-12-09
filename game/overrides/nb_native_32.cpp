// nb_native_32.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
float gamecore_sub_013F9BA8(gptr<S8335> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 480;
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n6{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, n12{}, n14{}, p15{}, n19{}, n21{}, p16{}, p17{}, n24{}, p18{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n15{}, n16{}, n17{}, n18{}, n20{}, n22{}, n23{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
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
    p11 = fr + 320;
    n9 = g::i32_0146b918;
    at<un64>(fr + 320) = at<un64>(g::a_0146b910);
    at<int32_t>(fr + 328) = n9;
    p12 = p11;
    n10 = 0;
    n11 = at<int32_t>(fr + 320);
    for (;;)
    {
        tick(32);
        p13 = n6 + n11 * 80;
        p14 = at<int32_t>(n11 * 28 + (uint32_t)p1->p_0004);
        at<uint64_t>(p13 + 72) = at<uint64_t>(p13 + 72) & 0xfff9ffffffffffffull;
        tick(8);
        spriteSetTextureCoordinateSTFromUV(p13, at<float>(p14 + 44), at<float>(p14 + 48), fin(at<float>(p14 + 52)) * x2, at<float>(p14 + 56));
        if ((uint32_t)(n10 + 1) >= 3u)
            break;
        n10 += 1;
        n11 = at<int32_t>(p12 + 4);
        p12 += 4;
    }
    at<un64>(p11) = at<un64>(g::a_0146b920);
    n12 = fr + 336;
    x4 = g::f32_01466b90;
    at<float>(fr + 356) = g::f32_01466b98;
    at<float>(fr + 352) = x4;
    at<un64>(fr + 336) = at<un64>(fr + 352);
    n13 = 0;
    n14 = 0;
    for (;;)
    {
        tick(32);
        n15 = at<int32_t>(p11 + n14);
        n16 = n6 + n15 * 80;
        p15 = at<int32_t>(n15 * 28 + (uint32_t)p1->p_0004);
        slot::spriteSetColor(n16, 128, 128, 128, 128, xd, nd, 0x13f9ea0u);
        slot::spriteSetTextureCoordinateUV(n16, at<float>(p15 + 44), at<float>(p15 + 48), fin(at<float>(p15 + 52)) * fin(at<float>(n12 + n14)), at<float>(p15 + 56), xd, nd, 0x13f9ec0u);
        if ((uint32_t)(n13 + 1) >= 2u)
            break;
        n14 = n13 + 1 << 2;
        n13 += 1;
    }
    if (0.0f <= fin(g::f32_011f85e4))
    {
        n17 = 0;
        n18 = 0;
        for (;;)
        {
            tick(32);
            n19 = n17 - n18 << 2;
            n20 = at<int32_t>(fr + n19);
            n21 = at<int32_t>(fr + 8 + n19);
            p16 = n6 + n20 * 80;
            p17 = at<int32_t>(n20 * 28 + (uint32_t)p1->p_0004);
            if (n21 < 5u)
            {
                switch (n21)
                {
                case 0:
                {
                    at<float>(fr + 320) = fin(at<float>(p16 + 48)) - fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) * 0.5f + x3;
                    at<float>(fr + 324) = fin(at<float>(p16 + 52)) - fin(at<float>(p17 + 56)) * fin(at<float>(p17 + 40)) * 0.5f;
                    x5 = fin(at<float>(p16 + 48)) + fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 1:
                {
                    at<float>(fr + 320) = fin(at<float>(p16 + 48)) - fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p16 + 52)) - fin(at<float>(p17 + 56)) * fin(at<float>(p17 + 40)) * 0.5f;
                    x5 = fin(at<float>(p16 + 48)) + fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 2:
                {
                    at<float>(fr + 320) = fin(at<float>(p16 + 48)) - fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p16 + 52)) - fin(at<float>(p17 + 56)) * fin(at<float>(p17 + 40)) * 0.5f;
                    x5 = fin(at<float>(p16 + 48)) + fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) * 0.5f;
                    goto L_13fa078;
                }
                case 3:
                {
                    x6 = at<float>(p17 + 36);
                    x7 = at<float>(p17 + 52);
                    at<float>(fr + 320) = at<float>(p16 + 48);
                    x8 = fin(at<float>(p17 + 56)) * 0.5f;
                    x9 = at<float>(p17 + 40);
                    x10 = x3 + fin(x7) * fin(x6);
                    x11 = g::f32_01466b98;
                    x12 = at<float>(p16 + 52);
                    goto L_13fa114;
                }
                case 4:
                {
                    x13 = at<float>(p17 + 36);
                    x14 = at<float>(p17 + 52);
                    at<float>(fr + 320) = at<float>(p16 + 48);
                    x8 = fin(at<float>(p17 + 56)) * 0.5f;
                    x9 = at<float>(p17 + 40);
                    x10 = x3 + fin(x14) * fin(x13);
                    x11 = g::f32_01466b90;
                    x12 = at<float>(p16 + 52);
                    goto L_13fa114;
                }
                default: __builtin_unreachable();
                }
L_13fa114:;
                at<float>(fr + 324) = fin(x12) - x8 * fin(x9);
                at<float>(fr + 328) = fin(at<float>(p16 + 48)) + x3 + fin(at<float>(p17 + 52)) * fin(at<float>(p17 + 36)) - (x10 - x10 * fin(x11));
                at<float>(fr + 332) = fin(at<float>(p16 + 52)) + fin(at<float>(p17 + 56)) * 0.5f * fin(at<float>(p17 + 40));
                goto L_13fa164;
L_13fa078:;
                at<float>(fr + 328) = x5;
                at<float>(fr + 332) = fin(at<float>(p16 + 52)) + fin(at<float>(p17 + 56)) * fin(at<float>(p17 + 40)) * 0.5f;
            }
L_13fa164:;
            n22 = slot::getDrawScreenHeight(xd, nd, 0x13fa16cu);
            at<float>(fr + 324) = fin(at<float>(fr + 324)) + (float)(448 - n22 >> 1);
            n23 = slot::getDrawScreenHeight(xd, nd, 0x13fa18cu);
            n24 = n17 - n18 << 2;
            p18 = fr + 4 + (n24 + 16);
            at<float>(fr + 332) = fin(at<float>(fr + 332)) + (float)(448 - n23 >> 1);
            at<uint64_t>(p16 + 72) = (at<uint64_t>(p16 + 72) & 0xfff9ffffffffffffull | ((uint64_t)at<uint32_t>(p18) & 3ull) << 49) & 0xffe7ffffffffffffull | 0x8000000000000ull;
            slot::dyn(at<int32_t>(n24 + fr + 12), p16, p11, at<int32_t>(p18), p18, (uint32_t)0xfff9ffffffffffffull, (uint32_t)0xffe7ffffffffffffull, (uint32_t)0x8000000000000ull, 18843056, 1.0f, fin(p1->f32_000c) * fin(g::f32_011f85e4), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fa24cu);
            if ((uint32_t)(n18 + 1) >= 11u)
                break;
            n17 = n18 + 1 << 3;
            n18 += 1;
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
        x19 = 1.0f;
    }
    else
        x19 = -1.0f;
    if (x18 == x19)
        return x19;
L_13fa324:;
    x19 = at<float>(g::a_01466b90);
    g::i32_01466b9c = 0;
    g::f32_01466b94 = x19;
    g::f32_01466b98 = x19;
L_13fa334:;
    return x19;
}

// SetPlayerStatusDispSw (0x13fa550)
float SetPlayerStatusDispSw(int32_t n1, uint32_t sp)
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
                return 5.0f;
            p1 += 16;
            n2 -= 1;
        }
    }
    uint32_t nd{};
    float x1{};
    slot::gamecore_sub_013F67B8(4, sp, x1, nd, 0x0u);
    return x1;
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
    const int32_t n12 = fr + 96;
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
    tick(8);
    lib::memset(n12, 0, 64);
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 108) = 1.0f;
    uint32_t p1 = g::a_01466c98;
    int32_t n14 = fr;
    int32_t n15 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n16 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb20cu);
            const int32_t n17 = slot::boot_particle_emitter(n16, n12, g::a_013ff298, p1, fr, xd, nd, 0x13fb220u);
            const int32_t n18 = at<int32_t>(g::a_01466cf0);
            at<int32_t>(p1) = n17;
            at<int32_t>(g::a_01466cf0) = n18 + 1;
            const int32_t n19 = slot::get_particle_emitter_from_emitter_id(n17, xd, nd, 0x13fb238u);
            at<int32_t>(p1 + 4) = n19;
        }
        if (n15 - 1 < 0)
            return;
        p1 += 8;
        n14 += 4;
        n15 -= 1;
    }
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
    const int32_t n1 = fr + 64;
    slot::ConvertGeometryPointerZNormalMode(n1, n1, fr, xd, nd, 0x13fc938u);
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
    uint32_t nd{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{}, n10{}, n21{}, p7{};
    int32_t n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n23{}, n24{}, n25{}, n26{};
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
        n16 = fr + 240;
        n17 = (int32_t)(n15 < 0);
        n18 = 0;
        for (;;)
        {
            tick(32);
            n19 = n15 - (((n17 != 0 ? n15 + 3 : n15) >> 2) << 2);
            x8 = (float)n15 * 3.5f;
            if (n19 == 1)
            {
                slot::iosGetRandom(x9, nd, 0x1404258u);
                x10 = x8 + (float)n14;
                x11 = fin(at<float>(fr + 80)) - x10 * fin(x9);
            }
            else
            {
                if (n19 < 2)
                {
                    if (n19 == 0)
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
                if (n19 == 2)
                {
                    slot::iosGetRandom(x12, nd, 0x1404280u);
                    x13 = x8 + (float)n14;
                    at<float>(fr + 64) = fin(at<float>(fr + 80)) + x13 * fin(x12);
                    slot::iosGetRandom(x14, nd, 0x1404298u);
                    x15 = fin(at<float>(fr + 88)) - x13 * fin(x14);
                    goto L_14042dc;
                }
                if (n19 != 3)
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
            n20 = slot::SCRGetCollision(fr, fr + 112, fr + 128, g::a_01465898, fr, xd, nd, 0x1404324u);
            if (n20 == 0)
            {
                q6 = at<q128>(fr + 96);
                at<q128>(fr + 80) = q6;
                at<q128>(fr + 64) = q6;
                if (n18 + 1 >= 11)
                {
                    w2 = q6.lo;
                    break;
                }
                n18 += 1;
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
                slot::GetQuaternionByDegEulerYXZ(n16, at<float>(p5 + 36), -at<float>(p5 + 40), at<float>(p5 + 44), fr, xd, nd, 0x14043c0u);
                at<int32_t>(fr + 148) = fr + 224;
                at<int32_t>(fr + 156) = fr + 256;
                at<int32_t>(fr + 144) = 0;
                at<int32_t>(fr + 152) = n16;
                at<int32_t>(fr + 176) = 0;
                at<int32_t>(fr + 160) = at<int32_t>(p5 + 8);
                n21 = at<int32_t>(p5 + 60);
                n22 = n21 & 0x3ffffu;
                p7 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n22));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                    n23 = at<int32_t>(p7 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                else
                    n23 = 0;
                at<int32_t>(fr + 164) = n23;
                at<float>(fr + 168) = at<float>(p5 + 64);
                n24 = at<int32_t>(p5 + 68);
                at<int32_t>(fr + 180) = 0;
                at<int32_t>(fr + 172) = n24;
                at<int32_t>(fr + 184) = 0;
                at<int32_t>(fr + 188) = 1;
                n25 = at<int32_t>(p5 + 20);
                at<int32_t>(fr + 196) = 0;
                at<int32_t>(fr + 192) = n25;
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
                n26 = slot::loadObj(n11, fr + 144, g::a_001e0c88, g::a_014658d0, 1, 4, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x14044f4u);
                if (n26 != 0)
                {
                    at<int32_t>(p2 + 16840) = at<int32_t>(p2 + 16840) + 1;
                    slot::isysAddGroupWithLinkParam(n26, g::a_01465954, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1404518u);
                    n15 = at<int32_t>(p2 + 16840);
                    goto L_1404538;
                }
            }
            n15 = at<int32_t>(p2 + 16840);
L_1404538:;
            n17 = (int32_t)(n15 < 0);
            if (n15 >= n2)
            {
                w2 = sx64(n17);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::ScrSpriteParamEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6738u); e.si(2, nb::ScrSpriteParamEnd(e.i(4), e.i(5), e.i(29))); }
void ScrSpriteParamEnd_0x13f6738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamEnd(m, c, r); }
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
void lift_d1::gamecore_sub_013F9BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9ba8u); e.sf(0, nb::gamecore_sub_013F9BA8(e.i(4), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void gamecore_sub_013F9BA8_0x13f9ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9BA8(m, c, r); }
void lift_d1::setPlayerStatusSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa530u); nb::setPlayerStatusSwitch(e.i(4)); }
void setPlayerStatusSwitch_0x13fa530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerStatusSwitch(m, c, r); }
void a6ad::setPlayerStatusDisableFadeCompareSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa540u); nb::setPlayerStatusDisableFadeCompareSwitch(e.i(4)); }
void setPlayerStatusDisableFadeCompareSwitch_0x13fa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerStatusDisableFadeCompareSwitch(m, c, r); }
void lift_d1::SetPlayerStatusDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa550u); e.sf(0, nb::SetPlayerStatusDispSw(e.i(4), e.i(29))); }
void SetPlayerStatusDispSw_0x13fa550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerStatusDispSw(m, c, r); }
void lift_d1::setgrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa660u); e.sf(0, nb::setgrip(e.f(12), e.i(29))); }
void setgrip_0x13fa660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setgrip(m, c, r); }
void lift_d1::player_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa768u); e.si(2, nb::player_life_anim(e.i(4), e.i(29))); }
void player_life_anim_0x13fa768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_life_anim(m, c, r); }
void lift_d1::bosslifebar_display(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa930u); float r1; e.si(2, nb::bosslifebar_display(r1)); e.sf(0, r1); }
void bosslifebar_display_0x13fa930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_display(m, c, r); }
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
void gamecore_sub_013FB7C8_0x13fb7c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb7c8u); nb::gamecore_sub_013FB7C8(e.i(4), e.i(29)); }
void lift_d1::gamecore_sub_013FC7E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc7e0u); nb::gamecore_sub_013FC7E0(e.i(4), e.i(29)); }
void gamecore_sub_013FC7E0_0x13fc7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC7E0(m, c, r); }
void gamecore_sub_013FCA10_0x13fca10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fca10u); e.si(2, nb::gamecore_sub_013FCA10(e.i(4), e.i(29))); }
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
void lift_d1::SCRTortoiseShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404910u); e.si(2, nb::SCRTortoiseShoot(e.i(4))); }
void SCRTortoiseShoot_0x1404910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRTortoiseShoot(m, c, r); }
void lift_d1::SCRTortoisePulseCharge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404930u); e.si(2, nb::SCRTortoisePulseCharge(e.i(4))); }
void SCRTortoisePulseCharge_0x1404930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRTortoisePulseCharge(m, c, r); }
void a6ad::SCRTortoisePulseChargeStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404950u); e.si(2, nb::SCRTortoisePulseChargeStop(e.i(4))); }
void SCRTortoisePulseChargeStop_0x1404950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRTortoisePulseChargeStop(m, c, r); }
void lift_d1::SCRConditionTortoiseGeyserDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14049f0u); e.si(2, nb::SCRConditionTortoiseGeyserDamaged(e.i(4), e.i(29))); }
void SCRConditionTortoiseGeyserDamaged_0x14049f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTortoiseGeyserDamaged(m, c, r); }
void lift_d1::SCRConditionTortoiseGeyserHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404a10u); e.si(2, nb::SCRConditionTortoiseGeyserHitColAttr(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionTortoiseGeyserHitColAttr_0x1404a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTortoiseGeyserHitColAttr(m, c, r); }
void SCRFuncKameFallPatienceCunterInit_0x1404a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404a58u); e.si(2, nb::SCRFuncKameFallPatienceCunterInit(e.i(4), e.f(12), e.f(13), e.i(29))); }
void a7ad::SCRFuncKameFallPatienceCunterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404ae8u); float r1; e.si(2, nb::SCRFuncKameFallPatienceCunterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameFallPatienceCunterMain_0x1404ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKameFallPatienceCunterMain(m, c, r); }
#endif
