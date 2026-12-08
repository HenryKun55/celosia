// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// graphInitLayer (0x108fe90)
int32_t graphInitLayer(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd;
    uint32_t nd;
    slot::iosDlPushLayer(w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108fea0u);
    const int32_t n1 = slot::iosDlGetWorkBufId(xd, nd, 0x108fea8u);
    slot::iosDlChainTailCurrent(sx64(n1 * 176 + g::a_0118b760), xd, nd, 0x108fed0u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// graphInitAllLayer (0x108fee0)
int32_t graphInitAllLayer(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = 0;
    for (;;)
    {
        const int32_t n2 = iosDlGetLayerNum();
        const bool b1 = n1 < n2;
        if (!b1)
            return (int32_t)(b1);
        uint32_t nd;
        float xd;
        slot::iosDlPushLayer(sx64(n1), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108ff08u);
        const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x108ff10u);
        slot::iosDlChainTailCurrent(sx64(n3 * 176 + g::a_0118b760), xd, nd, 0x108ff2cu);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108ff34u);
        n1 += 1;
    }
}

// manager_sub_0108FF60 (0x108ff60)
void manager_sub_0108FF60(gptr<S3111> p1, gptr<S3112> p2, gptr<S1893> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1, x2, x3, x4, x5, x6, x7, xd;
    int32_t n1, n3, n4, n5, n6, n7;
    uint32_t p4, n2, nd;
    x1 = p1->f32_0000;
    x2 = p1->f32_0004;
    n1 = p2->u8_0000;
    if (n1 == 0)
        p4 = p2;
    else
    {
        n2 = n1;
        n3 = p2;
        x3 = x1;
        x4 = x1;
        x5 = x2;
        for (;;)
        {
            if (n2 >= 32u)
            {
                n4 = p3->i32_0010;
                if ((uint32_t)(uint8_t)(n1 + 224) >= 96u)
                {
                    n5 = (n4 << 1) - p3->i32_0018;
                    n3 += 1;
                }
                else
                    n5 = n2 != 32 ? int32_t((n4 << 1) - p3->i32_0018 >> 1) : int32_t((n4 << 1) - p3->i32_0018 >> 1);
            }
            else
            {
                n6 = at<uint8_t>(n3);
                if (n6 != 9)
                {
                    if (n6 != 10)
                        goto L_1090064;
                    x3 = x1;
                    x2 = fin(x2) + (float)(int32_t)(p3->i32_0014 - (uint32_t)p3->p_001c);
                    goto L_1090064;
                }
                n7 = p3->i32_0010;
                n5 = ((n7 << 1) - p3->i32_0018 >> 1) << 2;
            }
            x3 = fin(x3) + (float)n5;
L_1090064:;
            if (fin(x4) < fin(x3))
                x4 = x3;
            if (fin(x5) < fin(x2))
                x5 = x2;
            n1 = at<uint8_t>(n3 + 1);
            if (n1 == 0)
            {
                p4 = n3 + 1;
                x2 = x5;
                x1 = x4;
                break;
            }
            n2 = n1;
            n3 += 1;
        }
    }
    if (at<uint8_t>(p4 - 1) != 10)
        x2 = fin(x2) + (float)(int32_t)(p3->i32_0014 - (uint32_t)p3->p_001c);
    gsRegBegin();
    x6 = p1->f32_0000;
    x7 = p1->f32_0004;
    at<float>(fr + 12) = fin(x2) + 1.5f;
    at<float>(fr) = fin(x6) + 1.5f;
    at<float>(fr + 4) = fin(x7) + 1.5f;
    at<float>(fr + 8) = fin(x1) + 1.5f;
    slot::iosFTOI4Vector(fr + 16, fr, xd, nd, 0x1090104u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1090118u);
    slot::gsReg(0ull, 0x4eull, xd, nd, 0x1090124u);
    slot::gsReg(1ull, 0x3f80000060000000ull, xd, nd, 0x109013cu);
    slot::gsReg(4ull, sx64(at<int32_t>(fr + 16) + 32768) | sx64(at<int32_t>(fr + 20) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x1090160u);
    slot::gsReg(4ull, sx64(at<int32_t>(fr + 24) + 32768) | sx64(at<int32_t>(fr + 28) + 32768) << 16 | 0xffffffff00000000ull, xd, nd, 0x1090184u);
    slot::gsRegEnd(fr, xd, nd, 0x109018cu);
}

// manager_sub_010901A8 (0x10901a8)
int32_t manager_sub_010901A8(gptr<S3113> p1, gptr<S2152> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    float x1, x2, x3, xd, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15;
    int32_t n4, n7, n8, n9, n11, n12, n13, n16, n17;
    uint32_t n5, n6, n10, n14, nd, n15;
    gptr<S9562> p3, p4;
    uint64_t w1, w2;
    x1 = p2->f32_0010;
    x2 = fin(p2->f32_0000);
    if (x2 >= fin(x1))
    {
        x1 = p2->f32_0014;
        x3 = fin(p2->f32_0004);
        if (x3 < fin(x1))
        {
            n4 = 0;
            goto L_1090570;
        }
        x1 = p2->f32_0018;
        if (fin(x1) < x2)
        {
            r_f0 = x1;
            return 0;
        }
        x1 = p2->f32_001c;
        if (fin(x1) >= x3)
        {
            tick(8);
            iosGetFontInfo(fr, g::i32_0118b904);
            n5 = slot::dyn(n1, n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x109024cu);
            n6 = n5 >= 512u ? n5 - 896 : n5;
            tick(8);
            n7 = getDispBufferAddressTBP();
            n8 = n6 >> 8;
            n9 = n6 & 0xfu;
            at<int32_t>(fr + 64) = n8 / 7;
            if (7 == 0)
                trap(0x1090288u);
            if (n9 < 0)
            {
                x4 = (float)(int32_t)(n6 & 1 | (uint32_t)n9 >> 1);
                x5 = x4 + x4;
            }
            else
                x5 = (float)n9;
            n10 = (uint8_t)n6;
            n11 = n10 >> 4;
            n12 = asint(x5 * 0.0625f + 0.0029999998f);
            if (n11 < 0)
            {
                x6 = (float)(int32_t)(n11 & 1 | n10 >> 5);
                x7 = x6 + x6;
            }
            else
                x7 = (float)n11;
            n13 = at<int32_t>(fr + 16);
            x8 = at<float>(fr + 20);
            n14 = n3 * n13;
            x9 = (float)n13;
            x10 = p2->f32_0000;
            x11 = x7 * 0.0625f + 0.0029999998f;
            x12 = fin(p2->f32_003c);
            at<float>(fr + 36) = p2->f32_0004;
            x13 = fin(x10) - (float)((int32_t)(n14 + (n14 >> 31)) >> 1) + (float)(n3 * 3);
            at<float>(fr + 32) = x13;
            x14 = (float)asint(at<float>(fr + 16));
            x15 = n3 == 0 ? x14 + x14 : x14 * 1.3499999f;
            at<float>(fr + 40) = x13 + x15 * x12;
            at<float>(fr + 44) = fin(at<float>(fr + 36)) + (float)asint(at<float>(fr + 20)) * x12;
            slot::iosFTOI4Vector(fr + 48, fr + 32, xd, nd, 0x1090410u);
            p3 = p1->p_0000;
            p3->u64_0000 = 0x56ull;
            n15 = n7 + (n8 % 7 << 10) | 0x10000u;
            p1->p_0000 = (uint32_t)p3 + 16;
            w1 = at<int32_t>(fr + 64) == 0 ? sx64(n15) | 0x622400000ull : sx64(n15) | 0x622c00000ull;
            w2 = p2->i32_0030 == 0 ? w1 | 0x2007f72000000000ull : w1 | 0x2007f70000000000ull;
            at<uint64_t>((uint32_t)p3 + 8) = w2;
            p4 = p1->p_0000;
            p4->u64_0000 = (uint64_t)(uint32_t)n12 | sx64(asint(x11)) << 32;
            n16 = at<int32_t>(fr + 52);
            n17 = at<int32_t>(fr + 48);
            p1->p_0000 = (uint32_t)p4 + 8;
            p4->u64_0008 = sx64(n17 + 32768) | sx64(n16 + 32768) << 16 | 0xffffffff00000000ull;
            p1->p_0000 = (uint32_t)p4 + 16;
            p4->u64_0010 = (uint64_t)(uint32_t)asint(fin(asfloat((uint32_t)n12)) + (x9 + x9) * 0.00390625f - 0.0029999998f) | sx64(asint(x11 + (float)asint(x8) * 0.00390625f - 0.0029999998f)) << 32;
            p1->p_0000 = (uint32_t)p4 + 24;
            p4->u64_0018 = sx64(at<int32_t>(fr + 56) + 32768) | sx64(at<int32_t>(fr + 60) + 32768) << 16 | 0xffffffff00000000ull;
            p1->p_0000 = (uint32_t)p4 + 32;
            x1 = (float)((at<int32_t>(fr + 16) << 1) - at<int32_t>(fr + 24) >> (n3 & 0x1fu)) * fin(p2->f32_003c);
            p2->f32_0000 = fin(p2->f32_0000) + x1;
            n4 = 1;
            goto L_1090570;
        }
    }
    n4 = 0;
L_1090570:;
    r_f0 = x1;
    return n4;
}

// manager_sub_010905A0 (0x10905a0)
uint64_t manager_sub_010905A0(gptr<S3114> p1, gptr<S2152> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint64_t w1;
    float x1, x2, x3, x4, xd, x5, x6;
    int32_t n2, n3, n4, n5, n6, n7, n8, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24;
    uint32_t nd, p3, n9, p4, p5, n25, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16;
    tick(8);
    w1 = iosGetFontInfo(fr, g::i32_0118b904);
    if (!(fin(p1->f32_0018) < fin(p1->f32_0000)))
    {
        x1 = p1->f32_001c;
        n2 = p2;
    }
    else
    {
        n3 = p2->u8_0000;
        n4 = at<int32_t>(fr + 28);
        if (n3 == 0)
            n2 = p2;
        else
        {
            n5 = at<int32_t>(fr + 20) - n4;
            n4 = n3 << 24;
            n2 = p2;
            do
            {
                tick(32);
                if (n4 < 0)
                    n2 += 1;
                else
                {
                    if (at<uint8_t>(n2) != 10)
                    {
                        n2 += 1;
                        goto L_109065c;
                    }
                    x2 = p1->f32_003c;
                    x3 = p1->f32_0004;
                    p1->f32_0000 = p1->f32_0008;
                    p1->f32_0004 = fin(x3) + (float)n5 * fin(x2);
                }
                n2 += 1;
L_109065c:;
                n6 = at<uint8_t>(n2);
                n4 = n6 << 24;
            } while (n6 != 0);
        }
        x1 = p1->f32_001c;
        w1 = sx64(n4);
    }
    x4 = p1->f32_0004;
    if (fin(x1) < fin(x4))
    {
        r_f0 = x4;
        return w1;
    }
    if (g::i32_0118b908 != 0)
    {
        tick(8);
        manager_sub_0108FF60(p1, n2, fr, fr);
    }
    slot::iosDlChainTailCurrent(0x118b9b0ull, xd, nd, 0x10906a4u);
    tick(8);
    gsRegBegin();
    slot::gsReg(1ull, sx64(toint(fin(p1->f32_0020) * 255.0f)) | 0x3f80000000000000ull | (sx64(toint(fin(p1->f32_0028) * 255.0f)) << 16 | sx64(toint(fin(p1->f32_0024) * 255.0f)) << 8) | sx64(toint(fin(p1->f32_002c) * 128.0f)) << 24, xd, nd, 0x1090728u);
    slot::gsRegEnd(fr, xd, nd, 0x1090730u);
    tick(8);
    p3 = iosGetPacketPtrPath1();
    n7 = at<uint8_t>(n2);
    at<int32_t>(fr + 32) = p3 + 32;
    if (n7 == 0)
        n8 = 0;
    else
    {
        n9 = n7;
        p4 = n2;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (n9 >= 32u)
            {
                if ((uint32_t)(uint8_t)(n7 + 224) >= 96u)
                {
                    n10 = at<uint8_t>(p4 + 1);
                    n11 = n1;
                    n12 = n10 << 8 | at<uint8_t>(p4);
                    n13 = 0;
                    n14 = p4 + 1;
                }
                else
                {
                    if (n9 == 32)
                        goto L_10907d4;
                    n15 = at<uint8_t>(p4);
                    n11 = g::a_001c9550;
                    n12 = at<uint16_t>((n15 << 1) + g::a_01191a48);
                    n13 = 1;
                    n14 = p4;
                }
                tick(8);
                n16 = manager_sub_010901A8(fr + 32, p1, n11, n12, n13, fr, xd);
                n8 += n16;
                goto L_1090854;
            }
            n17 = at<uint8_t>(p4);
            if (n17 != 9)
            {
                if (n17 != 10)
                {
                    n18 = p4 + 1;
                    goto L_1090858;
                }
                n19 = at<int32_t>(fr + 20);
                n20 = at<int32_t>(fr + 28);
                x5 = p1->f32_003c;
                x6 = p1->f32_0004;
                p1->f32_0000 = p1->f32_0008;
                p1->f32_0004 = fin(x6) + (float)(n19 - n20) * fin(x5);
                n14 = p4;
                goto L_1090854;
            }
L_10907d4:;
            p1->f32_0000 = fin(p1->f32_0000) + (float)((at<int32_t>(fr + 16) << 1) - at<int32_t>(fr + 24) >> 1) * fin(p1->f32_003c);
            n14 = p4;
L_1090854:;
            n18 = n14 + 1;
L_1090858:;
            n7 = at<uint8_t>(n18);
            if (n7 == 0)
                break;
            n9 = n7;
            p4 = n18;
        }
    }
    p5 = at<int32_t>(fr + 32);
    if ((p5 & 0xfu) == 0)
        n21 = p5;
    else
    {
        n22 = p5;
        for (;;)
        {
            tick(32);
            at<uint64_t>(n22) = 0ull;
            at<int32_t>(fr + 32) = n22 + 8;
            if ((n22 + 8 & 0xfu) == 0)
            {
                n21 = n22 + 8;
                break;
            }
            n22 += 8;
        }
    }
    n23 = slot::iosSetPacketPtrPath1(n21, x4, nd, 0x109089cu);
    if (n8 <= 0)
    {
        r_f0 = x4;
        return sx64(n23);
    }
    n24 = at<int32_t>(fr + 32);
    at<int32_t>(fr + 32) = p3;
    n25 = (n24 - p3 >> 4) - 1;
    at<uint64_t>(p3) = sx64(n25 | 0x60000000u);
    at<int32_t>(fr + 32) = p3 + 8;
    at<int32_t>(p3 + 8) = 268435456;
    at<int32_t>(fr + 32) = p3 + 12;
    at<int32_t>(p3 + 12) = n25 | 0x50000000u;
    at<int32_t>(fr + 32) = p3 + 16;
    at<q128>(p3 + 16) = q128{0, 0};
    p6 = at<int32_t>(fr + 32);
    at<uint64_t>(p6) = at<uint64_t>(p6) & 0xf3ffffffffffffffull | 0x400000000000000ull;
    p7 = at<int32_t>(fr + 32);
    at<uint64_t>(p7) = at<uint64_t>(p7) & 0xffffbfffffffffffull;
    p8 = at<int32_t>(fr + 32);
    at<uint64_t>(p8) = at<uint64_t>(p8) | 0x8000ull;
    p9 = at<int32_t>(fr + 32);
    at<uint64_t>(p9) = at<uint64_t>(p9) & 0xfffffffffffffffull | 0x6000000000000000ull;
    p10 = at<int32_t>(fr + 32);
    at<uint64_t>(p10) = at<uint64_t>(p10) & 0xffffffffffff8000ull | sx64(n8 & 0x7fffu);
    p11 = at<int32_t>(fr + 32);
    at<uint64_t>(p11 + 8) = at<uint64_t>(p11 + 8) & 0xfffffffffffffff0ull;
    p12 = at<int32_t>(fr + 32);
    at<uint64_t>(p12 + 8) = at<uint64_t>(p12 + 8) & 0xffffffffffffff0full | 0x60ull;
    p13 = at<int32_t>(fr + 32);
    at<uint64_t>(p13 + 8) = at<uint64_t>(p13 + 8) & 0xfffffffffffff0ffull | 0x200ull;
    p14 = at<int32_t>(fr + 32);
    at<uint64_t>(p14 + 8) = at<uint64_t>(p14 + 8) & 0xffffffffffff0fffull | 0x4000ull;
    p15 = at<int32_t>(fr + 32);
    at<uint64_t>(p15 + 8) = at<uint64_t>(p15 + 8) & 0xfffffffffff0ffffull | 0x20000ull;
    p16 = at<int32_t>(fr + 32);
    at<uint64_t>(p16 + 8) = at<uint64_t>(p16 + 8) & 0xffffffffff0fffffull | 0x400000ull;
    w1 = slot::iosDlChainTailCurrent(sx64(p3), x4, nd, 0x1090a58u);
    r_f0 = x4;
    return w1;
}

// kPrintf (0x1090a88)
uint64_t kPrintf(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n4 = g::i32_0118b900;
    at<uint64_t>(fr + 136) = w1;
    at<uint64_t>(fr + 144) = w2;
    at<uint64_t>(fr + 152) = w3;
    at<uint64_t>(fr + 160) = w4;
    at<uint64_t>(fr + 168) = w5;
    at<float>(fr + 104) = x1;
    at<float>(fr + 108) = x2;
    at<float>(fr + 112) = x3;
    at<float>(fr + 116) = x4;
    at<float>(fr + 120) = x5;
    at<float>(fr + 124) = x6;
    at<float>(fr + 128) = x7;
    at<float>(fr + 132) = x8;
    if (n4 == 0)
        return sx64(n4);
    const float x9 = (float)n1;
    const float x10 = (float)n2;
    const float x11 = g::f32_0118b994;
    const int32_t n5 = g::i32_0118b9a0;
    const float x12 = g::f32_0118b998;
    const float x13 = g::f32_0118b99c;
    at<float>(fr + 32) = g::f32_0118b990;
    at<float>(fr + 36) = x11;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr) = x9;
    at<float>(fr + 4) = x10;
    at<float>(fr + 40) = x12;
    at<float>(fr + 44) = x13;
    at<int32_t>(fr + 48) = n5;
    at<float>(fr + 8) = x9;
    at<float>(fr + 12) = x10;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::iosDlGetLayer(xd, nd, 0x1090b38u);
    at<int32_t>(fr + 56) = n6;
    tick(8);
    const int32_t n7 = getDrawScreenWidth();
    at<float>(fr + 16) = (float)(0 - n7 - 16);
    tick(8);
    const int32_t n8 = getDrawScreenHeight();
    at<float>(fr + 20) = (float)(0 - n8 - 16);
    tick(8);
    const int32_t n9 = getDrawScreenWidth();
    at<float>(fr + 24) = (float)n9;
    tick(8);
    const int32_t n10 = getDrawScreenHeight();
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 28) = (float)n10;
    const int32_t n11 = slot::iosDlGetLayer(xd, nd, 0x1090b9cu);
    at<int32_t>(fr + 56) = n11;
    slot::vsprintf(18962152, n3, fr + 136, fr, xd, nd, 0x1090bb0u);
    return manager_sub_010905A0(fr, 18962152, g::a_001c9550, fr, xd);
}

// kPrintfScale (0x1090bd8)
float kPrintfScale(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n4 = g::i32_0118b900;
    at<uint64_t>(fr + 136) = w1;
    at<uint64_t>(fr + 144) = w2;
    at<uint64_t>(fr + 152) = w3;
    at<uint64_t>(fr + 160) = w4;
    at<uint64_t>(fr + 168) = w5;
    at<float>(fr + 108) = x3;
    at<float>(fr + 112) = x4;
    at<float>(fr + 116) = x5;
    at<float>(fr + 120) = x6;
    at<float>(fr + 124) = x7;
    at<float>(fr + 128) = x8;
    at<float>(fr + 132) = x9;
    if (n4 == 0)
        return x1;
    const float x10 = (float)n1;
    const float x11 = (float)n2;
    const int32_t n5 = g::i32_0118b9a0;
    const float x12 = g::f32_0118b994;
    const float x13 = g::f32_0118b998;
    const float x14 = g::f32_0118b99c;
    at<float>(fr + 32) = g::f32_0118b990;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr) = x10;
    at<float>(fr + 4) = x11;
    at<float>(fr + 36) = x12;
    at<float>(fr + 40) = x13;
    at<float>(fr + 44) = x14;
    at<int32_t>(fr + 48) = n5;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::iosDlGetLayer(xd, nd, 0x1090c8cu);
    at<int32_t>(fr + 56) = n6;
    tick(8);
    const int32_t n7 = getDrawScreenWidth();
    at<float>(fr + 16) = (float)(0 - n7 - 16);
    tick(8);
    const int32_t n8 = getDrawScreenHeight();
    at<float>(fr + 20) = (float)(0 - n8 - 16);
    tick(8);
    const int32_t n9 = getDrawScreenWidth();
    at<float>(fr + 24) = (float)n9;
    tick(8);
    const int32_t n10 = getDrawScreenHeight();
    at<float>(fr + 60) = x2;
    at<float>(fr + 28) = (float)n10;
    const int32_t n11 = slot::iosDlGetLayer(xd, nd, 0x1090ce8u);
    at<int32_t>(fr + 56) = n11;
    slot::vsprintf(18962152, n3, fr + 136, fr, xd, nd, 0x1090cfcu);
    tick(8);
    manager_sub_010905A0(fr, 18962152, g::a_001c9550, fr, x1);
    return x1;
}

// kPrintfAsSprite (0x1090d28)
uint64_t kPrintfAsSprite(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    at<uint64_t>(fr + 152) = w1;
    at<uint64_t>(fr + 160) = w2;
    const int32_t n4 = g::i32_0118b900;
    at<uint64_t>(fr + 168) = w3;
    at<uint64_t>(fr + 176) = w4;
    at<uint64_t>(fr + 184) = w5;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = x2;
    at<float>(fr + 128) = x3;
    at<float>(fr + 132) = x4;
    at<float>(fr + 136) = x5;
    at<float>(fr + 140) = x6;
    at<float>(fr + 144) = x7;
    at<float>(fr + 148) = x8;
    uint64_t w6;
    if (n4 == 0)
        w6 = sx64(n4);
    else
    {
        tick(8);
        const int32_t n5 = getSpriteDispFlag();
        if (at<int32_t>(n5) == 0)
            return sx64(n5);
        const float x9 = (float)n1;
        const float x10 = g::f32_0118b998;
        const float x11 = (float)n2;
        const float x12 = g::f32_0118b99c;
        const float x13 = g::f32_0118b994;
        const int32_t n6 = g::i32_0118b9a0;
        at<float>(fr + 32) = g::f32_0118b990;
        at<float>(fr + 36) = x13;
        at<float>(fr) = x9;
        at<float>(fr + 4) = x11;
        at<float>(fr + 40) = x10;
        at<float>(fr + 44) = x12;
        at<int32_t>(fr + 48) = n6;
        at<float>(fr + 8) = x9;
        at<float>(fr + 12) = x11;
        at<int32_t>(fr + 52) = 0;
        uint32_t nd;
        float xd;
        const int32_t n7 = slot::iosDlGetLayer(xd, nd, 0x1090dfcu);
        at<int32_t>(fr + 56) = n7;
        tick(8);
        const int32_t n8 = getDrawScreenWidth();
        at<float>(fr + 16) = (float)(0 - n8 - 16);
        tick(8);
        const int32_t n9 = getDrawScreenHeight();
        at<float>(fr + 20) = (float)(0 - n9 - 16);
        tick(8);
        const int32_t n10 = getDrawScreenWidth();
        at<float>(fr + 24) = (float)n10;
        tick(8);
        const int32_t n11 = getDrawScreenHeight();
        at<float>(fr + 60) = 1.0f;
        at<float>(fr + 28) = (float)n11;
        const int32_t n12 = slot::iosDlGetLayer(xd, nd, 0x1090e60u);
        at<int32_t>(fr + 56) = n12;
        slot::vsprintf(18962152, n3, fr + 152, fr, xd, nd, 0x1090e74u);
        w6 = manager_sub_010905A0(fr, 18962152, g::a_001c9550, fr, xd);
    }
    return w6;
}

// kprintfSJIS (0x1090ea8)
uint64_t kprintfSJIS(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n4 = g::i32_0118b900;
    at<uint64_t>(fr + 136) = w1;
    at<uint64_t>(fr + 144) = w2;
    at<uint64_t>(fr + 152) = w3;
    at<uint64_t>(fr + 160) = w4;
    at<uint64_t>(fr + 168) = w5;
    at<float>(fr + 104) = x1;
    at<float>(fr + 108) = x2;
    at<float>(fr + 112) = x3;
    at<float>(fr + 116) = x4;
    at<float>(fr + 120) = x5;
    at<float>(fr + 124) = x6;
    at<float>(fr + 128) = x7;
    at<float>(fr + 132) = x8;
    if (n4 == 0)
        return sx64(n4);
    const float x9 = (float)n1;
    const float x10 = (float)n2;
    const float x11 = g::f32_0118b994;
    const int32_t n5 = g::i32_0118b9a0;
    const float x12 = g::f32_0118b998;
    const float x13 = g::f32_0118b99c;
    at<float>(fr + 32) = g::f32_0118b990;
    at<float>(fr + 36) = x11;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr) = x9;
    at<float>(fr + 4) = x10;
    at<float>(fr + 40) = x12;
    at<float>(fr + 44) = x13;
    at<int32_t>(fr + 48) = n5;
    at<float>(fr + 8) = x9;
    at<float>(fr + 12) = x10;
    uint32_t nd;
    float xd;
    const int32_t n6 = slot::iosDlGetLayer(xd, nd, 0x1090f58u);
    at<int32_t>(fr + 56) = n6;
    tick(8);
    const int32_t n7 = getDrawScreenWidth();
    at<float>(fr + 16) = (float)(0 - n7 - 16);
    tick(8);
    const int32_t n8 = getDrawScreenHeight();
    at<float>(fr + 20) = (float)(0 - n8 - 16);
    tick(8);
    const int32_t n9 = getDrawScreenWidth();
    at<float>(fr + 24) = (float)n9;
    tick(8);
    const int32_t n10 = getDrawScreenHeight();
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 28) = (float)n10;
    const int32_t n11 = slot::iosDlGetLayer(xd, nd, 0x1090fbcu);
    at<int32_t>(fr + 56) = n11;
    slot::vsprintf(18962152, n3, fr + 136, fr, xd, nd, 0x1090fd0u);
    return manager_sub_010905A0(fr, 18962152, g::a_001c9498, fr, xd);
}

// kprintfContext (0x1090ff8)
int32_t kprintfContext(gptr<S3114> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = g::i32_0118b900;
    at<uint64_t>(fr + 64) = w1;
    at<uint64_t>(fr + 72) = w2;
    at<uint64_t>(fr + 80) = w3;
    at<uint64_t>(fr + 88) = w4;
    at<uint64_t>(fr + 96) = w5;
    at<uint64_t>(fr + 104) = w6;
    at<float>(fr + 32) = x1;
    at<float>(fr + 36) = x2;
    at<float>(fr + 40) = x3;
    at<float>(fr + 44) = x4;
    at<float>(fr + 48) = x5;
    at<float>(fr + 52) = x6;
    at<float>(fr + 56) = x7;
    at<float>(fr + 60) = x8;
    if (n2 == 0)
        return 18415616;
    float xd;
    uint32_t nd;
    slot::iosDlPushLayer(sx64(p1->i32_0038), w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1091068u);
    slot::vsprintf(18962152, n1, fr + 64, fr, xd, nd, 0x1091078u);
    tick(8);
    manager_sub_010905A0(p1, 18962152, g::a_001c9550, fr, xd);
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1091094u);
}

// kprintfContextCentering (0x10910b0)
int32_t kprintfContextCentering(gptr<S3114> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = g::i32_0118b900;
    at<uint64_t>(fr + 128) = w1;
    at<uint64_t>(fr + 136) = w2;
    at<uint64_t>(fr + 144) = w3;
    at<uint64_t>(fr + 152) = w4;
    at<uint64_t>(fr + 160) = w5;
    at<uint64_t>(fr + 168) = w6;
    at<float>(fr + 96) = x1;
    at<float>(fr + 100) = x2;
    at<float>(fr + 104) = x3;
    at<float>(fr + 108) = x4;
    at<float>(fr + 112) = x5;
    at<float>(fr + 116) = x6;
    at<float>(fr + 120) = x7;
    at<float>(fr + 124) = x8;
    if (n2 == 0)
        return n2;
    float xd;
    uint32_t nd;
    slot::iosDlPushLayer(sx64(p1->i32_0038), w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1091134u);
    slot::vsprintf(18962152, n1, fr + 128, fr, xd, nd, 0x1091144u);
    tick(8);
    iosGetFontInfo(fr, g::i32_0118b904);
    const int32_t n3 = g::i8_012156e8;
    int32_t n4;
    if (n3 == 0 || n3 == 10)
        n4 = 0;
    else
    {
        uint32_t p2 = 18962153;
        int32_t n5 = g::i8_012156e9;
        int32_t n6 = 0;
        for (;;)
        {
            tick(32);
            if (n5 == 0 || n5 == 10)
            {
                n4 = n6 + 1;
                break;
            }
            n5 = at<int8_t>(p2 + 1);
            p2 += 1;
            n6 += 1;
        }
    }
    p1->f32_0000 = fin(p1->f32_0008) - (float)(n4 * ((at<int32_t>(fr + 16) << 1) - at<int32_t>(fr + 24) >> 1)) * 0.5f;
    tick(8);
    manager_sub_010905A0(p1, 18962152, g::a_001c9550, fr, xd);
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10911e8u);
}

// kprintfContextSJIS (0x1091210)
int32_t kprintfContextSJIS(gptr<S3114> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = g::i32_0118b900;
    at<uint64_t>(fr + 64) = w1;
    at<uint64_t>(fr + 72) = w2;
    at<uint64_t>(fr + 80) = w3;
    at<uint64_t>(fr + 88) = w4;
    at<uint64_t>(fr + 96) = w5;
    at<uint64_t>(fr + 104) = w6;
    at<float>(fr + 32) = x1;
    at<float>(fr + 36) = x2;
    at<float>(fr + 40) = x3;
    at<float>(fr + 44) = x4;
    at<float>(fr + 48) = x5;
    at<float>(fr + 52) = x6;
    at<float>(fr + 56) = x7;
    at<float>(fr + 60) = x8;
    if (n2 == 0)
        return 18415616;
    float xd;
    uint32_t nd;
    slot::iosDlPushLayer(sx64(p1->i32_0038), w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1091280u);
    slot::vsprintf(18962152, n1, fr + 64, fr, xd, nd, 0x1091290u);
    tick(8);
    manager_sub_010905A0(p1, 18962152, g::a_001c9498, fr, xd);
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10912acu);
}

// iosInitKPrintfContext (0x1091728)
float iosInitKPrintfContext(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6)
{
    p1->f32_0000 = x1;
    p1->f32_0020 = x3;
    p1->f32_0024 = x4;
    p1->f32_0028 = x5;
    p1->f32_002c = x6;
    p1->i32_0030 = n1;
    p1->i32_0034 = n2;
    p1->f32_0004 = x2;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::iosDlGetLayer(xd, nd, 0x1091764u);
    p1->p_0038 = n3;
    const int32_t n4 = getDrawScreenWidth();
    p1->f32_0010 = (float)(0 - n4 - 16);
    const int32_t n5 = getDrawScreenHeight();
    p1->f32_0014 = (float)(0 - n5 - 16);
    const int32_t n6 = getDrawScreenWidth();
    p1->f32_0018 = (float)n6;
    const int32_t n7 = getDrawScreenHeight();
    p1->f32_003c = 1.0f;
    p1->f32_001c = (float)n7;
    return 1.0f;
}

// iosInitKPrintfContext3D (0x10917d8)
int32_t iosInitKPrintfContext3D(gptr<S3130> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x109182cu);
    slot::iosgluGetViewCoordPosition(fr, n1, xd, nd, 0x1091838u);
    p1->f32_0020 = x1;
    const float x5 = at<float>(fr);
    const float x6 = at<float>(fr + 4);
    p1->f32_0000 = x5;
    p1->f32_0004 = x6;
    p1->f32_000c = x6;
    p1->f32_0008 = x5;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
    p1->i32_0030 = n2;
    p1->i32_0034 = n3;
    const int32_t n4 = slot::iosDlGetLayer(xd, nd, 0x109186cu);
    p1->i32_0038 = n4;
    const int32_t n5 = getDrawScreenWidth();
    p1->f32_0010 = (float)(0 - n5 - 16);
    const int32_t n6 = getDrawScreenHeight();
    p1->f32_0014 = (float)(0 - n6 - 16);
    const int32_t n7 = getDrawScreenWidth();
    p1->f32_0018 = (float)n7;
    const int32_t n8 = getDrawScreenHeight();
    const float x7 = at<float>(fr + 8);
    p1->f32_003c = 1.0f;
    p1->f32_001c = (float)n8;
    if (0.0f < fin(x7))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// iosSetKPrintfLocateContextRelativePosition (0x1091940)
void iosSetKPrintfLocateContextRelativePosition(gptr<S3133> p1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_0004;
    const float x7 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) - x4;
    p1->f32_0008 = fin(x5) - x4;
    p1->f32_0004 = fin(x6) - x3;
    p1->f32_000c = fin(x7) - x3;
}

// manager_sub_010919A0 (0x10919a0)
float manager_sub_010919A0(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    rotLightVector(0, g::a_0118ba70, fr);
    rotLightVector(1, g::a_0118ba80, fr);
    rotLightVector(2, g::a_0118ba90, fr);
    q128 q1 = g::q_0118bac0;
    q128 q2 = g::q_0118bad0;
    q128 q3 = g::q_0118bae0;
    g::q_01215b20 = g::q_0118bab0;
    g::q_01215b30 = q1;
    g::q_01215b40 = q2;
    g::q_01215b50 = q3;
    int32_t n1 = 0;
    for (;;)
    {
        const int32_t n2 = n1 << 2;
        at<int32_t>(n2 + 18963296) = at<int32_t>(n2 + g::a_0118baf0);
        if ((uint32_t)(n1 + 1) >= 4u)
            break;
        n1 += 1;
    }
    uint32_t nd;
    float x1;
    slot::InitStageLightColMan(g::a_0118ba70, 18963280, 3, 18963296, (uint32_t)q2.lo, 18963248, 18963280, 18963232, fr, x1, nd, 0x1091aa4u);
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n6, n7, n5, n8, n4;
        if (n3 == 1)
            slot::InitStageLightColMan(g::a_0118ba80, 18963248, 1, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091b08u);
        else if (n3 >= 2)
        {
            if (n3 == 2)
                slot::InitStageLightColMan(g::a_0118ba90, 18963264, 2, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091b1cu);
        }
        else if (n3 == 0)
            slot::InitStageLightColMan(g::a_0118ba70, 18963232, 0, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091aecu);
        if (n3 + 1 >= 3)
            return x1;
        n3 += 1;
    }
}

// setLightParam (0x1091b58)
float setLightParam(gptr<S3145> p1, uint32_t sp)
{
    g::i32_0118baf0 = p1->i32_0038;
    g::f32_0118bab0 = p1->f32_003c;
    g::f32_0118bab4 = p1->f32_0040;
    const float x1 = p1->f32_0044;
    g::f32_0118babc = 1.0f;
    g::f32_0118bab8 = x1;
    g::f32_0118ba70 = p1->f32_0048;
    g::f32_0118ba74 = p1->f32_004c;
    const float x2 = p1->f32_0050;
    g::f32_0118ba7c = 1.0f;
    g::f32_0118ba78 = x2;
    g::i32_0118baf4 = p1->i32_0054;
    g::f32_0118bac0 = p1->f32_0058;
    g::f32_0118bac4 = p1->f32_005c;
    const float x3 = p1->f32_0060;
    g::f32_0118bacc = 1.0f;
    g::f32_0118bac8 = x3;
    g::f32_0118ba80 = p1->f32_0064;
    g::f32_0118ba84 = p1->f32_0068;
    const float x4 = p1->f32_006c;
    g::f32_0118ba8c = 1.0f;
    g::f32_0118ba88 = x4;
    g::i32_0118baf8 = p1->i32_0070;
    g::f32_0118bad0 = p1->f32_0074;
    g::f32_0118bad4 = p1->f32_0078;
    const float x5 = p1->f32_007c;
    g::f32_0118badc = 1.0f;
    g::f32_0118bad8 = x5;
    g::f32_0118ba90 = p1->f32_0080;
    g::f32_0118ba94 = p1->f32_0084;
    const float x6 = p1->f32_0088;
    g::f32_0118ba9c = 1.0f;
    g::f32_0118ba98 = x6;
    g::i32_0118bafc = p1->i32_008c;
    g::f32_0118bae0 = p1->f32_0090;
    g::f32_0118bae4 = p1->f32_0094;
    const float x7 = p1->f32_0098;
    g::f32_0118baec = 1.0f;
    g::f32_0118bae8 = x7;
    g::f32_0118ba60 = p1->f32_0034;
    return manager_sub_010919A0(sp);
}

// setLightParamDefault (0x1092668)
void setLightParamDefault(uint32_t sp)
{
    manager_sub_010919A0(sp);
}

// rotLightVector (0x1092680)
void rotLightVector(int32_t n1, gptr<S1409> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::iosUnitCurrentMatrix(xd, nd, 0x10926a0u);
    slot::iosRotCurrentMatrixY(fin(p1->f32_0000) * 0.017453292f, fr, xd, nd, 0x10926b8u);
    slot::iosRotCurrentMatrixX(fin(-p1->f32_0004) * 0.017453292f, fr, xd, nd, 0x10926c8u);
    slot::iosRotCurrentMatrixZ(fin(p1->f32_0008) * 0.017453292f, fr, xd, nd, 0x10926d4u);
    if (n1 == 1)
    {
        slot::iosApplyCurrentMatrix(18963200, g::a_0118baa0, xd, nd, 0x0u);
        return;
    }
    if (n1 >= 2)
    {
        if (n1 == 2)
        {
            slot::iosApplyCurrentMatrix(18963216, g::a_0118baa0, xd, nd, 0x0u);
            return;
        }
        return;
    }
    if (n1 == 0)
    {
        slot::iosApplyCurrentMatrix(18963184, g::a_0118baa0, xd, nd, 0x0u);
        return;
    }
}

// debugLineObjectSetup (0x1095918)
void debugLineObjectSetup(uint32_t sp)
{
    g::i32_0118bb68 = -1;
    uint32_t nd;
    float xd;
    slot::transMicroCode(11, sp, xd, nd, 0x0u);
}

// debugLineObjectSetAttribute (0x1095940)
uint64_t debugLineObjectSetAttribute(uint64_t w1)
{
    const int32_t n1 = g::i32_0118bb68;
    if (n1 == -1 || w1 != sx64(n1))
    {
        uint64_t w2;
        if (w1 == 0xffffffffffffffffull)
        {
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
            w2 = sx64(n1);
        }
        else
        {
            uint32_t nd;
            float xd;
            w2 = slot::iosDlChainTailCurrent(w1, xd, nd, 0x1095980u);
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
        }
        return w2;
    }
    return sx64(n1);
}

// debugLineObjectDisp (0x1095f20)
void debugLineObjectDisp(int32_t n1)
{
    const uint32_t n2 = at<int32_t>((n1 << 2) + 18963312);
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x1095f44u);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(n2 + (n3 << 2) + 8)), xd, nd, 0x0u);
}

// lineObjectDelete (0x1096528)
int32_t lineObjectDelete(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9;
    uint32_t nd;
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// lineObjectInit (0x1096540)
void lineObjectInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = 0;
    uint32_t n9 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n10 = at<int32_t>(n8 + g::a_0118bf60);
        if (n10 != 0)
        {
            float xd;
            const int32_t n11 = slot::dyn(n10, n9 & 1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1096588u);
            at<int32_t>(n8 + 18963312) = n11;
        }
        if ((int32_t)(n9 + 1) >= 26)
            break;
        n8 = n9 + 1 << 2;
        n9 += 1;
    }
    isysInitGroup(18963416);
}

// manager_sub_010965D0 (0x10965d0)
int32_t manager_sub_010965D0(gptr<S3162> p1, gptr<S3163> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = p2->u64_0018;
    if (((uint64_t)((int64_t)(w1 << 20) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 27) >> 32) & 1ull) == 0ull)
        {
            const uint32_t n1 = p2->p_001c;
            if (n1 == 0)
            {
                if ((p1->i32_0018 & 1) != 0)
                {
                    if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull)
                        return 24;
                    return 16;
                }
                return ((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull ? 26 : 24;
            }
            if (n1 >= 2u)
            {
                if (n1 != 2)
                    return 16;
                if ((p1->i32_0018 & 1) != 0)
                {
                    if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) == 0ull || ((uint64_t)((int64_t)(w1 << 4) >> 32) & 1ull) != 0ull)
                        return 16;
                    return ((uint64_t)((int64_t)(w1 << 12) >> 32) & 7ull) == 0ull ? 18 : 22;
                }
                return ((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull ? 22 : 18;
            }
            uint64_t w2;
            if ((p1->i32_0018 & 1) != 0)
            {
                if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) == 0ull)
                    return 16;
                if (((uint64_t)((int64_t)(w1 << 4) >> 32) & 1ull) != 0ull)
                    return 30;
                if (((uint64_t)((int64_t)(w1 << 15) >> 32) & 1ull) != 0ull)
                    return 26;
                if (((uint64_t)((int64_t)(w1 << 12) >> 32) & 7ull) != 0ull)
                    return 20;
                w2 = (uint64_t)((int64_t)(w1 << 5) >> 32);
            }
            else
            {
                if (((uint64_t)((int64_t)(w1 << 28) >> 32) & 1ull) != 0ull)
                    return 20;
                w2 = (uint64_t)((int64_t)(w1 << 15) >> 32);
            }
            return (w2 & 1ull) == 0ull ? 16 : 28;
        }
        uint32_t n4;
        if ((p1->i32_0018 & 1) == 0)
        {
            const int32_t n3 = p2->i32_0040;
            const uint64_t w3 = at<un64>(g::a_01191f90);
            const uint64_t w4 = at<un64>(g::a_01191f98);
            at<un64>(fr) = at<un64>(g::a_01191f88);
            at<un64>(fr + 8) = w3;
            at<un64>(fr + 16) = w4;
            n4 = n3 << 2;
        }
        else
        {
            const int32_t n5 = p2->i32_0040;
            const uint64_t w5 = at<un64>(g::a_01191f78);
            const uint64_t w6 = at<un64>(g::a_01191f80);
            at<un64>(fr) = at<un64>(g::a_01191f70);
            at<un64>(fr + 8) = w5;
            at<un64>(fr + 16) = w6;
            n4 = n5 << 2;
        }
        return at<int32_t>(fr + n4);
    }
    const int32_t n6 = p2->p_001c;
    if (n6 == 1)
        return 20;
    if (n6 != 2)
        return 16;
    return 22;
}

// modelCreatePacketTransPacket (0x1096840)
float modelCreatePacketTransPacket(int32_t n1, gptr<S3162> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::iosMallocAlign(n1, 8, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1096884u);
    const int32_t n7 = p1->i32_0054;
    p1->p_0014 = p2;
    const int32_t n8 = slot::iosMallocAlign(n1, n7 << 6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10968a0u);
    at<int32_t>(p2 + 4) = n8;
    int32_t n9, n14, n15, n16, n17;
    if (p1->i32_0054 == 0)
        n9 = p1->i32_0064;
    else
    {
        int32_t n10 = 0;
        uint32_t n11 = p1->i32_0050;
        uint32_t n12 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p3 = n11 + n12;
            const uint32_t p4 = at<int32_t>(p2 + 4) + (n10 << 6);
            at<int32_t>(p4 + 8) = 0;
            at<int32_t>(p4 + 12) = 0;
            at<uint64_t>(p4) = sx64(p3 + 96) << 32 | 0x50000000ull;
            at<uint64_t>(p4 + 16) = 0x60000000ull;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 0;
            const uint64_t w1 = at<uint64_t>(p3 + 24);
            int32_t n13;
            if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull || (w1 & 0x2200ull) == 0x2200ull)
            {
                at<uint64_t>(p4 + 32) = sx64(p3 + 192) << 32 | 0x50000000ull;
                at<int32_t>(p4 + 60) = 0;
                at<int32_t>(p4 + 40) = 0;
                at<int32_t>(p4 + 44) = 0;
                at<uint64_t>(p4 + 48) = 0x60000000ull;
                at<int32_t>(p4 + 56) = 0;
                n13 = at<int32_t>(p3 + 268);
            }
            else
                n13 = at<int32_t>(p3 + 268);
            at<int32_t>(p3 + 268) = (uint32_t)(n13 * 255) >> 7;
            if (!((uint32_t)(n10 + 1) < (uint32_t)p1->i32_0054))
                break;
            n10 += 1;
            n11 = p1->i32_0050;
            n12 += 288;
        }
        n9 = p1->i32_0064;
        n14 = n12 + 288;
        n15 = 8704;
        n16 = 1610612736;
        n17 = 1342177280;
    }
    float x1;
    const int32_t n18 = slot::iosMallocAlign(n1, n9 * 48, 16, n14, n15, n16, n17, slot::reg(11), fr, x1, nd, 0x109698cu);
    at<int32_t>(p2) = n18;
    const gptr<S9564> p5 = p1->p_0060;
    if (p1->i32_0064 == 0)
        return x1;
    uint32_t p6 = p5;
    int32_t n19 = 0;
    uint32_t n20 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p7 = at<int32_t>(p2) + n20;
        const int32_t n21 = p1->i32_0050 + at<int32_t>(p6 + 8) * 288;
        at<int32_t>(p7 + 8) = 0;
        at<int32_t>(p7 + 12) = 0;
        at<uint64_t>(p7) = sx64(n21 + 96) << 32 | 0x50000000ull;
        at<uint64_t>(p7 + 16) = (uint64_t)((uint32_t)at<int32_t>(p6) >> 4 | 0x30000000u) | (uint64_t)at<uint32_t>(p6 + 16) << 32;
        tick(8);
        const uint32_t n22 = manager_sub_010965D0(p1, n21, fr);
        at<int32_t>(p7 + 28) = 0;
        at<uint64_t>(p7 + 32) = 0x60000000ull;
        at<int32_t>(p7 + 24) = n22 | 0x14000000u;
        at<int32_t>(p7 + 40) = 0;
        at<int32_t>(p7 + 44) = 0;
        at<int32_t>(p6 + 28) = p7;
        if (!((uint32_t)(n19 + 1) < (uint32_t)p1->i32_0064))
            return 0.0f;
        p6 += 32;
        n19 += 1;
        n20 += 48;
    }
}

// modelGetDlLayer (0x1096a80)
int32_t modelGetDlLayer(gptr<S3059> p1, gptr<S3173> p2, int32_t n1)
{
    const gptr<S9565> p3 = p1->p_0008;
    const uint32_t n2 = p3 == 0 ? uint32_t(0) : uint32_t(p3->i32_0038);
    const uint64_t w1 = p2->u64_0018;
    if ((w1 & 0x1020000ull) != 0ull)
        return 8;
    if (((uint64_t)((int64_t)(w1 << 9) >> 32) & 1ull) != 0ull)
        return 10;
    if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull)
        return 16;
    if (((uint64_t)((int64_t)(w1 << 23) >> 32) & 1ull) != 0ull)
        return 17;
    if (((uint64_t)((int64_t)(w1 << 22) >> 32) & 1ull) == 0ull)
    {
        if (((uint64_t)((int64_t)(w1 << 18) >> 32) & 1ull) != 0ull)
            return 1;
        if (((uint64_t)((int64_t)(w1 << 17) >> 32) & 1ull) != 0ull)
            return 18;
        if (((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) != 0ull || n1 != 0)
            return (n2 ^ 1) != 0 ? 3 : 6;
        return n2 != 1 ? 2 : 5;
    }
    if (((uint64_t)((int64_t)(w1 << 24) >> 32) & 1ull) != 0ull || n1 != 0)
        return 13;
    return 12;
}

// modelReInitialize (0x1096f60)
int32_t modelReInitialize(gptr<S3162> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const gptr<S3164> p2 = p1->p_0014;
    const int32_t n1 = p2->i32_0000;
    if (p1->i32_0054 != 0)
    {
        int32_t n2 = 0;
        uint32_t n3 = p1->i32_0050;
        uint32_t n4 = 0;
        for (;;)
        {
            const uint32_t p3 = n3 + n4;
            const uint32_t p4 = p2->i32_0004 + (n2 << 6);
            at<uint64_t>(p4) = sx64(p3 + 96) << 32 | 0x50000000ull;
            const uint64_t w1 = at<uint64_t>(p3 + 24);
            uint32_t n5;
            if (((uint64_t)((int64_t)(w1 << 7) >> 32) & 1ull) != 0ull || (w1 & 0x2200ull) == 0x2200ull)
            {
                at<uint64_t>(p4 + 32) = sx64(p3 + 192) << 32 | 0x50000000ull;
                n5 = p1->i32_0054;
            }
            else
                n5 = p1->i32_0054;
            if ((uint32_t)(n2 + 1) >= n5)
                break;
            n2 += 1;
            n3 = p1->i32_0050;
            n4 += 288;
        }
    }
    const gptr<S9564> p5 = p1->p_0060;
    if (p1->i32_0064 != 0)
    {
        uint32_t p6 = p5;
        int32_t n6 = 0;
        uint32_t p7 = n1;
        for (;;)
        {
            const int32_t n7 = p1->i32_0050 + at<int32_t>(p6 + 8) * 288;
            at<uint64_t>(p7) = sx64(n7 + 96) << 32 | 0x50000000ull;
            at<uint64_t>(p7 + 16) = (uint64_t)((uint32_t)at<int32_t>(p6) >> 4 | 0x30000000u) | (uint64_t)at<uint32_t>(p6 + 16) << 32;
            const uint32_t n8 = manager_sub_010965D0(p1, n7, fr);
            at<int32_t>(p7 + 24) = n8 | 0x14000000u;
            at<int32_t>(p6 + 28) = p7;
            if (!((uint32_t)(n6 + 1) < (uint32_t)p1->i32_0064))
                break;
            p6 += 32;
            n6 += 1;
            p7 += 48;
        }
    }
    if (p1->i32_0044 == 0)
        return 1;
    int32_t n9 = 0;
    uint32_t n10 = p1->i32_0040;
    for (;;)
    {
        const uint32_t p8 = (n9 << 5) + n10;
        at<int32_t>(p8 + 16) = at<int32_t>(at<int32_t>(at<int32_t>(p8 + 16) + 12) + 40);
        if (!((uint32_t)(n9 + 1) < (uint32_t)p1->i32_0044))
            return 1;
        n9 += 1;
        n10 = p1->i32_0040;
    }
}

// manager_sub_01098CC0 (0x1098cc0)
int32_t manager_sub_01098CC0(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(2ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1098cd0u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098cd8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098ce0u);
    slot::iosDlPushLayer(3ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098ce8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098cf0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098cf8u);
    slot::iosDlPushLayer(5ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d00u);
    slot::transMicroCode(5, fr, xd, nd, 0x1098d08u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d10u);
    slot::iosDlPushLayer(6ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d18u);
    slot::transMicroCode(5, fr, xd, nd, 0x1098d20u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d28u);
    slot::iosDlPushLayer(0xaull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d30u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d38u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d40u);
    slot::iosDlPushLayer(8ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d48u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d50u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d58u);
    slot::iosDlPushLayer(0x12ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d60u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d68u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d70u);
    slot::iosDlPushLayer(1ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d78u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098d80u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d88u);
    slot::iosDlPushLayer(9ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098d90u);
    slot::transMicroCode(2, fr, xd, nd, 0x1098d98u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098da0u);
    slot::iosDlPushLayer(0x11ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098da8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098db0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098db8u);
    slot::iosDlPushLayer(0xcull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dc0u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098dc8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dd0u);
    slot::iosDlPushLayer(0xdull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098dd8u);
    slot::transMicroCode(0, fr, xd, nd, 0x1098de0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098de8u);
    slot::iosDlPushLayer(0xfull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098df0u);
    slot::transMicroCode(1, fr, xd, nd, 0x1098df8u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098e00u);
    slot::iosDlPushLayer(0xeull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1098e08u);
    slot::transMicroCode(1, fr, xd, nd, 0x1098e10u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// manager_sub_01098E20 (0x1098e20)
uint32_t manager_sub_01098E20(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e74u);
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e7cu);
    const int32_t n2 = getDrawScreenWidth();
    const float x2 = (float)n2;
    const int32_t n3 = getDrawScreenHeight();
    at<int32_t>(fr + 68) = 16777216;
    const float x3 = (float)n3;
    at<int32_t>(fr + 72) = 1813184512;
    const uint32_t p2 = iosAllocPacketPtrPath1(336);
    const uint32_t n4 = at<int32_t>(fr + 72);
    at<int32_t>(fr + 68) = at<int32_t>(fr + 68) | 0x101u;
    at<int32_t>(fr + 72) = n4 | 0x3c0u;
    at<uint64_t>(p2) = 0x60000014ull;
    at<int32_t>(p2 + 8) = at<int32_t>(fr + 68);
    at<int32_t>(fr + 64) = n1 + 1184;
    at<int32_t>(p2 + 12) = at<int32_t>(fr + 72);
    slot::iosCopyMatrix(p2 + 16, at<int32_t>(fr + 64), xd, nd, 0x1098f2cu);
    slot::iosCopyMatrix(p2 + 80, n1 + 544, xd, nd, 0x1098f38u);
    slot::iosCopyMatrix(p2 + 144, n1 + 608, xd, nd, 0x1098f44u);
    slot::iosCopyMatrix(p2 + 208, n1 + 416, xd, nd, 0x1098f50u);
    const float x4 = getFogFactor0();
    at<float>(p2 + 272) = x4;
    at<int32_t>(fr + 76) = 335544322;
    const float x5 = getFogFactor1();
    at<float>(p2 + 284) = x5;
    at<float>(p2 + 276) = x1;
    at<float>(p2 + 280) = x1;
    at<int32_t>(p2 + 332) = 0;
    const int32_t n5 = at<int32_t>(fr + 76);
    at<q128>(p2 + 288) = at<q128>(p2 + 272);
    at<int32_t>(p2 + 320) = n5;
    at<float>(p2 + 308) = 2048.0f - x3 * 0.5f;
    at<float>(p2 + 312) = fdiv(1.0f, x2);
    at<float>(p2 + 304) = 2048.0f - x2 * 0.5f;
    at<int32_t>(p2 + 324) = 0;
    at<int32_t>(p2 + 328) = 0;
    at<float>(p2 + 316) = fdiv(1.0f, x3);
    iosDlChainTail(2, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 8) = p2;
    iosDlChainTail(3, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 12) = p2;
    iosDlChainTail(5, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 20) = p2;
    iosDlChainTail(6, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 24) = p2;
    iosDlChainTail(10, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 40) = p2;
    iosDlChainTail(8, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 32) = p2;
    iosDlChainTail(18, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 72) = p2;
    iosDlChainTail(9, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 36) = p2;
    iosDlChainTail(17, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 68) = p2;
    iosDlChainTail(15, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 60) = p2;
    iosDlChainTail(14, sx64(p2));
    at<int32_t>(g::i32_0118bfcc + 56) = p2;
    const int32_t n6 = getDrawScreenWidth();
    const float x6 = (float)n6;
    const int32_t n7 = getDrawScreenHeight();
    const float x7 = (float)n7;
    const uint32_t p3 = iosAllocPacketPtrPath1(336);
    at<uint64_t>(p3) = 0x60000014ull;
    at<int32_t>(p3 + 8) = at<int32_t>(fr + 68);
    at<int32_t>(p3 + 12) = at<int32_t>(fr + 72);
    slot::iosCopyMatrix(p3 + 16, n1 + 1312, xd, nd, 0x1099108u);
    slot::iosCopyMatrix(p3 + 80, n1 + 544, xd, nd, 0x1099114u);
    slot::iosCopyMatrix(p3 + 144, n1 + 608, xd, nd, 0x1099120u);
    slot::iosCopyMatrix(p3 + 208, n1 + 416, xd, nd, 0x109912cu);
    const float x8 = getFogFactor0();
    at<float>(p3 + 272) = x8;
    const float x9 = getFogFactor1();
    at<float>(p3 + 276) = x1;
    at<float>(p3 + 284) = x9;
    at<float>(p3 + 280) = x1;
    at<int32_t>(p3 + 332) = 0;
    const int32_t n8 = at<int32_t>(fr + 76);
    at<q128>(p3 + 288) = at<q128>(p3 + 272);
    at<int32_t>(p3 + 320) = n8;
    at<int32_t>(p3 + 324) = 0;
    at<float>(p3 + 312) = fdiv(1.0f, x6);
    at<float>(p3 + 304) = 2048.0f - x6 * 0.5f;
    at<int32_t>(p3 + 328) = 0;
    at<float>(p3 + 308) = 2048.0f - x7 * 0.5f;
    at<float>(p3 + 316) = fdiv(1.0f, x7);
    iosDlChainTail(12, sx64(p3));
    at<int32_t>(g::i32_0118bfcc + 48) = p3;
    iosDlChainTail(13, sx64(p3));
    at<int32_t>(g::i32_0118bfcc + 52) = p3;
    const float x10 = at<float>(p1);
    const float x11 = fin(at<float>(p1 + 12));
    const float x12 = at<float>(p1 + 4);
    const float x13 = getZFogNear();
    const int32_t n9 = getZFogScissorMargin();
    float x14 = fin(x13) - fin(at<float>(n9));
    const float x15 = fin(at<float>(p1 + 48));
    if (x14 < 1e+01f)
        x14 = 1e+01f;
    z2c::iosUnitMatrix(fr);
    const float x16 = x15 - x14;
    at<float>(fr) = fdiv(x11, (float)asint(x10) * 0.5f);
    at<float>(fr + 20) = fdiv(x11, (float)asint(x12) * 0.5f);
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 60) = 0;
    at<float>(fr + 40) = fdiv(x15 + x14, x16);
    at<float>(fr + 56) = fdiv(x15 * x14 * -2.0f, x16);
    const int32_t n10 = getDrawScreenWidth();
    const float x17 = (float)n10;
    const int32_t n11 = getDrawScreenHeight();
    const float x18 = (float)n11;
    const uint32_t p4 = iosAllocPacketPtrPath1(336);
    const int32_t n12 = at<int32_t>(fr + 64);
    at<uint64_t>(p4) = 0x60000014ull;
    at<int32_t>(p4 + 8) = at<int32_t>(fr + 68);
    at<int32_t>(p4 + 12) = at<int32_t>(fr + 72);
    slot::iosCopyMatrix(p4 + 16, n12, xd, nd, 0x10992d0u);
    slot::iosCopyMatrix(p4 + 80, fr, xd, nd, 0x10992dcu);
    slot::iosCopyMatrix(p4 + 144, fr, xd, nd, 0x10992e8u);
    slot::iosCopyMatrix(p4 + 208, n1 + 416, xd, nd, 0x10992f4u);
    const float x19 = getFogFactor0();
    at<float>(p4 + 272) = x19;
    const float x20 = getFogFactor1();
    at<float>(p4 + 276) = x1;
    at<float>(p4 + 284) = x20;
    at<float>(p4 + 280) = x1;
    q128 q1 = at<q128>(p4 + 272);
    at<int32_t>(p4 + 320) = at<int32_t>(fr + 76);
    at<q128>(p4 + 288) = q1;
    at<int32_t>(p4 + 332) = 0;
    at<float>(p4 + 316) = fdiv(1.0f, x18);
    at<float>(p4 + 308) = 2048.0f - x18 * 0.5f;
    at<int32_t>(p4 + 324) = 0;
    at<float>(p4 + 304) = 2048.0f - x17 * 0.5f;
    at<int32_t>(p4 + 328) = 0;
    at<float>(p4 + 312) = fdiv(1.0f, x17);
    iosDlChainTail(1, sx64(p4));
    const uint32_t p5 = at<int32_t>(g::a_0118bfcc);
    at<int32_t>(p5 + 4) = p4;
    return p5;
}

// modelResetLayer (0x10993e0)
uint64_t modelResetLayer(int32_t n1)
{
    const uint32_t p1 = (n1 << 2) + g::i32_0118bfcc;
    const int32_t n2 = at<int32_t>(p1);
    if (n2 == 0)
        return sx64(p1);
    return iosDlChainTail(n1, sx64(n2));
}

// modelSetMatrixTransTag (0x1099438)
void modelSetMatrixTransTag(gptr<S3188> p1, uint64_t w1, int32_t n1)
{
    const int32_t n2 = (int64_t)w1 >= (int64_t)0x40ull ? (uint32_t)63 : (uint32_t)w1;
    const int32_t n3 = ((int32_t)(uint32_t)w1 >> 6) + 1;
    uint64_t w2;
    uint32_t n4, n5;
    if (n1 == 0)
    {
        w2 = sx64(n3) + (w1 << 2);
        n4 = n2 << 18;
        n5 = 1811972096;
    }
    else
    {
        w2 = sx64(n3) + (w1 << 2);
        n4 = n2 << 18;
        n5 = 1811939328;
    }
    p1->i32_000c = n4 | n5;
    p1->u64_0000 = w2 | 0x60000000ull;
    p1->i32_0008 = 16777473;
    const int32_t n6 = (uint32_t)p1 + (n2 << 6) + 16;
    uint32_t p2;
    if (1 >= n3)
        p2 = n6;
    else
    {
        int32_t n7 = (uint32_t)w1 - n2;
        uint32_t n8 = 252;
        uint32_t p3 = n6;
        int32_t n9 = n3 - 1;
        for (;;)
        {
            const int32_t n10 = n7 >= 64 ? 63 : n7;
            if (n1 == 0)
                at<int32_t>(p3 + 12) = n10 << 18 | 0x6c008000u;
            else
                at<int32_t>(p3 + 12) = n8 | n10 << 18 | 0x6c000000u;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3) = 0;
            const int32_t n11 = p3 + (n10 << 6) + 16;
            if (n9 - 1 == 0)
            {
                p2 = n11;
                break;
            }
            n7 -= n10;
            n8 += 252;
            p3 = n11;
            n9 -= 1;
        }
    }
    at<int32_t>(p2 + 12) = 0;
    at<int32_t>(p2) = 0;
    at<int32_t>(p2 + 4) = 335544326;
    at<int32_t>(p2 + 8) = 0;
}

// modelInitialize (0x1099680)
int32_t modelInitialize(int32_t n1, gptr<S3162> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const float x1 = modelCreatePacketTransPacket(n1, p1, n3, n4, n5, n6, n7, fr);
    const int32_t n8 = p1->i32_0044;
    p1->i32_0008 = n2;
    if (n8 != 0)
    {
        int32_t n9 = 0;
        uint32_t n10 = p1->i32_0040;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = (n9 << 5) + n10;
            at<int32_t>(p2 + 16) = at<int32_t>(at<int32_t>(at<int32_t>(p2 + 16) + 12) + 40);
            if (!((uint32_t)(n9 + 1) < (uint32_t)p1->i32_0044))
                break;
            n9 += 1;
            n10 = p1->i32_0040;
        }
    }
    const int32_t n11 = p1->i32_0054;
    p1->u64_0018 = p1->u64_0018 & 0xfffffffffffffe7full;
    if (n11 == 0)
    {
        r_f0 = x1;
        return 1;
    }
    int32_t n12 = 0;
    uint32_t n13 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = n13 + p1->i32_0050;
        at<uint64_t>(p3 + 24) = at<uint64_t>(p3 + 24) & 0xffffffff3fffffffull;
        if (!((uint32_t)(n12 + 1) < (uint32_t)p1->i32_0054))
        {
            r_f0 = x1;
            return 1;
        }
        n12 += 1;
        n13 += 288;
    }
}

// modelSetEnviroment (0x10998b8)
int32_t modelSetEnviroment(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0118bfc8 != 0 && g::i32_0118bfd0 > 0)
    {
        int32_t n1 = 0;
        uint32_t n2 = g::i32_0118bfc8;
        for (;;)
        {
            at<int32_t>((n1 << 2) + n2) = 0;
            if (!(n1 + 1 < at<int32_t>(g::a_0118bfd0)))
                break;
            n1 += 1;
            n2 = at<int32_t>(g::a_0118bfc8);
        }
    }
    if (g::i32_0118bfcc != 0 && g::i32_0118bfd0 > 0)
    {
        int32_t n3 = 0;
        uint32_t n4 = g::i32_0118bfcc;
        for (;;)
        {
            at<int32_t>((n3 << 2) + n4) = 0;
            if (!(n3 + 1 < at<int32_t>(g::a_0118bfd0)))
                break;
            n3 += 1;
            n4 = at<int32_t>(g::a_0118bfcc);
        }
    }
    manager_sub_01098CC0(w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    const int32_t n5 = getSpecularity();
    const float x9 = at<float>(n5);
    return manager_sub_01098E20(x9, fr + 16);
}

// modelInit (0x1099980)
void modelInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118bfd0 = n1;
    uint32_t nd;
    float xd;
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1 << 2, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10999c0u);
    const int32_t n8 = g::i32_0118bfd0;
    g::i32_0118bfc8 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10999e0u);
    g::i32_0118bfcc = n9;
}

// meshCreate (0x109a570)
uint32_t meshCreate(int32_t n1, uint64_t w1, uint64_t w2, uint32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr) = n3;
    const int32_t n5 = (((uint32_t)w2 << 6) + 16) * (uint32_t)w1 + 176;
    at<int32_t>(fr + 8) = (uint32_t)w2 << 18;
    at<int32_t>(fr + 4) = 0;
    tick(8);
    float xd;
    const uint32_t p1 = _isysCreateObj(n1, 35, 144, (n5 << 1) + 102, g::a_0109acf8, 16, n4, fr, xd);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_0109ad00);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
    tick(8);
    iosSPrintf(p2 + 48, g::a_01192028, w1, w2, sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
    const int32_t n6 = at<int32_t>(p1);
    at<int32_t>(p2 + 24) = (uint32_t)w2 << 1;
    at<int32_t>(p2 + 8) = (uint32_t)w1;
    at<int32_t>(p2 + 12) = (uint32_t)w2;
    at<int32_t>(p2 + 20) = (n5 >> 4) - 1;
    at<int32_t>(p2 + 16) = 0;
    uint32_t nd;
    const int32_t n7 = slot::iosMallocAlign(n6, n5, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x109a668u);
    at<int32_t>(p2) = n7;
    const int32_t n8 = slot::iosMallocAlign(n6, n5, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x109a67cu);
    at<int32_t>(p2 + 4) = n8;
    const int32_t n9 = at<int32_t>(fr + 8) | 0x6c008005u;
    uint32_t n10 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = at<int32_t>((at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32) + n10);
        at<uint64_t>(p3) = sx64(at<int32_t>(p2 + 20) | 0x60000000u);
        at<int32_t>(p3 + 8) = 285212672;
        at<int32_t>(p3 + 12) = 16777473;
        at<int32_t>(p3 + 16) = 50331648;
        at<int32_t>(p3 + 20) = 33554854;
        at<int32_t>(p3 + 28) = 1812005792;
        at<int32_t>(p3 + 24) = 0;
        uint64_t w3;
        int32_t n11;
        if (n2 == 0)
        {
            w3 = 0x2036c00000008000ull;
            n11 = 65;
        }
        else
        {
            w3 = 0x303ec00000008000ull;
            n11 = 1042;
        }
        at<uint64_t>(p3 + 32) = w3;
        at<uint64_t>(p3 + 40) = sx64(n11);
        at<int32_t>(p3 + 56) = 268435456;
        at<int32_t>(p3 + 60) = 1812234240;
        at<int32_t>(p3 + 48) = 0;
        at<int32_t>(p3 + 52) = 0;
        tick(8);
        z2c::iosUnitMatrix(p3 + 64);
        at<int32_t>(p3 + 128) = 335544326;
        at<int32_t>(p3 + 140) = 1812004864;
        at<int32_t>(p3 + 132) = 0;
        at<int32_t>(p3 + 136) = 268435456;
        uint32_t n12;
        int32_t n13;
        uint64_t w4, w5;
        if (n2 == 0)
        {
            n12 = at<int32_t>(p2 + 24);
            n13 = 65;
            w4 = 0x36000000000000ull;
            w5 = 0x2000400000000000ull;
        }
        else
        {
            n12 = at<int32_t>(p2 + 24);
            n13 = 1042;
            w4 = 0x3e000000000000ull;
            w5 = 0x3000400000000000ull;
        }
        at<uint64_t>(p3 + 152) = sx64(n13);
        at<uint64_t>(p3 + 144) = sx64(n12 | 0x8000u) | w4 | w5;
        at<int32_t>(p3 + 164) = 33554854;
        at<int32_t>(p3 + 160) = 50331648;
        at<int32_t>(p3 + 168) = 16778248;
        const int32_t n14 = at<int32_t>(fr);
        at<int32_t>(p3 + 172) = n9;
        const uint32_t p4 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p4 + n10) + (at<int32_t>(p4 + 12) << 6) + 176) = (n14 << 1 | n2) << 1 | 0x14000010u;
        const uint32_t p5 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p5 + n10) + (at<int32_t>(p5 + 12) << 6) + 180) = 0;
        const uint32_t p6 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p6 + n10) + (at<int32_t>(p6 + 12) << 6) + 184) = 268435456;
        const uint32_t p7 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        at<int32_t>(at<int32_t>(p7 + n10) + (at<int32_t>(p7 + 12) << 6) + 188) = n9;
        if (1 < (int32_t)((uint32_t)w1 - 1))
        {
            const int32_t n15 = at<int32_t>(fr + 8) | 0x6c008005u;
            int32_t n16 = 1;
            for (;;)
            {
                tick(32);
                const uint32_t p8 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
                const int32_t n17 = at<int32_t>(p8 + 12) << 6;
                const uint32_t p9 = at<int32_t>(p8 + n10) + n17 + n16 * (n17 + 16);
                at<int32_t>(p9 + 188) = n15;
                at<int32_t>(p9 + 176) = 385875968;
                at<int32_t>(p9 + 180) = 0;
                at<int32_t>(p9 + 184) = 268435456;
                if (n16 + 1 >= (int32_t)((uint32_t)w1 - 1))
                    break;
                n16 += 1;
            }
        }
        const int32_t n18 = at<uint8_t>(p1 + 8);
        at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
        const uint32_t p10 = n18 == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n19 = at<int32_t>(fr + 4);
        const int32_t n20 = at<int32_t>(p10 + 12) << 6;
        at<int32_t>(n20 + at<int32_t>(p10 + n10) + ((uint32_t)w1 - 1) * (n20 + 16) + 176) = 385875968;
        const uint32_t p11 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n21 = at<int32_t>(p11 + 12) << 6;
        at<int32_t>(n21 + at<int32_t>(p11 + n10) + ((uint32_t)w1 - 1) * (n21 + 16) + 180) = 0;
        const uint32_t p12 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n22 = at<int32_t>(p12 + 12) << 6;
        at<int32_t>(n22 + at<int32_t>(p12 + n10) + ((uint32_t)w1 - 1) * (n22 + 16) + 184) = 0;
        const uint32_t p13 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        const int32_t n23 = at<int32_t>(p13 + 12) << 6;
        at<int32_t>(n23 + at<int32_t>(p13 + n10) + ((uint32_t)w1 - 1) * (n23 + 16) + 188) = 285212672;
        if (n19 >= 2)
            return p1;
        n10 += 4;
    }
}

// meshTransMatrix (0x109aa68)
uint64_t meshTransMatrix(int32_t n1)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(96);
    at<uint64_t>(p1) = 0x60000005ull;
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    uint32_t nd;
    float xd;
    slot::iosCopyMatrix(p1 + 16, n1, xd, nd, 0x109aab8u);
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 80) = 352321542;
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 92) = 0;
    return slot::iosDlChainTailCurrent(sx64(p1), xd, nd, 0x0u);
}

// meshTransLightMatrix (0x109aae8)
uint64_t meshTransLightMatrix(int32_t n1, int32_t n2)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(160);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812464600;
    at<uint64_t>(p1) = 0x60000009ull;
    uint32_t nd;
    float xd;
    slot::iosCopyMatrix(p1 + 16, n1, xd, nd, 0x109ab40u);
    slot::iosCopyMatrix(p1 + 80, n2, xd, nd, 0x109ab4cu);
    at<int32_t>(p1 + 148) = 0;
    at<int32_t>(p1 + 144) = 335544322;
    at<int32_t>(p1 + 152) = 0;
    at<int32_t>(p1 + 156) = 0;
    return slot::iosDlChainTailCurrent(sx64(p1), xd, nd, 0x0u);
}

// meshInstanceFree (0x109abe8)
int32_t meshInstanceFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n9 = slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// meshCreateInstanceCopy (0x109ac00)
uint32_t meshCreateInstanceCopy(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::iosMallocAlign(n1, 208, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x109ac20u);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    at<int32_t>(p1 + 192) = n2;
    at<uint64_t>(p1) = 0x60000005ull;
    tick(8);
    z2c::iosUnitMatrix(p1 + 16);
    at<int32_t>(p1 + 84) = 0;
    at<int32_t>(p1 + 88) = 0;
    at<int32_t>(p1 + 92) = 0;
    at<int32_t>(p1 + 80) = 352321542;
    uint32_t p2 = p1;
    uint32_t p3 = p1 + 96;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == p1 + 96)
            return p1;
        p2 += 32;
        p3 += 32;
    }
}

// meshObjectFree (0x109ace0)
float meshObjectFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9;
    uint32_t nd;
    slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    return x9;
}

// CreateMeshObj (0x109ad08)
int32_t CreateMeshObj(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd;
    const int32_t n4 = _isysCreateObj(n1, 35, 144, n2, g::a_0109acf8, 16, n3, fr, xd);
    tick(8);
    isysSetObjImmediateDeleteFunc(n4, g::a_0109ad00);
    return n4;
}

// reflectionEnd (0x109be58)
int32_t reflectionEnd(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0xfull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x109be68u);
    slot::texResetVRAMRequest(0, fr, xd, nd, 0x109be70u);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// refractionBegin (0x109bea0)
void refractionBegin(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = getDrawScreenWidth();
    const uint32_t n2 = getDrawScreenHeight();
    g::f32_0118c054 = x1;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x13ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x109bee8u);
    gsRegBegin();
    const uint32_t n3 = getFrameBufferSizeFBP();
    slot::gsReg(0x4cull, sx64(n3 | 0x40000u), xd, nd, 0x109bf08u);
    slot::gsReg(0x18ull, 0x780000007800ull, xd, nd, 0x109bf1cu);
    slot::gsReg(0x40ull, 0xff000000ff0000ull, xd, nd, 0x109bf34u);
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x109bf40u);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x109bf54u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109bf64u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x109bf70u);
    slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x109bf7cu);
    const uint64_t w1 = g::u64_011920a8;
    at<uint64_t>(fr + 16) = g::u64_011920a0;
    at<uint64_t>(fr + 24) = w1;
    at<int32_t>(fr + 36) = 4;
    at<int32_t>(fr + 40) = n1 << 4;
    at<int32_t>(fr + 44) = n2 << 4;
    at<int32_t>(fr + 32) = 4;
    const uint32_t n4 = getDrawBufferAddressTBP();
    slot::gsReg(6ull, sx64(n4) | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14 | 0x664100000ull, xd, nd, 0x109bff8u);
    slot::spriteTexFast(-2048, -2048, 4096, 4096, 0xffffffull, fr + 32, fr + 16, 0, fr, xd, nd, 0x109c020u);
    slot::gsReg(0x47ull, 0x5000dull, xd, nd, 0x109c030u);
    const uint32_t n5 = getFrameBufferSizeTBP();
    slot::gsReg(6ull, sx64(n5 | 0x10000u) | 0x620100000ull, xd, nd, 0x109c054u);
    const uint32_t n6 = getDrawBufferAddressFBP();
    slot::gsReg(0x4cull, sx64(n6) | sx64(n1 >> 6 & 0x3fu) << 16, xd, nd, 0x109c074u);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n1 + ((uint32_t)n1 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n2 + (n2 >> 31)) >> 1) << 4) << 32, xd, nd, 0x109c0bcu);
    slot::gsReg(0x40ull, sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48, xd, nd, 0x109c0c8u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x109c0d4u);
    slot::gsRegEnd(fr, xd, nd, 0x109c0dcu);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109c0e4u);
}

// inWaterEffectInit (0x109cd28)
int32_t inWaterEffectInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    if (n1 != 0)
    {
        const int32_t n9 = g::i32_0118c058;
        float xd;
        if (n9 != 0)
            slot::iosFree(n9, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd78u);
        const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, 4620, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd8cu);
        at<int32_t>(g::a_0118c058) = n10;
    }
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n12 = getDrawScreenHeight();
        const bool b1 = n11 < ((n12 < 0 ? n12 + 31 : n12) >> 5) + 1;
        if (!b1)
            return (int32_t)(b1);
        int32_t n13 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n14 = getDrawScreenWidth();
            if (!(n13 < ((n14 < 0 ? n14 + 63 : n14) >> 6) + 1))
                break;
            tick(8);
            const int32_t n15 = getDrawScreenWidth();
            float x1;
            slot::iosGetRandom(x1, nd, 0x109cde8u);
            const float x2 = fin(x1) * 3.1415925f;
            at<float>((((n15 < 0 ? n15 + 63 : n15) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 20) = x2 + x2;
            tick(8);
            const int32_t n16 = getDrawScreenWidth();
            float x3;
            slot::iosGetRandom(x3, nd, 0x109ce30u);
            const float x4 = fin(x3) * 3.1415925f;
            at<float>((((n16 < 0 ? n16 + 63 : n16) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 24) = x4 + x4;
            tick(8);
            const int32_t n17 = getDrawScreenWidth();
            float x5;
            slot::iosGetRandom(x5, nd, 0x109ce78u);
            const float x6 = fin(x5);
            at<float>((((n17 < 0 ? n17 + 63 : n17) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 12) = (x6 + x6 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            tick(8);
            const int32_t n18 = getDrawScreenWidth();
            float x7;
            slot::iosGetRandom(x7, nd, 0x109ced4u);
            const float x8 = fin(x7);
            at<float>((((n18 < 0 ? n18 + 63 : n18) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 16) = (x8 + x8 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            tick(8);
            const int32_t n19 = getDrawScreenWidth();
            float x9;
            slot::iosGetRandom(x9, nd, 0x109cf30u);
            at<float>((((n19 < 0 ? n19 + 63 : n19) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 8) = fin(x9) * fin(g::f32_0118c044) + fin(g::f32_0118c040);
            n13 += 1;
        }
        n11 += 1;
    }
}

// shadowReset (0x109d158)
int32_t shadowReset(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    if (g::i32_0118c07c == 0)
        return 18415616;
    g::i32_0118c080 = 1;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(7ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x109d1a0u);
    slot::texResetVRAMRequest(n1 * n2 + 65536 >> 6, fr, xd, nd, 0x109d1b4u);
    const int32_t n4 = slot::iosDlGetWorkBufId(xd, nd, 0x109d1bcu);
    iosSetDC(sx64(at<int32_t>(g::i32_0118c08c + 28) + n4 * 400));
    gsRegBegin();
    const uint32_t n5 = 0 - n1;
    const uint32_t n6 = 0 - n2;
    at<int32_t>(fr + 8) = n1 << 4;
    at<int32_t>(fr + 12) = n2 << 4;
    at<int32_t>(fr) = ((int32_t)(n5 + (n5 >> 31)) >> 1) << 4;
    at<int32_t>(fr + 4) = ((int32_t)(n6 + (n6 >> 31)) >> 1) << 4;
    lib::memset(fr + 16, 0, 16);
    at<int32_t>(fr + 28) = 128;
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x109d254u);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x109d268u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x109d278u);
    slot::gsReg(0x42ull, 0x8000000064ull, xd, nd, 0x109d28cu);
    slot::gsReg(0x46ull, 1ull, xd, nd, 0x109d298u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x109d2a4u);
    slot::spriteNoTexFast(at<int32_t>(fr), at<int32_t>(fr + 4), at<int32_t>(fr + 8), at<int32_t>(fr + 12), 0xffffffull, fr + 16, 0, fr, xd, nd, 0x109d2c8u);
    slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x109d2d8u);
    slot::gsReg(0x42ull, 0x8000000068ull, xd, nd, 0x109d2ecu);
    slot::gsReg(0x46ull, 0ull, xd, nd, 0x109d2f8u);
    slot::gsRegEnd(fr, xd, nd, 0x109d300u);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109d308u);
}

// shadowModelInit (0x109deb8)
void shadowModelInit(int32_t n1, gptr<S3244> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::iosMallocAlign(n1, 32, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x109dedcu);
    const int32_t n7 = p1->i32_0014;
    const uint64_t w1 = (uint64_t)p1->u32_0010;
    at<uint64_t>(p2 + 16) = 0x60000000ull;
    at<uint64_t>(p2) = sx64(n7 >> 4 | 0x30000000u) | w1 << 32;
    at<int32_t>(p2 + 8) = 0;
    at<int32_t>(p2 + 12) = 0;
    at<int32_t>(p2 + 24) = 0;
    at<int32_t>(p2 + 28) = 0;
    p1->f32_0018 = x1;
    p1->i32_001c = p2;
}

// shadowReInit (0x109df58)
void shadowReInit()
{
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    int32_t n3 = 1;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = getFrameBufferSize();
        const int32_t n6 = getZBufferAddressFBP();
        iosSetDCParam(at<int32_t>(g::i32_0118c08c + 28) + n4, n5 + 81920 >> 11, n6, n1, n2);
        if (n3 - 1 < 0)
            return;
        n3 -= 1;
        n4 += 400;
    }
}

// shadowInit (0x109e000)
void shadowInit(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    tick(8);
    const int32_t n3 = iosCreateDC(g::a_001e0c88, 2, 0, fr);
    g::i32_0118c08c = n3;
    int32_t n4 = 1;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n6 = getFrameBufferSize();
        tick(8);
        const int32_t n7 = getZBufferAddressFBP();
        tick(8);
        iosSetDCParam(at<int32_t>(at<int32_t>(g::a_0118c08c) + 28) + n5, n6 + 81920 >> 11, n7, n1, n2);
        tick(8);
        iosSetDCClearParam(at<int32_t>(at<int32_t>(g::a_0118c08c) + 28) + n5, 0ull, 0, 0, 0, 128);
        if (n4 - 1 < 0)
            return;
        n4 -= 1;
        n5 += 400;
    }
}

// solarFlareReset (0x10a1518)
int32_t solarFlareReset(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x13ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10a152cu);
    gsRegBegin();
    const uint64_t w5 = at<un64>(g::a_011921c8);
    const uint64_t w6 = at<un64>(g::a_011921d0);
    at<un64>(fr) = at<un64>(g::a_011921c0);
    at<un64>(fr + 8) = w5;
    at<un64>(fr + 16) = w6;
    const uint32_t n1 = g::i32_011921d8;
    const int32_t n2 = at<int32_t>(fr + 20);
    at<int32_t>(fr + 48) = 0 - (n2 << 3);
    at<int32_t>(fr + 56) = n2 << 4;
    at<int32_t>(fr + 60) = n1 << 4;
    at<int32_t>(fr + 52) = 0 - (n1 << 3);
    const uint64_t w7 = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = w7;
    lib::memset(fr + 48, 0, 16);
    const int32_t n3 = at<int32_t>(fr + 20);
    const uint32_t n4 = at<int32_t>(fr + 4);
    at<int32_t>(fr + 60) = 128;
    slot::gsReg(0x4cull, sx64(n4) | sx64(n3 >> 6 & 0x3fu) << 16, xd, nd, 0x10a15f0u);
    const uint32_t n5 = at<int32_t>(fr + 20);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n5 + (n5 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n1 + (n1 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10a1634u);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 20) - 1) << 16 | sx64(n1 - 1) << 48, xd, nd, 0x10a1658u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10a1668u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10a1674u);
    slot::spriteNoTexFast(at<int32_t>(fr + 32), at<int32_t>(fr + 36), at<int32_t>(fr + 40), at<int32_t>(fr + 44), 0xffffffull, fr + 48, 1, fr, xd, nd, 0x10a1698u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x10a16a8u);
    slot::gsRegEnd(fr, xd, nd, 0x10a16b0u);
    float x9;
    const int32_t n6 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x10a16b8u);
    r_f0 = x9;
    return n6;
}

}

#ifndef NB_UNITTEST // the function table's entries
void graphInitLayer_0x108fe90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe90u); e.si(2, nb::graphInitLayer(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void graphInitAllLayer_0x108fee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fee0u); e.si(2, nb::graphInitAllLayer(e.i(29))); }
void manager_sub_0108FF60_0x108ff60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ff60u); nb::manager_sub_0108FF60(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010901A8_0x10901a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10901a8u); float r1; e.si(2, nb::manager_sub_010901A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010905A0_0x10905a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10905a0u); float r1; e.sl(2, nb::manager_sub_010905A0(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void kPrintf_0x1090a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090a88u); e.sl(2, nb::kPrintf(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kPrintfScale_0x1090bd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090bd8u); e.sf(0, nb::kPrintfScale(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kPrintfAsSprite_0x1090d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090d28u); e.sl(2, nb::kPrintfAsSprite(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kprintfSJIS_0x1090ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090ea8u); e.sl(2, nb::kprintfSJIS(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kprintfContext_0x1090ff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090ff8u); e.si(2, nb::kprintfContext(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kprintfContextCentering_0x10910b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10910b0u); e.si(2, nb::kprintfContextCentering(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kprintfContextSJIS_0x1091210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091210u); e.si(2, nb::kprintfContextSJIS(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::kSetTex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10916f8u); nb::kSetTex(e.i(4)); }
void kSetTex_0x10916f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kSetTex(m, c, r); }
void a6ad::kColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091708u); nb::kColor(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void kColor_0x1091708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::kColor(m, c, r); }
void lift_d1::iosInitKPrintfContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091728u); e.sf(0, nb::iosInitKPrintfContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void iosInitKPrintfContext_0x1091728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitKPrintfContext(m, c, r); }
void iosInitKPrintfContext3D_0x10917d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10917d8u); float r1; e.si(2, nb::iosInitKPrintfContext3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::iosSetKPrintfColorContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091910u); nb::iosSetKPrintfColorContext(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15)); }
void iosSetKPrintfColorContext_0x1091910(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfColorContext(m, c, r); }
void a6ad::iosSetKPrintfLocateContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091928u); nb::iosSetKPrintfLocateContext(e.i(4), e.f(12), e.f(13)); }
void iosSetKPrintfLocateContext_0x1091928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfLocateContext(m, c, r); }
void a6ad::iosSetKPrintfLocateContextRelativePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091940u); nb::iosSetKPrintfLocateContextRelativePosition(e.i(4), e.f(12), e.f(13)); }
void iosSetKPrintfLocateContextRelativePosition_0x1091940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfLocateContextRelativePosition(m, c, r); }
void a6ad::iosSetKPrintfDynamicsContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091978u); nb::iosSetKPrintfDynamicsContext(e.i(4), e.i(5)); }
void iosSetKPrintfDynamicsContext_0x1091978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfDynamicsContext(m, c, r); }
void a6ad::iosSetKPrintfDlContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091980u); nb::iosSetKPrintfDlContext(e.i(4), e.i(5)); }
void iosSetKPrintfDlContext_0x1091980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfDlContext(m, c, r); }
void a6ad::iosSetKPrintfScaleContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091988u); nb::iosSetKPrintfScaleContext(e.i(4), e.f(12)); }
void iosSetKPrintfScaleContext_0x1091988(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iosSetKPrintfScaleContext(m, c, r); }
void a6ad::getFontBoard(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091990u); e.si(2, nb::getFontBoard()); }
void getFontBoard_0x1091990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFontBoard(m, c, r); }
void lift_d1::manager_sub_010919A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10919a0u); e.sf(0, nb::manager_sub_010919A0(e.i(29))); }
void manager_sub_010919A0_0x10919a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010919A0(m, c, r); }
void lift_d1::setLightParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091b58u); e.sf(0, nb::setLightParam(e.i(4), e.i(29))); }
void setLightParam_0x1091b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLightParam(m, c, r); }
void lift_d1::getSpecularity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092470u); e.si(2, nb::getSpecularity()); }
void getSpecularity_0x1092470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSpecularity(m, c, r); }
void a6ad::setSpecularity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092480u); e.si(2, nb::setSpecularity(e.f(12))); }
void setSpecularity_0x1092480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSpecularity(m, c, r); }
void a6ad::lightsw0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10924d8u); e.si(2, nb::lightsw0()); }
void lightsw0_0x10924d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw0(m, c, r); }
void a6ad::getlc0_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10924e8u); e.si(2, nb::getlc0_r()); }
void getlc0_r_0x10924e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc0_r(m, c, r); }
void a6ad::getlc0_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10924f8u); e.si(2, nb::getlc0_g()); }
void getlc0_g_0x10924f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc0_g(m, c, r); }
void a6ad::getlc0_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092508u); e.si(2, nb::getlc0_b()); }
void getlc0_b_0x1092508(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc0_b(m, c, r); }
void a6ad::getlv0_h(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092518u); e.si(2, nb::getlv0_h()); }
void getlv0_h_0x1092518(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv0_h(m, c, r); }
void a6ad::getlv0_p(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092528u); e.si(2, nb::getlv0_p()); }
void getlv0_p_0x1092528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv0_p(m, c, r); }
void a6ad::getlv0_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092538u); e.si(2, nb::getlv0_b()); }
void getlv0_b_0x1092538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv0_b(m, c, r); }
void a6ad::lightsw1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092548u); e.si(2, nb::lightsw1()); }
void lightsw1_0x1092548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw1(m, c, r); }
void a6ad::getlc1_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092558u); e.si(2, nb::getlc1_r()); }
void getlc1_r_0x1092558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc1_r(m, c, r); }
void a6ad::getlc1_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092568u); e.si(2, nb::getlc1_g()); }
void getlc1_g_0x1092568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc1_g(m, c, r); }
void a6ad::getlc1_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092578u); e.si(2, nb::getlc1_b()); }
void getlc1_b_0x1092578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc1_b(m, c, r); }
void a6ad::getlv1_h(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092588u); e.si(2, nb::getlv1_h()); }
void getlv1_h_0x1092588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv1_h(m, c, r); }
void a6ad::getlv1_p(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092598u); e.si(2, nb::getlv1_p()); }
void getlv1_p_0x1092598(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv1_p(m, c, r); }
void a6ad::getlv1_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925a8u); e.si(2, nb::getlv1_b()); }
void getlv1_b_0x10925a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv1_b(m, c, r); }
void a6ad::lightsw2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925b8u); e.si(2, nb::lightsw2()); }
void lightsw2_0x10925b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw2(m, c, r); }
void a6ad::getlc2_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925c8u); e.si(2, nb::getlc2_r()); }
void getlc2_r_0x10925c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc2_r(m, c, r); }
void a6ad::getlc2_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925d8u); e.si(2, nb::getlc2_g()); }
void getlc2_g_0x10925d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc2_g(m, c, r); }
void a6ad::getlc2_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925e8u); e.si(2, nb::getlc2_b()); }
void getlc2_b_0x10925e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlc2_b(m, c, r); }
void a6ad::getlv2_h(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10925f8u); e.si(2, nb::getlv2_h()); }
void getlv2_h_0x10925f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv2_h(m, c, r); }
void a6ad::getlv2_p(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092608u); e.si(2, nb::getlv2_p()); }
void getlv2_p_0x1092608(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv2_p(m, c, r); }
void a6ad::getlv2_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092618u); e.si(2, nb::getlv2_b()); }
void getlv2_b_0x1092618(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getlv2_b(m, c, r); }
void a6ad::lightsw3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092628u); e.si(2, nb::lightsw3()); }
void lightsw3_0x1092628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lightsw3(m, c, r); }
void a6ad::getamb_r(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092638u); e.si(2, nb::getamb_r()); }
void getamb_r_0x1092638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_r(m, c, r); }
void a6ad::getamb_g(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092648u); e.si(2, nb::getamb_g()); }
void getamb_g_0x1092648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_g(m, c, r); }
void a6ad::getamb_b(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092658u); e.si(2, nb::getamb_b()); }
void getamb_b_0x1092658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getamb_b(m, c, r); }
void lift_d1::setLightParamDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092668u); nb::setLightParamDefault(e.i(29)); }
void setLightParamDefault_0x1092668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLightParamDefault(m, c, r); }
void lift_d1::rotLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092680u); nb::rotLightVector(e.i(4), e.i(5), e.i(29)); }
void rotLightVector_0x1092680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rotLightVector(m, c, r); }
void a6ad::CopyAmbFromAmbdef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092790u); e.si(2, nb::CopyAmbFromAmbdef()); }
void CopyAmbFromAmbdef_0x1092790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyAmbFromAmbdef(m, c, r); }
void debugLineObjectSetup_0x1095918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095918u); nb::debugLineObjectSetup(e.i(29)); }
void debugLineObjectSetAttribute_0x1095940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095940u); e.sl(2, nb::debugLineObjectSetAttribute(e.l(4))); }
void debugLineObjectDisp_0x1095f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f20u); nb::debugLineObjectDisp(e.i(4)); }
void lineObjectDelete_0x1096528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096528u); float r1; e.si(2, nb::lineObjectDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::lineObjectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096540u); nb::lineObjectInit(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lineObjectInit_0x1096540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::lineObjectInit(m, c, r); }
void a6ad::manager_sub_010965C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965c8u); nb::manager_sub_010965C8(); }
void manager_sub_010965C8_0x10965c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010965C8(m, c, r); }
void lift_d1::manager_sub_010965D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965d0u); e.si(2, nb::manager_sub_010965D0(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010965D0_0x10965d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010965D0(m, c, r); }
void lift_d1::modelCreatePacketTransPacket(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096840u); e.sf(0, nb::modelCreatePacketTransPacket(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void modelCreatePacketTransPacket_0x1096840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelCreatePacketTransPacket(m, c, r); }
void lift_d1::modelGetDlLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096a80u); e.si(2, nb::modelGetDlLayer(e.i(4), e.i(5), e.i(6))); }
void modelGetDlLayer_0x1096a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetDlLayer(m, c, r); }
void modelReInitialize_0x1096f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096f60u); e.si(2, nb::modelReInitialize(e.i(5), e.i(29))); }
void lift_d1::manager_sub_01098CC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098cc0u); e.si(2, nb::manager_sub_01098CC0(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01098CC0_0x1098cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098CC0(m, c, r); }
void lift_d1::manager_sub_01098E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098e20u); e.si(2, nb::manager_sub_01098E20(e.f(12), e.i(29))); }
void manager_sub_01098E20_0x1098e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098E20(m, c, r); }
void lift_d1::modelResetSurface(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10993c8u); e.si(2, nb::modelResetSurface(e.i(4))); }
void modelResetSurface_0x10993c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelResetSurface(m, c, r); }
void a6ad::modelResetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10993e0u); e.sl(2, nb::modelResetLayer(e.i(4))); }
void modelResetLayer_0x10993e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelResetLayer(m, c, r); }
void a6ad::modelNameByObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099420u); e.si(2, nb::modelNameByObj(e.i(4))); }
void modelNameByObj_0x1099420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelNameByObj(m, c, r); }
void a6ad::modelNameByHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099430u); e.si(2, nb::modelNameByHeader(e.i(4))); }
void modelNameByHeader_0x1099430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelNameByHeader(m, c, r); }
void lift_d1::modelSetMatrixTransTag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099438u); nb::modelSetMatrixTransTag(e.i(5), e.l(6), e.i(7)); }
void modelSetMatrixTransTag_0x1099438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelSetMatrixTransTag(m, c, r); }
void a6ad::modelGetTextureObjByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099560u); e.si(2, nb::modelGetTextureObjByIndex(e.i(4), e.i(5))); }
void modelGetTextureObjByIndex_0x1099560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetTextureObjByIndex(m, c, r); }
void a6ad::modelGetTextureResourceByIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099578u); e.si(2, nb::modelGetTextureResourceByIndex(e.i(4), e.i(5))); }
void modelGetTextureResourceByIndex_0x1099578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetTextureResourceByIndex(m, c, r); }
void lift_d1::modelDeleteDispModelClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099590u); nb::modelDeleteDispModelClass(e.i(4)); }
void modelDeleteDispModelClass_0x1099590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelDeleteDispModelClass(m, c, r); }
void a6ad::modelGetLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10995d0u); e.sl(2, nb::modelGetLinkCount(e.i(4))); }
void modelGetLinkCount_0x10995d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetLinkCount(m, c, r); }
void a6ad::modelIncLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10995e8u); e.sl(2, nb::modelIncLinkCount(e.i(4))); }
void modelIncLinkCount_0x10995e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelIncLinkCount(m, c, r); }
void a6ad::modelDecLinkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099620u); e.sl(2, nb::modelDecLinkCount(e.i(4))); }
void modelDecLinkCount_0x1099620(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelDecLinkCount(m, c, r); }
void lift_d1::modelGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099658u); e.si(2, nb::modelGetWorkSize(e.i(4))); }
void modelGetWorkSize_0x1099658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetWorkSize(m, c, r); }
void modelInitialize_0x1099680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099680u); float r1; e.si(2, nb::modelInitialize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a6ad::modelGetName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099750u); e.si(2, nb::modelGetName(e.i(4))); }
void modelGetName_0x1099750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetName(m, c, r); }
void lift_d1::SetDisplayModelNearClippingSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099758u); nb::SetDisplayModelNearClippingSwitch(e.i(4)); }
void SetDisplayModelNearClippingSwitch_0x1099758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDisplayModelNearClippingSwitch(m, c, r); }
void lift_d1::modelSetEnviroment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10998b8u); e.si(2, nb::modelSetEnviroment(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void modelSetEnviroment_0x10998b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelSetEnviroment(m, c, r); }
void lift_d1::modelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099980u); nb::modelInit(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void modelInit_0x1099980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInit(m, c, r); }
void lift_d1::ModelDispGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099a00u); e.si(2, nb::ModelDispGetWorkSize()); }
void ModelDispGetWorkSize_0x1099a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ModelDispGetWorkSize(m, c, r); }
void lift_d1::meshCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a570u); e.si(2, nb::meshCreate(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(31), e.i(29))); }
void meshCreate_0x109a570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshCreate(m, c, r); }
void meshTransMatrix_0x109aa68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aa68u); e.sl(2, nb::meshTransMatrix(e.i(4))); }
void meshTransLightMatrix_0x109aae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aae8u); e.sl(2, nb::meshTransLightMatrix(e.i(4), e.i(5))); }
void lift_d1::meshFlip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109abc8u); e.si(2, nb::meshFlip(e.i(4))); }
void meshFlip_0x109abc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshFlip(m, c, r); }
void meshInstanceFree_0x109abe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109abe8u); float r1; e.si(2, nb::meshInstanceFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void meshCreateInstanceCopy_0x109ac00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ac00u); e.si(2, nb::meshCreateInstanceCopy(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::meshGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acc8u); e.si(2, nb::meshGetWorkSize(e.i(4), e.i(5))); }
void meshGetWorkSize_0x109acc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::meshGetWorkSize(m, c, r); }
void lift_d1::meshObjectFree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ace0u); e.sf(0, nb::meshObjectFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void meshObjectFree_0x109ace0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshObjectFree(m, c, r); }
void lift_d1::manager_sub_0109ACF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acf8u); nb::manager_sub_0109ACF8(); }
void manager_sub_0109ACF8_0x109acf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109ACF8(m, c, r); }
void lift_d1::manager_sub_0109AD00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad00u); nb::manager_sub_0109AD00(); }
void manager_sub_0109AD00_0x109ad00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0109AD00(m, c, r); }
void CreateMeshObj_0x109ad08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad08u); e.si(2, nb::CreateMeshObj(e.i(4), e.i(6), e.i(31), e.i(29))); }
void lift_d1::reflectionEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be58u); e.si(2, nb::reflectionEnd(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void reflectionEnd_0x109be58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reflectionEnd(m, c, r); }
void lift_d1::getRefBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be88u); e.si(2, nb::getRefBlurLevel()); }
void getRefBlurLevel_0x109be88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefBlurLevel(m, c, r); }
void a6ad::reflectionInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be98u); nb::reflectionInit(); }
void reflectionInit_0x109be98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::reflectionInit(m, c, r); }
void lift_d1::refractionBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109bea0u); nb::refractionBegin(e.f(12), e.i(29)); }
void refractionBegin_0x109bea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::refractionBegin(m, c, r); }
void lift_d1::inWaterEffectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109cd28u); e.si(2, nb::inWaterEffectInit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void inWaterEffectInit_0x109cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::inWaterEffectInit(m, c, r); }
void lift_d1::getRefractBlurSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0e8u); e.si(2, nb::getRefractBlurSpeed()); }
void getRefractBlurSpeed_0x109d0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurSpeed(m, c, r); }
void lift_d1::getRefractBlurSpeedRand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d0f8u); e.si(2, nb::getRefractBlurSpeedRand()); }
void getRefractBlurSpeedRand_0x109d0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurSpeedRand(m, c, r); }
void lift_d1::getRefractBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d108u); e.si(2, nb::getRefractBlurLevel()); }
void getRefractBlurLevel_0x109d108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurLevel(m, c, r); }
void lift_d1::getRefractBlurLevelRand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d118u); e.si(2, nb::getRefractBlurLevelRand()); }
void getRefractBlurLevelRand_0x109d118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlurLevelRand(m, c, r); }
void lift_d1::getRefractLengthRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d128u); e.si(2, nb::getRefractLengthRatio()); }
void getRefractLengthRatio_0x109d128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractLengthRatio(m, c, r); }
void lift_d1::getRefractBlendRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d138u); e.si(2, nb::getRefractBlendRatio()); }
void getRefractBlendRatio_0x109d138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBlendRatio(m, c, r); }
void lift_d1::getRefractBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d148u); e.si(2, nb::getRefractBrightness()); }
void getRefractBrightness_0x109d148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefractBrightness(m, c, r); }
void lift_d1::shadowReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109d158u); e.si(2, nb::shadowReset(e.i(29))); }
void shadowReset_0x109d158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowReset(m, c, r); }
void lift_d1::getShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de78u); e.si(2, nb::getShadowIntensity()); }
void getShadowIntensity_0x109de78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getShadowIntensity(m, c, r); }
void a6ad::getShadowDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de88u); e.si(2, nb::getShadowDebug()); }
void getShadowDebug_0x109de88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDebug(m, c, r); }
void a6ad::setShadowIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109de98u); e.si(2, nb::setShadowIntensity(e.i(4))); }
void setShadowIntensity_0x109de98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setShadowIntensity(m, c, r); }
void lift_d1::GetShadowLength(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109dea8u); e.sf(0, nb::GetShadowLength(e.i(4))); }
void GetShadowLength_0x109dea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetShadowLength(m, c, r); }
void lift_d1::shadowGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb0u); e.si(2, nb::shadowGetWorkSize()); }
void shadowGetWorkSize_0x109deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowGetWorkSize(m, c, r); }
void lift_d1::shadowModelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109deb8u); nb::shadowModelInit(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void shadowModelInit_0x109deb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelInit(m, c, r); }
void lift_d1::shadowModelReInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df30u); e.sl(2, nb::shadowModelReInit(e.i(4))); }
void shadowModelReInit_0x109df30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowModelReInit(m, c, r); }
void shadowReInit_0x109df58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109df58u); nb::shadowReInit(); }
void lift_d1::shadowInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e000u); nb::shadowInit(e.i(29)); }
void shadowInit_0x109e000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::shadowInit(m, c, r); }
void a6ad::getShadowDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109e290u); e.si(2, nb::getShadowDispFlag()); }
void getShadowDispFlag_0x109e290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getShadowDispFlag(m, c, r); }
void lift_d1::solarFlareReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10a1518u); float r1; e.si(2, nb::solarFlareReset(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void solarFlareReset_0x10a1518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::solarFlareReset(m, c, r); }
#endif
