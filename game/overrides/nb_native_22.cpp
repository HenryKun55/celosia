// nb_native_22.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    uint32_t nd, p2, p3, p4, p5;
    float xd;
    n3 = toint(fin(g::f32_01466390) * 128.0f);
    n4 = slot::getDrawScreenWidth(xd, nd, 0x135f1b4u);
    n5 = slot::getDrawScreenHeight(xd, nd, 0x135f1bcu);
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

// arrowFilter (0x136dfe0)
int32_t arrowFilter(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x136dff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// arrowObjThrustParent (0x136e380)
void arrowObjThrustParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1, p2, p3, nd;
    int32_t n2, n3, n4;
    float xd;
    p1 = g::i32_011e56d4;
    if (p1 != 0)
    {
        n2 = at<int32_t>(p1 + 148);
        for (;;)
        {
            p2 = at<int32_t>(p1 + 192);
            p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x136e3d0u);
            if (at<int32_t>(p3 + 292) != 0)
            {
                n3 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e3e4u);
                if (n1 == n3)
                {
                    n4 = at<int16_t>(p1 + 160);
                    if (n4 == 2)
                        break;
                    if (n4 != 5)
                        goto L_136e414;
                    at<float>(p1 + 152) = 1.8e+02f;
L_136e404:;
                    return;
                }
            }
L_136e414:;
            if (p2 == 0)
                goto L_136e41c;
            p1 = p2;
            n2 = at<int32_t>(p2 + 148);
        }
        at<float>(p1 + 152) = 1.8e+02f;
        goto L_136e404;
    }
L_136e41c:;
}

// getArrowObjParent (0x136e448)
int32_t getArrowObjParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1, p2, p3, nd;
    int32_t n3, n2, n4, n5;
    float xd;
    p1 = g::i32_011e56d4;
    if (p1 == 0)
        return 0;
    n3 = at<int32_t>(p1 + 148);
    n2 = 0;
    for (;;)
    {
        p2 = at<int32_t>(p1 + 192);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x136e490u);
        if (at<int32_t>(p3 + 292) != 0)
        {
            n4 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e4a4u);
            if (n1 != n4)
                goto L_136e4c8;
            n5 = at<int16_t>(p1 + 160);
            if (n5 == 2)
                n2 += 1;
            else
            {
                if (n5 != 5)
                    goto L_136e4c8;
                n2 += 1;
            }
        }
L_136e4c8:;
        if (p2 == 0)
            return n2;
        p1 = p2;
        n3 = at<int32_t>(p2 + 148);
    }
}

// gamecore_sub_0136E5F8 (0x136e5f8)
void gamecore_sub_0136E5F8(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136e608u);
    slot::UpdateLayoutClassPastGeometry(n1, sp, xd, nd, 0x0u);
}

// SCRFuncBirdInitRotMode (0x136ec38)
uint32_t SCRFuncBirdInitRotMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136ec48u);
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRBirdStartBreath (0x136ef58)
int32_t SCRBirdStartBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f238);
}

// SCRBirdStopBreath (0x136ef78)
int32_t SCRBirdStopBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f268);
}

// SCRBirdStartFlap (0x136ef98)
int32_t SCRBirdStartFlap(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f298);
}

// SCRConditionBirdPassingEachOther (0x136f0c0)
int32_t SCRConditionBirdPassingEachOther(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f0d0u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2;
    if (fin(x1) < fin(at<float>(p1 + 16852)))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRConditionBirdBeginningApproaching (0x136f0f8)
int32_t SCRConditionBirdBeginningApproaching(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f108u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2;
    if (fin(at<float>(p1 + 16852)) < fin(x1))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRBossDebugDeath (0x136ff80)
int32_t SCRBossDebugDeath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136ffc0);
}

// SCRMammothBreaksWall (0x136ffa0)
int32_t SCRMammothBreaksWall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, 20381696);
}

// getPinAttackIKWorkSize (0x1375000)
int32_t getPinAttackIKWorkSize(gptr<S3757> p1)
{
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    return n1 << 6;
}

// initPinAttackIKWork (0x1375020)
uint64_t initPinAttackIKWork(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1375034u);
    int32_t n3 = at<int32_t>(at<int32_t>(p1 + 856) + 32);
    if (n3 <= 0)
        return sx64(p1);
    uint32_t p2 = n2;
    q128 q2;
    for (;;)
    {
        at<q128>(p2) = at<q128>(g::a_001e0fd0);
        q128 q1 = at<q128>(g::a_001e0f90);
        at<float>(p2 + 56) = -1.0f;
        at<q128>(p2 + 16) = q1;
        at<float>(p2 + 52) = -1.0f;
        at<int32_t>(p2 + 48) = -1;
        at<int32_t>(p2 + 60) = 0;
        q2 = at<q128>(g::a_001e0fd0);
        at<q128>(p2 + 32) = q2;
        if (n3 - 1 == 0)
            break;
        n3 -= 1;
        p2 += 64;
    }
    return q2.lo;
}

// SCRSetCharacterObjPinAttackIKTargetInfo (0x13750a8)
uint64_t SCRSetCharacterObjPinAttackIKTargetInfo(int32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13750d4u);
    const uint32_t p2 = linked<0x13750dcu, 0x13750e4u>();
    uint32_t p3;
    int32_t n6;
    if (g::i32_001e0ed4 == p2)
    {
        p3 = 0;
        n6 = 1966080;
    }
    else
    {
        n6 = at<int32_t>(p1 + 4352);
        if (n6 != at<int32_t>(p2))
            p3 = 0;
        else
        {
            n6 = (n2 & 0xfffeffffu) << 6;
            p3 = at<int32_t>(p1 + 4368) + n6;
        }
    }
    if (p3 == 0)
        return sx64(n6);
    const int32_t n7 = n4 == 0 ? int32_t(-1) : int32_t((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu);
    at<int32_t>(p3 + 48) = n7;
    at<int32_t>(p3 + 60) = n5;
    q128 q1 = at<q128>(n3);
    at<q128>(p3 + 32) = q1;
    return q1.lo;
}

// gamecore_sub_01375160 (0x1375160)
uint64_t gamecore_sub_01375160(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1375170u);
    return at<uint64_t>(n2) >> 46 & 1ull;
}

// nico_IK_getParentPoint (0x1375348)
uint64_t nico_IK_getParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(at<int32_t>(n1), fr, xd, nd, 0x1375358u);
    float x1;
    slot::GetGeometryPointerPosition(18767296, n2 + 192, fr, x1, nd, 0x1375368u);
    q128 q1 = g::q_001e0fd0;
    g::q_011e5dd0 = q1;
    r_f0 = x1;
    return q1.lo;
}

// nico_IK_recomputeAll (0x13757c8)
int32_t nico_IK_recomputeAll(gptr<S7459> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n1 = slot::GetMotionMatrix(p1->i32_0008, p1->i32_000c, p1->i32_0010, p1->i32_0004, p1->i32_00b4, p1->i32_00b8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// nico_IK_TargetFromRoot (0x1375818)
int32_t nico_IK_TargetFromRoot(gptr<S7461> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0014;
    const int32_t n2 = p1->i32_0008;
    const int32_t n3 = p1->i32_000c;
    const int32_t n4 = p1->i32_0010;
    const int32_t n5 = p1->i32_0004;
    const int32_t n6 = p1->i32_00b4;
    const int32_t n7 = p1->i32_00b8;
    return z2c::GetMotionMatrixOfTargetFromRoot(n2, n3, n4, n5, n6, n7, n1, sp);
}

// gamecore_sub_01375CE8 (0x1375ce8)
void gamecore_sub_01375CE8(int32_t n1, gptr<S7463> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n3, p2, p3;
    int32_t n4, n5, n6, n7;
    float x1, x2, x3, x4;
    n3 = p1->i32_000c;
    n4 = n3 & 0x3ffffu;
    p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n4));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(fr, n2, p1->i32_0014, fr);
    n6 = fr;
    p3 = n5;
    n7 = 0;
    for (;;)
    {
        x1 = at<float>(n6);
        x2 = fin(at<float>(p3 + 4));
        x3 = fin(x1) * 57.295776f;
        if (x3 < x2)
            x1 = x2 * 0.017453292f;
        else
        {
            x4 = fin(at<float>(p3 + 8));
            if (x4 >= x3)
                goto L_1375dd0;
            x1 = x4 * 0.017453292f;
        }
L_1375dd0:;
        at<float>(n6) = x1;
        if (n7 + 1 >= 3)
            break;
        n6 += 4;
        p3 += 40;
        n7 += 1;
    }
    convert_from_rotXYZ_to_quater_direct_motion_ik_base(n1, fr, p1->i32_0014, x1, fr);
}

// SCRGetSizeOfBossWork (0x1376700)
int32_t SCRGetSizeOfBossWork(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1376714u);
    const uint32_t p2 = at<int32_t>(p1 + 1012);
    const uint32_t n2 = at<int32_t>(p2);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n3));
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n4 = at<int32_t>(p4 + 12);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n5));
    uint32_t p6;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n6 = at<int32_t>(p4 + 8) & 0x3ffffu;
    const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n6));
    int32_t n7;
    if (p7 == 0)
        n7 = 0;
    else
        n7 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 12));
    const int32_t n8 = z2c::getEffectBloodWorkSize(at<int32_t>(p6 + 32));
    return (n7 << 2) + n8 + 342;
}

// getBossPartsLifeRatio (0x13784b8)
float getBossPartsLifeRatio(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3, p4, p5;
    float xd, x1;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10, n11;
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13784dcu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p2 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p2))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378538;
                }
                p3 = n6 * 88 + p2;
                if (!(n4 != at<int32_t>(p3)))
                    break;
                n6 += 1;
            }
            p2 = p3;
        }
    }
L_1378538:;
    n7 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378544u);
    p4 = at<int32_t>(n7);
    n8 = at<int32_t>(p4 + 84);
    if (n8 <= 0)
        n9 = 0;
    else
    {
        p5 = at<int32_t>(p4 + 16);
        if (n4 != at<int32_t>(p5))
        {
            n10 = 1;
            for (;;)
            {
                if (n10 >= n8)
                {
                    n9 = 0;
                    goto L_13785ac;
                }
                if (!(n4 != at<int32_t>(n10 * 88 + p5)))
                    break;
                n10 += 1;
            }
            n11 = at<int32_t>(p4 + 232) + (n10 << 3);
        }
        else
            n11 = at<int32_t>(p4 + 232);
        n9 = n11 + 36;
    }
L_13785ac:;
    if (p2 != 0)
    {
        x1 = fin(at<float>(p2 + 28));
        if (x1 != 0.0f)
            return fdiv(x1 - fin(at<float>(n9)), x1);
    }
    return 0.0f;
}

// getBossWeakLifeRatio (0x1378608)
float getBossWeakLifeRatio(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3, p4, p5;
    float xd, x1;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9;
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137862cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p2 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p2 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378688;
                }
                p3 = n4 * 88 + p2;
                if (!(w1 != at<uint64_t>(p3 + 40)))
                    break;
                n4 += 1;
            }
            p2 = p3;
        }
    }
L_1378688:;
    n5 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378694u);
    p4 = at<int32_t>(n5);
    n6 = at<int32_t>(p4 + 84);
    if (n6 <= 0)
        n7 = 0;
    else
    {
        p5 = at<int32_t>(p4 + 16);
        if (w1 != at<uint64_t>(p5 + 40))
        {
            n8 = 1;
            for (;;)
            {
                if (n8 >= n6)
                {
                    n7 = 0;
                    goto L_13786fc;
                }
                if (!(w1 != at<uint64_t>(n8 * 88 + p5 + 40)))
                    break;
                n8 += 1;
            }
            n9 = at<int32_t>(p4 + 232) + (n8 << 3);
        }
        else
            n9 = at<int32_t>(p4 + 232);
        n7 = n9 + 36;
    }
L_13786fc:;
    if (p2 != 0)
    {
        x1 = fin(at<float>(p2 + 28));
        if (x1 != 0.0f)
            return fdiv(x1 - fin(at<float>(n7)), x1);
    }
    return 0.0f;
}

// SCRSetCharaMotionPlaySpeedRatio (0x1378758)
int32_t SCRSetCharaMotionPlaySpeedRatio(int32_t n1, float x1)
{
    return MotSpdCtrl_SetSpeed(18767680, n1, x1);
}

// SCRGetBossCollisionAttribute (0x1378838)
uint64_t SCRGetBossCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x1378848u);
    slot::GetGeometryPointerSurfaceAttribute(fr, n2 + 16, fr, xd, nd, 0x1378854u);
    return at<uint64_t>(fr);
}

// SCRGetBossPartsDamage (0x1378868)
float SCRGetBossPartsDamage(gptr<S7492> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0054;
    if (n2 <= 0)
        return -1.0f;
    int32_t n3 = p1->p_0010;
    uint32_t n4 = 32;
    int32_t n5 = 0;
    for (;;)
    {
        if (!(n1 != at<int32_t>(n3)))
            return at<float>(p1->i32_00e8 + n4 + 4);
        if (n5 + 1 >= n2)
            return -1.0f;
        n3 += 88;
        n4 += 8;
        n5 += 1;
    }
}

// SCRGetBossWork (0x1378af0)
int32_t SCRGetBossWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b00u);
    return at<int32_t>(n2);
}

// SCRGetBossTypeDef (0x1378b10)
int32_t SCRGetBossTypeDef(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b20u);
    const uint32_t p1 = at<int32_t>(n2);
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1);
}

// SCRGetBossPartsDamageNum (0x1378b68)
int32_t SCRGetBossPartsDamageNum(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b78u);
    return at<int32_t>(at<int32_t>(n2) + 84);
}

// SCRGetBossPartsDamageFromIndex (0x1378b90)
int32_t SCRGetBossPartsDamageFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378ba4u);
    return at<int32_t>(at<int32_t>(n3) + 16) + n2 * 88;
}

// SCRGetBossPartsDamageFromColAttr (0x1378bd8)
int32_t SCRGetBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378bf0u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        uint32_t p3;
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            p3 = n7 * 88 + p2;
            if (!(n4 != at<int32_t>(p3)))
                break;
            n7 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromColAttr (0x1378c68)
int32_t SCRGetBackStageBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378c80u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n8;
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            if (!(n4 != at<int32_t>(n7 * 88 + p2)))
                break;
            n7 += 1;
        }
        n8 = at<int32_t>(p1 + 232) + (n7 << 3);
    }
    else
        n8 = at<int32_t>(p1 + 232);
    return n8 + 36;
}

// SCRGetBossWeakPointIndexFromColAttr (0x1378d00)
int32_t SCRGetBossWeakPointIndexFromColAttr(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378d18u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return -1;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n4 = 1;
        for (;;)
        {
            if (n4 >= n3)
                return -1;
            if (!(w1 != at<uint64_t>(n4 * 88 + p2 + 40)))
                break;
            n4 += 1;
        }
        return n4;
    }
    return 0;
}

// SCRGetBossWeakPointAngleFromIndex (0x1378d90)
float SCRGetBossWeakPointAngleFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378da4u);
    return at<float>(n2 * 88 + at<int32_t>(at<int32_t>(n3) + 16) + 48);
}

// getBossPartsCurDamage (0x1378dd8)
float getBossPartsCurDamage(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd, p1, p2, p3;
    float xd;
    int32_t n3, n4, n5, n6, n7;
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378decu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p3))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378e5c;
                }
                if (!(n4 != at<int32_t>(n6 * 88 + p3)))
                    break;
                n6 += 1;
            }
            n7 = at<int32_t>(p1 + 232) + (n6 << 3);
        }
        else
            n7 = at<int32_t>(p1 + 232);
        p2 = n7 + 36;
    }
L_1378e5c:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// getBossWeakCurDamage (0x1378e78)
float getBossWeakCurDamage(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd, p1, p2, p3;
    float xd;
    int32_t n2, n3, n4, n5;
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378e8cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p3 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378ef4;
                }
                if (!(w1 != at<uint64_t>(n4 * 88 + p3 + 40)))
                    break;
                n4 += 1;
            }
            n5 = at<int32_t>(p1 + 232) + (n4 << 3);
        }
        else
            n5 = at<int32_t>(p1 + 232);
        p2 = n5 + 36;
    }
L_1378ef4:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// SCRGetBossPartsDamageFromWeak (0x13790f8)
int32_t SCRGetBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379110u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        uint32_t p3;
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            p3 = n5 * 88 + p2;
            if (!(w1 != at<uint64_t>(p3 + 40)))
                break;
            n5 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromWeak (0x1379188)
int32_t SCRGetBackStageBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13791a0u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n6;
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            if (!(w1 != at<uint64_t>(n5 * 88 + p2 + 40)))
                break;
            n5 += 1;
        }
        n6 = at<int32_t>(p1 + 232) + (n5 << 3);
    }
    else
        n6 = at<int32_t>(p1 + 232);
    return n6 + 36;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void a6ad::demoNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a410u); e.si(2, nb::demoNormalHook(e.i(8))); }
void demoNormalHook_0x136a410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::demoNormalHook(m, c, r); }
void lift_d1::arrowFilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136dfe0u); e.si(2, nb::arrowFilter(e.i(4), e.i(29))); }
void arrowFilter_0x136dfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowFilter(m, c, r); }
void lift_d1::arrowObjThrustParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e380u); nb::arrowObjThrustParent(e.i(4), e.i(29)); }
void arrowObjThrustParent_0x136e380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowObjThrustParent(m, c, r); }
void lift_d1::getArrowObjParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e448u); e.si(2, nb::getArrowObjParent(e.i(4), e.i(29))); }
void getArrowObjParent_0x136e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowObjParent(m, c, r); }
void lift_d1::gamecore_sub_0136E4F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e4f8u); nb::gamecore_sub_0136E4F8(e.i(4)); }
void gamecore_sub_0136E4F8_0x136e4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E4F8(m, c, r); }
void lift_d1::gamecore_sub_0136E5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e5f8u); nb::gamecore_sub_0136E5F8(e.i(4), e.i(29)); }
void gamecore_sub_0136E5F8_0x136e5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E5F8(m, c, r); }
void lift_d1::gamecore_sub_0136E7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e7a0u); nb::gamecore_sub_0136E7A0(e.i(5)); }
void gamecore_sub_0136E7A0_0x136e7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E7A0(m, c, r); }
void lift_d1::SCRFuncBirdInitRotMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ec38u); e.si(2, nb::SCRFuncBirdInitRotMode(e.i(4), e.i(29))); }
void SCRFuncBirdInitRotMode_0x136ec38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdInitRotMode(m, c, r); }
void a6ad::SCRBirdStartBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef58u); e.si(2, nb::SCRBirdStartBreath(e.i(4))); }
void SCRBirdStartBreath_0x136ef58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartBreath(m, c, r); }
void a6ad::SCRBirdStopBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef78u); e.si(2, nb::SCRBirdStopBreath(e.i(4))); }
void SCRBirdStopBreath_0x136ef78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStopBreath(m, c, r); }
void a6ad::SCRBirdStartFlap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef98u); e.si(2, nb::SCRBirdStartFlap(e.i(4))); }
void SCRBirdStartFlap_0x136ef98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartFlap(m, c, r); }
void a7ad::SCRConditionBirdPassingEachOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0c0u); float r1; e.si(2, nb::SCRConditionBirdPassingEachOther(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdPassingEachOther_0x136f0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdPassingEachOther(m, c, r); }
void a7ad::SCRConditionBirdBeginningApproaching(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0f8u); float r1; e.si(2, nb::SCRConditionBirdBeginningApproaching(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdBeginningApproaching_0x136f0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdBeginningApproaching(m, c, r); }
void a6ad::bootmccheckscriptNoBoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd68u); nb::bootmccheckscriptNoBoot(); }
void bootmccheckscriptNoBoot_0x136fd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bootmccheckscriptNoBoot(m, c, r); }
void a6ad::SCRBossDebugDeath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ff80u); e.si(2, nb::SCRBossDebugDeath(e.i(4))); }
void SCRBossDebugDeath_0x136ff80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBossDebugDeath(m, c, r); }
void a6ad::SCRMammothBreaksWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ffa0u); e.si(2, nb::SCRMammothBreaksWall(e.i(4))); }
void SCRMammothBreaksWall_0x136ffa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMammothBreaksWall(m, c, r); }
void lift_d1::getPinAttackIKWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375000u); e.si(2, nb::getPinAttackIKWorkSize(e.i(4))); }
void getPinAttackIKWorkSize_0x1375000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPinAttackIKWorkSize(m, c, r); }
void lift_d1::initPinAttackIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375020u); e.sl(2, nb::initPinAttackIKWork(e.i(4), e.i(6))); }
void initPinAttackIKWork_0x1375020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPinAttackIKWork(m, c, r); }
void lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13750a8u); e.sl(2, nb::SCRSetCharacterObjPinAttackIKTargetInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void SCRSetCharacterObjPinAttackIKTargetInfo_0x13750a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(m, c, r); }
void a7ad::gamecore_sub_01375160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375160u); e.sl(2, nb::gamecore_sub_01375160(e.i(4), e.i(29))); }
void gamecore_sub_01375160_0x1375160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01375160(m, c, r); }
void nico_IK_getParentPoint_0x1375348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375348u); float r1; e.sl(2, nb::nico_IK_getParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_IK_recomputeAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757c8u); float r1; e.si(2, nb::nico_IK_recomputeAll(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_recomputeAll_0x13757c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_recomputeAll(m, c, r); }
void lift_d1::nico_IK_idDetect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757f8u); e.si(2, nb::nico_IK_idDetect(e.i(4))); }
void nico_IK_idDetect_0x13757f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_idDetect(m, c, r); }
void lift_d1::nico_IK_TargetFromRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375818u); e.si(2, nb::nico_IK_TargetFromRoot(e.i(4), e.i(29))); }
void nico_IK_TargetFromRoot_0x1375818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_TargetFromRoot(m, c, r); }
void gamecore_sub_01375CE8_0x1375ce8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375ce8u); nb::gamecore_sub_01375CE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::SCRGetSizeOfBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376700u); e.si(2, nb::SCRGetSizeOfBossWork(e.i(4))); }
void SCRGetSizeOfBossWork_0x1376700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetSizeOfBossWork(m, c, r); }
void lift_d1::getBossPartsLifeRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13784b8u); e.sf(0, nb::getBossPartsLifeRatio(e.i(4), e.i(5), e.i(29))); }
void getBossPartsLifeRatio_0x13784b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossPartsLifeRatio(m, c, r); }
void lift_d1::getBossWeakLifeRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378608u); e.sf(0, nb::getBossWeakLifeRatio(e.i(4), e.l(5), e.i(29))); }
void getBossWeakLifeRatio_0x1378608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakLifeRatio(m, c, r); }
void a6ad::SCRSetCharaMotionPlaySpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378758u); e.si(2, nb::SCRSetCharaMotionPlaySpeedRatio(e.i(4), e.f(12))); }
void SCRSetCharaMotionPlaySpeedRatio_0x1378758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRSetCharaMotionPlaySpeedRatio(m, c, r); }
void a11ad::SCRGetBossCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378838u); e.sl(2, nb::SCRGetBossCollisionAttribute(e.i(4), e.i(29))); }
void SCRGetBossCollisionAttribute_0x1378838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRGetBossCollisionAttribute(m, c, r); }
void a6ad::SCRGetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378868u); e.sf(0, nb::SCRGetBossPartsDamage(e.i(4), e.i(5))); }
void SCRGetBossPartsDamage_0x1378868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetBossPartsDamage(m, c, r); }
void lift_d1::SCRGetBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378af0u); e.si(2, nb::SCRGetBossWork(e.i(4), e.i(29))); }
void SCRGetBossWork_0x1378af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWork(m, c, r); }
void lift_d1::SCRGetBossTypeDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b10u); e.si(2, nb::SCRGetBossTypeDef(e.i(4), e.i(29))); }
void SCRGetBossTypeDef_0x1378b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossTypeDef(m, c, r); }
void a7ad::SCRGetBossPartsDamageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b68u); e.si(2, nb::SCRGetBossPartsDamageNum(e.i(4), e.i(29))); }
void SCRGetBossPartsDamageNum_0x1378b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageNum(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b90u); e.si(2, nb::SCRGetBossPartsDamageFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromIndex_0x1378b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromIndex(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378bd8u); e.si(2, nb::SCRGetBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromColAttr_0x1378bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378c68u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromColAttr_0x1378c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBossWeakPointIndexFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d00u); e.si(2, nb::SCRGetBossWeakPointIndexFromColAttr(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointIndexFromColAttr_0x1378d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWeakPointIndexFromColAttr(m, c, r); }
void a7ad::SCRGetBossWeakPointAngleFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d90u); e.sf(0, nb::SCRGetBossWeakPointAngleFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointAngleFromIndex_0x1378d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossWeakPointAngleFromIndex(m, c, r); }
void a7ad::getBossPartsCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378dd8u); e.sf(0, nb::getBossPartsCurDamage(e.i(4), e.i(5), e.i(29))); }
void getBossPartsCurDamage_0x1378dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBossPartsCurDamage(m, c, r); }
void lift_d1::getBossWeakCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378e78u); e.sf(0, nb::getBossWeakCurDamage(e.i(4), e.l(5), e.i(29))); }
void getBossWeakCurDamage_0x1378e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakCurDamage(m, c, r); }
void a7ad::SCRGetBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790f8u); e.si(2, nb::SCRGetBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromWeak_0x13790f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageFromWeak(m, c, r); }
void a7ad::SCRGetBackStageBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379188u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromWeak_0x1379188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBackStageBossPartsDamageFromWeak(m, c, r); }
void a6ad::GetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379220u); float r1; e.si(2, nb::GetBossPartsDamage(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetBossPartsDamage_0x1379220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBossPartsDamage(m, c, r); }
#endif
