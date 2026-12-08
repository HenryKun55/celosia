// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013F7178 (0x13f7178)
void gamecore_sub_013F7178(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x1 = fin(g::f32_01466b30) * 2e+01f * fin(g::f32_01466b50);
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x2 = (float)n1;
        const float x3 = (x2 + x2) * 3.1415925f * 0.022727272f + 0.0f;
        float x4;
        slot::iosGetCosf(x3, x4, nd, 0x13f725cu);
        float x5;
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
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x3 = (float)n1;
        const float x4 = (x3 + x3) * 3.1415925f * 0.022727272f + x2;
        float x5;
        slot::iosGetCosf(x4, x5, nd, 0x13f76acu);
        float x6;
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
    uint32_t n4;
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
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14;
    uint32_t p3, p4, p5, p6, nd, p7, p8, p9;
    float x1, x2, x3, x4, x5, x6, xd, x7, x8, x9, x10, x11, x12;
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
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x5 = (float)n1;
        const float x6 = (x5 + x5) * 3.1415925f * 0.022727272f + 0.0f;
        float x7;
        slot::iosGetCosf(x6, x7, nd, 0x13f804cu);
        float x8;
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
        float x12;
        slot::iosGetCosf(x11, x12, nd, 0x13f815cu);
        float x13;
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
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x4 = (float)n1;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6;
        slot::iosGetCosf(x5, x6, nd, 0x13f8494u);
        float x7;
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
    float x8;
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
    uint32_t nd;
    if (x2 >= x4)
    {
        g::f32_01466b78 = x1;
        g::f32_01466b70 = x1;
    }
    else
    {
        float xd;
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f8ae8u);
        g::f32_01466b70 = x1;
        g::i32_01466b80 = g::i32_01466b80 | 1;
    }
    g::f32_01466b7c = 0.099999994f;
    float x5;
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
    uint32_t nd;
    float x3;
    slot::gamecore_sub_013F67B8(2, fr + 16, x3, nd, 0x0u);
    return x3;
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
    uint32_t nd;
    float x1;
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
    uint32_t nd;
    float x6;
    slot::gamecore_sub_013F67B8(0, fr + 16, x6, nd, 0x0u);
    return x6;
}

// player_life_anim (0x13fa768)
int32_t player_life_anim(gptr<S8336> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1, nd;
    gptr<S4969> p2;
    int32_t n2, n3;
    float xd;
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
    float x5;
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
    uint32_t nd;
    float x6;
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

// CheckSwordIndicateAimPoint (0x13ff118)
int32_t CheckSwordIndicateAimPoint(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    return g::i32_01466d24;
}

// gamecore_sub_013FF3B0 (0x13ff3b0)
int32_t gamecore_sub_013FF3B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    int32_t n3;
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

// gamecore_sub_013FF580 (0x13ff580)
int32_t gamecore_sub_013FF580(gptr<S4923> p1, gptr<S8376> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18;
    uint32_t nd;
    float xd;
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

// gamecore_sub_013FF9A8 (0x13ff9a8)
int32_t gamecore_sub_013FF9A8(gptr<S4927> p1, gptr<S6640> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x14008a0u);
    int32_t n13;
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
    int32_t n24, n22, n25, n23, n21;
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
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n18, n24, n25, n26, n22, n19, n27, n20, n23, n21, n28, n29, n30, n31;
    uint32_t p2, nd, p3, n17, p4, p5;
    float xd;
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

// GetTimeAttackNextPhase (0x1402078)
int32_t GetTimeAttackNextPhase()
{
    const int32_t n1 = g::i32_01466d34;
    if (n1 == 9)
        return 2;
    int32_t n3, n2;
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

// GetReplayNextPhase (0x1402178)
int32_t GetReplayNextPhase()
{
    const int32_t n1 = g::i32_01466d54;
    if (n1 == 9)
        return 2;
    int32_t n3, n2;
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
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t nd;
    float xd;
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
    int32_t n7, n8, n9, n10, n11, n12, n13;
    uint32_t nd;
    float xd;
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
    int32_t n7, n8, n9, n10, n11, n12;
    uint32_t nd;
    float xd;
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
        uint32_t nd;
        float xd;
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
        uint32_t nd;
        float xd;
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
    uint32_t nd;
    float xd;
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

// gamecore_sub_01402B08 (0x1402b08)
int32_t gamecore_sub_01402B08(gptr<S4923> p1, gptr<S8384> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t nd;
    float xd;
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
    int32_t n7, n8, n9, n10, n11, n12, n13;
    uint32_t nd;
    float xd;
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
    int32_t n7, n8, n9, n10, n11, n12;
    uint32_t nd;
    float xd;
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
        uint32_t nd;
        float xd;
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

// nico_kameBodyExpression (0x1403e58)
int32_t nico_kameBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1403e80u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(g::i32_001b7b60 + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x3 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const uint32_t n8 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x4 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x5 = x2 + x1;
    const float x6 = x4 + x3;
    const float x7 = x2 + x4 - (x1 + x3);
    float x8;
    const int32_t n9 = slot::_setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x7 * -0.19999999f, (x5 * 0.5f + (x6 + x6)) * 0.19999999f - 1.0f, (x5 - x6) * 0.19999999f, 0.0f, x5 * 1.5999999f - x6 * 1.4f, -x7, sp, x8, nd, 0x0u);
    r_f0 = x8;
    return n9;
}

// SCRConditionKameBattleAreaEscape (0x1404590)
int32_t SCRConditionKameBattleAreaEscape(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14045acu);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5;
    if (p2 == 0)
        n5 = 0;
    else
        n5 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    int32_t n8;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a00u);
    return at<int32_t>(p1 + 16816);
}

// SCRConditionTortoiseGeyserHitColAttr (0x1404a10)
int32_t SCRConditionTortoiseGeyserHitColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a2cu);
    return (int32_t)((w2 ^ w1 & at<uint64_t>(p1 + 16824)) < 1ull);
}

// SCRFuncKameFallPatienceCunterInit (0x1404a58)
int32_t SCRFuncKameFallPatienceCunterInit(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1;
    float xd, x3;
    int32_t n2;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404b38u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRConditionKameFallPatienceCunterCheck (0x1404b48)
int32_t SCRConditionKameFallPatienceCunterCheck(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404bacu);
    if (fin(x1) == 0.0f)
    {
        int32_t n2;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404c20u);
    at<int32_t>(p1 + 16856) = 1;
    return p1;
}

// SCRFuncKameDemoFlagReset (0x1404c38)
uint32_t SCRFuncKameDemoFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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

// SCRConditionKameCrackAnimChack (0x1404d30)
int32_t SCRConditionKameCrackAnimChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405048u);
    return at<int32_t>(p1 + 16852);
}

// SCRConditionKameMoveTimeChack (0x1405058)
int32_t SCRConditionKameMoveTimeChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14050d8u);
    at<int32_t>(p1 + 16860) = 0;
    return p1;
}

// SCRFuncKameMoveTimeMain (0x14050e8)
int32_t SCRFuncKameMoveTimeMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1405310u);
    return (int32_t)((at<uint64_t>(n2) & 0x3f0ull ^ 0x160ull) < 1ull);
}

// gamecore_sub_014065F0 (0x14065f0)
int32_t gamecore_sub_014065F0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1406600u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x30000000ull));
}

// SCRFuncUnagiSetSelfColiForPath (0x1406678)
void SCRFuncUnagiSetSelfColiForPath(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406770u);
    GAMEUTIL_set_custom_boss_interest_position(n2 + 23280);
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(0);
}

// SCRFuncUnagiSetAttackParam0 (0x1406788)
uint32_t SCRFuncUnagiSetAttackParam0(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406804u);
    at<float>(p1 + 23232) = x3;
    at<float>(p1 + 23236) = x1;
    at<float>(p1 + 23240) = x2;
    return p1;
}

// SCRConditionUnagiDamageCheck (0x1406878)
int32_t SCRConditionUnagiDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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

// SCRFuncUnageIncTblIdx (0x1406a70)
uint32_t SCRFuncUnageIncTblIdx(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406a80u);
    at<int32_t>(p1 + 23244) = at<int32_t>(p1 + 23244) + 17 & 0x1fu;
    return p1;
}

// SCRFuncUnageInitBossNotParentTime (0x1406aa0)
uint32_t SCRFuncUnageInitBossNotParentTime(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406ab0u);
    at<int32_t>(p1 + 23344) = 0;
    return p1;
}

// SCRFuncUnageMainBossNotParentTime (0x1406ac0)
int32_t SCRFuncUnageMainBossNotParentTime(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406b4cu);
    const float x2 = at<float>(p1 + 23344);
    int32_t n2;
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

// initWeapon (0x14072f8)
void initWeapon()
{
    initWeaponSpriteStatus();
}

// chkPossessWeapon (0x1407520)
int32_t chkPossessWeapon(int32_t n1)
{
    const int32_t n2 = linked<0x1407524u, 0x1407534u>();
    const int32_t n3 = at<int32_t>(n1 * 28 + at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16) + 4);
    return _omakeSelectFlagChk(n3);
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
    uint32_t nd;
    float xd;
    if (n6 > 0)
    {
        int32_t n9 = n4;
        int32_t n10 = n6;
        int32_t n11 = n4 + 24;
        int32_t n12 = n8;
        for (;;)
        {
            int32_t n14;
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

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::PlayerSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab00u); nb::PlayerSprStatusEnd(); }
void PlayerSprStatusEnd_0x13fab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusEnd(m, c, r); }
void lift_d1::BossSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab68u); e.si(2, nb::BossSprStatusEnd()); }
void BossSprStatusEnd_0x13fab68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusEnd(m, c, r); }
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
void a6ad::timeAttackTimeScriptEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff560u); e.sf(0, nb::timeAttackTimeScriptEnd()); }
void timeAttackTimeScriptEnd_0x13ff560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::timeAttackTimeScriptEnd(m, c, r); }
void a7ad::gamecore_sub_013FF580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff580u); e.si(2, nb::gamecore_sub_013FF580(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF580_0x13ff580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF580(m, c, r); }
void a7ad::gamecore_sub_013FF9A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff9a8u); e.si(2, nb::gamecore_sub_013FF9A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF9A8_0x13ff9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF9A8(m, c, r); }
void SetItemMenuDisp_0x1400840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400840u); e.si(2, nb::SetItemMenuDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a10ad::SelectOmakeItem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400a20u); e.si(2, nb::SelectOmakeItem(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SelectOmakeItem_0x1400a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a10ad::SelectOmakeItem(m, c, r); }
void a6ad::GetTimeAttackNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402078u); e.si(2, nb::GetTimeAttackNextPhase()); }
void GetTimeAttackNextPhase_0x1402078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackNextPhase(m, c, r); }
void a6ad::GetTimeAttackTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020c8u); float r1; e.si(2, nb::GetTimeAttackTimer(r1)); e.sf(0, r1); }
void GetTimeAttackTimer_0x14020c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimer(m, c, r); }
void a6ad::SetTimeAttackTimeFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020d8u); e.si(2, nb::SetTimeAttackTimeFlag(e.i(4))); }
void SetTimeAttackTimeFlag_0x14020d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTimeAttackTimeFlag(m, c, r); }
void a6ad::GetTimeAttackTimeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020e8u); e.sf(0, nb::GetTimeAttackTimeLimit()); }
void GetTimeAttackTimeLimit_0x14020e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimeLimit(m, c, r); }
void a6ad::GetReplayNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402178u); e.si(2, nb::GetReplayNextPhase()); }
void GetReplayNextPhase_0x1402178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetReplayNextPhase(m, c, r); }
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
void a7ad::gamecore_sub_01402B08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402b08u); e.si(2, nb::gamecore_sub_01402B08(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402B08_0x1402b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402B08(m, c, r); }
void a7ad::gamecore_sub_01402C10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402c10u); e.si(2, nb::gamecore_sub_01402C10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402C10_0x1402c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402C10(m, c, r); }
void a7ad::gamecore_sub_01402CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402cf0u); e.si(2, nb::gamecore_sub_01402CF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402CF0_0x1402cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402CF0(m, c, r); }
void a7ad::gamecore_sub_01402DE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402de0u); float r1; e.si(2, nb::gamecore_sub_01402DE0(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01402DE0_0x1402de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402DE0(m, c, r); }
void lift_d1::nico_kameBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403e58u); float r1; e.si(2, nb::nico_kameBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kameBodyExpression_0x1403e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kameBodyExpression(m, c, r); }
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
void lift_d1::gamecore_sub_014065F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14065f0u); e.si(2, nb::gamecore_sub_014065F0(e.i(4), e.i(29))); }
void gamecore_sub_014065F0_0x14065f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014065F0(m, c, r); }
void lift_d1::SCRFuncUnagiSetSelfColiForPath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406678u); nb::SCRFuncUnagiSetSelfColiForPath(e.i(4), e.i(29)); }
void SCRFuncUnagiSetSelfColiForPath_0x1406678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetSelfColiForPath(m, c, r); }
void SCRFuncUnagiResetSelfColiForPath_0x14066f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14066f0u); nb::SCRFuncUnagiResetSelfColiForPath(e.i(4), e.i(29)); }
void a7ad::SCRFuncUnagiSetPlayerGazePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406760u); e.si(2, nb::SCRFuncUnagiSetPlayerGazePos(e.i(4), e.i(29))); }
void SCRFuncUnagiSetPlayerGazePos_0x1406760(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnagiSetPlayerGazePos(m, c, r); }
void lift_d1::SCRFuncUnagiSetAttackParam0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406788u); e.si(2, nb::SCRFuncUnagiSetAttackParam0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncUnagiSetAttackParam0_0x1406788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetAttackParam0(m, c, r); }
void lift_d1::SCRFuncUnagiSetAttackParam1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14067e0u); e.si(2, nb::SCRFuncUnagiSetAttackParam1(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncUnagiSetAttackParam1_0x14067e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetAttackParam1(m, c, r); }
void lift_d1::SCRConditionUnagiDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406878u); e.si(2, nb::SCRConditionUnagiDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionUnagiDamageCheck_0x1406878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiDamageCheck(m, c, r); }
void a7ad::SCRFuncUnageIncTblIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406a70u); e.si(2, nb::SCRFuncUnageIncTblIdx(e.i(4), e.i(29))); }
void SCRFuncUnageIncTblIdx_0x1406a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageIncTblIdx(m, c, r); }
void a7ad::SCRFuncUnageInitBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406aa0u); e.si(2, nb::SCRFuncUnageInitBossNotParentTime(e.i(4), e.i(29))); }
void SCRFuncUnageInitBossNotParentTime_0x1406aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageInitBossNotParentTime(m, c, r); }
void a7ad::SCRFuncUnageMainBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ac0u); e.si(2, nb::SCRFuncUnageMainBossNotParentTime(e.i(4), e.i(29))); }
void SCRFuncUnageMainBossNotParentTime_0x1406ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageMainBossNotParentTime(m, c, r); }
void a7ad::SCRConditionUnageBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406b38u); float r1; e.si(2, nb::SCRConditionUnageBossNotParentTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnageBossNotParentTime_0x1406b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionUnageBossNotParentTime(m, c, r); }
void lift_d1::initWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14072f8u); nb::initWeapon(); }
void initWeapon_0x14072f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeapon(m, c, r); }
void lift_d1::getSelectWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407310u); e.si(2, nb::getSelectWeapon()); }
void getSelectWeapon_0x1407310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSelectWeapon(m, c, r); }
void a6ad::getWeaponName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407320u); e.si(2, nb::getWeaponName(e.i(4))); }
void getWeaponName_0x1407320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeaponName(m, c, r); }
void lift_d1::chkPossessWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407520u); e.si(2, nb::chkPossessWeapon(e.i(4))); }
void chkPossessWeapon_0x1407520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkPossessWeapon(m, c, r); }
void lift_d1::sprWeaponSetMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407568u); nb::sprWeaponSetMarker(e.i(4), e.i(5), e.i(6)); }
void sprWeaponSetMarker_0x1407568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponSetMarker(m, c, r); }
void lift_d1::sprWeaponGetMarkerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075a0u); nb::sprWeaponGetMarkerPos(e.i(4)); }
void sprWeaponGetMarkerPos_0x14075a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponGetMarkerPos(m, c, r); }
void lift_d1::gamecore_sub_01408910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408910u); nb::gamecore_sub_01408910(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01408910_0x1408910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408910(m, c, r); }
void a6ad::SetMapLogDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae28u); e.si(2, nb::SetMapLogDispMode(e.i(4))); }
void SetMapLogDispMode_0x140ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMapLogDispMode(m, c, r); }
void lift_d1::getSprLogWorkAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae40u); e.si(2, nb::getSprLogWorkAddress()); }
void getSprLogWorkAddress_0x140ae40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogWorkAddress(m, c, r); }
#endif
