// nb_native_24.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// gamecore_sub_01362208 (0x1362208)
void gamecore_sub_01362208(gptr<S7293> p1, gptr<S7300> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t p3, p4, n9, p5, p6, n16, p7, n18, p8, n20, p9, n22, p10, n24, p11, n25, p12, p13, p14, n43, p15, n45, p16, n46, p17, n51, p18, n53, p19, n54, p20, n59, p21, n61, p22, n62, p23, p24, p25, n79, p26, n81, p27, n82, n87, n89, p28, n90, p29, n92, p30, n93, p31, p32, p33, n109, p34, n111, p35, n112, n118, p36, n120, p37, n125, p38, n130, p39, n132, p40, n133, p41, n136, p42, p43, n143, p44, n145, p45, n146, p46, n149, p47, p48, n156, p49, n158, p50, n159, p51, p52, p53, n176, p54, n178, p55, n179, n184, n186, p56, n187, p57, n189, p58, n190, p59, p60, p61, n204, p62, n209, n212, n213, p63, n217, p64, n219, p65, n220, p66, p67, p68, n236, p69, n238, p70, n239, n244, n246, p71, n247, p72, n249, p73, n250, p74, p75, p76, n262, p77, p78, n266, p79, p80, n269, n272, p81, n273, p82, p83, n276, n278, p84, p85, n280, p86, n283, p87, n285, p88, p89, p90, p91, n298, p92, n301, p93, n302, p94, n306;
    float x1, x2;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n10, n11, n12, n13, n14, n15, n17, n19, n21, n23, n26, n27, n28, n29, n30, n31, n32, n33, n34, n35, n36, n37, n38, n39, n40, n41, n42, n44, n47, n48, n49, n50, n52, n55, n56, n57, n58, n60, n63, n64, n65, n66, n67, n68, n69, n70, n71, n72, n73, n74, n75, n76, n77, n78, n80, n83, n84, n85, n86, n88, n91, n94, n95, n96, n97, n98, n99, n100, n101, n102, n103, n104, n105, n106, n107, n108, n110, n113, n114, n115, n116, n117, n119, n121, n122, n123, n124, n126, n127, n128, n129, n131, n134, n135, n137, n138, n139, n140, n141, n142, n144, n147, n148, n150, n151, n152, n153, n154, n155, n157, n160, n161, n162, n163, n164, n165, n166, n167, n168, n169, n170, n171, n172, n173, n174, n175, n177, n180, n181, n182, n183, n185, n188, n191, n192, n193, n194, n195, n196, n197, n198, n199, n200, n201, n202, n203, n205, n206, n207, n208, n210, n211, n214, n215, n216, n218, n221, n222, n223, n224, n225, n226, n227, n228, n229, n230, n231, n232, n233, n234, n235, n237, n240, n241, n242, n243, n245, n248, n251, n252, n253, n254, n255, n256, n257, n258, n259, n260, n261, n263, n264, n265, n267, n268, n270, n271, n274, n275, n277, n279, n281, n282, n284, n286, n287, n288, n289, n290, n291, n292, n293, n294, n295, n296, n297, n299, n300, n303, n304, n305;
    uint64_t w1, w4, w2, w3;
    q128 q1, q2;
    p3 = g::i32_014663a8;
    x1 = fin(at<float>(p3 + 20));
    x2 = fin(at<float>(p3 + 24));
    n1 = toint(fdiv(x2, (float)asint(at<float>(p3 + 64))));
    n2 = toint(x1 * (float)asint(at<float>(p3 + 52)) * 0.5f - fin(g::f32_01465990));
    n3 = toint(fin(g::f32_01465998) + x2 * (float)asint(at<float>(p3 + 56)) * 0.5f);
    n4 = idiv(n3, n1);
    n5 = toint(fdiv(x1, (float)asint(at<float>(p3 + 60))));
    n6 = idiv(n2, n5);
    n7 = irem(n2, n5);
    at<int32_t>(fr) = irem(n3, n1);
    if (n5 == 0)
        trap(0x13622f4u);
    n8 = gamecore_sub_01361E88(n6, n4);
    if (n8 >= 0)
    {
        p4 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n8 >> 5 & 0x3ffu) * 156);
        n9 = at<int32_t>(p4 + 8);
        n10 = n9 & 0x3ffffu;
        p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n10));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n11 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n11 = 0;
        n12 = n11 + (n8 << 27 >> 27) * 60 + 56;
        n13 = getDrawScreenWidth();
        iosInitKPrintfContext(18759632, 1, 0, (float)(0 - n13) * 0.5f + 3e+01f, 1.3e+02f, 1.0f, 1.0f, 1.0f, 1.0f);
        if (g::i32_011e4018 >= 0)
        {
            n14 = 18759704;
            n15 = g::i32_011e4018;
            for (;;)
            {
                p6 = at<int32_t>(g::a_014663ac) + (n15 >> 5 & 0x3ffu) * 156;
                n16 = at<int32_t>(p6 + 8);
                n17 = n16 & 0x3ffffu;
                p7 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 8 - n17));
                if (p7 == 0)
                    n18 = 0;
                else if (p7 == at<int32_t>(g::a_001e0ed4))
                    n18 = 0;
                else
                    n18 = at<int32_t>(p7 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                p8 = (n15 << 27 >> 27) * 60 + n18;
                at<int32_t>(p8 + 4) = -3 & at<int32_t>(p8 + 4);
                if (at<int32_t>(n14 + 4) < 0)
                    break;
                n15 = at<int32_t>(n14 + 4);
                n14 += 4;
            }
        }
        g::i32_014663c0 = 0;
        n19 = gamecore_sub_01361E88(n6, n4);
        if (n19 < 0)
            n20 = 0;
        else
        {
            if (n12 != 0)
            {
                n21 = gamecore_sub_01362020(n19, n12);
                if (n21 != 0)
                {
                    p9 = g::i32_014663ac + (n19 >> 5 & 0x3ffu) * 156;
                    n22 = at<int32_t>(p9 + 8);
                    n23 = n22 & 0x3ffffu;
                    p10 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 8 - n23));
                    if (p10 != 0 && p10 != g::i32_001e0ed4)
                        n24 = at<int32_t>(p10 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                    else
                        n24 = 0;
                    p11 = (n19 << 27 >> 27) * 60 + n24;
                    n25 = at<int32_t>(p11 + 4);
                    at<int32_t>(p11 + 4) = n25 & 0xfffffffcu | (n25 & 3 | 2);
                    n26 = g::i32_014663c0;
                    g::i32_014663c0 = n26 + 1;
                    at<int32_t>((n26 << 2) + 18759704) = n19;
                    n20 = 0;
                    goto L_136268c;
                }
            }
            p1->i32_0000 = n19;
            n20 = 1;
        }
L_136268c:;
        n27 = n5 >> 6;
        n28 = n5 >> 1;
        n29 = (int32_t)(n20 != 0);
        if (n7 >= n28 - n27)
        {
            n30 = n6 - 1;
            if (n28 + n27 >= n7)
            {
                n31 = gamecore_sub_01361E88(n30, n4);
                at<int32_t>(fr + 4) = -1;
                if (n31 >= 0)
                {
                    if (p2->i32_0000 >= 0)
                    {
                        n32 = p2->i32_0000;
                        p12 = p2;
                        while (n32 != n31)
                        {
                            n32 = at<int32_t>(p12 + 4);
                            if (n32 < 0)
                                goto L_136367c;
                            p12 += 4;
                        }
                        n33 = 1;
                        goto L_1363680;
                    }
L_136367c:;
                    n33 = 0;
L_1363680:;
                    if (n33 != 0)
                    {
                        n34 = 1;
                        goto L_136368c;
                    }
                }
                n34 = 0;
L_136368c:;
                if (n34 == 0)
                {
                    n35 = n6 + 1;
                    n36 = gamecore_sub_01361E88(n35, n4);
                    if (n36 < 0)
                        n37 = 0;
                    else
                    {
                        if (p2->i32_0000 >= 0)
                        {
                            n38 = p2->i32_0000;
                            p13 = p2;
                            while (n38 != n36)
                            {
                                n38 = at<int32_t>(p13 + 4);
                                if (n38 < 0)
                                    goto L_136382c;
                                p13 += 4;
                            }
                            n39 = 1;
                            goto L_1363830;
                        }
L_136382c:;
                        n39 = 0;
L_1363830:;
                        n37 = n39 != 0 ? 1 : 0;
                    }
                    if (n37 == 0)
                    {
                        n40 = gamecore_sub_01361E88(n30, n4);
                        if (n40 < 0)
                            n41 = 0;
                        else
                        {
                            if (n12 != 0)
                            {
                                n42 = gamecore_sub_01362020(n40, n12);
                                if (n42 != 0)
                                {
                                    p14 = g::i32_014663ac + (n40 >> 5 & 0x3ffu) * 156;
                                    n43 = at<int32_t>(p14 + 8);
                                    n44 = n43 & 0x3ffffu;
                                    p15 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p14 + 8 - n44));
                                    if (p15 != 0 && p15 != g::i32_001e0ed4)
                                        n45 = at<int32_t>(p15 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                                    else
                                        n45 = 0;
                                    p16 = (n40 << 27 >> 27) * 60 + n45;
                                    n46 = at<int32_t>(p16 + 4);
                                    at<int32_t>(p16 + 4) = n46 & 0xfffffffcu | (n46 & 3 | 2);
                                    n47 = g::i32_014663c0;
                                    g::i32_014663c0 = n47 + 1;
                                    at<int32_t>((n47 << 2) + 18759704) = n40;
                                    n41 = 0;
                                    goto L_1363aac;
                                }
                            }
                            at<int32_t>((n29 << 2) + (uint32_t)p1) = n40;
                            n41 = 1;
                        }
L_1363aac:;
                        n29 += n41;
                    }
                    else
                    {
                        n48 = gamecore_sub_01361E88(n35, n4);
                        if (n48 < 0)
                            n49 = 0;
                        else
                        {
                            if (n12 != 0)
                            {
                                n50 = gamecore_sub_01362020(n48, n12);
                                if (n50 != 0)
                                {
                                    p17 = g::i32_014663ac + (n48 >> 5 & 0x3ffu) * 156;
                                    n51 = at<int32_t>(p17 + 8);
                                    n52 = n51 & 0x3ffffu;
                                    p18 = n52 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 8 - n52));
                                    if (p18 != 0 && p18 != g::i32_001e0ed4)
                                        n53 = at<int32_t>(p18 + 16) + (n51 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
                                    else
                                        n53 = 0;
                                    p19 = (n48 << 27 >> 27) * 60 + n53;
                                    n54 = at<int32_t>(p19 + 4);
                                    at<int32_t>(p19 + 4) = n54 & 0xfffffffcu | (n54 & 3 | 2);
                                    n55 = g::i32_014663c0;
                                    g::i32_014663c0 = n55 + 1;
                                    at<int32_t>((n55 << 2) + 18759704) = n48;
                                    n49 = 0;
                                    goto L_136396c;
                                }
                            }
                            at<int32_t>((n29 << 2) + (uint32_t)p1) = n48;
                            n49 = 1;
                        }
L_136396c:;
                        at<int32_t>(fr + 4) = 1;
                        n29 += n49;
                    }
                }
                else
                {
                    n56 = gamecore_sub_01361E88(n30, n4);
                    if (n56 < 0)
                        n57 = 0;
                    else
                    {
                        if (n12 != 0)
                        {
                            n58 = gamecore_sub_01362020(n56, n12);
                            if (n58 != 0)
                            {
                                p20 = g::i32_014663ac + (n56 >> 5 & 0x3ffu) * 156;
                                n59 = at<int32_t>(p20 + 8);
                                n60 = n59 & 0x3ffffu;
                                p21 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p20 + 8 - n60));
                                if (p21 != 0 && p21 != g::i32_001e0ed4)
                                    n61 = at<int32_t>(p21 + 16) + (n59 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
                                else
                                    n61 = 0;
                                p22 = (n56 << 27 >> 27) * 60 + n61;
                                n62 = at<int32_t>(p22 + 4);
                                at<int32_t>(p22 + 4) = n62 & 0xfffffffcu | (n62 & 3 | 2);
                                n63 = g::i32_014663c0;
                                g::i32_014663c0 = n63 + 1;
                                at<int32_t>((n63 << 2) + 18759704) = n56;
                                n57 = 0;
                                goto L_13637bc;
                            }
                        }
                        at<int32_t>((n29 << 2) + (uint32_t)p1) = n56;
                        n57 = 1;
                    }
L_13637bc:;
                    if (n57 == 0)
                    {
                        n64 = n1 >> 6;
                        goto L_1363ab4;
                    }
                    n29 += 1;
                }
                n64 = n1 >> 6;
L_1363ab4:;
                n65 = n1 >> 1;
                if (at<int32_t>(fr) >= n65 - n64)
                {
                    n66 = n4 - 1;
                    if (!(n65 + n64 < at<int32_t>(fr)))
                    {
                        n67 = gamecore_sub_01361E88(n6, n66);
                        if (n67 < 0)
                            n68 = 0;
                        else
                        {
                            if (p2->i32_0000 >= 0)
                            {
                                n69 = p2->i32_0000;
                                p23 = p2;
                                while (n69 != n67)
                                {
                                    n69 = at<int32_t>(p23 + 4);
                                    if (n69 < 0)
                                        goto L_1363f54;
                                    p23 += 4;
                                }
                                n70 = 1;
                                goto L_1363f58;
                            }
L_1363f54:;
                            n70 = 0;
L_1363f58:;
                            n68 = n70 != 0 ? 1 : 0;
                        }
                        if (n68 == 0)
                        {
                            n71 = n4 + 1;
                            n72 = gamecore_sub_01361E88(n6, n71);
                            if (n72 < 0)
                                n73 = 0;
                            else
                            {
                                if (p2->i32_0000 >= 0)
                                {
                                    n74 = p2->i32_0000;
                                    p24 = p2;
                                    while (n74 != n72)
                                    {
                                        n74 = at<int32_t>(p24 + 4);
                                        if (n74 < 0)
                                            goto L_1364004;
                                        p24 += 4;
                                    }
                                    n75 = 1;
                                    goto L_1364008;
                                }
L_1364004:;
                                n75 = 0;
L_1364008:;
                                n73 = n75 != 0 ? 1 : 0;
                            }
                            if (n73 == 0)
                            {
                                n76 = gamecore_sub_01361E88(n6, n66);
                                if (n76 < 0)
                                    n77 = 0;
                                else
                                {
                                    if (n12 != 0)
                                    {
                                        n78 = gamecore_sub_01362020(n76, n12);
                                        if (n78 != 0)
                                        {
                                            p25 = g::i32_014663ac + (n76 >> 5 & 0x3ffu) * 156;
                                            n79 = at<int32_t>(p25 + 8);
                                            n80 = n79 & 0x3ffffu;
                                            p26 = n80 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p25 + 8 - n80));
                                            if (p26 != 0 && p26 != g::i32_001e0ed4)
                                                n81 = at<int32_t>(p26 + 16) + (n79 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
                                            else
                                                n81 = 0;
                                            p27 = (n76 << 27 >> 27) * 60 + n81;
                                            n82 = at<int32_t>(p27 + 4);
                                            at<int32_t>(p27 + 4) = n82 & 0xfffffffcu | (n82 & 3 | 2);
                                            n83 = g::i32_014663c0;
                                            g::i32_014663c0 = n83 + 1;
                                            at<int32_t>((n83 << 2) + 18759704) = n76;
                                            n77 = 0;
                                            goto L_136428c;
                                        }
                                    }
                                    at<int32_t>((n29 << 2) + (uint32_t)p1) = n76;
                                    n77 = 1;
                                }
L_136428c:;
                                n29 += n77;
                                goto L_1364290;
                            }
                            n84 = gamecore_sub_01361E88(n6, n71);
                            if (n84 < 0)
                            {
                                n85 = 0;
                                goto L_1364144;
                            }
                            if (n12 == 0)
                                goto L_136404c;
                            n86 = gamecore_sub_01362020(n84, n12);
                            if (n86 == 0)
                                goto L_136404c;
                            n87 = n84 >> 5;
                        }
                        else
                        {
                            n84 = gamecore_sub_01361E88(n6, n66);
                            if (n84 < 0)
                            {
                                n85 = 0;
                                goto L_1364144;
                            }
                            if (n12 == 0)
                                goto L_136404c;
                            n88 = gamecore_sub_01362020(n84, n12);
                            if (n88 == 0)
                            {
                                n89 = n29 << 2;
                                goto L_1364050;
                            }
                            n87 = n84 >> 5;
                        }
                        p28 = g::i32_014663ac + (n87 & 0x3ffu) * 156;
                        n90 = at<int32_t>(p28 + 8);
                        n91 = n90 & 0x3ffffu;
                        p29 = n91 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p28 + 8 - n91));
                        if (p29 != 0 && p29 != g::i32_001e0ed4)
                            n92 = at<int32_t>(p29 + 16) + (n90 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p29 + 8) + 12);
                        else
                            n92 = 0;
                        p30 = (n84 << 27 >> 27) * 60 + n92;
                        n93 = at<int32_t>(p30 + 4);
                        at<int32_t>(p30 + 4) = n93 & 0xfffffffcu | (n93 & 3 | 2);
                        n94 = g::i32_014663c0;
                        g::i32_014663c0 = n94 + 1;
                        at<int32_t>((n94 << 2) + 18759704) = n84;
                        n85 = 0;
                        goto L_1364144;
L_136404c:;
                        n89 = n29 << 2;
L_1364050:;
                        at<int32_t>(n89 + (uint32_t)p1) = n84;
                        n85 = 1;
L_1364144:;
                        if (n85 == 0)
                        {
                            n95 = at<int32_t>(fr + 4);
                            goto L_1364294;
                        }
                        n29 += 1;
L_1364290:;
                        n95 = at<int32_t>(fr + 4);
L_1364294:;
                        n96 = n6 + n95;
                        n97 = gamecore_sub_01361E88(n96, n66);
                        if (n97 < 0)
                            n98 = 0;
                        else
                        {
                            if (p2->i32_0000 >= 0)
                            {
                                n99 = p2->i32_0000;
                                p31 = p2;
                                while (n99 != n97)
                                {
                                    n99 = at<int32_t>(p31 + 4);
                                    if (n99 < 0)
                                        goto L_13642ec;
                                    p31 += 4;
                                }
                                n100 = 1;
                                goto L_13642f0;
                            }
L_13642ec:;
                            n100 = 0;
L_13642f0:;
                            n98 = n100 != 0 ? 1 : 0;
                        }
                        if (n98 == 0)
                        {
                            n101 = n4 + 1;
                            n102 = gamecore_sub_01361E88(n96, n101);
                            if (n102 < 0)
                                n103 = 0;
                            else
                            {
                                if (p2->i32_0000 < 0)
                                    n104 = 0;
                                else
                                {
                                    n105 = p2->i32_0000;
                                    p32 = p2;
                                    while (n105 != n102)
                                    {
                                        n105 = at<int32_t>(p32 + 4);
                                        if (n105 < 0)
                                        {
                                            n104 = 0;
                                            goto L_1364438;
                                        }
                                        p32 += 4;
                                    }
                                    n104 = 1;
                                }
L_1364438:;
                                n103 = n104 != 0 ? 1 : 0;
                            }
                            if (n103 == 0)
                            {
                                n106 = gamecore_sub_01361E88(n96, n66);
                                if (n106 < 0)
                                    n107 = 0;
                                else
                                {
                                    if (n12 != 0)
                                    {
                                        n108 = gamecore_sub_01362020(n106, n12);
                                        if (n108 != 0)
                                        {
                                            p33 = g::i32_014663ac + (n106 >> 5 & 0x3ffu) * 156;
                                            n109 = at<int32_t>(p33 + 8);
                                            n110 = n109 & 0x3ffffu;
                                            p34 = n110 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p33 + 8 - n110));
                                            if (p34 != 0 && p34 != g::i32_001e0ed4)
                                                n111 = at<int32_t>(p34 + 16) + (n109 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p34 + 8) + 12);
                                            else
                                                n111 = 0;
                                            p35 = (n106 << 27 >> 27) * 60 + n111;
                                            n112 = at<int32_t>(p35 + 4);
                                            at<int32_t>(p35 + 4) = n112 & 0xfffffffcu | (n112 & 3 | 2);
                                            n113 = g::i32_014663c0;
                                            g::i32_014663c0 = n113 + 1;
                                            at<int32_t>((n113 << 2) + 18759704) = n106;
                                            n107 = 0;
                                            goto L_13646b4;
                                        }
                                    }
                                    at<int32_t>((n29 << 2) + (uint32_t)p1) = n106;
                                    n107 = 1;
                                }
L_13646b4:;
                                n114 = n29 + n107;
                                goto L_13646b8;
                            }
                            n115 = gamecore_sub_01361E88(n96, n101);
                            if (n115 < 0)
                            {
                                n116 = 0;
                                goto L_1364574;
                            }
                            if (n12 == 0)
                                goto L_136447c;
                            n117 = gamecore_sub_01362020(n115, n12);
                            if (n117 != 0)
                            {
                                n118 = n115 >> 5;
                                goto L_1364490;
                            }
                            goto L_136447c;
                        }
                        n115 = gamecore_sub_01361E88(n96, n66);
                        if (n115 < 0)
                        {
                            n116 = 0;
                            goto L_1364574;
                        }
                        if (n12 == 0)
                            goto L_136447c;
                        n119 = gamecore_sub_01362020(n115, n12);
                        if (n119 == 0)
                            goto L_136447c;
                        p36 = g::i32_014663ac + (n115 >> 5 & 0x3ffu) * 156;
                        n120 = at<int32_t>(p36 + 8);
                        n121 = n120 & 0x3ffffu;
                        p37 = n121 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p36 + 8 - n121));
                        if (p37 == 0)
                            n122 = 0;
                        else if (p37 == g::i32_001e0ed4)
                            n122 = 0;
                        else
                            n122 = at<int32_t>(p37 + 16) + (n120 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p37 + 8) + 12);
                        n123 = n115 << 27 >> 27;
                        n124 = n123 << 4;
                        n125 = n122;
                        goto L_136452c;
                    }
                    n126 = n4 + 1;
                    n127 = gamecore_sub_01361E88(n6, n126);
                    if (n127 < 0)
                        n128 = 0;
                    else
                    {
                        if (n12 != 0)
                        {
                            n129 = gamecore_sub_01362020(n127, n12);
                            if (n129 != 0)
                            {
                                p38 = g::i32_014663ac + (n127 >> 5 & 0x3ffu) * 156;
                                n130 = at<int32_t>(p38 + 8);
                                n131 = n130 & 0x3ffffu;
                                p39 = n131 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p38 + 8 - n131));
                                if (p39 != 0 && p39 != g::i32_001e0ed4)
                                    n132 = at<int32_t>(p39 + 16) + (n130 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p39 + 8) + 12);
                                else
                                    n132 = 0;
                                p40 = (n127 << 27 >> 27) * 60 + n132;
                                n133 = at<int32_t>(p40 + 4);
                                at<int32_t>(p40 + 4) = n133 & 0xfffffffcu | (n133 & 3 | 2);
                                n134 = g::i32_014663c0;
                                g::i32_014663c0 = n134 + 1;
                                at<int32_t>((n134 << 2) + 18759704) = n127;
                                n128 = 0;
                                goto L_1363e1c;
                            }
                        }
                        at<int32_t>((n29 << 2) + (uint32_t)p1) = n127;
                        n128 = 1;
                    }
L_1363e1c:;
                    n29 += n128;
                    n115 = gamecore_sub_01361E88(n6 + at<int32_t>(fr + 4), n126);
                    if (n115 < 0)
                    {
                        n116 = 0;
                        goto L_1364574;
                    }
                    if (n12 == 0)
                        goto L_136447c;
                    n135 = gamecore_sub_01362020(n115, n12);
                    if (n135 == 0)
                        goto L_136447c;
                    p41 = g::i32_014663ac + (n115 >> 5 & 0x3ffu) * 156;
                    n136 = at<int32_t>(p41 + 8);
                    n137 = n136 & 0x3ffffu;
                    p42 = n137 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p41 + 8 - n137));
                    if (p42 == 0)
                        n138 = 0;
                    else if (p42 == g::i32_001e0ed4)
                        n138 = 0;
                    else
                        n138 = at<int32_t>(p42 + 16) + (n136 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p42 + 8) + 12);
                    n123 = n115 << 27 >> 27;
                    n124 = n123 << 4;
                    n125 = n138;
                    goto L_136452c;
                }
                n139 = n4 - 1;
                n140 = gamecore_sub_01361E88(n6, n139);
                if (n140 < 0)
                    n141 = 0;
                else
                {
                    if (n12 != 0)
                    {
                        n142 = gamecore_sub_01362020(n140, n12);
                        if (n142 != 0)
                        {
                            p43 = g::i32_014663ac + (n140 >> 5 & 0x3ffu) * 156;
                            n143 = at<int32_t>(p43 + 8);
                            n144 = n143 & 0x3ffffu;
                            p44 = n144 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p43 + 8 - n144));
                            if (p44 != 0 && p44 != g::i32_001e0ed4)
                                n145 = at<int32_t>(p44 + 16) + (n143 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p44 + 8) + 12);
                            else
                                n145 = 0;
                            p45 = (n140 << 27 >> 27) * 60 + n145;
                            n146 = at<int32_t>(p45 + 4);
                            at<int32_t>(p45 + 4) = n146 & 0xfffffffcu | (n146 & 3 | 2);
                            n147 = g::i32_014663c0;
                            g::i32_014663c0 = n147 + 1;
                            at<int32_t>((n147 << 2) + 18759704) = n140;
                            n141 = 0;
                            goto L_1363bfc;
                        }
                    }
                    at<int32_t>((n29 << 2) + (uint32_t)p1) = n140;
                    n141 = 1;
                }
L_1363bfc:;
                n29 += n141;
                n115 = gamecore_sub_01361E88(n6 + at<int32_t>(fr + 4), n139);
                if (n115 < 0)
                {
                    n116 = 0;
                    goto L_1364574;
                }
                if (n12 == 0)
                    goto L_136447c;
                n148 = gamecore_sub_01362020(n115, n12);
                if (n148 == 0)
                    goto L_136447c;
                p46 = g::i32_014663ac + (n115 >> 5 & 0x3ffu) * 156;
                n149 = at<int32_t>(p46 + 8);
                n150 = n149 & 0x3ffffu;
                p47 = n150 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p46 + 8 - n150));
                if (p47 == 0)
                    n151 = 0;
                else if (p47 == g::i32_001e0ed4)
                    n151 = 0;
                else
                    n151 = at<int32_t>(p47 + 16) + (n149 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p47 + 8) + 12);
                n123 = n115 << 27 >> 27;
                n124 = n123 << 4;
                n125 = n151;
                goto L_136452c;
            }
            n152 = n6 + 1;
            n153 = gamecore_sub_01361E88(n152, n4);
            if (n153 < 0)
                n154 = 0;
            else
            {
                if (n12 != 0)
                {
                    n155 = gamecore_sub_01362020(n153, n12);
                    if (n155 != 0)
                    {
                        p48 = g::i32_014663ac + (n153 >> 5 & 0x3ffu) * 156;
                        n156 = at<int32_t>(p48 + 8);
                        n157 = n156 & 0x3ffffu;
                        p49 = n157 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p48 + 8 - n157));
                        if (p49 != 0 && p49 != g::i32_001e0ed4)
                            n158 = at<int32_t>(p49 + 16) + (n156 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p49 + 8) + 12);
                        else
                            n158 = 0;
                        p50 = (n153 << 27 >> 27) * 60 + n158;
                        n159 = at<int32_t>(p50 + 4);
                        at<int32_t>(p50 + 4) = n159 & 0xfffffffcu | (n159 & 3 | 2);
                        n160 = g::i32_014663c0;
                        g::i32_014663c0 = n160 + 1;
                        at<int32_t>((n160 << 2) + 18759704) = n153;
                        n154 = 0;
                        goto L_1363034;
                    }
                }
                at<int32_t>((n29 << 2) + (uint32_t)p1) = n153;
                n154 = 1;
            }
L_1363034:;
            n161 = n1 >> 6;
            n162 = n1 >> 1;
            n29 += n154;
            if (at<int32_t>(fr) >= n162 - n161)
            {
                n163 = n4 - 1;
                if (!(n162 + n161 < at<int32_t>(fr)))
                {
                    n164 = gamecore_sub_01361E88(n6, n163);
                    if (n164 < 0)
                        n165 = 0;
                    else
                    {
                        if (p2->i32_0000 >= 0)
                        {
                            n166 = p2->i32_0000;
                            p51 = p2;
                            while (n166 != n164)
                            {
                                n166 = at<int32_t>(p51 + 4);
                                if (n166 < 0)
                                    goto L_13631dc;
                                p51 += 4;
                            }
                            n167 = 1;
                            goto L_13631e0;
                        }
L_13631dc:;
                        n167 = 0;
L_13631e0:;
                        n165 = n167 != 0 ? 1 : 0;
                    }
                    if (n165 == 0)
                    {
                        n168 = n4 + 1;
                        n169 = gamecore_sub_01361E88(n6, n168);
                        if (n169 < 0)
                            n170 = 0;
                        else
                        {
                            if (p2->i32_0000 >= 0)
                            {
                                n171 = p2->i32_0000;
                                p52 = p2;
                                while (n171 != n169)
                                {
                                    n171 = at<int32_t>(p52 + 4);
                                    if (n171 < 0)
                                        goto L_136328c;
                                    p52 += 4;
                                }
                                n172 = 1;
                                goto L_1363290;
                            }
L_136328c:;
                            n172 = 0;
L_1363290:;
                            n170 = n172 != 0 ? 1 : 0;
                        }
                        if (n170 == 0)
                        {
                            n173 = gamecore_sub_01361E88(n6, n163);
                            if (n173 < 0)
                                n174 = 0;
                            else
                            {
                                if (n12 != 0)
                                {
                                    n175 = gamecore_sub_01362020(n173, n12);
                                    if (n175 != 0)
                                    {
                                        p53 = g::i32_014663ac + (n173 >> 5 & 0x3ffu) * 156;
                                        n176 = at<int32_t>(p53 + 8);
                                        n177 = n176 & 0x3ffffu;
                                        p54 = n177 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p53 + 8 - n177));
                                        if (p54 != 0 && p54 != g::i32_001e0ed4)
                                            n178 = at<int32_t>(p54 + 16) + (n176 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p54 + 8) + 12);
                                        else
                                            n178 = 0;
                                        p55 = (n173 << 27 >> 27) * 60 + n178;
                                        n179 = at<int32_t>(p55 + 4);
                                        at<int32_t>(p55 + 4) = n179 & 0xfffffffcu | (n179 & 3 | 2);
                                        n180 = g::i32_014663c0;
                                        g::i32_014663c0 = n180 + 1;
                                        at<int32_t>((n180 << 2) + 18759704) = n173;
                                        n174 = 0;
                                        goto L_1363514;
                                    }
                                }
                                at<int32_t>((n29 << 2) + (uint32_t)p1) = n173;
                                n174 = 1;
                            }
L_1363514:;
                            n29 += n174;
                            goto L_1363518;
                        }
                        n181 = gamecore_sub_01361E88(n6, n168);
                        if (n181 < 0)
                        {
                            n182 = 0;
                            goto L_13633cc;
                        }
                        if (n12 == 0)
                            goto L_13632d4;
                        n183 = gamecore_sub_01362020(n181, n12);
                        if (n183 == 0)
                            goto L_13632d4;
                        n184 = n181 >> 5;
                    }
                    else
                    {
                        n181 = gamecore_sub_01361E88(n6, n163);
                        if (n181 < 0)
                        {
                            n182 = 0;
                            goto L_13633cc;
                        }
                        if (n12 == 0)
                            goto L_13632d4;
                        n185 = gamecore_sub_01362020(n181, n12);
                        if (n185 == 0)
                        {
                            n186 = n29 << 2;
                            goto L_13632d8;
                        }
                        n184 = n181 >> 5;
                    }
                    p56 = g::i32_014663ac + (n184 & 0x3ffu) * 156;
                    n187 = at<int32_t>(p56 + 8);
                    n188 = n187 & 0x3ffffu;
                    p57 = n188 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p56 + 8 - n188));
                    if (p57 != 0 && p57 != g::i32_001e0ed4)
                        n189 = at<int32_t>(p57 + 16) + (n187 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p57 + 8) + 12);
                    else
                        n189 = 0;
                    p58 = (n181 << 27 >> 27) * 60 + n189;
                    n190 = at<int32_t>(p58 + 4);
                    at<int32_t>(p58 + 4) = n190 & 0xfffffffcu | (n190 & 3 | 2);
                    n191 = g::i32_014663c0;
                    g::i32_014663c0 = n191 + 1;
                    at<int32_t>((n191 << 2) + 18759704) = n181;
                    n182 = 0;
                    goto L_13633cc;
L_13632d4:;
                    n186 = n29 << 2;
L_13632d8:;
                    at<int32_t>(n186 + (uint32_t)p1) = n181;
                    n182 = 1;
L_13633cc:;
                    if (n182 == 0)
                        goto L_136351c;
                    n29 += 1;
L_1363518:;
L_136351c:;
                    n192 = gamecore_sub_01361E88(n152, n163);
                    if (n192 < 0)
                        n193 = 0;
                    else
                    {
                        if (p2->i32_0000 >= 0)
                        {
                            n194 = p2->i32_0000;
                            p59 = p2;
                            while (n194 != n192)
                            {
                                n194 = at<int32_t>(p59 + 4);
                                if (n194 < 0)
                                    goto L_136356c;
                                p59 += 4;
                            }
                            n195 = 1;
                            goto L_1363570;
                        }
L_136356c:;
                        n195 = 0;
L_1363570:;
                        n193 = n195 != 0 ? 1 : 0;
                    }
                    if (n193 == 0)
                    {
                        n196 = n4 + 1;
                        n197 = gamecore_sub_01361E88(n152, n196);
                        if (n197 < 0)
                            n198 = 0;
                        else
                        {
                            if (p2->i32_0000 < 0)
                                n199 = 0;
                            else
                            {
                                n200 = p2->i32_0000;
                                p60 = p2;
                                while (n200 != n197)
                                {
                                    n200 = at<int32_t>(p60 + 4);
                                    if (n200 < 0)
                                    {
                                        n199 = 0;
                                        goto L_13635f0;
                                    }
                                    p60 += 4;
                                }
                                n199 = 1;
                            }
L_13635f0:;
                            n198 = n199 != 0 ? 1 : 0;
                        }
                        if (n198 == 0)
                            goto L_1362934;
                        n163 = n196;
                        goto L_1362934;
                    }
                    goto L_1362934;
                }
                n163 = n4 + 1;
                n201 = gamecore_sub_01361E88(n6, n163);
                if (n201 < 0)
                {
                    n202 = 0;
                    goto L_1362924;
                }
                if (n12 == 0)
                    goto L_136282c;
                n203 = gamecore_sub_01362020(n201, n12);
                if (n203 == 0)
                    goto L_136282c;
                p61 = g::i32_014663ac + (n201 >> 5 & 0x3ffu) * 156;
                n204 = at<int32_t>(p61 + 8);
                n205 = n204 & 0x3ffffu;
                p62 = n205 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p61 + 8 - n205));
                if (p62 == 0)
                    n206 = 0;
                else if (p62 == g::i32_001e0ed4)
                    n206 = 0;
                else
                    n206 = at<int32_t>(p62 + 16) + (n204 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p62 + 8) + 12);
                n207 = n201 << 27 >> 27;
                n208 = n207 << 4;
                n209 = n206;
                goto L_13628dc;
            }
            n210 = n4 - 1;
            n201 = gamecore_sub_01361E88(n6, n210);
            if (n201 < 0)
            {
                n163 = n210;
                n202 = 0;
                goto L_1362924;
            }
            if (n12 == 0)
            {
                n163 = n210;
                goto L_136282c;
            }
            n211 = gamecore_sub_01362020(n201, n12);
            if (n211 == 0)
            {
                n212 = n29 << 2;
                goto L_1362830;
            }
            n213 = n201 >> 5;
        }
        else
        {
            n152 = n6 - 1;
            n214 = gamecore_sub_01361E88(n152, n4);
            if (n214 < 0)
                n215 = 0;
            else
            {
                if (n12 != 0)
                {
                    n216 = gamecore_sub_01362020(n214, n12);
                    if (n216 != 0)
                    {
                        p63 = g::i32_014663ac + (n214 >> 5 & 0x3ffu) * 156;
                        n217 = at<int32_t>(p63 + 8);
                        n218 = n217 & 0x3ffffu;
                        p64 = n218 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p63 + 8 - n218));
                        if (p64 != 0 && p64 != g::i32_001e0ed4)
                            n219 = at<int32_t>(p64 + 16) + (n217 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p64 + 8) + 12);
                        else
                            n219 = 0;
                        p65 = (n214 << 27 >> 27) * 60 + n219;
                        n220 = at<int32_t>(p65 + 4);
                        at<int32_t>(p65 + 4) = n220 & 0xfffffffcu | (n220 & 3 | 2);
                        n221 = g::i32_014663c0;
                        g::i32_014663c0 = n221 + 1;
                        at<int32_t>((n221 << 2) + 18759704) = n214;
                        n215 = 0;
                        goto L_13627d4;
                    }
                }
                at<int32_t>((n29 << 2) + (uint32_t)p1) = n214;
                n215 = 1;
            }
L_13627d4:;
            n222 = n1 >> 6;
            n223 = n1 >> 1;
            n29 += n215;
            if (at<int32_t>(fr) >= n223 - n222)
            {
                n163 = n4 - 1;
                if (!(n223 + n222 < at<int32_t>(fr)))
                {
                    n224 = gamecore_sub_01361E88(n6, n163);
                    if (n224 < 0)
                        n225 = 0;
                    else
                    {
                        if (p2->i32_0000 >= 0)
                        {
                            n226 = p2->i32_0000;
                            p66 = p2;
                            while (n226 != n224)
                            {
                                n226 = at<int32_t>(p66 + 4);
                                if (n226 < 0)
                                    goto L_1362aac;
                                p66 += 4;
                            }
                            n227 = 1;
                            goto L_1362ab0;
                        }
L_1362aac:;
                        n227 = 0;
L_1362ab0:;
                        n225 = n227 != 0 ? 1 : 0;
                    }
                    if (n225 == 0)
                    {
                        n228 = n4 + 1;
                        n229 = gamecore_sub_01361E88(n6, n228);
                        if (n229 < 0)
                            n230 = 0;
                        else
                        {
                            if (p2->i32_0000 >= 0)
                            {
                                n231 = p2->i32_0000;
                                p67 = p2;
                                while (n231 != n229)
                                {
                                    n231 = at<int32_t>(p67 + 4);
                                    if (n231 < 0)
                                        goto L_1362b5c;
                                    p67 += 4;
                                }
                                n232 = 1;
                                goto L_1362b60;
                            }
L_1362b5c:;
                            n232 = 0;
L_1362b60:;
                            n230 = n232 != 0 ? 1 : 0;
                        }
                        if (n230 == 0)
                        {
                            n233 = gamecore_sub_01361E88(n6, n163);
                            if (n233 < 0)
                                n234 = 0;
                            else
                            {
                                if (n12 != 0)
                                {
                                    n235 = gamecore_sub_01362020(n233, n12);
                                    if (n235 != 0)
                                    {
                                        p68 = g::i32_014663ac + (n233 >> 5 & 0x3ffu) * 156;
                                        n236 = at<int32_t>(p68 + 8);
                                        n237 = n236 & 0x3ffffu;
                                        p69 = n237 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p68 + 8 - n237));
                                        if (p69 != 0 && p69 != g::i32_001e0ed4)
                                            n238 = at<int32_t>(p69 + 16) + (n236 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p69 + 8) + 12);
                                        else
                                            n238 = 0;
                                        p70 = (n233 << 27 >> 27) * 60 + n238;
                                        n239 = at<int32_t>(p70 + 4);
                                        at<int32_t>(p70 + 4) = n239 & 0xfffffffcu | (n239 & 3 | 2);
                                        n240 = g::i32_014663c0;
                                        g::i32_014663c0 = n240 + 1;
                                        at<int32_t>((n240 << 2) + 18759704) = n233;
                                        n234 = 0;
                                        goto L_1362de4;
                                    }
                                }
                                at<int32_t>((n29 << 2) + (uint32_t)p1) = n233;
                                n234 = 1;
                            }
L_1362de4:;
                            n29 += n234;
                            goto L_1362de8;
                        }
                        n241 = gamecore_sub_01361E88(n6, n228);
                        if (n241 < 0)
                        {
                            n242 = 0;
                            goto L_1362c9c;
                        }
                        if (n12 == 0)
                            goto L_1362ba4;
                        n243 = gamecore_sub_01362020(n241, n12);
                        if (n243 == 0)
                            goto L_1362ba4;
                        n244 = n241 >> 5;
                    }
                    else
                    {
                        n241 = gamecore_sub_01361E88(n6, n163);
                        if (n241 < 0)
                        {
                            n242 = 0;
                            goto L_1362c9c;
                        }
                        if (n12 == 0)
                            goto L_1362ba4;
                        n245 = gamecore_sub_01362020(n241, n12);
                        if (n245 == 0)
                        {
                            n246 = n29 << 2;
                            goto L_1362ba8;
                        }
                        n244 = n241 >> 5;
                    }
                    p71 = g::i32_014663ac + (n244 & 0x3ffu) * 156;
                    n247 = at<int32_t>(p71 + 8);
                    n248 = n247 & 0x3ffffu;
                    p72 = n248 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p71 + 8 - n248));
                    if (p72 != 0 && p72 != g::i32_001e0ed4)
                        n249 = at<int32_t>(p72 + 16) + (n247 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p72 + 8) + 12);
                    else
                        n249 = 0;
                    p73 = (n241 << 27 >> 27) * 60 + n249;
                    n250 = at<int32_t>(p73 + 4);
                    at<int32_t>(p73 + 4) = n250 & 0xfffffffcu | (n250 & 3 | 2);
                    n251 = g::i32_014663c0;
                    g::i32_014663c0 = n251 + 1;
                    at<int32_t>((n251 << 2) + 18759704) = n241;
                    n242 = 0;
                    goto L_1362c9c;
L_1362ba4:;
                    n246 = n29 << 2;
L_1362ba8:;
                    at<int32_t>(n246 + (uint32_t)p1) = n241;
                    n242 = 1;
L_1362c9c:;
                    if (n242 == 0)
                        goto L_1362dec;
                    n29 += 1;
L_1362de8:;
L_1362dec:;
                    n252 = gamecore_sub_01361E88(n152, n163);
                    if (n252 < 0)
                        n253 = 0;
                    else
                    {
                        if (p2->i32_0000 >= 0)
                        {
                            n254 = p2->i32_0000;
                            p74 = p2;
                            while (n254 != n252)
                            {
                                n254 = at<int32_t>(p74 + 4);
                                if (n254 < 0)
                                    goto L_1362e3c;
                                p74 += 4;
                            }
                            n255 = 1;
                            goto L_1362e40;
                        }
L_1362e3c:;
                        n255 = 0;
L_1362e40:;
                        n253 = n255 != 0 ? 1 : 0;
                    }
                    if (n253 == 0)
                    {
                        n256 = n4 + 1;
                        n257 = gamecore_sub_01361E88(n152, n256);
                        if (n257 < 0)
                            n258 = 0;
                        else
                        {
                            if (p2->i32_0000 < 0)
                                n259 = 0;
                            else
                            {
                                n260 = p2->i32_0000;
                                p75 = p2;
                                while (n260 != n257)
                                {
                                    n260 = at<int32_t>(p75 + 4);
                                    if (n260 < 0)
                                    {
                                        n259 = 0;
                                        goto L_1362ec0;
                                    }
                                    p75 += 4;
                                }
                                n259 = 1;
                            }
L_1362ec0:;
                            n258 = n259 != 0 ? 1 : 0;
                        }
                        if (n258 == 0)
                            goto L_1362934;
                        n163 = n256;
                        goto L_1362934;
                    }
                    goto L_1362934;
                }
                n163 = n4 + 1;
                n201 = gamecore_sub_01361E88(n6, n163);
                if (n201 < 0)
                {
                    n202 = 0;
                    goto L_1362924;
                }
                if (n12 == 0)
                    goto L_136282c;
                n261 = gamecore_sub_01362020(n201, n12);
                if (n261 == 0)
                    goto L_136282c;
                p76 = g::i32_014663ac + (n201 >> 5 & 0x3ffu) * 156;
                n262 = at<int32_t>(p76 + 8);
                n263 = n262 & 0x3ffffu;
                p77 = n263 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p76 + 8 - n263));
                if (p77 == 0)
                    n264 = 0;
                else if (p77 == g::i32_001e0ed4)
                    n264 = 0;
                else
                    n264 = at<int32_t>(p77 + 16) + (n262 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p77 + 8) + 12);
                n207 = n201 << 27 >> 27;
                n208 = n207 << 4;
                n209 = n264;
                goto L_13628dc;
            }
            n163 = n4 - 1;
            n201 = gamecore_sub_01361E88(n6, n163);
            if (n201 < 0)
            {
                n202 = 0;
                goto L_1362924;
            }
            if (n12 == 0)
                goto L_136282c;
            n265 = gamecore_sub_01362020(n201, n12);
            if (n265 == 0)
                goto L_136282c;
            n213 = n201 >> 5;
        }
        p78 = g::i32_014663ac + (n213 & 0x3ffu) * 156;
        n266 = at<int32_t>(p78 + 8);
        n267 = n266 & 0x3ffffu;
        p79 = n267 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p78 + 8 - n267));
        if (p79 != 0 && p79 != g::i32_001e0ed4)
            n268 = at<int32_t>(p79 + 16) + (n266 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p79 + 8) + 12);
        else
            n268 = 0;
        n207 = n201 << 27 >> 27;
        n208 = n207 << 4;
        n209 = n268;
L_13628dc:;
        p80 = (n208 - n207 << 2) + n209;
        n269 = at<int32_t>(p80 + 4);
        at<int32_t>(p80 + 4) = n269 & 0xfffffffcu | (n269 & 3 | 2);
        n270 = at<int32_t>(g::a_014663c0);
        at<int32_t>(g::a_014663c0) = n270 + 1;
        at<int32_t>((n270 << 2) + 18759704) = n201;
        n202 = 0;
        goto L_1362924;
L_136282c:;
        n212 = n29 << 2;
        n210 = n163;
L_1362830:;
        at<int32_t>(n212 + (uint32_t)p1) = n201;
        n163 = n210;
        n202 = 1;
L_1362924:;
        n29 += n202;
L_1362934:;
        n115 = gamecore_sub_01361E88(n152, n163);
        if (n115 < 0)
        {
            n116 = 0;
            goto L_1364574;
        }
        if (n12 == 0)
            goto L_136447c;
        n271 = gamecore_sub_01362020(n115, n12);
        if (n271 == 0)
        {
            n272 = n29 << 2;
            goto L_1364480;
        }
        n118 = n115 >> 5;
L_1364490:;
        p81 = g::i32_014663ac + (n118 & 0x3ffu) * 156;
        n273 = at<int32_t>(p81 + 8);
        n274 = n273 & 0x3ffffu;
        p82 = n274 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p81 + 8 - n274));
        if (p82 != 0 && p82 != g::i32_001e0ed4)
            n275 = at<int32_t>(p82 + 16) + (n273 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p82 + 8) + 12);
        else
            n275 = 0;
        n123 = n115 << 27 >> 27;
        n124 = n123 << 4;
        n125 = n275;
L_136452c:;
        p83 = (n124 - n123 << 2) + n125;
        n276 = at<int32_t>(p83 + 4);
        at<int32_t>(p83 + 4) = n276 & 0xfffffffcu | (n276 & 3 | 2);
        n277 = at<int32_t>(g::a_014663c0);
        at<int32_t>(g::a_014663c0) = n277 + 1;
        at<int32_t>((n277 << 2) + 18759704) = n115;
        n116 = 0;
        goto L_1364574;
L_136447c:;
        n272 = n29 << 2;
L_1364480:;
        at<int32_t>(n272 + (uint32_t)p1) = n115;
        n116 = 1;
L_1364574:;
        if (n116 == 0)
        {
            n278 = n29 << 2;
            goto L_13646bc;
        }
        n114 = n29 + 1;
L_13646b8:;
        n278 = n114 << 2;
L_13646bc:;
        at<int32_t>(n278 + (uint32_t)p1) = -1;
        if (p1->i32_0000 >= 0)
        {
            at<int32_t>(fr + 8) = p1;
            p84 = p1;
            w1 = 0x1e0000ull;
            n279 = 0;
            for (;;)
            {
                p85 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (at<int32_t>(p84) >> 5 & 0x3ffu) * 156);
                n280 = at<int32_t>(p85 + 8);
                n281 = n280 & 0x3ffffu;
                p86 = n281 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p85 + 8 - n281));
                n282 = at<int32_t>((uint32_t)w1 + 3796);
                if (p86 != 0 && p86 != n282)
                    n283 = at<int32_t>(p86 + 16) + (n280 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p86 + 8) + 12);
                else
                    n283 = 0;
                p87 = n283 + (at<int32_t>(p84) << 27 >> 27) * 60;
                n284 = p87 + 56;
                n285 = at<int32_t>(p87 + 56);
                n286 = n285 & 0x3ffffu;
                p88 = n286 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n284 - n286));
                n287 = at<int32_t>((uint32_t)w1 + 3796);
                if (p88 != 0 && p88 != n287)
                    n288 = at<int32_t>(p88 + 16) + (n285 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p88 + 8) + 12);
                else
                    n288 = 0;
                p89 = at<int32_t>(fr + 8);
                if (n288 != 0 && at<int32_t>(p89) >= 0)
                {
                    n289 = 0;
                    n290 = 0 + (uint32_t)p1;
                    w4 = 0x11e4018ull;
                    for (;;)
                    {
                        if (n279 != n289)
                        {
                            n291 = at<int32_t>(n290);
                            at<q128>(fr + 16) = q128{w4, w2};
                            at<q128>(fr + 32) = q128{w1, w3};
                            n292 = gamecore_sub_01362020(n291, n284);
                            q1 = at<q128>(fr + 16);
                            q2 = at<q128>(fr + 32);
                            if (n292 == 0)
                            {
                                w4 = q1.lo;
                                w2 = q1.hi;
                                w1 = q2.lo;
                                w3 = q2.hi;
                            }
                            else
                            {
                                n293 = g::i32_014663c0;
                                n294 = at<int32_t>(n290);
                                if (n293 - 1 != -1)
                                {
                                    n295 = g::i32_011e4018;
                                    p90 = 18759704;
                                    n296 = n293 - 1;
                                    while (n295 != n294)
                                    {
                                        if (n296 - 1 == -1)
                                            goto L_136488c;
                                        n295 = at<int32_t>(p90 + 4);
                                        p90 += 4;
                                        n296 -= 1;
                                    }
                                    n297 = 1;
                                    goto L_1364890;
                                }
L_136488c:;
                                n297 = 0;
L_1364890:;
                                if (n297 != 0)
                                {
                                    w4 = q1.lo;
                                    w2 = q1.hi;
                                    w1 = q2.lo;
                                    w3 = q2.hi;
                                    goto L_1364974;
                                }
                                p91 = g::i32_014663ac + (at<int32_t>(n290) >> 5 & 0x3ffu) * 156;
                                n298 = at<int32_t>(p91 + 8);
                                n299 = n298 & 0x3ffffu;
                                p92 = n299 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p91 + 8 - n299));
                                n300 = g::i32_001e0ed4;
                                if (p92 != 0 && p92 != n300)
                                    n301 = at<int32_t>(p92 + 16) + (n298 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p92 + 8) + 12);
                                else
                                    n301 = 0;
                                p93 = (at<int32_t>(n290) << 27 >> 27) * 60 + n301;
                                n302 = at<int32_t>(p93 + 4);
                                at<int32_t>(p93 + 4) = n302 & 0xfffffffcu | (n302 & 3 | 2);
                                n303 = at<int32_t>(g::a_014663c0);
                                n304 = at<int32_t>(n290);
                                at<int32_t>(g::a_014663c0) = n303 + 1;
                                at<int32_t>((n303 << 2) + (uint32_t)q1.lo) = n304;
                                w4 = q1.lo;
                                w2 = q1.hi;
                                w1 = q2.lo;
                                w3 = q2.hi;
                            }
                        }
L_1364974:;
                        if (at<int32_t>(n290 + 4) < 0)
                            break;
                        n289 += 1;
                        n290 += 4;
                    }
                }
                if (at<int32_t>(p84 + 4) < 0)
                    break;
                p84 += 4;
                n279 += 1;
            }
        }
        at<int32_t>((g::i32_014663c0 << 2) + 18759704) = -1;
        return;
    }
    if (p2->i32_0000 < 0)
        n305 = p1;
    else
    {
        p94 = p2;
        n306 = 0;
        for (;;)
        {
            at<int32_t>(n306 + (uint32_t)p1) = at<int32_t>(p94);
            if (at<int32_t>(p94 + 4) < 0)
                break;
            p94 += 4;
            n306 += 4;
        }
        n305 = n306 + 4 + (uint32_t)p1;
    }
    at<int32_t>(n305) = -1;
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

// stagemanager_getStageNumberWithStageDataStrptr (0x13663d0)
int32_t stagemanager_getStageNumberWithStageDataStrptr(gptr<S7327> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 == 0)
        return -1;
    const int32_t n4 = linked<0x1366430u, 0x136643cu>();
    const uint32_t p3 = g::i32_001e0ed4 == n4 ? 0 : n4;
    int32_t n5;
    if (p3 == 0)
    {
        n5 = 0;
        return (n3 - n5 >> 2) * -858993459;
    }
    n5 = at<int32_t>(p3 + 16);
    return (n3 - n5 >> 2) * -858993459;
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

// stagemanager_checkstageAlreadyLoadedByStrptr (0x13668f0)
int32_t stagemanager_checkstageAlreadyLoadedByStrptr(gptr<S7330> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    int32_t n4;
    if (n3 == 0)
        n4 = -1;
    else
    {
        const int32_t n5 = linked<0x136695cu, 0x1366964u>();
        const uint32_t p3 = g::i32_001e0ed4 == n5 ? 0 : n5;
        const int32_t n6 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n4 = (n3 - n6 >> 2) * -858993459;
    }
    const int32_t n7 = sheetMgrChkStageIndexResolve(n4);
    return n7;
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
        const int32_t n5 = _gameFlagChk(at<int32_t>(p2 + 204));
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

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::gamecore_sub_01362208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1362208u); nb::gamecore_sub_01362208(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01362208_0x1362208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01362208(m, c, r); }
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
void lift_d1::stagemanager_getStageNumberWithStageDataStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13663d0u); e.si(2, nb::stagemanager_getStageNumberWithStageDataStrptr(e.i(4))); }
void stagemanager_getStageNumberWithStageDataStrptr_0x13663d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_getStageNumberWithStageDataStrptr(m, c, r); }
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
void lift_d1::stagemanager_checkstageAlreadyLoadedByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13668f0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadedByStrptr(e.i(4))); }
void stagemanager_checkstageAlreadyLoadedByStrptr_0x13668f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadedByStrptr(m, c, r); }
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
void a6ad::demoNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a410u); e.si(2, nb::demoNormalHook(e.i(8))); }
void demoNormalHook_0x136a410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::demoNormalHook(m, c, r); }
void lift_d1::bgmStageInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aaf8u); nb::bgmStageInit(); }
void bgmStageInit_0x136aaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStageInit(m, c, r); }
void a6ad::gamecore_sub_0136AB80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab80u); nb::gamecore_sub_0136AB80(); }
void gamecore_sub_0136AB80_0x136ab80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136AB80(m, c, r); }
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
void a6ad::gamecore_sub_0136F298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f298u); nb::gamecore_sub_0136F298(); }
void gamecore_sub_0136F298_0x136f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136F298(m, c, r); }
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
void a6ad::nico_IK_leafSetWithMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757c0u); nb::nico_IK_leafSetWithMotion(); }
void nico_IK_leafSetWithMotion_0x13757c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_IK_leafSetWithMotion(m, c, r); }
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
#endif
