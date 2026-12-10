// nb_native_06.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// iosLoaderFRead (0x1b74e8)
void iosLoaderFRead(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    float xd{};
    LoaderSysFRead(n1, n2, n3, sp, xd);
}

// iosLoaderGetFileSize (0x1b7500)
int32_t iosLoaderGetFileSize(int32_t n1)
{
    int32_t n2 = 2106984;
    int32_t n3 = 2106984;
    int32_t n4 = 0;
    uint32_t p1{};
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
        {
            p1 = n3;
            break;
        }
        if (n4 + 1 >= 8)
        {
            p1 = 0;
            break;
        }
        n2 += 8;
        n3 += 8;
        n4 += 1;
    }
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1 + 4);
}

// initDldSys (0x1b7550)
void initDldSys()
{
    int32_t n1 = 7;
    int32_t n2 = 2107040;
    for (;;)
    {
        at<int32_t>(n2) = -1;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 8;
    }
}

// kernel_sub_001B7590 (0x1b7590)
int32_t kernel_sub_001B7590(int32_t n1, gptr<S1384> p1, gptr<S1385> p2, uint32_t n2)
{
    gptr<S9537> p3{};
    int32_t n3{}, n4{}, n7{}, n8{}, n10{}, n11{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t p4{}, n5{}, p5{}, p6{}, n9{}, p7{}, n12{}, n13{}, p8{}, p9{};
    uint64_t w1{}, w2{};
    p3 = p2->p_001c;
    if (p3 != 0)
    {
        n3 = p3->i32_0040;
        if (n3 > 0)
        {
            p4 = p3->i32_0030;
            n4 = 0;
            for (;;)
            {
                n5 = at<int32_t>(p4);
                if (n5 != 0 && n2 >= n5 && n2 < n5 + at<int32_t>(p4 + 8))
                    break;
                if (n4 + 1 >= n3)
                    goto L_1b7770;
                p4 += 32;
                n4 += 1;
            }
            if (n1 != 0)
                lib::strcpy(n1, p2->i32_0038);
            if (p1 == 0)
                return 1;
            n7 = p3->i32_0038;
            if (n7 > 0)
            {
                p5 = p3->i32_003c;
                p6 = p5;
                n8 = 0;
                n9 = 0;
                for (;;)
                {
                    n10 = at<int32_t>(p6);
                    if (n10 == 4)
                        n11 = at<int32_t>(p6 + 4);
                    else
                    {
                        if (n10 != 9)
                            goto L_1b76bc;
                        n11 = at<int32_t>(p6 + 4);
                    }
                    if (n11 != 0)
                    {
                        p7 = p5 + n9;
                        n12 = p3->i32_0028;
                        n13 = at<int32_t>(p7 + 4);
                        p8 = at<int32_t>(p7 + 12);
                        n14 = 0;
                        for (;;)
                        {
                            p9 = n12 + (((uint32_t)at<int32_t>(p8 + 4) >> 8) << 4);
                            if (at<uint16_t>(p9 + 14) == 0 && at<int32_t>((at<int32_t>(p7 + 8) << 5) + p3->i32_0030) + at<int32_t>(p8) == n2)
                                break;
                            if ((uint32_t)(n14 + 1) >= n13)
                                goto L_1b76b8;
                            p8 += 8;
                            n14 += 1;
                        }
                        n15 = p3->i32_002c;
                        n16 = n15 + at<int32_t>(p9);
                        goto L_1b76d0;
                    }
L_1b76b8:;
L_1b76bc:;
                    if (n8 + 1 >= n7)
                        break;
                    p6 += 28;
                    n8 += 1;
                    n9 += 28;
                }
            }
            n16 = 0;
L_1b76d0:;
            if (n16 == 0)
            {
                w1 = at<un64>(g::a_001e2798);
                w2 = at<un64>(g::a_001e27a0);
                at<un64>(p1) = at<un64>(g::a_001e2790);
                at<un64>((uint32_t)p1 + 8) = w1;
                at<un64>((uint32_t)p1 + 16) = w2;
                n17 = at<un32>(g::a_001e27b0);
                n18 = g::i8_001e27b4;
                at<un64>((uint32_t)p1 + 24) = at<un64>(g::a_001e27a8);
                at<un32>((uint32_t)p1 + 32) = n17;
                p1->i8_0024 = n18;
                return 2;
            }
            lib::strcpy(p1, n16);
            return 1;
        }
    }
L_1b7770:;
    return 0;
}

// kernel_sub_001B78D8 (0x1b78d8)
int32_t kernel_sub_001B78D8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n13{}, p5{}, n20{}, n21{}, p6{}, p7{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n19{}, n16{}, n17{}, n18{}, n22{}, n23{}, n24{};
    n8 = slot::isysGroupForFirst(g::a_001e0ed0, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b7910u);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        p1 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 28);
            n11 = at<int32_t>(p2 + 56);
            if (n11 > 0)
            {
                p3 = at<int32_t>(p2 + 60);
                p4 = p3;
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    n14 = at<int32_t>(p4);
                    if (n14 == 4)
                        n15 = at<int32_t>(p4 + 4);
                    else
                    {
                        if (n14 != 9)
                            goto L_1b79d8;
                        n15 = at<int32_t>(p4 + 4);
                    }
                    if (n15 != 0)
                    {
                        p5 = p3 + n13;
                        n20 = at<int32_t>(p2 + 40);
                        n21 = at<int32_t>(p5 + 4);
                        p6 = at<int32_t>(p5 + 12);
                        n19 = 0;
                        for (;;)
                        {
                            tick(32);
                            p7 = n20 + (((uint32_t)at<int32_t>(p6 + 4) >> 8) << 4);
                            if (at<uint16_t>(p7 + 14) == 0 && at<int32_t>((at<int32_t>(p5 + 8) << 5) + at<int32_t>(p2 + 48)) + at<int32_t>(p6) == n1)
                                break;
                            if ((uint32_t)(n19 + 1) >= n21)
                            {
                                n16 = p6 + 8;
                                n17 = p7;
                                n18 = p5;
                                n19 += 1;
                                goto L_1b79d4;
                            }
                            p6 += 8;
                            n19 += 1;
                        }
                        n10 = at<int32_t>(p2 + 44) + at<int32_t>(p7);
                        n16 = p6;
                        n17 = p7;
                        n18 = p5;
                        n22 = p4;
                        goto L_1b79ec;
                    }
                    n19 = 0;
L_1b79d4:;
L_1b79d8:;
                    if (n12 + 1 >= n11)
                    {
                        n22 = p4 + 28;
                        break;
                    }
                    p4 += 28;
                    n12 += 1;
                    n13 += 28;
                }
            }
            n10 = 0;
L_1b79ec:;
            if (n10 != 0)
            {
                n9 = p1;
                n23 = p2;
                break;
            }
            n24 = slot::isysGroupForNext(n8, xd, nd, 0x1b79fcu);
            if (n24 == 0)
            {
                n9 = p1;
                break;
            }
            p1 = at<int32_t>(n24);
            n8 = n24;
        }
    }
    if (n9 == 0)
        return n10;
    slot::isysGroupForExit(n9, 0, n16, n17, n18, n22, n23, n19, fr, xd, nd, 0x1b7a18u);
    return n10;
}

// isysSearchCalledModuleFuncNameByAddr (0x1b7a98)
int32_t isysSearchCalledModuleFuncNameByAddr(int32_t n1, gptr<S1384> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(g::a_001e0ec0, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1b7adcu);
    int32_t n9 = 0;
    int32_t n10{};
    for (;;)
    {
        tick(32);
        if (n8 == 0)
        {
            n10 = 0;
            break;
        }
        n9 = at<int32_t>(n8);
        tick(8);
        n10 = kernel_sub_001B7590(n1, p1, n9, n2);
        if (n10 != 0)
            break;
        const int32_t n11 = slot::isysGroupForNext(n8, xd, nd, 0x1b7af0u);
        n8 = n11;
    }
    if (n9 == 0)
        return n10;
    int32_t n16{}, n12{}, n13{}, n14{}, n15{};
    slot::isysGroupForExit(n9, 0, n12, n2, n13, n14, n15, n16, fr, xd, nd, 0x1b7b30u);
    return n10;
}

// kernel_sub_001B7B60 (0x1b7b60)
int32_t kernel_sub_001B7B60(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::kernel_sub_001B7798(sx64(n7 - 8), n1, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// iosCubicInterVectorXYZ (0x1b7bb8)
float iosCubicInterVectorXYZ(gptr<S1396> p1, gptr<S1397> p2, gptr<S1398> p3, gptr<S1399> p4, float x1)
{
    const float x2 = fin(x1);
    const float x3 = 1.0f - x2;
    const float x4 = x3 * x3 * fin(p4->f32_0000) + (x3 + x3) * x2 * fin(p4->f32_0004) + x2 * x2 * fin(p4->f32_0008);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    const float x10 = 1.0f - x4;
    p1->f32_0000 = fin(p2->f32_0000) * x4 + fin(p3->f32_0000) * x10;
    p1->f32_0004 = fin(x5) * x4 + fin(x8) * x10;
    p1->f32_0008 = fin(x6) * x4 + fin(x9) * x10;
    p1->f32_000c = x7;
    return x4;
}

// iosCubicBezierVectorXYZ (0x1b7c88)
int32_t iosCubicBezierVectorXYZ(gptr<S1401> p1, gptr<S1402> p2, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    const float x3 = 1.0f - x2;
    const float x4 = x3 * x3;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    p1->f32_0000 = fin(p2->f32_0000) * x4;
    p1->f32_0004 = fin(x5) * x4;
    p1->f32_0008 = fin(x6) * x4;
    p1->f32_000c = x7;
    const float x8 = (x3 + x3) * x2;
    const float x9 = p2->f32_0014;
    const float x10 = p2->f32_0018;
    const float x11 = p1->f32_0004;
    const float x12 = p1->f32_0008;
    const float x13 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p2->f32_0010) * x8;
    p1->f32_0004 = fin(x11) + fin(x9) * x8;
    p1->f32_0008 = fin(x12) + fin(x10) * x8;
    p1->f32_000c = x13;
    const float x14 = x2 * x2;
    const float x15 = p2->f32_0024;
    const float x16 = p2->f32_0028;
    const float x17 = p1->f32_0004;
    const float x18 = p1->f32_0008;
    const float x19 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p2->f32_0020) * x14;
    p1->f32_0004 = fin(x17) + fin(x15) * x14;
    p1->f32_0008 = fin(x18) + fin(x16) * x14;
    p1->f32_000c = x19;
    r_f0 = x8;
    return asint(x14);
}

// iosInitPushPosVuSema (0x1b9118)
void iosInitPushPosVuSema(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_00202ab0 = n1;
}

// iosScaleNormalLightMatrix (0x1b9560)
void iosScaleNormalLightMatrix(gptr<S1492> p1, gptr<S1493> p2, gptr<S1494> p3)
{
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p2->f32_0010;
    const float x5 = p2->f32_0014;
    const float x6 = p2->f32_0018;
    const float x7 = p2->f32_001c;
    const float x8 = p2->f32_0020;
    const float x9 = p2->f32_0024;
    const float x10 = p2->f32_0028;
    const float x11 = p2->f32_002c;
    const float x12 = p2->f32_0030;
    const float x13 = p2->f32_0034;
    const float x14 = p2->f32_0038;
    const float x15 = p2->f32_003c;
    const float x16 = fin(p3->f32_0000);
    const float x17 = fin(p3->f32_0004);
    const float x18 = fin(p3->f32_0008);
    p1->f32_0000 = fin(p2->f32_0000) * x16;
    p1->f32_0004 = fin(x1) * x16;
    p1->f32_0008 = fin(x2) * x16;
    p1->f32_000c = x3;
    p1->f32_0010 = fin(x4) * x17;
    p1->f32_0014 = fin(x5) * x17;
    p1->f32_0018 = fin(x6) * x17;
    p1->f32_001c = x7;
    p1->f32_0020 = fin(x8) * x18;
    p1->f32_0024 = fin(x9) * x18;
    p1->f32_0028 = fin(x10) * x18;
    p1->f32_002c = x11;
    p1->f32_0030 = x12;
    p1->f32_0034 = x13;
    p1->f32_0038 = x14;
    p1->f32_003c = x15;
}

// iosTransMatrix (0x1b95d0)
gptr<S1505> iosTransMatrix(gptr<S1503> p1, gptr<S1504> p2, gptr<S1505> p3)
{
    p1->q_0030 = p2->q_0030;
    p1->q_0020 = p2->q_0020;
    p1->q_0010 = p2->q_0010;
    p1->q_0000 = p2->q_0000;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p2->f32_0014;
    const float x9 = p2->f32_0018;
    const float x10 = p2->f32_001c;
    const float x11 = p2->f32_0024;
    const float x12 = p2->f32_0028;
    const float x13 = p2->f32_002c;
    const float x14 = p2->f32_0034;
    const float x15 = p2->f32_0038;
    const float x16 = p2->f32_003c;
    p1->f32_0030 = fin(p2->f32_0000) * x1 + fin(p2->f32_0010) * x2 + fin(p2->f32_0020) * x3 + fin(p2->f32_0030) * x4;
    p1->f32_0034 = fin(x5) * x1 + fin(x8) * x2 + fin(x11) * x3 + fin(x14) * x4;
    p1->f32_0038 = fin(x6) * x1 + fin(x9) * x2 + fin(x12) * x3 + fin(x15) * x4;
    p1->f32_003c = fin(x7) * x1 + fin(x10) * x2 + fin(x13) * x3 + fin(x16) * x4;
    return p3;
}

// iosScaleMatrix (0x1b96a0)
void iosScaleMatrix(gptr<S1514> p1, float x1, float x2, float x3)
{
    p1->f32_0000 = 1.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 0.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 1.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 0.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 1.0f;
    p1->f32_002c = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0028 = x3;
    p1->f32_0000 = x1;
    p1->f32_0014 = x2;
}

// iosMulRotMatrixYInt16 (0x1b97d8)
void iosMulRotMatrixYInt16(gptr<S1523> p1, gptr<S1517> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = (int16_t)n1;
    uint32_t nd{};
    float x1{};
    slot::iosGetTableCos(n2, x1, nd, 0x1b9808u);
    float x2{};
    slot::iosGetTableSin(n2, x2, nd, 0x1b9814u);
    at<q128>(fr + 48) = g::q_001e0f30;
    at<q128>(fr + 32) = g::q_001e0f20;
    at<q128>(fr + 16) = g::q_001e0f10;
    at<q128>(fr) = g::q_001e0f00;
    at<float>(fr + 32) = x2;
    at<float>(fr + 40) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 8) = -x2;
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = fin(p2->f32_0010);
    const float x8 = fin(p2->f32_0014);
    const float x9 = fin(p2->f32_0018);
    const float x10 = fin(p2->f32_001c);
    const float x11 = fin(p2->f32_0020);
    const float x12 = fin(p2->f32_0024);
    const float x13 = fin(p2->f32_0028);
    const float x14 = fin(p2->f32_002c);
    const float x15 = fin(p2->f32_0030);
    const float x16 = fin(p2->f32_0034);
    const float x17 = fin(p2->f32_0038);
    const float x18 = fin(p2->f32_003c);
    const float x19 = fin(at<float>(fr));
    const float x20 = fin(at<float>(fr + 4));
    const float x21 = fin(at<float>(fr + 8));
    const float x22 = fin(at<float>(fr + 12));
    const float x23 = fin(at<float>(fr + 16));
    const float x24 = fin(at<float>(fr + 20));
    const float x25 = fin(at<float>(fr + 24));
    const float x26 = fin(at<float>(fr + 28));
    const float x27 = fin(at<float>(fr + 32));
    const float x28 = fin(at<float>(fr + 36));
    const float x29 = fin(at<float>(fr + 40));
    const float x30 = fin(at<float>(fr + 44));
    const float x31 = fin(at<float>(fr + 48));
    const float x32 = fin(at<float>(fr + 52));
    const float x33 = fin(at<float>(fr + 56));
    const float x34 = fin(at<float>(fr + 60));
    p1->f32_0000 = x3 * x19 + x7 * x20 + x11 * x21 + x15 * x22;
    p1->f32_0004 = x4 * x19 + x8 * x20 + x12 * x21 + x16 * x22;
    p1->f32_0008 = x5 * x19 + x9 * x20 + x13 * x21 + x17 * x22;
    p1->f32_000c = x6 * x19 + x10 * x20 + x14 * x21 + x18 * x22;
    p1->f32_0010 = x3 * x23 + x7 * x24 + x11 * x25 + x15 * x26;
    p1->f32_0014 = x4 * x23 + x8 * x24 + x12 * x25 + x16 * x26;
    p1->f32_0018 = x5 * x23 + x9 * x24 + x13 * x25 + x17 * x26;
    p1->f32_001c = x6 * x23 + x10 * x24 + x14 * x25 + x18 * x26;
    p1->f32_0020 = x3 * x27 + x7 * x28 + x11 * x29 + x15 * x30;
    p1->f32_0024 = x4 * x27 + x8 * x28 + x12 * x29 + x16 * x30;
    p1->f32_0028 = x5 * x27 + x9 * x28 + x13 * x29 + x17 * x30;
    p1->f32_002c = x6 * x27 + x10 * x28 + x14 * x29 + x18 * x30;
    p1->f32_0030 = x3 * x31 + x7 * x32 + x11 * x33 + x15 * x34;
    p1->f32_0034 = x4 * x31 + x8 * x32 + x12 * x33 + x16 * x34;
    p1->f32_0038 = x5 * x31 + x9 * x32 + x13 * x33 + x17 * x34;
    p1->f32_003c = x6 * x31 + x10 * x32 + x14 * x33 + x18 * x34;
}

// iosMulRotMatrixZInt16 (0x1b98e0)
void iosMulRotMatrixZInt16(gptr<S1524> p1, gptr<S1517> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = (int16_t)n1;
    uint32_t nd{};
    float x1{};
    slot::iosGetTableCos(n2, x1, nd, 0x1b9910u);
    float x2{};
    slot::iosGetTableSin(n2, x2, nd, 0x1b991cu);
    at<q128>(fr + 48) = g::q_001e0f30;
    at<q128>(fr + 32) = g::q_001e0f20;
    at<q128>(fr + 16) = g::q_001e0f10;
    at<q128>(fr) = g::q_001e0f00;
    at<float>(fr + 20) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 16) = -x2;
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = fin(p2->f32_0010);
    const float x8 = fin(p2->f32_0014);
    const float x9 = fin(p2->f32_0018);
    const float x10 = fin(p2->f32_001c);
    const float x11 = fin(p2->f32_0020);
    const float x12 = fin(p2->f32_0024);
    const float x13 = fin(p2->f32_0028);
    const float x14 = fin(p2->f32_002c);
    const float x15 = fin(p2->f32_0030);
    const float x16 = fin(p2->f32_0034);
    const float x17 = fin(p2->f32_0038);
    const float x18 = fin(p2->f32_003c);
    const float x19 = fin(at<float>(fr));
    const float x20 = fin(at<float>(fr + 4));
    const float x21 = fin(at<float>(fr + 8));
    const float x22 = fin(at<float>(fr + 12));
    const float x23 = fin(at<float>(fr + 16));
    const float x24 = fin(at<float>(fr + 20));
    const float x25 = fin(at<float>(fr + 24));
    const float x26 = fin(at<float>(fr + 28));
    const float x27 = fin(at<float>(fr + 32));
    const float x28 = fin(at<float>(fr + 36));
    const float x29 = fin(at<float>(fr + 40));
    const float x30 = fin(at<float>(fr + 44));
    const float x31 = fin(at<float>(fr + 48));
    const float x32 = fin(at<float>(fr + 52));
    const float x33 = fin(at<float>(fr + 56));
    const float x34 = fin(at<float>(fr + 60));
    p1->f32_0000 = x3 * x19 + x7 * x20 + x11 * x21 + x15 * x22;
    p1->f32_0004 = x4 * x19 + x8 * x20 + x12 * x21 + x16 * x22;
    p1->f32_0008 = x5 * x19 + x9 * x20 + x13 * x21 + x17 * x22;
    p1->f32_000c = x6 * x19 + x10 * x20 + x14 * x21 + x18 * x22;
    p1->f32_0010 = x3 * x23 + x7 * x24 + x11 * x25 + x15 * x26;
    p1->f32_0014 = x4 * x23 + x8 * x24 + x12 * x25 + x16 * x26;
    p1->f32_0018 = x5 * x23 + x9 * x24 + x13 * x25 + x17 * x26;
    p1->f32_001c = x6 * x23 + x10 * x24 + x14 * x25 + x18 * x26;
    p1->f32_0020 = x3 * x27 + x7 * x28 + x11 * x29 + x15 * x30;
    p1->f32_0024 = x4 * x27 + x8 * x28 + x12 * x29 + x16 * x30;
    p1->f32_0028 = x5 * x27 + x9 * x28 + x13 * x29 + x17 * x30;
    p1->f32_002c = x6 * x27 + x10 * x28 + x14 * x29 + x18 * x30;
    p1->f32_0030 = x3 * x31 + x7 * x32 + x11 * x33 + x15 * x34;
    p1->f32_0034 = x4 * x31 + x8 * x32 + x12 * x33 + x16 * x34;
    p1->f32_0038 = x5 * x31 + x9 * x32 + x13 * x33 + x17 * x34;
    p1->f32_003c = x6 * x31 + x10 * x32 + x14 * x33 + x18 * x34;
}

// iosRotMatrixX (0x1b99e8)
int32_t iosRotMatrixX(gptr<S1525> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    iosGetAlignSinCosf(fr, x1, fr);
    p1->q_0030 = g::q_001e0f30;
    p1->q_0020 = g::q_001e0f20;
    p1->q_0010 = g::q_001e0f10;
    p1->q_0000 = g::q_001e0f00;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    p1->f32_0018 = x2;
    p1->f32_0028 = x3;
    p1->f32_0014 = x3;
    p1->f32_0024 = -x2;
    r_f0 = x2;
    return g::a_001e0f00;
}

// iosRotMatrixY (0x1b9a58)
int32_t iosRotMatrixY(gptr<S1528> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    iosGetAlignSinCosf(fr, x1, fr);
    p1->q_0030 = g::q_001e0f30;
    p1->q_0020 = g::q_001e0f20;
    p1->q_0010 = g::q_001e0f10;
    p1->q_0000 = g::q_001e0f00;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    p1->f32_0020 = x2;
    p1->f32_0028 = x3;
    p1->f32_0000 = x3;
    p1->f32_0008 = -x2;
    r_f0 = x2;
    return g::a_001e0f00;
}

// iosRotMatrixZ (0x1b9ac8)
void iosRotMatrixZ(gptr<S1529> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosGetAlignSinCosf(fr, x1, fr);
    p1->q_0030 = g::q_001e0f30;
    p1->q_0020 = g::q_001e0f20;
    p1->q_0010 = g::q_001e0f10;
    p1->q_0000 = g::q_001e0f00;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    p1->f32_0004 = x2;
    p1->f32_0014 = x3;
    p1->f32_0000 = x3;
    p1->f32_0010 = -x2;
}

// iosDumpMatrix (0x1b9b38)
int32_t iosDumpMatrix(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 592;
    const int32_t n3 = lib::strlen(n1);
    const int32_t n4 = lib::strlen(n2);
    lib::strcpy(fr, n1);
    lib::strcpy(fr + 256, n2);
    if (n3 > 0)
    {
        int32_t n5 = 0;
        int32_t n6 = fr;
        for (;;)
        {
            if ((at<uint8_t>(at<int8_t>(n6) + 1282849) & 0x17u) != 0)
                at<int8_t>(n6) = 32;
            if (n5 + 1 >= n3)
                break;
            n6 = fr + (n5 + 1);
            n5 += 1;
        }
    }
    if (n4 > 0)
    {
        int32_t n7 = 0;
        int32_t n8 = fr + 256;
        for (;;)
        {
            if ((at<uint8_t>(at<int8_t>(n8) + 1282849) & 0x17u) != 0)
                at<int8_t>(n8) = 32;
            if (n7 + 1 >= n4)
                break;
            n8 = fr + 256 + (n7 + 1);
            n7 += 1;
        }
    }
    int32_t n9 = 0;
    for (;;)
    {
        uint32_t nd{};
        float x1{};
        slot::iosDumpFVector(x1, nd, 0x1b9c4cu);
        const bool b1 = n9 + 1 < 4;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n9 += 1;
    }
}

// iosFmodf (0x1b9d00)
int32_t iosFmodf(float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const int32_t n1 = slot::fmodf_(x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n1;
}

// iosFvecToICol (0x1ba3e0)
int32_t iosFvecToICol(gptr<S1601> p1, gptr<S1602> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosFTOI0Vector(fr, p2);
    const int32_t n1 = at<uint8_t>(fr + 4);
    const int32_t n2 = at<uint8_t>(fr + 8);
    const int32_t n3 = at<uint8_t>(fr + 12);
    p1->i8_0000 = at<uint8_t>(fr);
    p1->i8_0003 = n3;
    p1->i8_0001 = n1;
    p1->i8_0002 = n2;
    return n3;
}

// iosIColToFvec (0x1ba458)
void iosIColToFvec(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = (uint8_t)n2;
    at<int32_t>(fr + 4) = (uint8_t)(n2 >> 8);
    at<int32_t>(fr + 8) = (uint8_t)(n2 >> 16);
    at<int32_t>(fr + 12) = n2 >> 24;
    z2c::iosITOF0Vector(n1, fr);
}

// iosPowf (0x1ba4a0)
int32_t iosPowf(float x1, float x2, uint32_t sp, float &r_f0)
{
    float x3{};
    const int32_t n1 = powf_(x1, x2, sp, x3);
    r_f0 = x3;
    return n1;
}

// iosFastPowf (0x1ba4b8)
float iosFastPowf(float x1, float x2, uint32_t sp)
{
    float x3{};
    powf_(x1, x2, sp, x3);
    return x3;
}

// GetEulerZXYFromQuaternion (0x1bab90)
void GetEulerZXYFromQuaternion(gptr<S1629> p1, gptr<S1630> p2, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = 1.0f + 1.0f;
    at<float>(fr) = (x2 * x1 + x4 * x3) * x5;
    at<float>(fr + 4) = (0.0f - x1 * x1 - x3 * x3) * x5 + 1.0f;
    at<float>(fr + 8) = (0.0f + x3 * x2 - x1 * x4) * x5;
    at<float>(fr + 12) = 1.0f - 1.0f;
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p2->f32_000c);
    const float x10 = 1.0f + 1.0f;
    at<float>(fr + 32) = (x8 * x6 - x9 * x7) * x10;
    at<float>(fr + 36) = (x8 * x7 + x6 * x9) * x10;
    at<float>(fr + 40) = (0.0f - x6 * x6 - x7 * x7) * x10 + 1.0f;
    at<float>(fr + 44) = 1.0f - 1.0f;
    iosGetStabXYVector(fr + 16, fr);
    float x11{};
    uint32_t nd{};
    slot::iosGetATan2fExact(-at<float>(fr + 16), at<float>(fr + 20), fr, x11, nd, 0x1bac4cu);
    p1->f32_0008 = x11;
    float x12{};
    slot::iosGetASinfExact(at<float>(fr + 8), fr, x12, nd, 0x1bac58u);
    const float x13 = fin(x12);
    const float x14 = fin(p1->f32_0008);
    p1->f32_0000 = x12;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    int32_t n1{};
    float xd{};
    if (x14 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 128, 0 - (toint(fdiv(x14 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1bacc4u);
        const float x15 = fin(at<float>(fr + 112));
        const float x16 = fin(at<float>(fr + 116));
        const float x17 = fin(at<float>(fr + 120));
        const float x18 = fin(at<float>(fr + 124));
        const float x19 = fin(at<float>(fr + 128));
        const float x20 = fin(at<float>(fr + 132));
        const float x21 = fin(at<float>(fr + 136));
        const float x22 = fin(at<float>(fr + 140));
        at<float>(fr + 112) = x19 * x18 + x15 * x22 + (x20 * x17 - x16 * x21);
        at<float>(fr + 116) = x20 * x18 + x16 * x22 + (x21 * x15 - x17 * x19);
        at<float>(fr + 120) = x21 * x18 + x17 * x22 + (x19 * x16 - x15 * x20);
        at<float>(fr + 124) = x18 * x22 - (x15 * x19 + x16 * x20 + x17 * x21);
        n1 = 1;
    }
    if (x13 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, 0 - (toint(fdiv(x13 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1bad4cu);
        const uint32_t p3 = fr + 112;
        const float x23 = fin(at<float>(p3));
        const float x24 = fin(at<float>(p3 + 4));
        const float x25 = fin(at<float>(p3 + 8));
        const float x26 = fin(at<float>(p3 + 12));
        const float x27 = fin(at<float>(fr + 144));
        const float x28 = fin(at<float>(fr + 148));
        const float x29 = fin(at<float>(fr + 152));
        const float x30 = fin(at<float>(fr + 156));
        const uint32_t p4 = fr + 112;
        at<float>(p4) = x27 * x26 + x23 * x30 + (x28 * x25 - x24 * x29);
        at<float>(p4 + 4) = x28 * x26 + x24 * x30 + (x29 * x23 - x25 * x27);
        at<float>(p4 + 8) = x29 * x26 + x25 * x30 + (x27 * x24 - x23 * x28);
        at<float>(p4 + 12) = x26 * x30 - (x23 * x27 + x24 * x28 + x25 * x29);
        n1 = 1;
    }
    if (n1 != 0)
    {
        const uint32_t p5 = fr + 112;
        const float x31 = fin(at<float>(p5));
        const float x32 = fin(at<float>(p5 + 4));
        const float x33 = fin(at<float>(p5 + 8));
        const float x34 = fin(at<float>(p5 + 12));
        const float x35 = frsqrt(1.0f, x31 * x31 + x32 * x32 + x33 * x33 + x34 * x34);
        const uint32_t p6 = fr + 112;
        at<float>(p6) = x31 * x35;
        at<float>(p6 + 4) = x32 * x35;
        at<float>(p6 + 8) = x33 * x35;
        at<float>(p6 + 12) = x34 * x35;
    }
    const uint32_t p7 = fr + 112;
    const float x36 = at<float>(p7 + 4);
    const float x37 = at<float>(p7 + 8);
    const float x38 = at<float>(p7 + 12);
    const float x39 = 0.0f - 1.0f;
    const uint32_t p8 = fr + 112;
    at<float>(p8) = fin(at<float>(p7)) * x39;
    at<float>(p8 + 4) = fin(x36) * x39;
    at<float>(p8 + 8) = fin(x37) * x39;
    at<float>(p8 + 12) = x38;
    const float x40 = 0.0f + 1.0f;
    const float x41 = 0.0f + 1.0f;
    const float x42 = 0.0f + 1.0f;
    const uint32_t p9 = fr + 112;
    const float x43 = fin(at<float>(p9 + 12));
    const float x44 = fin(at<float>(p9 + 4)) * x42;
    const float x45 = fin(at<float>(p9 + 8)) * x40;
    const float x46 = fin(at<float>(p9)) * x41;
    const float x47 = x44 + 0.0f * 0.0f;
    const float x48 = x45 + 0.0f * 0.0f;
    const float x49 = x46 + 0.0f * 0.0f;
    const float x50 = x44 + x47 * x40;
    const float x51 = x45 + x48 * x41;
    const float x52 = x46 + x49 * x42;
    const float x53 = x47 * x50;
    const float x54 = x48 * x51;
    const float x55 = x49 * x52;
    const float x56 = x48 * x52;
    const float x57 = x49 * x50;
    const float x58 = x47 * x51;
    at<float>(fr + 48) = x40 - (x54 * x42 + x53 * x40);
    at<float>(fr + 52) = x57 - x51 * x43;
    at<float>(fr + 56) = (x56 + x50 * x43) * x41 + 0.0f * 0.0f;
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = (x57 + x51 * x43) * x42 + 0.0f * 0.0f;
    at<float>(fr + 68) = x41 - (x55 * x40 + x54 * x41);
    at<float>(fr + 72) = x58 - x52 * x43;
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = x56 - x50 * x43;
    at<float>(fr + 84) = (x58 + x52 * x43) * x40 + 0.0f * 0.0f;
    at<float>(fr + 88) = x42 - (x53 * x41 + x55 * x42);
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = 0.0f;
    at<float>(fr + 100) = 0.0f;
    at<float>(fr + 104) = 0.0f;
    at<float>(fr + 108) = 1.0f;
    const uint32_t p10 = fr + 32;
    const float x59 = fin(at<float>(p10));
    const float x60 = fin(at<float>(p10 + 4));
    const float x61 = fin(at<float>(p10 + 8));
    const float x62 = fin(at<float>(p10 + 12));
    const float x63 = at<float>(fr + 52);
    const float x64 = at<float>(fr + 56);
    const float x65 = at<float>(fr + 60);
    const float x66 = at<float>(fr + 68);
    const float x67 = at<float>(fr + 72);
    const float x68 = at<float>(fr + 76);
    const float x69 = at<float>(fr + 84);
    const float x70 = at<float>(fr + 88);
    const float x71 = at<float>(fr + 92);
    const float x72 = at<float>(fr + 100);
    const float x73 = at<float>(fr + 104);
    const float x74 = at<float>(fr + 108);
    const uint32_t p11 = fr + 32;
    at<float>(p11) = fin(at<float>(fr + 48)) * x59 + fin(at<float>(fr + 64)) * x60 + fin(at<float>(fr + 80)) * x61 + fin(at<float>(fr + 96)) * x62;
    at<float>(p11 + 4) = fin(x63) * x59 + fin(x66) * x60 + fin(x69) * x61 + fin(x72) * x62;
    at<float>(p11 + 8) = fin(x64) * x59 + fin(x67) * x60 + fin(x70) * x61 + fin(x73) * x62;
    at<float>(p11 + 12) = fin(x65) * x59 + fin(x68) * x60 + fin(x71) * x61 + fin(x74) * x62;
    float x75{};
    slot::iosGetATan2fExact(at<float>(fr + 32), at<float>(fr + 40), fr, x75, nd, 0x1bae74u);
    p1->i32_000c = 0;
    p1->f32_0004 = x75;
}

// GetRotLimitationQuaternion (0x1bb1c0)
int32_t GetRotLimitationQuaternion(gptr<S1645> p1, int32_t n1, gptr<S1623> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p3{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{};
    int32_t n2{}, n3{};
    at<float>(fr + 104) = x2;
    at<float>(fr + 96) = x1;
    slot::GetEulerYXZFromQuaternion(fr, n1, fr, xd, nd, 0x1bb1f4u);
    x3 = at<float>(fr);
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        x5 = p2->f32_0000;
        if (fin(x5) >= x4)
        {
            x6 = at<float>(fr + 4);
            n2 = 0;
            goto L_1bb260;
        }
    }
    else
    {
        x5 = p2->f32_0000;
        if (fin(x5) >= fin(-x3))
        {
            x6 = at<float>(fr + 4);
            n2 = 0;
            goto L_1bb260;
        }
    }
    if (0.0f >= x4)
        at<float>(fr) = -x5;
    else
        at<float>(fr) = x5;
    x6 = at<float>(fr + 4);
    x3 = at<float>(fr);
    n2 = 1;
L_1bb260:;
    x7 = fin(x3);
    x8 = fin(x6);
    if (x8 >= 0.0f)
    {
        x9 = p2->f32_0004;
        if (fin(x9) >= x8)
        {
            x10 = at<float>(fr + 8);
            goto L_1bb2c8;
        }
    }
    else
    {
        x9 = p2->f32_0004;
        x10 = at<float>(fr + 8);
        if (fin(x9) >= fin(-x6))
            goto L_1bb2c8;
    }
    if (0.0f >= x8)
        at<float>(fr + 4) = -x9;
    else
        at<float>(fr + 4) = x9;
    x10 = at<float>(fr + 8);
    x6 = at<float>(fr + 4);
    n2 = 1;
L_1bb2c8:;
    x11 = fin(x6);
    x12 = fin(x10);
    if (x12 >= 0.0f)
    {
        x13 = p2->f32_0008;
        if (fin(x13) >= x12)
            goto L_1bb330;
    }
    else
    {
        x14 = -x10;
        x13 = p2->f32_0008;
        if (fin(x13) >= fin(x14))
            goto L_1bb334;
    }
    if (0.0f >= x12)
        at<float>(fr + 8) = -x13;
    else
        at<float>(fr + 8) = x13;
    x10 = at<float>(fr + 8);
    n2 = 1;
L_1bb330:;
    x14 = 0.0f;
L_1bb334:;
    x15 = fin(x10);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    if (x11 == 0.0f)
        n3 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x11 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, x14, nd, 0x1bb38cu);
        x16 = fin(p1->f32_0000);
        x17 = fin(p1->f32_0004);
        x18 = fin(p1->f32_0008);
        x19 = fin(p1->f32_000c);
        p3 = fr + 16;
        x20 = fin(at<float>(p3));
        x21 = fin(at<float>(p3 + 4));
        x22 = fin(at<float>(p3 + 8));
        x23 = fin(at<float>(p3 + 12));
        p1->f32_0000 = x20 * x19 + x16 * x23 + (x21 * x18 - x17 * x22);
        p1->f32_0004 = x21 * x19 + x17 * x23 + (x22 * x16 - x18 * x20);
        p1->f32_0008 = x22 * x19 + x18 * x23 + (x20 * x17 - x16 * x21);
        p1->f32_000c = x19 * x23 - (x16 * x20 + x17 * x21 + x18 * x22);
        n3 = 1;
    }
    if (x7 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x7 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, x14, nd, 0x1bb414u);
        x24 = fin(p1->f32_0000);
        x25 = fin(p1->f32_0004);
        x26 = fin(p1->f32_0008);
        x27 = fin(p1->f32_000c);
        x28 = fin(at<float>(fr + 32));
        x29 = fin(at<float>(fr + 36));
        x30 = fin(at<float>(fr + 40));
        x31 = fin(at<float>(fr + 44));
        p1->f32_0000 = x28 * x27 + x24 * x31 + (x29 * x26 - x25 * x30);
        p1->f32_0004 = x29 * x27 + x25 * x31 + (x30 * x24 - x26 * x28);
        p1->f32_0008 = x30 * x27 + x26 * x31 + (x28 * x25 - x24 * x29);
        p1->f32_000c = x27 * x31 - (x24 * x28 + x25 * x29 + x26 * x30);
        n3 = 1;
    }
    if (x15 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, 0 - (toint(fdiv(x15 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, x14, nd, 0x1bb4a0u);
        x32 = fin(p1->f32_0000);
        x33 = fin(p1->f32_0004);
        x34 = fin(p1->f32_0008);
        x35 = fin(p1->f32_000c);
        x36 = fin(at<float>(fr + 48));
        x37 = fin(at<float>(fr + 52));
        x38 = fin(at<float>(fr + 56));
        x39 = fin(at<float>(fr + 60));
        p1->f32_0000 = x36 * x35 + x32 * x39 + (x37 * x34 - x33 * x38);
        p1->f32_0004 = x37 * x35 + x33 * x39 + (x38 * x32 - x34 * x36);
        p1->f32_0008 = x38 * x35 + x34 * x39 + (x36 * x33 - x32 * x37);
        p1->f32_000c = x35 * x39 - (x32 * x36 + x33 * x37 + x34 * x38);
        n3 = 1;
    }
    if (n3 == 0)
    {
        r_f0 = x14;
        return n2;
    }
    x40 = fin(p1->f32_0000);
    x41 = fin(p1->f32_0004);
    x42 = fin(p1->f32_0008);
    x43 = fin(p1->f32_000c);
    x44 = frsqrt(1.0f, x40 * x40 + x41 * x41 + x42 * x42 + x43 * x43);
    p1->f32_0000 = x40 * x44;
    p1->f32_0004 = x41 * x44;
    p1->f32_0008 = x42 * x44;
    p1->f32_000c = x43 * x44;
    r_f0 = x14;
    return n2;
}

// MultiCurrentQuaternionL (0x1bb900)
int32_t MultiCurrentQuaternionL(gptr<S1651> p1)
{
    const uint32_t p2 = g::i32_001e0f60 << 4;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = fin(at<float>(p2 + 2108096));
    const float x6 = fin(at<float>(p2 + 2108100));
    const float x7 = fin(at<float>(p2 + 2108104));
    const float x8 = fin(at<float>(p2 + 2108108));
    at<float>(p2 + 2108096) = x5 * x4 + x1 * x8 + (x6 * x3 - x2 * x7);
    at<float>(p2 + 2108100) = x6 * x4 + x2 * x8 + (x7 * x1 - x3 * x5);
    at<float>(p2 + 2108104) = x7 * x4 + x3 * x8 + (x5 * x2 - x1 * x6);
    at<float>(p2 + 2108108) = x4 * x8 - (x1 * x5 + x2 * x6 + x3 * x7);
    return p2 + 2108096;
}

// InvertCurrentQuaternion (0x1bb958)
int32_t InvertCurrentQuaternion()
{
    const uint32_t p1 = g::i32_001e0f60 << 4;
    const float x1 = at<float>(p1 + 2108100);
    const float x2 = at<float>(p1 + 2108104);
    const float x3 = at<float>(p1 + 2108108);
    const float x4 = 0.0f - 1.0f;
    at<float>(p1 + 2108096) = fin(at<float>(p1 + 2108096)) * x4;
    at<float>(p1 + 2108100) = fin(x1) * x4;
    at<float>(p1 + 2108104) = fin(x2) * x4;
    at<float>(p1 + 2108108) = x3;
    return p1 + 2108096;
}

// RotCurrentQuaternionX (0x1bb9b0)
int32_t RotCurrentQuaternionX(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fa0, fr, x1, nd, 0x1bb9f0u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = x6 * x5 + x2 * x9 + (x7 * x4 - x3 * x8);
    at<float>(p1 + 2108100) = x7 * x5 + x3 * x9 + (x8 * x2 - x4 * x6);
    at<float>(p1 + 2108104) = x8 * x5 + x4 * x9 + (x6 * x3 - x2 * x7);
    at<float>(p1 + 2108108) = x5 * x9 - (x2 * x6 + x3 * x7 + x4 * x8);
    r_f0 = x1;
    return n2;
}

// RotCurrentQuaternionY (0x1bba38)
int32_t RotCurrentQuaternionY(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fb0, fr, x1, nd, 0x1bba78u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = x6 * x5 + x2 * x9 + (x7 * x4 - x3 * x8);
    at<float>(p1 + 2108100) = x7 * x5 + x3 * x9 + (x8 * x2 - x4 * x6);
    at<float>(p1 + 2108104) = x8 * x5 + x4 * x9 + (x6 * x3 - x2 * x7);
    at<float>(p1 + 2108108) = x5 * x9 - (x2 * x6 + x3 * x7 + x4 * x8);
    r_f0 = x1;
    return n2;
}

// RotCurrentQuaternionZ (0x1bbac0)
int32_t RotCurrentQuaternionZ(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fc0, fr, x1, nd, 0x1bbb00u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = x6 * x5 + x2 * x9 + (x7 * x4 - x3 * x8);
    at<float>(p1 + 2108100) = x7 * x5 + x3 * x9 + (x8 * x2 - x4 * x6);
    at<float>(p1 + 2108104) = x8 * x5 + x4 * x9 + (x6 * x3 - x2 * x7);
    at<float>(p1 + 2108108) = x5 * x9 - (x2 * x6 + x3 * x7 + x4 * x8);
    r_f0 = x1;
    return n2;
}

// PushQuaternionWithNoCopy (0x1bbbb8)
int32_t PushQuaternionWithNoCopy()
{
    int32_t n1 = g::i32_001e0f60;
    if (n1 < 0)
    {
        InitQuaternionDrive();
        n1 = g::i32_001e0f60;
    }
    at<int32_t>(g::a_001e0f60) = n1 + 1;
    if (n1 + 1 < 64)
        return n1 + 1;
    at<int32_t>(g::a_001e0f60) = 63;
    return 63;
}

// SetQuaternionByAxisRotateWithNoRegularize (0x1bbca8)
int32_t SetQuaternionByAxisRotateWithNoRegularize(gptr<S1664> p1, int32_t n1, float x1, float x2, float x3, float &r_f0)
{
    const int32_t n2 = n1 << 16 >> 17;
    uint32_t nd{};
    float x4{};
    slot::iosGetTableSin(n2, x4, nd, 0x1bbce4u);
    const float x5 = fin(x4);
    p1->f32_0000 = fin(x1) * x5;
    p1->f32_0004 = fin(x2) * x5;
    p1->f32_0008 = fin(x3) * x5;
    p1->f32_000c = fin(asfloat((uint32_t)0)) * x5;
    float x6{};
    const int32_t n3 = slot::iosGetTableCos(n2, x6, nd, 0x1bbd00u);
    p1->f32_000c = x6;
    r_f0 = x6;
    return n3;
}

// GetMirrorQuaternion (0x1bbf90)
uint64_t GetMirrorQuaternion(gptr<S1694> p1, gptr<S1695> p2, uint32_t n1, float &r_f0)
{
    q128 q1{};
    uint64_t w1{};
    int32_t n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    if (n1 >= 7u)
        w1 = q1.lo;
    else
    {
        n2 = n1 << 2;
        switch (n1)
        {
        case 0:
        {
            x1 = -p1->f32_0000;
            p1->f32_0000 = x1;
            r_f0 = x1;
            return sx64(n2);
        }
        case 1:
        {
            x2 = -p1->f32_0004;
            p1->f32_0004 = x2;
            r_f0 = x2;
            return sx64(n2);
        }
        case 2:
        {
            x3 = -p1->f32_0008;
            p1->f32_0008 = x3;
            r_f0 = x3;
            return sx64(n2);
        }
        case 3:
        {
            x4 = p1->f32_0008;
            x5 = -p1->f32_0000;
            p1->f32_0000 = x5;
            p1->f32_0008 = -x4;
            r_f0 = x5;
            return sx64(n2);
        }
        case 4:
        {
            x6 = p1->f32_0004;
            x7 = -p1->f32_0000;
            p1->f32_0000 = x7;
            p1->f32_0004 = -x6;
            r_f0 = x7;
            return sx64(n2);
        }
        case 5:
        {
            x8 = p1->f32_0008;
            x9 = -p1->f32_0004;
            p1->f32_0004 = x9;
            p1->f32_0008 = -x8;
            r_f0 = x9;
            return sx64(n2);
        }
        case 6:
        {
            w1 = sx64(n2);
            goto L_1bc048;
        }
        default: __builtin_unreachable();
        }
    }
L_1bc048:;
    x10 = p1->f32_0004;
    x11 = p1->f32_0008;
    x12 = -p1->f32_0000;
    p1->f32_0000 = x12;
    p1->f32_0004 = -x10;
    p1->f32_0008 = -x11;
    r_f0 = x12;
    return w1;
}

// GetQuaternionFromMatrix (0x1bc298)
float GetQuaternionFromMatrix(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    uint32_t nd{};
    slot::iosTransposeMatrix(fr, n2, xd, nd, 0x1bc2b0u);
    float x1{};
    slot::kernel_sub_001BA690(n1, fr, x1, nd, 0x1bc2bcu);
    return x1;
}

// GetYRotQuaternionFromDir (0x1bc8f8)
int32_t GetYRotQuaternionFromDir(gptr<S1719> p1, gptr<S1720> p2, float &r_f0)
{
    const int32_t n1 = fin(p2->f32_0000) >= 0.0f ? int32_t(g::a_001e1000) : int32_t(g::a_001e0fb0);
    const float x1 = fin(p2->f32_0008);
    const float x2 = fsqrt((1.0f - x1) * 0.5f);
    const float x3 = at<float>(n1 + 4);
    const float x4 = at<float>(n1 + 8);
    const float x5 = at<float>(n1 + 12);
    p1->f32_0000 = fin(at<float>(n1)) * x2;
    p1->f32_0004 = fin(x3) * x2;
    p1->f32_0008 = fin(x4) * x2;
    p1->f32_000c = fin(x5) * x2;
    p1->f32_000c = fsqrt((x1 + 1.0f) * 0.5f);
    r_f0 = x2;
    return n1;
}

// GetEulerYXZFromQuaternionZHalfPI (0x1bcf40)
void GetEulerYXZFromQuaternionZHalfPI(gptr<S1622> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetEulerYXZFromQuaternion(p1, n1, fr, xd, nd, 0x1bcf54u);
    const float x1 = fin(p1->f32_0008);
    float x2{};
    if (x1 >= 0.0f)
    {
        if (1.5707963f >= x1)
            return;
        x2 = p1->f32_0004;
    }
    else
    {
        if (x1 >= -1.5707963f)
            return;
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    const float x4 = x3 >= 0.0f ? x3 - 3.1415925f : x3 + 3.1415925f;
    p1->f32_0004 = x4;
    const float x5 = fin(p1->f32_0000);
    const float x6 = 0.0f >= x5 ? -3.1415925f - x5 : 3.1415925f - x5;
    p1->f32_0000 = x6;
    const float x7 = 0.0f >= x1 ? x1 + 3.1415925f : x1 - 3.1415925f;
    p1->f32_0008 = x7;
}

// GetQuaternionByEulerZXY (0x1bd068)
float GetQuaternionByEulerZXY(gptr<S1730> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = fin(x4);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    uint32_t nd{};
    if (x7 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(x7 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, x1, nd, 0x1bd0e8u);
        const float x8 = fin(p1->f32_0000);
        const float x9 = fin(p1->f32_0004);
        const float x10 = fin(p1->f32_0008);
        const float x11 = fin(p1->f32_000c);
        const float x12 = fin(at<float>(fr));
        const float x13 = fin(at<float>(fr + 4));
        const float x14 = fin(at<float>(fr + 8));
        const float x15 = fin(at<float>(fr + 12));
        p1->f32_0000 = x12 * x11 + x8 * x15 + (x13 * x10 - x9 * x14);
        p1->f32_0004 = x13 * x11 + x9 * x15 + (x14 * x8 - x10 * x12);
        p1->f32_0008 = x14 * x11 + x10 * x15 + (x12 * x9 - x8 * x13);
        p1->f32_000c = x11 * x15 - (x8 * x12 + x9 * x13 + x10 * x14);
        n1 = 1;
    }
    if (x6 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x6 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, x1, nd, 0x1bd170u);
        const float x16 = fin(p1->f32_0000);
        const float x17 = fin(p1->f32_0004);
        const float x18 = fin(p1->f32_0008);
        const float x19 = fin(p1->f32_000c);
        const float x20 = fin(at<float>(fr + 16));
        const float x21 = fin(at<float>(fr + 20));
        const float x22 = fin(at<float>(fr + 24));
        const float x23 = fin(at<float>(fr + 28));
        p1->f32_0000 = x20 * x19 + x16 * x23 + (x21 * x18 - x17 * x22);
        p1->f32_0004 = x21 * x19 + x17 * x23 + (x22 * x16 - x18 * x20);
        p1->f32_0008 = x22 * x19 + x18 * x23 + (x20 * x17 - x16 * x21);
        p1->f32_000c = x19 * x23 - (x16 * x20 + x17 * x21 + x18 * x22);
        n1 = 1;
    }
    if (x5 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x5 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, x1, nd, 0x1bd1fcu);
        const float x24 = fin(p1->f32_0000);
        const float x25 = fin(p1->f32_0004);
        const float x26 = fin(p1->f32_0008);
        const float x27 = fin(p1->f32_000c);
        const float x28 = fin(at<float>(fr + 32));
        const float x29 = fin(at<float>(fr + 36));
        const float x30 = fin(at<float>(fr + 40));
        const float x31 = fin(at<float>(fr + 44));
        p1->f32_0000 = x28 * x27 + x24 * x31 + (x29 * x26 - x25 * x30);
        p1->f32_0004 = x29 * x27 + x25 * x31 + (x30 * x24 - x26 * x28);
        p1->f32_0008 = x30 * x27 + x26 * x31 + (x28 * x25 - x24 * x29);
        p1->f32_000c = x27 * x31 - (x24 * x28 + x25 * x29 + x26 * x30);
        n1 = 1;
    }
    if (n1 == 0)
        return x1;
    const float x32 = fin(p1->f32_0000);
    const float x33 = fin(p1->f32_0004);
    const float x34 = fin(p1->f32_0008);
    const float x35 = fin(p1->f32_000c);
    const float x36 = frsqrt(1.0f, x32 * x32 + x33 * x33 + x34 * x34 + x35 * x35);
    p1->f32_0000 = x32 * x36;
    p1->f32_0004 = x33 * x36;
    p1->f32_0008 = x34 * x36;
    p1->f32_000c = x35 * x36;
    return x1;
}

// GetQuaternionByEulerXYZ (0x1bd498)
void GetQuaternionByEulerXYZ(gptr<S1732> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    float xd{};
    uint32_t nd{};
    if (x6 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(x6 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1bd518u);
        const float x7 = fin(p1->f32_0000);
        const float x8 = fin(p1->f32_0004);
        const float x9 = fin(p1->f32_0008);
        const float x10 = fin(p1->f32_000c);
        const float x11 = fin(at<float>(fr));
        const float x12 = fin(at<float>(fr + 4));
        const float x13 = fin(at<float>(fr + 8));
        const float x14 = fin(at<float>(fr + 12));
        p1->f32_0000 = x11 * x10 + x7 * x14 + (x12 * x9 - x8 * x13);
        p1->f32_0004 = x12 * x10 + x8 * x14 + (x13 * x7 - x9 * x11);
        p1->f32_0008 = x13 * x10 + x9 * x14 + (x11 * x8 - x7 * x12);
        p1->f32_000c = x10 * x14 - (x7 * x11 + x8 * x12 + x9 * x13);
        n1 = 1;
    }
    if (x5 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x5 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1bd5a0u);
        const float x15 = fin(p1->f32_0000);
        const float x16 = fin(p1->f32_0004);
        const float x17 = fin(p1->f32_0008);
        const float x18 = fin(p1->f32_000c);
        const float x19 = fin(at<float>(fr + 16));
        const float x20 = fin(at<float>(fr + 20));
        const float x21 = fin(at<float>(fr + 24));
        const float x22 = fin(at<float>(fr + 28));
        p1->f32_0000 = x19 * x18 + x15 * x22 + (x20 * x17 - x16 * x21);
        p1->f32_0004 = x20 * x18 + x16 * x22 + (x21 * x15 - x17 * x19);
        p1->f32_0008 = x21 * x18 + x17 * x22 + (x19 * x16 - x15 * x20);
        p1->f32_000c = x18 * x22 - (x15 * x19 + x16 * x20 + x17 * x21);
        n1 = 1;
    }
    if (x4 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x4 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1bd62cu);
        const float x23 = fin(p1->f32_0000);
        const float x24 = fin(p1->f32_0004);
        const float x25 = fin(p1->f32_0008);
        const float x26 = fin(p1->f32_000c);
        const float x27 = fin(at<float>(fr + 32));
        const float x28 = fin(at<float>(fr + 36));
        const float x29 = fin(at<float>(fr + 40));
        const float x30 = fin(at<float>(fr + 44));
        p1->f32_0000 = x27 * x26 + x23 * x30 + (x28 * x25 - x24 * x29);
        p1->f32_0004 = x28 * x26 + x24 * x30 + (x29 * x23 - x25 * x27);
        p1->f32_0008 = x29 * x26 + x25 * x30 + (x27 * x24 - x23 * x28);
        p1->f32_000c = x26 * x30 - (x23 * x27 + x24 * x28 + x25 * x29);
        n1 = 1;
    }
    if (n1 == 0)
        return;
    const float x31 = fin(p1->f32_0000);
    const float x32 = fin(p1->f32_0004);
    const float x33 = fin(p1->f32_0008);
    const float x34 = fin(p1->f32_000c);
    const float x35 = frsqrt(1.0f, x31 * x31 + x32 * x32 + x33 * x33 + x34 * x34);
    p1->f32_0000 = x31 * x35;
    p1->f32_0004 = x32 * x35;
    p1->f32_0008 = x33 * x35;
    p1->f32_000c = x34 * x35;
}

// SetQuaternionByCosineAxisRotateV (0x1bdd00)
int32_t SetQuaternionByCosineAxisRotateV(gptr<S1749> p1, gptr<S1750> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = p2->f32_000c;
    const float x7 = frsqrt(1.0f, 1.0f * (x3 * x3) + 1.0f * (x4 * x4) + 1.0f * (x5 * x5));
    const float x8 = fsqrt((1.0f - x2) * 0.5f);
    p1->f32_0000 = x3 * x7 * x8;
    p1->f32_0004 = x4 * x7 * x8;
    p1->f32_0008 = x5 * x7 * x8;
    p1->f32_000c = fin(x6) * x8;
    p1->f32_000c = fsqrt((x2 + 1.0f) * 0.5f);
    r_f0 = x8;
    return fr;
}

// iosGetAlignSinCosf (0x1bdd78)
void iosGetAlignSinCosf(gptr<S1751> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1bdd90u);
    const float x2 = at<float>(fr);
    p1->f32_0000 = at<float>(fr + 4);
    p1->f32_0004 = x2;
}

// iosGetSinCos (0x1be168)
int32_t iosGetSinCos(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    return slot::iosGetSinCosf(n1, (float)n2 * 4.6566098e-10f * 3.1415925f, xd, nd, 0x0u);
}

// iosGetSin (0x1be1a8)
int32_t iosGetSin(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::iosGetSinf((float)n1 * 4.6566098e-10f * 3.1415925f, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosGetCos (0x1be1e8)
int32_t iosGetCos(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::iosGetCosf((float)n1 * 4.6566098e-10f * 3.1415925f, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosGetTan (0x1be228)
int32_t iosGetTan(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = iosGetSinCos(fr, n1);
    r_f0 = fdiv(fin(at<float>(fr + 4)), fin(at<float>(fr)));
    return n2;
}

// iosGetATanfExact (0x1be440)
float iosGetATanfExact(float x1, uint32_t sp)
{
    uint32_t nd{};
    float x2{};
    slot::atanf_(x1, sp, x2, nd, 0x0u);
    return x2;
}

// iosGetStabXYVector (0x1be9e0)
void iosGetStabXYVector(gptr<S1830> p1, gptr<S1831> p2)
{
    p1->q_0000 = p2->q_0000;
    p1->i32_0008 = 0;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    p1->f32_0000 = x1 * x5;
    p1->f32_0004 = x2 * x5;
    p1->f32_0008 = x3 * x5;
    p1->f32_000c = x4;
}

// iosGetStabYZVector (0x1bea18)
void iosGetStabYZVector(gptr<S1832> p1, gptr<S1833> p2)
{
    p1->q_0000 = p2->q_0000;
    p1->i32_0000 = 0;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    p1->f32_0000 = x1 * x5;
    p1->f32_0004 = x2 * x5;
    p1->f32_0008 = x3 * x5;
    p1->f32_000c = x4;
}

// iosGetLengthPointToLine (0x1bea50)
void iosGetLengthPointToLine(gptr<S1834> p1, int32_t n1, gptr<S1835> p2, int32_t n2)
{
    const float x1 = p2->f32_000c;
    const float x2 = at<float>(n1 + 12);
    const float x3 = fin(p2->f32_0000) - fin(at<float>(n1));
    const float x4 = fin(p2->f32_0004) - fin(at<float>(n1 + 4));
    const float x5 = fin(p2->f32_0008) - fin(at<float>(n1 + 8));
    const float x6 = fsqrt(1.0f * (x3 * x3) + 1.0f * (x4 * x4) + 1.0f * (x5 * x5));
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(n1 + 4)) * x4;
    const float x9 = 0.0f + 1.0f;
    const float x10 = fin(at<float>(n2 + 4)) * x4;
    const float x11 = fdiv(fin(-asfloat((uint32_t)(asint(0.0f + fin(at<float>(n1)) * x3 + x7 * x8 + x7 * (fin(at<float>(n1 + 8)) * x5)) | 0))) + fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(n2)) * x3 + x9 * x10 + x9 * (fin(at<float>(n2 + 8)) * x5)) | 0))), x6 * x6);
    p1->f32_0000 = x3 * x11;
    p1->f32_0004 = x4 * x11;
    p1->f32_0008 = x5 * x11;
    p1->f32_000c = (fin(x1) - fin(x2)) * x11;
}

// iosGetExceptAxisVector (0x1beb30)
int32_t iosGetExceptAxisVector(gptr<S1838> p1, gptr<S1839> p2, gptr<S1840> p3, float &r_f0)
{
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p2->f32_0004) * fin(p3->f32_0004);
    const float x3 = asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p3->f32_0000) + x1 * x2 + x1 * (fin(p2->f32_0008) * fin(p3->f32_0008))) | 0));
    const float x4 = fin(x3);
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    p1->f32_0000 = fin(p2->f32_0000) - fin(p3->f32_0000) * x4;
    p1->f32_0004 = fin(x7) - fin(x5) * x4;
    p1->f32_0008 = fin(x8) - fin(x6) * x4;
    p1->f32_000c = x9;
    r_f0 = x3;
    return asint(x3);
}

// kernel_sub_001BEC18 (0x1bec18)
void kernel_sub_001BEC18(gptr<S1854> p1)
{
    p1->q_0010 = q128{0, 0};
    const uint32_t n1 = p1->u16_0168;
    const uint32_t n2 = p1->u16_016a;
    const uint64_t w1 = (p1->u64_0010 & 0xffffffffffff8000ull | 0xaull | 0x8000ull) & 0xfffffffffffffffull | 0x1000000000000000ull;
    const uint64_t w2 = w1 & 0xaull;
    const uint64_t w3 = p1->u64_0018;
    const uint64_t w4 = p1->u64_0170;
    const int32_t n3 = n1 >> 1;
    const int32_t n4 = n2 >> 1;
    const uint64_t w5 = sx64(p1->i32_0160) | sx64(n1 >> 6 & 0x3fu) << 16;
    const int32_t n5 = p1->i32_0164 | 0x31000000u;
    const uint64_t w6 = sx64(2048 - n3) << 4 | sx64(2048 - n4) << 36;
    const uint64_t w7 = sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48;
    p1->u64_0028 = 0x4cull;
    p1->u64_0038 = 0x4dull;
    p1->u64_0020 = w5;
    p1->u64_0048 = 0x4eull;
    p1->u64_0058 = 0x4full;
    p1->u64_0040 = sx64(n5);
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w6;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->u64_0080 = w7;
    p1->u64_00a8 = 0x45ull;
    p1->u64_00a0 = (uint64_t)((int64_t)(w4 << 31) >> 32) & 1ull;
    p1->u64_00b8 = 0x1aull;
    p1->u64_0018 = w3 & 0xfffffffffffffff0ull | 0xeull;
    p1->u64_0000 = w2 + 1ull | 0x60000000ull;
    const uint32_t n6 = p1->i32_0170;
    p1->u64_0030 = w5;
    p1->u64_0050 = sx64(n5);
    p1->u64_0070 = w6;
    p1->u64_0090 = w7;
    p1->u64_00b0 = 1ull;
    p1->u64_0010 = w1;
    p1->i32_0008 = 285212672;
    p1->i32_000c = (int32_t)w2 + 1 | 0x50000000u;
    p1->i32_00c0 = 0;
    p1->i32_00c4 = 0;
    p1->i32_00c8 = 0;
    p1->i32_00cc = 285212672;
    if ((n6 & 1) == 0)
        return;
    p1->q_00e0 = q128{0, 0};
    const int32_t n7 = p1->u8_016d;
    const int32_t n8 = p1->u8_016e;
    const int32_t n9 = p1->u8_016f;
    const uint64_t w8 = p1->u64_00e8;
    const uint64_t w9 = (p1->u64_00e0 & 0xffffffffffff8000ull | 6ull | 0x8000ull) & 0xfffffffffffffffull | 0x1000000000000000ull;
    const uint32_t n10 = p1->u8_016c;
    const uint64_t w10 = w9 & 0x7fffull;
    p1->i32_015c = 285212672;
    p1->u64_00f0 = 0x30000ull;
    p1->u64_0118 = 1ull;
    p1->u64_0110 = sx64(n10) | sx64(n9) << 24 | (sx64(n8) << 16 | sx64(n7) << 8);
    p1->u64_0120 = sx64(0 - n3) << 4 | sx64(0 - n4) << 20;
    p1->u64_0138 = 4ull;
    p1->u64_0130 = sx64(n3) << 4 | sx64(n4) << 20;
    p1->u64_0148 = 0x47ull;
    p1->u64_0140 = 0x5000dull;
    p1->u64_00e8 = w8 & 0xfffffffffffffff0ull | 0xeull;
    p1->u64_00d0 = w10 + 1ull | 0x60000000ull;
    p1->i32_00dc = (int32_t)w10 + 1 | 0x50000000u;
    p1->u64_00f8 = 0x47ull;
    p1->u64_0108 = 0ull;
    p1->u64_0100 = 6ull;
    p1->u64_0128 = 4ull;
    p1->u64_00e0 = w9;
    p1->i32_00d8 = 0;
    p1->i32_0150 = 0;
    p1->i32_0154 = 0;
    p1->i32_0158 = 0;
}

// iosCreateDC (0x1bef28)
uint32_t iosCreateDC(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n5 = n2 * 400;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 31, 36, n5 + 51, g::a_001bf430, 16, n3, n4, fr, xd, nd, 0x1bef70u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_001bf438);
    at<int32_t>(p1 + 32) = n2;
    const uint32_t p2 = slot::iosMallocAlign(at<int32_t>(p1), n5, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1bef98u);
    at<int32_t>(p1 + 28) = p2;
    at<int32_t>(p2 + 388) = p1;
    const uint32_t p3 = at<int32_t>(p1 + 28);
    at<uint64_t>(p3 + 368) = at<uint64_t>(p3 + 368) & 0xfffffffffffffffeull;
    const uint32_t p4 = at<int32_t>(p1 + 28);
    at<uint64_t>(p4 + 368) = at<uint64_t>(p4 + 368) & 0xfffffffffffffffdull;
    slot::isysAddGroupWithLinkParam(p1, 2175688, 0, 0, p3, -3, slot::reg(10), slot::reg(11), fr, xd, nd, 0x1befe0u);
    return p1;
}

// iosSetDCParam (0x1bf048)
void iosSetDCParam(gptr<S1862> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    p1->i16_016a = n4;
    p1->i32_0160 = n1;
    p1->i32_0164 = n2;
    p1->i16_0168 = n3;
    kernel_sub_001BEC18(p1);
}

// iosSetDCClearParam (0x1bf070)
void iosSetDCClearParam(gptr<S1866> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    p1->i8_016f = n4;
    const uint64_t w2 = p1->u64_0170;
    p1->i8_016c = n1;
    p1->i8_016d = n2;
    p1->u64_0170 = w2 & 0xfffffffffffffffeull | w1 & 1ull;
    p1->i8_016e = n3;
    kernel_sub_001BEC18(p1);
}

// iosSetDCViewPort (0x1bf0b0)
int32_t iosSetDCViewPort(gptr<S1867> p1, uint64_t w1, uint64_t w2, uint32_t n1, uint32_t n2)
{
    const uint64_t w3 = sx64(0 - (uint32_t)w1 - ((int32_t)(n1 + (n1 >> 31)) >> 1) + 2048 << 4) | sx64(0 - (uint32_t)w2 - ((int32_t)(n2 + (n2 >> 31)) >> 1) + 2048 << 4) << 32;
    const uint64_t w4 = w1 | sx64((uint32_t)w2 + n2 - 1) << 48 | (w2 << 32 | sx64((uint32_t)w1 + n1 - 1) << 16);
    p1->u64_0080 = w4;
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w3;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->i32_0174 = (uint32_t)w1;
    p1->i32_0178 = (uint32_t)w2;
    p1->i32_017c = n1;
    p1->i32_0180 = n2;
    p1->u64_0070 = w3;
    p1->u64_0090 = w4;
    return 24;
}

// iosSetDCViewPortCenter (0x1bf160)
int32_t iosSetDCViewPortCenter(gptr<S1868> p1, uint64_t w1, uint64_t w2, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    const uint64_t w3 = sx64(n3 + 2048 << 4) | sx64(n4 + 2048 << 4) << 32;
    const uint64_t w4 = w1 | sx64((uint32_t)w2 + n2 - 1) << 48 | (w2 << 32 | sx64((uint32_t)w1 + n1 - 1) << 16);
    p1->u64_0080 = w4;
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w3;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->i32_0174 = (uint32_t)w1;
    p1->i32_0178 = (uint32_t)w2;
    p1->i32_017c = n1;
    p1->i32_0180 = n2;
    p1->u64_0070 = w3;
    p1->u64_0090 = w4;
    return 24;
}

// iosSetDC (0x1bf1e8)
void iosSetDC(uint64_t w1)
{
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf1fcu);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
        return;
    slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x0u);
}

// iosPushDC (0x1bf230)
void iosPushDC(uint64_t w1)
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 + 1;
    at<int32_t>((n1 << 2) + 2174664) = (uint32_t)w1;
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf26cu);
    g::i32_001e1090 = (uint32_t)w1;
}

// iosPopDC (0x1bf288)
void iosPopDC()
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 - 1;
    const int32_t n2 = at<int32_t>((n1 - 1 << 2) + 2174660);
    uint32_t nd{};
    float xd{};
    slot::iosDlChainTailCurrent(sx64(n2), xd, nd, 0x1bf2c0u);
    g::i32_001e1090 = n2;
}

// iosSetRootDC (0x1bf2e8)
void iosSetRootDC()
{
    uint32_t nd{};
    float xd{};
    slot::iosDlChainTailCurrent(sx64(g::i32_001e1094), xd, nd, 0x0u);
}

// iosSetCurrentDC (0x1bf318)
uint64_t iosSetCurrentDC()
{
    const int32_t n1 = g::i32_001e1090;
    uint32_t nd{};
    float xd{};
    return slot::iosDlChainTailCurrent(sx64(n1), xd, nd, 0x0u);
}

// iosResetDC (0x1bf338)
void iosResetDC(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{};
    g::i32_001e1094 = (uint32_t)w1;
    g::i32_001e1098 = 0;
    slot::iosDlPushLayer(0ull, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1bf368u);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
    {
        n1 = g::i32_001e1098;
        g::i32_001e1098 = n1 + 1;
        at<int32_t>((n1 << 2) + 2174664) = (uint32_t)w1;
        slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf3e4u);
    }
    else
    {
        n2 = g::i32_001e1098;
        g::i32_001e1098 = n2 + 1;
        at<int32_t>((n2 << 2) + 2174664) = (uint32_t)w1;
        slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf39cu);
        if ((at<int32_t>((uint32_t)w1 + 368) & 1) != 0)
        {
            slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x1bf3b4u);
            goto L_1bf3e8;
        }
    }
L_1bf3e8:;
    g::i32_001e1090 = (uint32_t)w1;
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 32, xd, nd, 0x0u);
}

// iosInitDC (0x1bf400)
void iosInitDC()
{
    isysInitGroup(2175688);
}

// iosSetDCWithClear (0x1bf440)
uint64_t iosSetDCWithClear(uint64_t w1, int32_t n1)
{
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf45cu);
    const int32_t n2 = at<int32_t>((uint32_t)w1 + 368) & 1;
    if (n2 == 0 || n1 == 0)
        return sx64(n2);
    return slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x0u);
}

// _iosPushDC (0x1bf4a0)
int32_t _iosPushDC(uint64_t w1, int32_t n1)
{
    const int32_t n2 = g::i32_001e1098;
    g::i32_001e1098 = n2 + 1;
    at<int32_t>((n2 << 2) + 2174664) = (uint32_t)w1;
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf4e4u);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
    {
        g::i32_001e1090 = (uint32_t)w1;
        return 1966080;
    }
    if (n1 == 0)
    {
        g::i32_001e1090 = (uint32_t)w1;
        return 1966080;
    }
    slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x1bf504u);
    g::i32_001e1090 = (uint32_t)w1;
    return 1966080;
}

// iosPushDCWithClear (0x1bf520)
int32_t iosPushDCWithClear(uint64_t w1)
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 + 1;
    at<int32_t>((n1 << 2) + 2174664) = (uint32_t)w1;
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf55cu);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
    {
        g::i32_001e1090 = (uint32_t)w1;
        return 1966080;
    }
    slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x1bf574u);
    g::i32_001e1090 = (uint32_t)w1;
    return 1966080;
}

// kernel_sub_001BF9B0 (0x1bf9b0)
void kernel_sub_001BF9B0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_001e10ac = n1;
    int32_t n8 = 1;
    int32_t n9 = 2175704;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, g::i32_001e10ac << 4, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1bfa08u);
        at<int32_t>(n9) = n10;
        if (n8 - 1 < 0)
            break;
        n8 -= 1;
        n9 += 4;
    }
    g::i32_002132ec = n2;
    int32_t n11 = 1;
    int32_t n12 = 2175712;
    for (;;)
    {
        tick(32);
        const int32_t n13 = slot::iosMallocAlign(g::a_001e0c88, g::i32_002132ec * 48 + 48, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bfa4cu);
        at<int32_t>(n12) = n13;
        if (n11 - 1 < 0)
            break;
        n11 -= 1;
        n12 += 4;
    }
    g::i32_002132f0 = 0;
    slot::kernel_sub_001BF590(xd, nd, 0x1bfa70u);
    g::i32_002132f0 = 1;
    slot::kernel_sub_001BF590(xd, nd, 0x1bfa7cu);
    g::i32_002132f0 = 0;
    g::i32_002132f4 = n2 - 1;
    int32_t n14 = 2175736;
    int32_t n15 = 0;
    int32_t n16 = 2175744;
    for (;;)
    {
        tick(32);
        tick(8);
        isysInitGroup(n14);
        at<int32_t>(n16) = 0;
        if (n15 + 1 >= 2)
            return;
        n14 += 4;
        n15 += 1;
        n16 += 4;
    }
}

// iosUsedPacketBufferSize (0x1bfad8)
float iosUsedPacketBufferSize()
{
    const int32_t n1 = g::i32_002132e8 - at<int32_t>((g::i32_002132f0 << 2) + 2175704);
    float x2{};
    if (n1 < 0)
    {
        const float x1 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x2 = x1 + x1;
        return fdiv(x2, (float)(g::i32_001e10ac << 4));
    }
    x2 = (float)n1;
    return fdiv(x2, (float)(g::i32_001e10ac << 4));
}

// iosCreateIVArbitrationSema (0x1bfb50)
void iosCreateIVArbitrationSema(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(0, 1, fr);
    g::i32_002132d0 = n1;
}

// iosDlChainHead (0x1bfc30)
uint64_t iosDlChainHead(int32_t n1, uint64_t w1)
{
    const uint32_t p1 = g::i32_002132e8;
    const uint32_t p2 = at<int32_t>((g::i32_002132f0 << 2) + 2175712) + n1 * 48;
    g::i32_002132e8 = g::i32_002132e8 + 32;
    at<int32_t>(p1 + 28) = 0;
    at<uint64_t>(p1) = w1 << 32 | 0x50000000ull;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<uint64_t>(p1 + 16) = (uint64_t)at<uint32_t>(p2 + 32) << 32 | 0x20000000ull;
    at<int32_t>(p2 + 32) = p1;
    const uint64_t w2 = (at<uint64_t>(p2) & 0x80000000ffffffffull | sx64(p1) << 32 & 0x7fffffff00000000ull) & 0xffffffff8fffffffull | 0x50000000ull;
    at<uint64_t>(p2) = w2;
    return w2;
}

// iosDlChainTail (0x1bfcf8)
uint64_t iosDlChainTail(int32_t n1, uint64_t w1)
{
    const uint32_t p1 = g::i32_002132e8;
    const uint32_t p2 = at<int32_t>((g::i32_002132f0 << 2) + 2175712) + n1 * 48;
    g::i32_002132e8 = g::i32_002132e8 + 32;
    at<int32_t>(p1 + 28) = 0;
    at<uint64_t>(p1) = w1 << 32 | 0x50000000ull;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<uint64_t>(p1 + 16) = sx64(at<uint32_t>(at<int32_t>(p2 + 36) + 20) & 0x7fffffffu) << 32 | 0x20000000ull;
    const uint32_t p3 = at<int32_t>(p2 + 36);
    const uint64_t w2 = at<uint64_t>(p3 + 16) & 0x80000000ffffffffull | sx64(p1 & 0x7fffffffu) << 32;
    at<uint64_t>(p3 + 16) = w2;
    at<int32_t>(p2 + 36) = p1;
    return w2;
}

// iosDlChainHeadCurrent (0x1bfdc0)
uint64_t iosDlChainHeadCurrent(uint64_t w1)
{
    const uint32_t p1 = g::i32_002132e8;
    const uint32_t p2 = at<int32_t>((g::i32_002132f0 << 2) + 2175712) + g::i32_002132f4 * 48;
    g::i32_002132e8 = g::i32_002132e8 + 32;
    at<int32_t>(p1 + 28) = 0;
    at<uint64_t>(p1) = w1 << 32 | 0x50000000ull;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<uint64_t>(p1 + 16) = (uint64_t)at<uint32_t>(p2 + 32) << 32 | 0x20000000ull;
    at<int32_t>(p2 + 32) = p1;
    const uint64_t w2 = (at<uint64_t>(p2) & 0x80000000ffffffffull | sx64(p1) << 32 & 0x7fffffff00000000ull) & 0xffffffff8fffffffull | 0x50000000ull;
    at<uint64_t>(p2) = w2;
    return w2;
}

// iosDlSwap (0x1bff50)
int32_t iosDlSwap(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1bff88u);
    g::i32_002132f0 = g::i32_002132f0 ^ 1;
    const int32_t n1 = g::i32_002132f0 << 2;
    const int32_t n2 = n1 + 2175736;
    slot::isysObjWaitSema(2175736, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bffb0u);
    int32_t n3 = slot::isysGroupForFirstForce(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bffbcu);
    int32_t n4{};
    if (n3 == 0)
        n4 = 0;
    else
    {
        const int32_t n5 = n1 + 2175744;
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            slot::isysObjDeleteUnLock(n4, xd, nd, 0x1bffd8u);
            at<int32_t>(n5) = at<int32_t>(n5) - 1;
            const int32_t n6 = slot::isysGroupForNextForce(n3, xd, nd, 0x1bfff4u);
            if (n6 == 0)
                break;
            n4 = at<int32_t>(n6);
            n3 = n6;
        }
    }
    if (n4 != 0)
        slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c0014u);
    slot::isysDeleteGroupAllObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c001cu);
    slot::isysObjSignalSema(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c0024u);
    slot::kernel_sub_001BF590(xd, nd, 0x1c002cu);
    float x1{};
    const int32_t n7 = slot::SignalSema(g::i32_002132d0, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// iosDlSetLayer (0x1c01b0)
int32_t iosDlSetLayer(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 >= 0)
    {
        if (n1 < g::i32_002132ec)
        {
            g::i32_002132f4 = n1;
            return 2175704;
        }
        n1 = g::i32_002132ec - 1;
    }
    else
        LoaderSysPrintf(g::a_001e2c00, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    g::i32_002132f4 = n1;
    return 2175704;
}

// iosDlRelease (0x1c02e0)
int32_t iosDlRelease(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = 0;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (at<int32_t>(n9 + 2175712) != 0)
            slot::iosFree(at<int32_t>(n9 + 2175712), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1c0330u);
        int32_t n10{};
        if (at<int32_t>(n9 + 2175704) == 0)
            n10 = (int32_t)(n8 + 1 < 2);
        else
        {
            slot::iosFree(at<int32_t>(n9 + 2175704), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1c034cu);
            n10 = (int32_t)(n8 + 1 < 2);
        }
        if (n10 == 0)
            return n10;
        n9 = n8 + 1 << 2;
        n8 += 1;
    }
}

// InitDL (0x1c0378)
void InitDL(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    kernel_sub_001BF9B0(n1, n2, n3, n4, n5, n6, n7, fr);
    uint32_t nd{};
    float xd{};
    slot::SignalSema(g::i32_002132d0, fr, xd, nd, 0x1c039cu);
    g::i32_001e10a0 = 1;
}

// iosDlTransNow (0x1c04a8)
int32_t iosDlTransNow(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1c04c8u);
    slot::iosDmaSendSChainPath1(at<int32_t>((g::i32_002132f0 != 0 ? 0 : 4) + 2175712), slot::reg(11), fr, xd, nd, 0x1c04f0u);
    float x1{};
    const int32_t n1 = slot::SignalSema(g::i32_002132d0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// kernel_sub_001C12A8 (0x1c12a8)
uint64_t kernel_sub_001C12A8(uint64_t w1)
{
    const int32_t n1 = g::i32_00213810;
    const int32_t n2 = g::i32_00213814;
    if (g::i32_002138b4 == 0)
    {
        if (n1 == 0)
            trap(0x1c1378u);
        const int32_t n3 = g::i32_001e1148;
        const int32_t n4 = idiv(n1 + 2559, n1) - 1;
        const uint64_t w2 = sx64(n4) + 1ull;
        const uint64_t w3 = __muldi3(sx64(g::i32_002138bc), w2, w1);
        const uint64_t w4 = sx64(n3 + 636) + w3 & 0xfffull;
        const int32_t n5 = g::i32_001e114c + g::i32_002138c0 + 50 & 0x7ffu;
        const uint64_t w5 = __muldi3(sx64(n1), w2, sx64(0));
        const uint64_t w6 = w5 + 0xffffffffffffffffull;
        if (g::i32_002138b0 == 0)
        {
            const uint64_t w7 = w4 | sx64(n2 - 1) << 44 | sx64(n4) << 23 | (sx64(n5) << 12 | w6 << 32);
            at<uint64_t>(2177064) = 0xff22ull;
            g::u64_00213830 = 3ull;
            g::u64_00213850 = w7;
            g::u64_00213840 = w7;
        }
        else
        {
            const uint64_t w8 = w6 << 32;
            const uint64_t w9 = w4 | sx64(n2 - 1) << 44 | sx64(n4) << 23;
            at<uint64_t>(2177064) = 0x8023ull;
            g::u64_00213830 = 1ull;
            g::u64_00213840 = w9 | (sx64(n5) << 12 | w8);
            g::u64_00213850 = w9 | (sx64(n5) + 1ull << 12 | w8);
        }
    }
    else
    {
        const int32_t n6 = g::i32_001e1148;
        const int32_t n7 = g::i32_001e114c;
        const int32_t n8 = g::i32_002138c0;
        const int32_t n9 = g::i32_002138bc;
        g::u64_00213828 = 0xff22ull;
        const uint64_t w10 = sx64(n6 - n1 + n9 + 948 & 0xfffu) | sx64(n2 - 1) << 44 | 0x800000ull | (sx64(n7 + n8 + 52 & 0x7ffu) << 12 | (sx64(n1) << 1) + 0xffffffffffffffffull << 32);
        g::u64_00213830 = 2ull;
        g::u64_00213850 = w10;
        g::u64_00213840 = w10;
    }
    g::u64_00213858 = 0ull;
    const uint64_t w11 = sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 9 | 0x8000ull;
    g::u64_00213838 = w11;
    g::u64_00213848 = w11;
    const uint64_t w12 = at<un64>(g::a_00213830);
    const uint64_t w13 = at<un64>(g::a_00213838);
    const uint64_t w14 = at<un64>(g::a_00213840);
    at<un64>(g::a_00213860) = at<un64>(2177064);
    at<un64>(g::a_00213868) = w12;
    at<un64>(g::a_00213870) = w13;
    at<un64>(g::a_00213878) = w14;
    const uint64_t w15 = at<un64>(g::a_00213850);
    const uint64_t w16 = at<un64>(g::a_00213858);
    at<un64>(g::a_00213880) = at<un64>(g::a_00213848);
    at<un64>(g::a_00213888) = w15;
    at<un64>(g::a_00213890) = w16;
    g::u64_00213880 = w11;
    g::u64_00213870 = w11;
    return w11;
}

// iosGsSetMode (0x1c15f8)
void iosGsSetMode()
{
    if (g::i32_002138b4 == 0)
    {
        g::i32_00213814 = 448;
        g::i32_001e10e0 = 1;
        g::i32_001e10e4 = 2;
        g::i32_00213810 = 512;
        g::i32_001e10e8 = 0;
        g::i32_002138b0 = 1;
        g::i32_00213818 = 512;
        g::i32_0021381c = 448;
        return;
    }
    g::i32_00213814 = 448;
    g::i32_001e10e4 = 80;
    g::i32_001e10e8 = 1;
    g::i32_00213818 = 512;
    g::i32_0021381c = 416;
    g::i32_00213810 = 640;
    g::i32_001e10e0 = 0;
    g::i32_002138b0 = 0;
}

// iosSetRootContext (0x1c1690)
void iosSetRootContext(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p1 = iosCreateDC(g::a_001e0c88, 2, n1, n2, fr);
    const int32_t n3 = at<int32_t>(p1 + 28);
    int32_t n4 = n3;
    int32_t n5 = 1;
    int32_t n6 = g::i32_00213818;
    for (;;)
    {
        tick(32);
        const int32_t n7 = g::i32_0021381c;
        const int32_t n8 = at<int32_t>(2177040) * g::i32_00213814 >> 11;
        tick(8);
        iosSetDCParam(n4, n8 + (n6 * n7 >> 11), n8, n6, n7);
        tick(8);
        iosSetDCClearParam(n4, 1ull, 0, 0, 0, 128);
        tick(8);
        iosSetDCViewPort(n4, 0ull, 0ull, g::i32_00213818, g::i32_0021381c);
        if (n5 - 1 < 0)
        {
            g::i32_00213898 = n3;
            return;
        }
        n4 += 400;
        n5 -= 1;
        n6 = g::i32_00213818;
    }
}

// iosGsResizeRootDC (0x1c1770)
int32_t iosGsResizeRootDC()
{
    int32_t n1 = 1;
    int32_t n2 = g::i32_00213818;
    int32_t n3 = 0;
    for (;;)
    {
        const int32_t n4 = g::i32_0021381c;
        const int32_t n5 = at<int32_t>(2177040) * g::i32_00213814 >> 11;
        iosSetDCParam(uint32_t(g::i32_00213898 + n3), n5 + (n2 * n4 >> 11), n5, n2, n4);
        iosSetDCClearParam(uint32_t(g::i32_00213898 + n3), 1ull, at<int32_t>(g::a_001e10f0), g::i32_001e10f4, g::i32_001e10f8, g::i32_001e10fc);
        const int32_t n6 = iosSetDCViewPort(uint32_t(g::i32_00213898 + n3), 0ull, 0ull, g::i32_00213818, g::i32_0021381c);
        if (n1 - 1 < 0)
            return n6;
        n1 -= 1;
        n2 = g::i32_00213818;
        n3 += 400;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::iosLoaderFRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b74e8u); nb::iosLoaderFRead(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosLoaderFRead_0x1b74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderFRead(m, c, r); }
void lift_d1::iosLoaderGetFileSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7500u); e.si(2, nb::iosLoaderGetFileSize(e.i(4))); }
void iosLoaderGetFileSize_0x1b7500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosLoaderGetFileSize(m, c, r); }
void lift_d1::initDldSys(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7550u); nb::initDldSys(); }
void initDldSys_0x1b7550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initDldSys(m, c, r); }
void kernel_sub_001B7590_0x1b7590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7590u); e.si(2, nb::kernel_sub_001B7590(e.i(4), e.i(5), e.i(6), e.i(7))); }
void kernel_sub_001B78D8_0x1b78d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b78d8u); e.si(2, nb::kernel_sub_001B78D8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysSearchCalledModuleFuncNameByAddr_0x1b7a98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7a98u); e.si(2, nb::isysSearchCalledModuleFuncNameByAddr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::isysCreateExceptionThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7b58u); nb::isysCreateExceptionThread(); }
void isysCreateExceptionThread_0x1b7b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isysCreateExceptionThread(m, c, r); }
void kernel_sub_001B7B60_0x1b7b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7b60u); float r1; e.si(2, nb::kernel_sub_001B7B60(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosCubicBezier(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7b78u); e.sf(0, nb::iosCubicBezier(e.i(4), e.f(12))); }
void iosCubicBezier_0x1b7b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCubicBezier(m, c, r); }
void lift_d1::iosCubicInterVectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7bb8u); e.sf(0, nb::iosCubicInterVectorXYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void iosCubicInterVectorXYZ_0x1b7bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCubicInterVectorXYZ(m, c, r); }
void lift_d1::iosFourthBezier(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7c20u); e.sf(0, nb::iosFourthBezier(e.i(4), e.f(12))); }
void iosFourthBezier_0x1b7c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFourthBezier(m, c, r); }
void lift_d1::iosCubicBezierVectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b7c88u); float r1; e.si(2, nb::iosCubicBezierVectorXYZ(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void iosCubicBezierVectorXYZ_0x1b7c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCubicBezierVectorXYZ(m, c, r); }
void lift_d1::iosClearTransCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b88a8u); nb::iosClearTransCurrentMatrix(); }
void iosClearTransCurrentMatrix_0x1b88a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosClearTransCurrentMatrix(m, c, r); }
void lift_d1::iosInitPushPosVuSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9118u); nb::iosInitPushPosVuSema(e.i(29)); }
void iosInitPushPosVuSema_0x1b9118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitPushPosVuSema(m, c, r); }
void lift_d1::iosFloatModulo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9308u); e.sf(0, nb::iosFloatModulo(e.f(12), e.f(13))); }
void iosFloatModulo_0x1b9308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFloatModulo(m, c, r); }
void lift_d1::iosScaleNormalLightMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9560u); nb::iosScaleNormalLightMatrix(e.i(4), e.i(5), e.i(6)); }
void iosScaleNormalLightMatrix_0x1b9560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleNormalLightMatrix(m, c, r); }
void lift_d1::iosTransMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b95d0u); e.si(2, nb::iosTransMatrix(e.i(4), e.i(5), e.i(6))); }
void iosTransMatrix_0x1b95d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosTransMatrix(m, c, r); }
void lift_d1::iosScaleMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b96a0u); nb::iosScaleMatrix(e.i(4), e.f(12), e.f(13), e.f(14)); }
void iosScaleMatrix_0x1b96a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleMatrix(m, c, r); }
void lift_d1::iosMulRotMatrixYInt16(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b97d8u); nb::iosMulRotMatrixYInt16(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosMulRotMatrixYInt16_0x1b97d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMulRotMatrixYInt16(m, c, r); }
void lift_d1::iosMulRotMatrixZInt16(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b98e0u); nb::iosMulRotMatrixZInt16(e.i(4), e.i(5), e.i(6), e.i(29)); }
void iosMulRotMatrixZInt16_0x1b98e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMulRotMatrixZInt16(m, c, r); }
void lift_d1::iosRotMatrixX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b99e8u); float r1; e.si(2, nb::iosRotMatrixX(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void iosRotMatrixX_0x1b99e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotMatrixX(m, c, r); }
void lift_d1::iosRotMatrixY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9a58u); float r1; e.si(2, nb::iosRotMatrixY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void iosRotMatrixY_0x1b9a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotMatrixY(m, c, r); }
void lift_d1::iosRotMatrixZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9ac8u); nb::iosRotMatrixZ(e.i(4), e.f(12), e.i(29)); }
void iosRotMatrixZ_0x1b9ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosRotMatrixZ(m, c, r); }
void a6ad::iosDumpMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9b38u); float r1; e.si(2, nb::iosDumpMatrix(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void iosDumpMatrix_0x1b9b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosDumpMatrix(m, c, r); }
void lift_d1::iosGetYDirXYZFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9cd0u); nb::iosGetYDirXYZFromMatrix(e.i(4), e.i(5)); }
void iosGetYDirXYZFromMatrix_0x1b9cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetYDirXYZFromMatrix(m, c, r); }
void lift_d1::iosGetXDirXYZFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9ce8u); nb::iosGetXDirXYZFromMatrix(e.i(4), e.i(5)); }
void iosGetXDirXYZFromMatrix_0x1b9ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetXDirXYZFromMatrix(m, c, r); }
void iosFmodf_0x1b9d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9d00u); float r1; e.si(2, nb::iosFmodf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosMvecZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1b9d78u); e.si(2, nb::iosMvecZero(e.i(4), e.l(34))); }
void iosMvecZero_0x1b9d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosMvecZero(m, c, r); }
void a6ad::iosFvecToICol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba3e0u); e.si(2, nb::iosFvecToICol(e.i(4), e.i(5), e.i(29))); }
void iosFvecToICol_0x1ba3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosFvecToICol(m, c, r); }
void lift_d1::iosIColToMvecSl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba428u); e.si(2, nb::iosIColToMvecSl(e.i(4), e.i(5))); }
void iosIColToMvecSl_0x1ba428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosIColToMvecSl(m, c, r); }
void lift_d1::iosIColToFvec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba458u); nb::iosIColToFvec(e.i(4), e.i(5), e.i(29)); }
void iosIColToFvec_0x1ba458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosIColToFvec(m, c, r); }
void iosPowf_0x1ba4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba4a0u); float r1; e.si(2, nb::iosPowf(e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::iosFastPowf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ba4b8u); e.sf(0, nb::iosFastPowf(e.f(12), e.f(13), e.i(29))); }
void iosFastPowf_0x1ba4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFastPowf(m, c, r); }
void lift_d1::GetEulerZXYFromQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bab90u); nb::GetEulerZXYFromQuaternion(e.i(4), e.i(5), e.i(29)); }
void GetEulerZXYFromQuaternion_0x1bab90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerZXYFromQuaternion(m, c, r); }
void GetRotLimitationQuaternion_0x1bb1c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb1c0u); float r1; e.si(2, nb::GetRotLimitationQuaternion(e.i(4), e.i(5), e.i(6), e.f(20), e.f(21), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLastQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb888u); e.si(2, nb::GetLastQuaternion()); }
void GetLastQuaternion_0x1bb888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLastQuaternion(m, c, r); }
void lift_d1::MultiCurrentQuaternionL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb900u); e.si(2, nb::MultiCurrentQuaternionL(e.i(4))); }
void MultiCurrentQuaternionL_0x1bb900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MultiCurrentQuaternionL(m, c, r); }
void lift_d1::InvertCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb958u); e.si(2, nb::InvertCurrentQuaternion()); }
void InvertCurrentQuaternion_0x1bb958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InvertCurrentQuaternion(m, c, r); }
void a9ad::RotCurrentQuaternionX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb9b0u); float r1; e.si(2, nb::RotCurrentQuaternionX(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionX_0x1bb9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionX(m, c, r); }
void a9ad::RotCurrentQuaternionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bba38u); float r1; e.si(2, nb::RotCurrentQuaternionY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionY_0x1bba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionY(m, c, r); }
void a9ad::RotCurrentQuaternionZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbac0u); float r1; e.si(2, nb::RotCurrentQuaternionZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionZ_0x1bbac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionZ(m, c, r); }
void a6ad::PushQuaternionWithNoCopy(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbbb8u); e.si(2, nb::PushQuaternionWithNoCopy()); }
void PushQuaternionWithNoCopy_0x1bbbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PushQuaternionWithNoCopy(m, c, r); }
void lift_d1::InitQuaternionDrive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc28u); nb::InitQuaternionDrive(); }
void InitQuaternionDrive_0x1bbc28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitQuaternionDrive(m, c, r); }
void a7ad::SetQuaternionByAxisRotateWithNoRegularize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbca8u); float r1; e.si(2, nb::SetQuaternionByAxisRotateWithNoRegularize(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void SetQuaternionByAxisRotateWithNoRegularize_0x1bbca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetQuaternionByAxisRotateWithNoRegularize(m, c, r); }
void lift_d1::GetMirrorQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbf90u); float r1; e.sl(2, nb::GetMirrorQuaternion(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetMirrorQuaternion_0x1bbf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMirrorQuaternion(m, c, r); }
void lift_d1::GetQuaternionFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc298u); e.sf(0, nb::GetQuaternionFromMatrix(e.i(4), e.i(5), e.i(29))); }
void GetQuaternionFromMatrix_0x1bc298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionFromMatrix(m, c, r); }
void lift_d1::GetYRotQuaternionFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc8f8u); float r1; e.si(2, nb::GetYRotQuaternionFromDir(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetYRotQuaternionFromDir_0x1bc8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetYRotQuaternionFromDir(m, c, r); }
void lift_d1::GetEulerYXZFromQuaternionZHalfPI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bcf40u); nb::GetEulerYXZFromQuaternionZHalfPI(e.i(4), e.i(5), e.i(29)); }
void GetEulerYXZFromQuaternionZHalfPI_0x1bcf40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerYXZFromQuaternionZHalfPI(m, c, r); }
void lift_d1::GetQuaternionByEulerZXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd068u); e.sf(0, nb::GetQuaternionByEulerZXY(e.i(4), e.f(0), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerZXY_0x1bd068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerZXY(m, c, r); }
void lift_d1::GetQuaternionByEulerXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd498u); nb::GetQuaternionByEulerXYZ(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetQuaternionByEulerXYZ_0x1bd498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerXYZ(m, c, r); }
void lift_d1::SetQuaternionByCosineAxisRotateV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdd00u); float r1; e.si(2, nb::SetQuaternionByCosineAxisRotateV(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SetQuaternionByCosineAxisRotateV_0x1bdd00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByCosineAxisRotateV(m, c, r); }
void lift_d1::iosGetAlignSinCosf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdd78u); nb::iosGetAlignSinCosf(e.i(4), e.f(12), e.i(29)); }
void iosGetAlignSinCosf_0x1bdd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetAlignSinCosf(m, c, r); }
void a9ad::iosGetSinCos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be168u); e.si(2, nb::iosGetSinCos(e.i(4), e.i(5))); }
void iosGetSinCos_0x1be168(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::iosGetSinCos(m, c, r); }
void iosGetSin_0x1be1a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be1a8u); float r1; e.si(2, nb::iosGetSin(e.i(4), r1)); e.sf(0, r1); }
void iosGetCos_0x1be1e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be1e8u); float r1; e.si(2, nb::iosGetCos(e.i(4), r1)); e.sf(0, r1); }
void a9ad::iosGetTan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be228u); float r1; e.si(2, nb::iosGetTan(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void iosGetTan_0x1be228(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::iosGetTan(m, c, r); }
void lift_d1::iosGetATanfExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be440u); e.sf(0, nb::iosGetATanfExact(e.f(12), e.i(29))); }
void iosGetATanfExact_0x1be440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetATanfExact(m, c, r); }
void lift_d1::iosGetASin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4d8u); e.sf(0, nb::iosGetASin()); }
void iosGetASin_0x1be4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetASin(m, c, r); }
void lift_d1::iosGetATan2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4e8u); e.sf(0, nb::iosGetATan2()); }
void iosGetATan2_0x1be4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetATan2(m, c, r); }
void lift_d1::resetArcFuncCall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4f8u); e.si(2, nb::resetArcFuncCall()); }
void resetArcFuncCall_0x1be4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetArcFuncCall(m, c, r); }
void lift_d1::iosFTOI15Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be6d0u); nb::iosFTOI15Vector(e.i(4), e.i(5)); }
void iosFTOI15Vector_0x1be6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFTOI15Vector(m, c, r); }
void lift_d1::iosFTOI12Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be6e8u); nb::iosFTOI12Vector(e.i(4), e.i(5)); }
void iosFTOI12Vector_0x1be6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFTOI12Vector(m, c, r); }
void lift_d1::iosFTOI0Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be718u); nb::iosFTOI0Vector(e.i(4), e.i(5)); }
void iosFTOI0Vector_0x1be718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFTOI0Vector(m, c, r); }
void lift_d1::iosITOF15Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be730u); nb::iosITOF15Vector(e.i(4), e.i(5)); }
void iosITOF15Vector_0x1be730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF15Vector(m, c, r); }
void lift_d1::iosITOF12Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be748u); nb::iosITOF12Vector(e.i(4), e.i(5)); }
void iosITOF12Vector_0x1be748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF12Vector(m, c, r); }
void lift_d1::iosITOF4Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be760u); nb::iosITOF4Vector(e.i(4), e.i(5)); }
void iosITOF4Vector_0x1be760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF4Vector(m, c, r); }
void lift_d1::iosDumpIVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be8e8u); nb::iosDumpIVector(); }
void iosDumpIVector_0x1be8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDumpIVector(m, c, r); }
void lift_d1::iosGetStabXYVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be9e0u); nb::iosGetStabXYVector(e.i(4), e.i(5)); }
void iosGetStabXYVector_0x1be9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetStabXYVector(m, c, r); }
void lift_d1::iosGetStabYZVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bea18u); nb::iosGetStabYZVector(e.i(4), e.i(5)); }
void iosGetStabYZVector_0x1bea18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetStabYZVector(m, c, r); }
void lift_d1::iosGetLengthPointToLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bea50u); nb::iosGetLengthPointToLine(e.i(4), e.i(5), e.i(6), e.i(7)); }
void iosGetLengthPointToLine_0x1bea50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetLengthPointToLine(m, c, r); }
void lift_d1::iosGetInverseVectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1beb08u); nb::iosGetInverseVectorXYZ(e.i(4), e.i(5)); }
void iosGetInverseVectorXYZ_0x1beb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetInverseVectorXYZ(m, c, r); }
void lift_d1::iosGetExceptAxisVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1beb30u); float r1; e.si(2, nb::iosGetExceptAxisVector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void iosGetExceptAxisVector_0x1beb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetExceptAxisVector(m, c, r); }
void lift_d1::kernel_sub_001BEC18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bec18u); nb::kernel_sub_001BEC18(e.i(4)); }
void kernel_sub_001BEC18_0x1bec18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BEC18(m, c, r); }
void lift_d1::iosCreateDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bef28u); e.si(2, nb::iosCreateDC(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void iosCreateDC_0x1bef28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateDC(m, c, r); }
void lift_d1::iosSetDCParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf048u); nb::iosSetDCParam(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void iosSetDCParam_0x1bf048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCParam(m, c, r); }
void lift_d1::iosSetDCClearParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf070u); nb::iosSetDCClearParam(e.i(4), e.l(5), e.i(6), e.i(7), e.i(8), e.i(9)); }
void iosSetDCClearParam_0x1bf070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCClearParam(m, c, r); }
void lift_d1::iosSetDCViewPort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf0b0u); e.si(2, nb::iosSetDCViewPort(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8))); }
void iosSetDCViewPort_0x1bf0b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCViewPort(m, c, r); }
void lift_d1::iosSetDCViewPortCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf160u); e.si(2, nb::iosSetDCViewPortCenter(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10))); }
void iosSetDCViewPortCenter_0x1bf160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCViewPortCenter(m, c, r); }
void lift_d1::iosSetDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf1e8u); nb::iosSetDC(e.l(4)); }
void iosSetDC_0x1bf1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDC(m, c, r); }
void iosPushDC_0x1bf230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf230u); nb::iosPushDC(e.l(4)); }
void iosPopDC_0x1bf288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf288u); nb::iosPopDC(); }
void lift_d1::iosGetRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf2d8u); e.si(2, nb::iosGetRootDC()); }
void iosGetRootDC_0x1bf2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetRootDC(m, c, r); }
void lift_d1::iosSetRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf2e8u); nb::iosSetRootDC(); }
void iosSetRootDC_0x1bf2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetRootDC(m, c, r); }
void lift_d1::iosGetCurrentDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf308u); e.si(2, nb::iosGetCurrentDC()); }
void iosGetCurrentDC_0x1bf308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetCurrentDC(m, c, r); }
void iosSetCurrentDC_0x1bf318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf318u); e.sl(2, nb::iosSetCurrentDC()); }
void lift_d1::iosResetDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf338u); nb::iosResetDC(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void iosResetDC_0x1bf338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosResetDC(m, c, r); }
void lift_d1::iosInitDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf400u); nb::iosInitDC(); }
void iosInitDC_0x1bf400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitDC(m, c, r); }
void lift_d1::iosGetDCGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf420u); e.si(2, nb::iosGetDCGroup()); }
void iosGetDCGroup_0x1bf420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetDCGroup(m, c, r); }
void lift_d1::kernel_sub_001BF430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf430u); nb::kernel_sub_001BF430(); }
void kernel_sub_001BF430_0x1bf430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BF430(m, c, r); }
void lift_d1::kernel_sub_001BF438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf438u); nb::kernel_sub_001BF438(); }
void kernel_sub_001BF438_0x1bf438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BF438(m, c, r); }
void iosSetDCWithClear_0x1bf440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf440u); e.sl(2, nb::iosSetDCWithClear(e.l(4), e.i(5))); }
void _iosPushDC_0x1bf4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf4a0u); e.si(2, nb::_iosPushDC(e.l(4), e.i(5))); }
void iosPushDCWithClear_0x1bf520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf520u); e.si(2, nb::iosPushDCWithClear(e.l(4))); }
void lift_d1::kernel_sub_001BF9B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf9b0u); nb::kernel_sub_001BF9B0(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void kernel_sub_001BF9B0_0x1bf9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BF9B0(m, c, r); }
void lift_d1::iosUsedPacketBufferSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfad8u); e.sf(0, nb::iosUsedPacketBufferSize()); }
void iosUsedPacketBufferSize_0x1bfad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosUsedPacketBufferSize(m, c, r); }
void lift_d1::iosCreateIVArbitrationSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfb50u); nb::iosCreateIVArbitrationSema(e.i(29)); }
void iosCreateIVArbitrationSema_0x1bfb50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateIVArbitrationSema(m, c, r); }
void lift_d1::iosDlGetTransAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfb80u); e.si(2, nb::iosDlGetTransAdrs()); }
void iosDlGetTransAdrs_0x1bfb80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetTransAdrs(m, c, r); }
void lift_d1::iosGetPacketPtrPath1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfba8u); e.si(2, nb::iosGetPacketPtrPath1()); }
void iosGetPacketPtrPath1_0x1bfba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetPacketPtrPath1(m, c, r); }
void lift_d1::iosAllocPacketPtrPath1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfc08u); e.si(2, nb::iosAllocPacketPtrPath1(e.i(4))); }
void iosAllocPacketPtrPath1_0x1bfc08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAllocPacketPtrPath1(m, c, r); }
void lift_d1::iosDlChainHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfc30u); e.sl(2, nb::iosDlChainHead(e.i(4), e.l(5))); }
void iosDlChainHead_0x1bfc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlChainHead(m, c, r); }
void lift_d1::iosDlChainTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfcf8u); e.sl(2, nb::iosDlChainTail(e.i(4), e.l(5))); }
void iosDlChainTail_0x1bfcf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlChainTail(m, c, r); }
void lift_d1::iosDlChainHeadCurrent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfdc0u); e.sl(2, nb::iosDlChainHeadCurrent(e.l(4))); }
void iosDlChainHeadCurrent_0x1bfdc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlChainHeadCurrent(m, c, r); }
void lift_d1::iosDlSwap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bff50u); float r1; e.si(2, nb::iosDlSwap(e.i(29), r1)); e.sf(0, r1); }
void iosDlSwap_0x1bff50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlSwap(m, c, r); }
void lift_d1::iosDlGetTransBufId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0150u); e.si(2, nb::iosDlGetTransBufId()); }
void iosDlGetTransBufId_0x1c0150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetTransBufId(m, c, r); }
void lift_d1::iosDlGetEndAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0168u); e.si(2, nb::iosDlGetEndAdrs()); }
void iosDlGetEndAdrs_0x1c0168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetEndAdrs(m, c, r); }
void a8ad::iosDlSetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c01b0u); e.si(2, nb::iosDlSetLayer(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosDlSetLayer_0x1c01b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::iosDlSetLayer(m, c, r); }
void lift_d1::iosDlGetLayerNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c02c8u); e.si(2, nb::iosDlGetLayerNum()); }
void iosDlGetLayerNum_0x1c02c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetLayerNum(m, c, r); }
void iosDlRelease_0x1c02e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c02e0u); e.si(2, nb::iosDlRelease(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::InitDL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0378u); nb::InitDL(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void InitDL_0x1c0378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDL(m, c, r); }
void lift_d1::iosDlCheckAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c03b8u); e.si(2, nb::iosDlCheckAdrs(e.i(4))); }
void iosDlCheckAdrs_0x1c03b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlCheckAdrs(m, c, r); }
void lift_d1::iosDlCheckSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c03f0u); e.si(2, nb::iosDlCheckSize()); }
void iosDlCheckSize_0x1c03f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlCheckSize(m, c, r); }
void lift_d1::iosDlGetCreateAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0458u); e.si(2, nb::iosDlGetCreateAdrs()); }
void iosDlGetCreateAdrs_0x1c0458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetCreateAdrs(m, c, r); }
void lift_d1::iosAllocPacketPtrPath1UnCachedA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0480u); e.si(2, nb::iosAllocPacketPtrPath1UnCachedA(e.i(4))); }
void iosAllocPacketPtrPath1UnCachedA_0x1c0480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAllocPacketPtrPath1UnCachedA(m, c, r); }
void iosDlTransNow_0x1c04a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c04a8u); float r1; e.si(2, nb::iosDlTransNow(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001C12A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c12a8u); e.sl(2, nb::kernel_sub_001C12A8(e.l(9))); }
void kernel_sub_001C12A8_0x1c12a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C12A8(m, c, r); }
void lift_d1::iosGsSetMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c15f8u); nb::iosGsSetMode(); }
void iosGsSetMode_0x1c15f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGsSetMode(m, c, r); }
void lift_d1::iosSetRootContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c1690u); nb::iosSetRootContext(e.i(10), e.i(11), e.i(29)); }
void iosSetRootContext_0x1c1690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetRootContext(m, c, r); }
void a11ad::iosGsResizeRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c1770u); e.si(2, nb::iosGsResizeRootDC()); }
void iosGsResizeRootDC_0x1c1770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::iosGsResizeRootDC(m, c, r); }
void lift_d1::getDispScreenWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2018u); e.si(2, nb::getDispScreenWidth()); }
void getDispScreenWidth_0x1c2018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDispScreenWidth(m, c, r); }
void lift_d1::getDispScreenHeight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2028u); e.si(2, nb::getDispScreenHeight()); }
void getDispScreenHeight_0x1c2028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDispScreenHeight(m, c, r); }
#endif
