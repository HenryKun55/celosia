// nb_native_12.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// graphSetFogParam (0x108fb18)
void graphSetFogParam(uint64_t w1, uint64_t w2, uint64_t w3, int32_t n1, float x1, float x2)
{
    g::i32_0118b8f0 = n1;
    g::f32_0118b8e8 = x1;
    g::f32_0118b8ec = x2;
    g::i32_0118b8dc = (uint32_t)w1;
    g::i32_0118b8e0 = (uint32_t)w2;
    g::i32_0118b8e4 = (uint32_t)w3;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetWorkBufId(xd, nd, 0x108fb64u);
    at<uint64_t>(n2 * 176 + 18397168) = w1 | w2 << 8 | w3 << 16;
}

// graphInit (0x108fd50)
void graphInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    vramInit(n1, n2, n3, n4, n5, fr);
    tick(8);
    const int32_t n6 = getFrameBufferSizeTBP();
    tick(8);
    const int32_t n7 = getFrameBufferSizeTBP();
    tick(8);
    const int32_t n8 = vramCreateBlock(0, n6, 16187 - n7, 0, 0, 0, 0, fr);
    g::i32_0118b8d0 = n8;
    tick(8);
    const int32_t n9 = vramCreateBlock(1, 16187, 125, 0, 0, 0, 0, fr);
    g::i32_0118b8d4 = n9;
    tick(8);
    const int32_t n10 = vramCreateBlock(0, 16320, 64, 0, 0, 0, 0, fr);
    g::i32_0118b8d8 = n10;
    tick(8);
    const int32_t n11 = iosDlGetLayerNum();
    tick(8);
    texInit(n11, fr);
    tick(8);
    const int32_t n12 = iosDlGetLayerNum();
    tick(8);
    modelInit(n12, 0, 0, 0, 0, 0, fr);
    tick(8);
    kInit(fr);
    tick(8);
    windowInit();
    tick(8);
    lineObjectInit(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    shadowInit(fr);
    tick(8);
    inWaterEffectInit(1, 0, 0, 0, 0, 0, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    slot::zFogInit(xd, nd, 0x108fe20u);
    g::i32_0118b74c = 1;
}

// graphInitLayer (0x108fe90)
int32_t graphInitLayer(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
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
        uint32_t nd{};
        float xd{};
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
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p4{}, n2{}, nd{};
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
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n4{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n16{}, n17{};
    uint32_t n5{}, n6{}, n10{}, n14{}, nd{}, n15{};
    gptr<S9562> p3{}, p4{};
    uint64_t w1{}, w2{};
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
uint64_t manager_sub_010905A0(gptr<S3114> p1, gptr<S2152> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    uint64_t w2{};
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, p3{}, n9{}, p4{}, p5{}, n25{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    tick(8);
    w2 = iosGetFontInfo(fr, g::i32_0118b904);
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
        w2 = sx64(n4);
    }
    if (fin(x1) < fin(p1->f32_0004))
    {
        vu.hset(2, w1);
        return w2;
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
                vu.hset(2, w1);
                tick(8);
                n16 = manager_sub_010901A8(fr + 32, p1, n11, n12, n13, fr, xd);
                w1 = vu.hget(2);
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
                x4 = p1->f32_003c;
                x5 = p1->f32_0004;
                p1->f32_0000 = p1->f32_0008;
                p1->f32_0004 = fin(x5) + (float)(n19 - n20) * fin(x4);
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
    tick(8);
    n23 = iosSetPacketPtrPath1(n21);
    if (n8 <= 0)
    {
        w2 = sx64(n23);
        vu.hset(2, w1);
        return w2;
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
    vu.hset(2, 0ull);
    w2 = slot::iosDlChainTailCurrent(sx64(p3), xd, nd, 0x1090a58u);
    w1 = 0ull;
    vu.hset(2, w1);
    return w2;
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
    uint32_t nd{};
    float xd{};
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
    return manager_sub_010905A0(fr, 18962152, g::a_001c9498, fr);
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
    float xd{};
    uint32_t nd{};
    slot::iosDlPushLayer(sx64(p1->i32_0038), w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1091280u);
    slot::vsprintf(18962152, n1, fr + 64, fr, xd, nd, 0x1091290u);
    tick(8);
    manager_sub_010905A0(p1, 18962152, g::a_001c9498, fr);
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10912acu);
}

// kInit (0x1091410)
void kInit(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_0118ba50;
    const int32_t n2 = g::i32_01191a3c;
    const int32_t n3 = g::i32_01191a34;
    const int32_t n4 = g::i32_01191a38;
    at<int32_t>(fr + 16) = g::i32_01191a30;
    at<int32_t>(fr + 20) = n3;
    at<int32_t>(fr + 24) = n4;
    at<int32_t>(fr + 28) = n2;
    g::i32_0118b904 = 0;
    tick(8);
    const int32_t n5 = iosEntryLocaleFontNoLoad(n1, fr);
    at<int32_t>(fr + 8) = n5;
    int32_t n6 = g::a_01191bc8;
    int32_t n7 = g::a_01191b48;
    int32_t n8 = 0;
    int32_t n9 = g::a_0118b910;
    for (;;)
    {
        tick(32);
        const float x1 = fin(at<float>(n6)) * 255.0f;
        const int32_t n10 = 2.1474836e+09f > x1 ? int32_t(toint(x1)) : int32_t(toint(x1 - 2.1474836e+09f) | 0x80000000u);
        const float x2 = fin(at<float>(n7)) * 255.0f;
        uint32_t n11{};
        float x3{};
        if (2.1474836e+09f > x2)
        {
            n11 = toint(x2);
            x3 = at<float>(n7);
        }
        else
        {
            n11 = toint(x2 - 2.1474836e+09f) | 0x80000000u;
            x3 = at<float>(n7);
        }
        const float x4 = fin(x3) * 255.0f;
        float x5{};
        int32_t n12{};
        if (2.1474836e+09f > x4)
        {
            x5 = at<float>(n7);
            n12 = toint(x4);
        }
        else
        {
            x5 = at<float>(n7);
            n12 = toint(x4 - 2.1474836e+09f) | 0x80000000u;
        }
        const float x6 = fin(x5) * 255.0f;
        const int32_t n13 = 2.1474836e+09f > x6 ? int32_t(toint(x6)) : int32_t(toint(x6 - 2.1474836e+09f) | 0x80000000u);
        at<int32_t>(n9) = n10 << 24 | n11 | (n12 << 8 | n13 << 16);
        if (n8 + 1 >= 16)
            break;
        n6 += 4;
        n7 += 4;
        n8 += 1;
        n9 += 4;
    }
    int32_t n14 = g::a_01191bc8;
    int32_t n15 = g::a_01191b88;
    int32_t n16 = 0;
    int32_t n17 = g::a_0118b950;
    uint32_t n20{};
    bool b1{};
    for (;;)
    {
        tick(32);
        const float x7 = fin(at<float>(n14)) * 255.0f;
        const int32_t n18 = 2.1474836e+09f > x7 ? int32_t(toint(x7)) : int32_t(toint(x7 - 2.1474836e+09f) | 0x80000000u);
        const float x8 = fin(at<float>(n15)) * 255.0f;
        uint32_t n19{};
        float x9{};
        if (2.1474836e+09f > x8)
        {
            n19 = toint(x8);
            x9 = at<float>(n15);
        }
        else
        {
            n19 = toint(x8 - 2.1474836e+09f) | 0x80000000u;
            x9 = at<float>(n15);
        }
        n20 = n18 << 24 | n19;
        const float x10 = fin(x9) * 255.0f;
        float x11{};
        int32_t n21{};
        if (2.1474836e+09f > x10)
        {
            x11 = at<float>(n15);
            n21 = toint(x10);
        }
        else
        {
            x11 = at<float>(n15);
            n21 = toint(x10 - 2.1474836e+09f) | 0x80000000u;
        }
        const float x12 = fin(x11) * 255.0f;
        const int32_t n22 = 2.1474836e+09f > x12 ? int32_t(toint(x12)) : int32_t(toint(x12 - 2.1474836e+09f) | 0x80000000u);
        b1 = n16 + 1 < 16;
        at<int32_t>(n17) = n20 | (n21 << 8 | n22 << 16);
        if (!b1)
            break;
        n14 += 4;
        n15 += 4;
        n16 += 1;
        n17 += 4;
    }
    g::i32_0118b908 = 0;
    g::f32_0118b990 = 1.0f;
    g::f32_0118b99c = 1.0f;
    g::f32_0118b998 = 1.0f;
    g::f32_0118b994 = 1.0f;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010912C8((int32_t)(b1), n20, n15 + 4, fr, xd, nd, 0x10916d8u);
    g::i32_0118b900 = 1;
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x109182cu);
    iosgluGetViewCoordPosition(fr, n1, xd);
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    rotLightVector(0, g::a_0118ba70, fr);
    rotLightVector(1, g::a_0118ba80, fr);
    rotLightVector(2, g::a_0118ba90, fr);
    q128 q1 = g::q_0118bab0;
    q128 q2 = g::q_0118bac0;
    q128 q3 = g::q_0118bad0;
    q128 q4 = g::q_0118bae0;
    g::q_01215b20 = q1;
    g::q_01215b30 = q2;
    g::q_01215b40 = q3;
    g::q_01215b50 = q4;
    int32_t n1 = 0;
    for (;;)
    {
        const int32_t n2 = n1 << 2;
        at<int32_t>(n2 + 18963296) = at<int32_t>(n2 + g::a_0118baf0);
        if ((uint32_t)(n1 + 1) >= 4u)
            break;
        n1 += 1;
    }
    vu.hset(4, q4.hi);
    vu.hset(6, q1.hi);
    vu.hset(7, q2.hi);
    vu.hset(8, q3.hi);
    uint32_t nd{};
    float x1{};
    slot::InitStageLightColMan(g::a_0118ba70, 18963280, 3, 18963296, (uint32_t)q3.lo, 18963248, 18963280, 18963232, fr, x1, nd, 0x1091aa4u);
    uint64_t w1 = vu.hget(4);
    uint64_t w2 = vu.hget(6);
    uint64_t w3 = vu.hget(7);
    uint64_t w4 = vu.hget(8);
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n6{}, n7{}, n5{}, n8{}, n4{};
        if (n3 == 1)
        {
            vu.hset(4, w1);
            vu.hset(6, w2);
            vu.hset(7, w3);
            vu.hset(8, w4);
            slot::InitStageLightColMan(g::a_0118ba80, 18963248, 1, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091b08u);
            w1 = vu.hget(4);
            w2 = vu.hget(6);
            w3 = vu.hget(7);
            w4 = vu.hget(8);
        }
        else if (n3 >= 2)
        {
            if (n3 == 2)
            {
                vu.hset(4, w1);
                vu.hset(6, w2);
                vu.hset(7, w3);
                vu.hset(8, w4);
                slot::InitStageLightColMan(g::a_0118ba90, 18963264, 2, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091b1cu);
                w1 = vu.hget(4);
                w2 = vu.hget(6);
                w3 = vu.hget(7);
                w4 = vu.hget(8);
            }
        }
        else if (n3 == 0)
        {
            vu.hset(4, w1);
            vu.hset(6, w2);
            vu.hset(7, w3);
            vu.hset(8, w4);
            slot::InitStageLightColMan(g::a_0118ba70, 18963232, 0, n4, n5, n6, n7, n8, fr, x1, nd, 0x1091aecu);
            w1 = vu.hget(4);
            w2 = vu.hget(6);
            w3 = vu.hget(7);
            w4 = vu.hget(8);
        }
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

// setLight (0x1091ca8)
void setLight(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    if (g::i32_01215b60 == 0)
    {
        at<float>(fr + 48) = 0.0f;
        at<float>(fr + 52) = 0.0f;
        at<float>(fr + 56) = 0.0f;
        at<float>(fr + 60) = 1.0f;
    }
    else
    {
        q128 q1 = g::q_01215b20;
        at<q128>(fr + 48) = q1;
        w1 = q1.hi;
    }
    if (g::i32_01215b64 == 0)
    {
        at<float>(fr + 64) = 0.0f;
        at<float>(fr + 68) = 0.0f;
        at<float>(fr + 72) = 0.0f;
        at<float>(fr + 76) = 1.0f;
    }
    else
    {
        q128 q2 = g::q_01215b30;
        at<q128>(fr + 64) = q2;
        w1 = q2.hi;
    }
    if (g::i32_01215b68 == 0)
    {
        at<float>(fr + 80) = 0.0f;
        at<float>(fr + 84) = 0.0f;
        at<float>(fr + 88) = 0.0f;
        at<float>(fr + 92) = 1.0f;
    }
    else
    {
        q128 q3 = g::q_01215b40;
        at<q128>(fr + 80) = q3;
        w1 = q3.hi;
    }
    if (g::i32_01215b6c == 0)
    {
        at<float>(fr + 96) = 0.0f;
        at<float>(fr + 100) = 0.0f;
        at<float>(fr + 104) = 0.0f;
        at<float>(fr + 108) = 1.0f;
    }
    else
    {
        q128 q4 = g::q_01215b50;
        at<q128>(fr + 96) = q4;
        w1 = q4.hi;
    }
    vu.hset(2, w1);
    uint32_t nd{};
    float xd{};
    slot::iosMakeLightColorMatrix(n1, fr + 48, fr + 64, fr + 80, fr + 96, xd, nd, 0x1091d80u);
    const float x1 = fin(g::f32_01215af0);
    const float x2 = fin(g::f32_01215af4);
    const float x3 = fin(g::f32_01215af8);
    const float x4 = g::f32_01215afc;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    const uint32_t p1 = fr;
    at<float>(p1) = vumul(x1, x5);
    at<float>(p1 + 4) = vumul(x2, x5);
    at<float>(p1 + 8) = vumul(x3, x5);
    at<float>(p1 + 12) = x4;
    const float x6 = fin(g::f32_01215b00);
    const float x7 = fin(g::f32_01215b04);
    const float x8 = fin(g::f32_01215b08);
    const float x9 = g::f32_01215b0c;
    const float x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
    at<float>(fr + 16) = vumul(x6, x10);
    at<float>(fr + 20) = vumul(x7, x10);
    at<float>(fr + 24) = vumul(x8, x10);
    at<float>(fr + 28) = x9;
    const float x11 = fin(g::f32_01215b10);
    const float x12 = fin(g::f32_01215b14);
    const float x13 = fin(g::f32_01215b18);
    const float x14 = g::f32_01215b1c;
    const float x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
    const float x16 = vursqrt(1.0f, x15);
    const float x17 = vumul(x12, x16);
    const float x18 = vumul(x13, x16);
    at<float>(fr + 32) = vumul(x11, x16);
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x14;
    vu.set(21, x17);
    vu.set(22, x18);
    vu.set(23, x14);
    slot::iosMakeNormalLightMatrix(n2, fr, fr + 16, fr + 32, fr, xd, nd, 0x1091e1cu);
    vu.set(31, x15);
}

// getAmbientColor (0x1092490)
int32_t getAmbientColor(gptr<S3146> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getAmbientColorC(p1, n1, fr, xd, nd, 0x10924a4u);
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), 0.0039215684f);
    p1->f32_0004 = vumul(fin(x1), 0.0039215684f);
    p1->f32_0008 = vumul(fin(x2), 0.0039215684f);
    p1->f32_000c = vumul(fin(x3), 0.0039215684f);
    r_f0 = 0.0039215684f;
    return n2;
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
    iosUnitCurrentMatrix();
    iosRotCurrentMatrixY(fin(p1->f32_0000) * 0.017453292f, fr);
    iosRotCurrentMatrixX(fin(-p1->f32_0004) * 0.017453292f, fr);
    iosRotCurrentMatrixZ(fin(p1->f32_0008) * 0.017453292f, fr);
    if (n1 == 1)
    {
        iosApplyCurrentMatrix(18963200, g::a_0118baa0);
        return;
    }
    if (n1 >= 2)
    {
        if (n1 == 2)
        {
            iosApplyCurrentMatrix(18963216, g::a_0118baa0);
            return;
        }
        return;
    }
    if (n1 == 0)
    {
        iosApplyCurrentMatrix(18963184, g::a_0118baa0);
        return;
    }
}

// getLightVector (0x10927b0)
int32_t getLightVector(gptr<S3154> p1)
{
    const float x1 = fin(g::f32_01215af0);
    const float x2 = fin(g::f32_01215af4);
    const float x3 = fin(g::f32_01215af8);
    const float x4 = g::f32_01215afc;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    p1->f32_0000 = vumul(x1, x5);
    p1->f32_0004 = vumul(x2, x5);
    p1->f32_0008 = vumul(x3, x5);
    p1->f32_000c = x4;
    return 18963184;
}

// debugLineObjectCreateAndSetAttributreIfChange (0x10927e8)
void debugLineObjectCreateAndSetAttributreIfChange(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x3);
    const float x8 = fin(x1);
    const uint32_t p1 = g::i32_0118bb68;
    if (p1 != 0xffffffffu)
    {
        const float x9 = x8 * 255.0f;
        const int32_t n4 = 2.1474836e+09f > x9 ? int32_t(toint(x9)) : int32_t(toint(psub(x9, 2.1474836e+09f)) | 0x80000000u);
        const float x10 = x7 * 255.0f;
        const int32_t n5 = 2.1474836e+09f > x10 ? int32_t(toint(x10)) : int32_t(toint(psub(x10, 2.1474836e+09f)) | 0x80000000u);
        const float x11 = x6 * 255.0f;
        const int32_t n6 = 2.1474836e+09f > x11 ? int32_t(toint(x11)) : int32_t(toint(psub(x11, 2.1474836e+09f)) | 0x80000000u);
        const float x12 = x5 * 128.0f;
        uint64_t w1{};
        if (2.1474836e+09f > x12)
            w1 = sx64(toint(x12)) << 32;
        else
            w1 = sx64(toint(psub(x12, 2.1474836e+09f)) | 0x80000000u) << 32;
        if (!(at<uint64_t>(p1 + 48) != ((uint64_t)(uint32_t)n4 | 0x3f80000000000000ull | (sx64(n5) << 32 >> 16 | sx64(n6) << 32 >> 24) | w1 >> 8)))
        {
            const uint64_t w2 = at<uint64_t>(p1 + 64);
            const uint64_t w3 = sx64(n2 + 1) << 17;
            const uint64_t w4 = n3 != 0 ? w3 | 0x11000ull : w3 | 0x11001ull;
            if (w2 == w4)
                return;
        }
    }
    const uint32_t p2 = iosAllocPacketPtrPath1(96);
    const float x13 = x8 * 255.0f;
    at<uint64_t>(p2) = 0x60000005ull;
    at<int32_t>(p2 + 8) = 268435456;
    at<int32_t>(p2 + 16) = 16777473;
    at<int32_t>(p2 + 20) = 50331648;
    at<int32_t>(p2 + 24) = 33554880;
    at<int32_t>(p2 + 28) = 1342177284;
    at<uint64_t>(p2 + 32) = 0x1000000000008003ull;
    at<uint64_t>(p2 + 40) = 0xeull;
    at<int32_t>(p2 + 12) = 0;
    const int32_t n7 = 2.1474836e+09f > x13 ? int32_t(toint(x13)) : int32_t(toint(psub(x13, 2.1474836e+09f)) | 0x80000000u);
    const float x14 = x7 * 255.0f;
    const int32_t n8 = 2.1474836e+09f > x14 ? int32_t(toint(x14)) : int32_t(toint(psub(x14, 2.1474836e+09f)) | 0x80000000u);
    const float x15 = x6 * 255.0f;
    const int32_t n9 = 2.1474836e+09f > x15 ? int32_t(toint(x15)) : int32_t(toint(psub(x15, 2.1474836e+09f)) | 0x80000000u);
    const float x16 = x5 * 128.0f;
    uint64_t w5{};
    if (2.1474836e+09f > x16)
        w5 = sx64(toint(x16)) << 32;
    else
        w5 = sx64(toint(psub(x16, 2.1474836e+09f)) | 0x80000000u) << 32;
    at<uint64_t>(p2 + 48) = (uint64_t)(uint32_t)n7 | 0x3f80000000000000ull | (sx64(n8) << 32 >> 16 | sx64(n9) << 32 >> 24) | w5 >> 8;
    const uint64_t w6 = sx64(n2 + 1) << 17;
    at<uint64_t>(p2 + 56) = 1ull;
    const uint64_t w7 = n3 != 0 ? w6 | 0x11000ull : w6 | 0x11001ull;
    at<uint64_t>(p2 + 64) = w7;
    at<uint64_t>(p2 + 72) = 0x47ull;
    uint64_t w8{};
    if (n1 == 2)
        w8 = 0x8000000048ull;
    else
        w8 = n1 != 3 ? 0x8000000044ull : 0x8000000042ull;
    at<uint64_t>(p2 + 80) = w8;
    at<uint64_t>(p2 + 88) = 0x42ull;
    const int32_t n10 = g::i32_0118bb68;
    if (n10 == -1 || p2 != n10)
    {
        if (p2 == 0xffffffffu)
            at<int32_t>(g::a_0118bb68) = p2;
        else
        {
            uint32_t nd{};
            float xd{};
            slot::iosDlChainTailCurrent(sx64(p2), xd, nd, 0x1092bf4u);
            at<int32_t>(g::a_0118bb68) = p2;
        }
        return;
    }
}

// lineObjectCreatef (0x1092c28)
uint32_t lineObjectCreatef(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    int32_t n6{};
    p1 = slot::_isysCreateObj(g::a_001e0c88, 27, 416, 256, g::a_010965c8, 16, n4, n5, fr, xd, nd, 0x1092cc0u);
    at<int32_t>(p1 + 400) = at<int32_t>((n1 << 2) + 18963312);
    at<uint64_t>(p1 + 32) = 0x60000005ull;
    at<int32_t>(p1 + 40) = 268435456;
    at<int32_t>(p1 + 48) = 16777473;
    at<int32_t>(p1 + 52) = 50331648;
    at<int32_t>(p1 + 56) = 33554880;
    at<int32_t>(p1 + 60) = 1342177284;
    at<uint64_t>(p1 + 64) = 0x1000000000008003ull;
    at<uint64_t>(p1 + 72) = 0xeull;
    at<uint64_t>(p1 + 80) = (uint64_t)(uint32_t)toint(fin(x1) * 255.0f) | 0x3f80000000000000ull | (sx64(toint(fin(x3) * 255.0f)) << 32 >> 16 | sx64(toint(fin(x2) * 255.0f)) << 32 >> 24) | sx64(toint(fin(x4) * 128.0f)) << 32 >> 8;
    at<uint64_t>(p1 + 88) = 1ull;
    at<uint64_t>(p1 + 96) = sx64(n3 == 0 ? 196608 : 327680);
    at<uint64_t>(p1 + 104) = 0x47ull;
    at<int32_t>(p1 + 44) = 0;
    if (n2 == 2)
        at<uint64_t>(p1 + 112) = 0x8000000048ull;
    else if (n2 >= 3)
    {
        if (n2 != 3)
            goto L_1092e08;
        at<uint64_t>(p1 + 112) = 0x8000000042ull;
    }
    else
    {
        if (n2 < 0)
            goto L_1092e04;
        at<uint64_t>(p1 + 112) = 0x8000000044ull;
    }
L_1092e04:;
L_1092e08:;
    at<uint64_t>(p1 + 32 + 88) = 0x42ull;
    tick(8);
    iosUnitMatrix(p1 + 320);
    p2 = p1 + 32 + 288;
    p3 = p1 + 32;
    n6 = 1;
    for (;;)
    {
        tick(32);
        at<uint64_t>(p3 + 96) = 0x60000005ull;
        at<int32_t>(p3 + 104) = 0;
        at<int32_t>(p3 + 108) = 1812234240;
        p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1092e48u);
        x5 = fin(at<float>(p4 + 416));
        x6 = fin(at<float>(p4 + 420));
        x7 = fin(at<float>(p4 + 424));
        x8 = fin(at<float>(p4 + 428));
        x9 = fin(at<float>(p4 + 432));
        x10 = fin(at<float>(p4 + 436));
        x11 = fin(at<float>(p4 + 440));
        x12 = fin(at<float>(p4 + 444));
        x13 = fin(at<float>(p4 + 448));
        x14 = fin(at<float>(p4 + 452));
        x15 = fin(at<float>(p4 + 456));
        x16 = fin(at<float>(p4 + 460));
        x17 = fin(at<float>(p4 + 464));
        x18 = fin(at<float>(p4 + 468));
        x19 = fin(at<float>(p4 + 472));
        x20 = fin(at<float>(p4 + 476));
        p5 = p2;
        x21 = fin(at<float>(p5));
        x22 = fin(at<float>(p5 + 4));
        x23 = fin(at<float>(p5 + 8));
        x24 = fin(at<float>(p5 + 12));
        x25 = fin(at<float>(p2 + 16));
        x26 = fin(at<float>(p2 + 20));
        x27 = fin(at<float>(p2 + 24));
        x28 = fin(at<float>(p2 + 28));
        x29 = fin(at<float>(p2 + 32));
        x30 = fin(at<float>(p2 + 36));
        x31 = fin(at<float>(p2 + 40));
        x32 = fin(at<float>(p2 + 44));
        x33 = fin(at<float>(p2 + 48));
        x34 = fin(at<float>(p2 + 52));
        x35 = fin(at<float>(p2 + 56));
        x36 = fin(at<float>(p2 + 60));
        at<float>(p3 + 112) = vuadd(vuadd(vuadd(vumul(x5, x21), vumul(x9, x22)), vumul(x13, x23)), vumul(x17, x24));
        at<float>(p3 + 116) = vuadd(vuadd(vuadd(vumul(x6, x21), vumul(x10, x22)), vumul(x14, x23)), vumul(x18, x24));
        at<float>(p3 + 120) = vuadd(vuadd(vuadd(vumul(x7, x21), vumul(x11, x22)), vumul(x15, x23)), vumul(x19, x24));
        at<float>(p3 + 124) = vuadd(vuadd(vuadd(vumul(x8, x21), vumul(x12, x22)), vumul(x16, x23)), vumul(x20, x24));
        at<float>(p3 + 128) = vuadd(vuadd(vuadd(vumul(x5, x25), vumul(x9, x26)), vumul(x13, x27)), vumul(x17, x28));
        at<float>(p3 + 132) = vuadd(vuadd(vuadd(vumul(x6, x25), vumul(x10, x26)), vumul(x14, x27)), vumul(x18, x28));
        at<float>(p3 + 136) = vuadd(vuadd(vuadd(vumul(x7, x25), vumul(x11, x26)), vumul(x15, x27)), vumul(x19, x28));
        at<float>(p3 + 140) = vuadd(vuadd(vuadd(vumul(x8, x25), vumul(x12, x26)), vumul(x16, x27)), vumul(x20, x28));
        at<float>(p3 + 144) = vuadd(vuadd(vuadd(vumul(x5, x29), vumul(x9, x30)), vumul(x13, x31)), vumul(x17, x32));
        at<float>(p3 + 148) = vuadd(vuadd(vuadd(vumul(x6, x29), vumul(x10, x30)), vumul(x14, x31)), vumul(x18, x32));
        at<float>(p3 + 152) = vuadd(vuadd(vuadd(vumul(x7, x29), vumul(x11, x30)), vumul(x15, x31)), vumul(x19, x32));
        at<float>(p3 + 156) = vuadd(vuadd(vuadd(vumul(x8, x29), vumul(x12, x30)), vumul(x16, x31)), vumul(x20, x32));
        at<float>(p3 + 160) = vuadd(vuadd(vuadd(vumul(x5, x33), vumul(x9, x34)), vumul(x13, x35)), vumul(x17, x36));
        at<float>(p3 + 164) = vuadd(vuadd(vuadd(vumul(x6, x33), vumul(x10, x34)), vumul(x14, x35)), vumul(x18, x36));
        at<float>(p3 + 168) = vuadd(vuadd(vuadd(vumul(x7, x33), vumul(x11, x34)), vumul(x15, x35)), vumul(x19, x36));
        at<float>(p3 + 172) = vuadd(vuadd(vuadd(vumul(x8, x33), vumul(x12, x34)), vumul(x16, x35)), vumul(x20, x36));
        at<int32_t>(p3 + 176) = 335544336;
        at<int32_t>(p3 + 180) = 0;
        at<int32_t>(p3 + 184) = 0;
        at<int32_t>(p3 + 188) = 0;
        if (n6 - 1 < 0)
            break;
        p3 += 96;
        n6 -= 1;
    }
    at<uint64_t>(p1 + 400) = (at<uint64_t>(p1 + 400) | 0x100000000ull) & 0xfffffffdffffffffull;
    slot::isysAddGroupWithLinkParam(p1, 18963416, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1092f20u);
    return p1;
}

// manager_sub_010934B8 (0x10934b8)
uint32_t manager_sub_010934B8(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 384, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1093534u);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 208;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008005ull;
        at<uint64_t>(p2) = 0x6000000aull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812365312;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = g::a_0118bbf0;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 5u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093680 (0x1093680)
uint32_t manager_sub_01093680(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 352, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10936fcu);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 192;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008004ull;
        at<uint64_t>(p2) = 0x60000009ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812299776;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = g::a_0118bc40;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 4u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093848 (0x1093848)
uint32_t manager_sub_01093848(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 384, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10938bcu);
    at<int32_t>(p1) = 4;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 208;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2) = 0x6000000aull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812365312;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008005ull;
        int32_t n8 = g::a_0118bc80;
        int32_t n9 = 4;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if (n9 - 1 < 0)
                break;
            n8 += 16;
            n9 -= 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093A08 (0x1093a08)
uint32_t manager_sub_01093A08(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 1280, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1093a70u);
    uint64_t w2 = vu.hget(2);
    at<int32_t>(p1) = 6;
    at<int32_t>(p1 + 8) = p1 + 32;
    const uint64_t w3 = w1 << 7;
    at<int32_t>(p1 + 12) = p1 + 656;
    at<int32_t>(p1 + 4) = 0;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(n6);
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2) = 0x60000026ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        const uint32_t n8 = w1 != 0ull ? 2 : 66;
        const uint64_t w4 = (w3 | sx64(n8)) << 47;
        at<uint64_t>(p2 + 32) = w4 | 0x1000400000008002ull;
        at<int32_t>(p2 + 60) = 1814200320;
        at<uint64_t>(p2 + 64) = w4 | 0x1000400000008021ull;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 268435456;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        float x3{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            const float x1 = (float)n9 * 6.283185f * 0.03125f;
            vu.hset(2, w2);
            float x2{};
            slot::iosGetCosf(x1, x2, nd, 0x1093b8cu);
            at<float>(fr + 16) = x2;
            slot::iosGetSinf(x1, x3, nd, 0x1093b98u);
            at<float>(fr + 20) = x3;
            at<int32_t>(fr + 24) = 0;
            at<float>(fr + 28) = 1.0f;
            const uint64_t w5 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w5;
            q1 = at<q128>(fr);
            at<q128>(p3) = q1;
            if (n9 + 1 >= 33)
                break;
            n9 += 1;
            w2 = q1.hi;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x3;
            return p1;
        }
        n6 += 4;
        w2 = q1.hi;
        n7 += 1;
    }
}

// manager_sub_01093C40 (0x1093c40)
uint32_t manager_sub_01093C40(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 1696, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1093cacu);
    at<int32_t>(p1) = 8;
    at<int32_t>(fr) = 16777216;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 864;
    const uint64_t w2 = w1 << 7;
    at<int32_t>(p1 + 4) = 0;
    at<int32_t>(fr) = at<int32_t>(fr) | 0x101u;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(n6);
        const uint64_t w3 = w1 << 7;
        at<int32_t>(p2 + 12) = 0;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<uint64_t>(p2) = 0x60000033ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        const int32_t n8 = at<int32_t>(fr);
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 24) = n8;
        at<uint64_t>(p2 + 40) = 4ull;
        const uint64_t w4 = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812168704;
        uint32_t p3 = p2 + 64;
        int32_t n9 = 0;
        uint32_t p4 = g::a_0118bcd0;
        q128 q1{};
        for (;;)
        {
            tick(32);
            at<uint64_t>(p3) = w4;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            at<q128>(p3 + 16) = at<q128>(p4);
            q1 = at<q128>(p4 + 16);
            at<q128>(p3 + 32) = q1;
            at<int32_t>(p3 + 48) = 335544338;
            at<int32_t>(p3 + 52) = 0;
            at<int32_t>(p3 + 56) = 0;
            at<int32_t>(p3 + 60) = n9 != 11 ? 1812168704 : 268435456;
            if (n9 + 1 >= 12)
                break;
            p3 += 64;
            n9 += 1;
            p4 += 32;
        }
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01093E50 (0x1093e50)
uint32_t manager_sub_01093E50(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    at<int32_t>(fr + 48) = n1;
    at<uint64_t>(fr + 64) = sx64(at<int32_t>(fr + 48));
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 11200, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1093eb8u);
    uint64_t w1 = vu.hget(2);
    at<int32_t>(p1) = 10;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(fr + 72) = p1 + 8;
    at<int32_t>(p1 + 12) = p1 + 5616;
    at<int32_t>(p1 + 4) = 0;
    at<uint64_t>(fr + 56) = at<uint64_t>(fr + 64) << 7;
    for (;;)
    {
        tick(32);
        const uint64_t w2 = at<uint64_t>(fr + 56);
        const uint64_t w3 = at<uint64_t>(fr + 64) << 7;
        const uint32_t p2 = at<int32_t>(at<int32_t>(fr + 72) + (at<int32_t>(fr + 52) << 2));
        const uint64_t w4 = (at<int32_t>(fr + 48) != 0 ? w3 | 2ull : w3 | 0x42ull) << 47;
        at<uint64_t>(p2 + 32) = (at<int32_t>(fr + 48) != 0 ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 60) = 1812889600;
        at<uint64_t>(p2) = 0x6000015cull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        const uint64_t w5 = w4 | 0x100040000000800dull;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        int32_t n7 = 0;
        uint32_t p3 = p2 + 64;
        uint32_t p4{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            const float x1 = fdiv(padd((float)n7, 1.0f) * 3.1415925f, 12.0f);
            vu.hset(2, w1);
            float x2{};
            slot::iosGetSinf(x1, x2, nd, 0x1094040u);
            const float x3 = fin(x2);
            float x4{};
            slot::iosGetCosf(x1, x4, nd, 0x109404cu);
            at<uint64_t>(p3) = w5;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            int32_t n8 = 0;
            p4 = p3 + 16;
            for (;;)
            {
                tick(32);
                const float x5 = fdiv((float)n8 * 6.283185f, 12.0f);
                vu.hset(2, w1);
                float x6{};
                slot::iosGetCosf(x5, x6, nd, 0x1094084u);
                at<float>(fr + 20) = x4;
                at<float>(fr + 16) = x3 * fin(x6);
                float x7{};
                slot::iosGetSinf(x5, x7, nd, 0x1094098u);
                at<float>(fr + 28) = 1.0f;
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<float>(fr + 24) = x3 * fin(x7);
                at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                q1 = at<q128>(fr);
                at<q128>(p4) = q1;
                if (n8 + 1 >= 13)
                    break;
                n8 += 1;
                w1 = q1.hi;
                p4 += 16;
            }
            at<int32_t>(p4 + 16) = 335544338;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 1812889600;
            if (n7 + 1 >= 11)
                break;
            n7 += 1;
            w1 = q1.hi;
            p3 = p4 + 32;
        }
        const uint64_t w6 = w4 | 0x100040000000800dull;
        int32_t n9 = 0;
        uint64_t w7 = q1.hi;
        uint32_t p5 = p4 + 32;
        float x16{};
        q128 q2{};
        for (;;)
        {
            tick(32);
            const float x8 = fdiv((float)n9 * 6.283185f, 12.0f);
            vu.hset(2, w7);
            float x9{};
            slot::iosGetSinf(x8, x9, nd, 0x1094178u);
            const float x10 = fin(x9);
            float x11{};
            slot::iosGetCosf(x8, x11, nd, 0x1094184u);
            const float x12 = fin(x11);
            at<uint64_t>(p5) = w6;
            at<uint64_t>(p5 + 8) = 0xdf00000004ull;
            int32_t n10 = 0;
            uint32_t p6 = p5 + 16;
            for (;;)
            {
                tick(32);
                float x13{}, x14{};
                if (n10 == 12)
                {
                    x13 = (float)n10;
                    x14 = 0.0f;
                }
                else
                {
                    x13 = (float)n10;
                    vu.hset(2, w7);
                    slot::iosGetSinf(fdiv(x13 * 3.1415925f, 12.0f), x14, nd, 0x10941c0u);
                }
                const float x15 = fin(x14);
                at<float>(fr + 32) = x12 * x15;
                vu.hset(2, w7);
                slot::iosGetCosf(fdiv(x13 * 3.1415925f, 12.0f), x16, nd, 0x10941f4u);
                at<float>(fr + 36) = x16;
                at<float>(fr + 44) = 1.0f;
                const uint64_t w8 = at<uint64_t>(fr + 32);
                at<float>(fr + 40) = x10 * x15;
                at<uint64_t>(fr + 16) = w8;
                at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
                q2 = at<q128>(fr + 16);
                at<q128>(p6) = q2;
                if (n10 + 1 >= 13)
                    break;
                n10 += 1;
                w7 = q2.hi;
                p6 += 16;
            }
            at<int32_t>(p6 + 16) = 385875968;
            at<int32_t>(p6 + 20) = 0;
            at<int32_t>(p6 + 24) = 0;
            at<int32_t>(p6 + 28) = n9 != 11 ? 1812889600 : 268435456;
            if (n9 + 1 >= 12)
                break;
            n9 += 1;
            w7 = q2.hi;
            p5 = p6 + 32;
        }
        const int32_t n11 = at<int32_t>(fr + 52);
        at<int32_t>(fr + 52) = n11 + 1;
        if (n11 + 1 >= 2)
        {
            vu.hset(2, q2.hi);
            r_f0 = x16;
            return p1;
        }
        w1 = q2.hi;
    }
}

// manager_sub_010942D0 (0x10942d0)
int32_t manager_sub_010942D0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 64) = n1;
    at<uint64_t>(fr + 88) = sx64(at<int32_t>(fr + 64));
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, 6048, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x109433cu);
    uint64_t w1 = vu.hget(2);
    at<int32_t>(fr + 72) = n7;
    const int32_t n8 = at<int32_t>(fr + 72);
    const uint32_t p1 = at<int32_t>(fr + 72);
    at<int32_t>(p1) = 12;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(p1 + 8) = n8 + 32;
    at<int32_t>(fr + 96) = p1 + 8;
    at<int32_t>(p1 + 12) = n8 + 3040;
    at<int32_t>(p1 + 4) = 0;
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 88) << 7;
    float x10{};
    q128 q2{};
    for (;;)
    {
        tick(32);
        const uint64_t w2 = at<uint64_t>(fr + 80);
        const uint32_t p2 = at<int32_t>(at<int32_t>(fr + 96) + (at<int32_t>(fr + 68) << 2));
        const uint64_t w3 = at<uint64_t>(fr + 88) << 7;
        const uint64_t w4 = (at<int32_t>(fr + 64) != 0 ? w3 | 2ull : w3 | 0x42ull) << 47;
        at<uint64_t>(p2 + 32) = (at<int32_t>(fr + 64) != 0 ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 60) = 1812824064;
        at<uint64_t>(p2) = 0x600000bbull;
        const uint64_t w5 = w4 | 0x100040000000800cull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 64;
        uint32_t p4{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            at<uint64_t>(p3) = w5;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            const float x1 = padd(fdiv((float)n9, 9.0f), -0.5f);
            int32_t n10 = 0;
            p4 = p3 + 16;
            for (;;)
            {
                tick(32);
                const float x2 = fdiv((float)n10 * 6.283185f, 11.0f);
                vu.hset(2, w1);
                float x3{};
                slot::iosGetCosf(x2, x3, nd, 0x109450cu);
                at<float>(fr + 20) = x1;
                at<float>(fr + 16) = fin(x3) * 0.5f;
                float x4{};
                slot::iosGetSinf(x2, x4, nd, 0x1094520u);
                at<float>(fr + 28) = 1.0f;
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<float>(fr + 24) = fin(x4) * 0.5f;
                at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                q1 = at<q128>(fr);
                at<q128>(p4) = q1;
                if (n10 + 1 >= 12)
                    break;
                n10 += 1;
                w1 = q1.hi;
                p4 += 16;
            }
            at<int32_t>(p4 + 16) = 335544338;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = n9 != 9 ? 1812824064 : 1812168704;
            if (n9 + 1 >= 10)
                break;
            n9 += 1;
            p3 = p4 + 32;
            w1 = q1.hi;
        }
        const uint64_t w6 = w4 | 0x1000400000008002ull;
        int32_t n11 = 0;
        uint64_t w7 = q1.hi;
        uint32_t p5 = p4 + 32;
        for (;;)
        {
            tick(32);
            const float x5 = fdiv((float)n11 * 6.283185f, 11.0f);
            vu.hset(2, w7);
            float x6{};
            slot::iosGetCosf(x5, x6, nd, 0x1094604u);
            at<float>(fr + 36) = -0.5f;
            at<float>(fr + 32) = fin(x6) * 0.5f;
            float x7{};
            slot::iosGetSinf(x5, x7, nd, 0x1094620u);
            const uint64_t w8 = at<uint64_t>(fr + 32);
            at<float>(fr + 44) = 1.0f;
            at<uint64_t>(fr + 16) = w8;
            at<float>(fr + 40) = fin(x7) * 0.5f;
            at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
            float x8{};
            slot::iosGetCosf(x5, x8, nd, 0x1094644u);
            at<float>(fr + 52) = 0.5f;
            at<float>(fr + 48) = fin(x8) * 0.5f;
            float x9{};
            slot::iosGetSinf(x5, x9, nd, 0x1094658u);
            x10 = fin(x9) * 0.5f;
            const uint64_t w9 = at<uint64_t>(fr + 48);
            at<float>(fr + 60) = 1.0f;
            at<uint64_t>(fr + 32) = w9;
            at<float>(fr + 56) = x10;
            at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
            at<uint64_t>(p5) = w6;
            at<uint64_t>(p5 + 8) = 0xdf00000004ull;
            at<q128>(p5 + 16) = at<q128>(fr + 16);
            q2 = at<q128>(fr + 32);
            at<q128>(p5 + 32) = q2;
            at<int32_t>(p5 + 48) = 385875968;
            at<int32_t>(p5 + 52) = 0;
            at<int32_t>(p5 + 56) = 0;
            at<int32_t>(p5 + 60) = n11 != 10 ? 1812168704 : 268435456;
            if (n11 + 1 >= 11)
                break;
            n11 += 1;
            w7 = q2.hi;
            p5 += 64;
        }
        const int32_t n12 = at<int32_t>(fr + 68);
        at<int32_t>(fr + 68) = n12 + 1;
        if (n12 + 1 >= 2)
            break;
        w1 = q2.hi;
    }
    const int32_t n13 = at<int32_t>(fr + 72);
    vu.hset(2, q2.hi);
    r_f0 = x10;
    return n13;
}

// manager_sub_01094748 (0x1094748)
uint32_t manager_sub_01094748(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 64) = n1;
    at<uint64_t>(fr + 96) = sx64(at<int32_t>(fr + 64));
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 6976, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10947b4u);
    uint64_t w1 = vu.hget(2);
    at<int32_t>(p1) = 14;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(fr + 88) = p1 + 8;
    at<int32_t>(p1 + 12) = p1 + 3504;
    at<int32_t>(p1 + 4) = 0;
    at<uint64_t>(fr + 72) = at<uint64_t>(fr + 96) << 7;
    for (;;)
    {
        tick(32);
        const uint64_t w2 = at<uint64_t>(fr + 72);
        const int32_t n7 = at<int32_t>(fr + 64);
        const uint64_t w3 = at<uint64_t>(fr + 96) << 7;
        const uint32_t p2 = at<int32_t>(at<int32_t>(fr + 88) + (at<int32_t>(fr + 68) << 2));
        const uint64_t w4 = (at<int32_t>(fr + 64) != 0 ? w3 | 2ull : w3 | 0x42ull) << 47;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 8) = 268435456;
        const uint64_t w5 = w4 | 0x100040000000800dull;
        at<uint64_t>(fr + 80) = w4;
        at<uint64_t>(p2 + 32) = (n7 != 0 ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        at<int32_t>(p2 + 28) = 1812005792;
        at<int32_t>(p2 + 60) = 1812889600;
        at<uint64_t>(p2) = 0x600000d8ull;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        int32_t n8 = 0;
        uint32_t p3 = p2 + 64;
        uint32_t p4{};
        q128 q1{};
        for (;;)
        {
            tick(32);
            at<uint64_t>(p3) = w5;
            at<uint64_t>(p3 + 8) = 0xdf00000004ull;
            const float x1 = fdiv((float)n8, 1e+01f);
            int32_t n9 = 0;
            p4 = p3 + 16;
            for (;;)
            {
                tick(32);
                const float x2 = x1 * 0.5f;
                const float x3 = fdiv((float)n9 * 6.283185f, 12.0f);
                vu.hset(2, w1);
                float x4{};
                slot::iosGetCosf(x3, x4, nd, 0x1094978u);
                at<float>(fr + 16) = x2 * fin(x4);
                float x5{};
                slot::iosGetSinf(x3, x5, nd, 0x1094988u);
                at<float>(fr + 24) = x1;
                at<float>(fr + 28) = 1.0f;
                const uint64_t w6 = at<uint64_t>(fr + 24);
                at<float>(fr + 20) = x2 * fin(x5);
                at<uint64_t>(fr + 8) = w6;
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                q1 = at<q128>(fr);
                at<q128>(p4) = q1;
                if (n9 + 1 >= 13)
                    break;
                n9 += 1;
                w1 = q1.hi;
                p4 += 16;
            }
            at<int32_t>(p4 + 16) = 335544338;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = n8 != 10 ? 1812889600 : 1812168704;
            if (n8 + 1 >= 11)
                break;
            n8 += 1;
            p3 = p4 + 32;
            w1 = q1.hi;
        }
        const uint64_t w7 = at<uint64_t>(fr + 80) | 0x1000400000008002ull;
        int32_t n10 = 0;
        uint64_t w8 = q1.hi;
        uint32_t p5 = p4 + 32;
        float x9{};
        q128 q2{};
        for (;;)
        {
            tick(32);
            vu.hset(2, w8);
            tick(8);
            lib::memset(fr + 16, 0, 16);
            at<float>(fr + 28) = 1.0f;
            const float x6 = fdiv((float)n10 * 6.283185f, 12.0f);
            float x7{};
            slot::iosGetCosf(x6, x7, nd, 0x1094a90u);
            at<float>(fr + 48) = fin(x7) * 0.5f;
            float x8{};
            slot::iosGetSinf(x6, x8, nd, 0x1094aa0u);
            x9 = fin(x8) * 0.5f;
            at<float>(fr + 56) = 1.0f;
            at<float>(fr + 60) = 1.0f;
            const uint64_t w9 = at<uint64_t>(fr + 56);
            at<float>(fr + 52) = x9;
            at<uint64_t>(fr + 40) = w9;
            at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
            at<uint64_t>(p5) = w7;
            at<uint64_t>(p5 + 8) = 0xdf00000004ull;
            at<q128>(p5 + 16) = at<q128>(fr + 16);
            q2 = at<q128>(fr + 32);
            at<q128>(p5 + 32) = q2;
            at<int32_t>(p5 + 48) = 385875968;
            at<int32_t>(p5 + 52) = 0;
            at<int32_t>(p5 + 56) = 0;
            at<int32_t>(p5 + 60) = n10 != 11 ? 1812168704 : 268435456;
            if (n10 + 1 >= 12)
                break;
            n10 += 1;
            w8 = q2.hi;
            p5 += 64;
        }
        const int32_t n11 = at<int32_t>(fr + 68);
        at<int32_t>(fr + 68) = n11 + 1;
        if (n11 + 1 >= 2)
        {
            vu.hset(2, q2.hi);
            r_f0 = x9;
            return p1;
        }
        w1 = q2.hi;
    }
}

// manager_sub_01094B90 (0x1094b90)
uint32_t manager_sub_01094B90(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const float x1 = -0.79999995f;
    at<float>(fr) = 0.79999995f;
    at<int32_t>(fr + 4) = 0;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = x1;
    at<int32_t>(fr + 16) = 0;
    at<float>(fr + 20) = 2.0f;
    at<int32_t>(fr + 24) = 0;
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 32) = x1;
    at<int32_t>(fr + 36) = 0;
    at<float>(fr + 40) = x1;
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 48) = x1;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr + 56) = 0.79999995f;
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 68) = 2.0f;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 72) = 0;
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 80) = 0.79999995f;
    at<int32_t>(fr + 84) = 0;
    at<float>(fr + 88) = 0.79999995f;
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 96) = x1;
    at<int32_t>(fr + 100) = 0;
    at<float>(fr + 104) = 0.79999995f;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 112) = x1;
    at<int32_t>(fr + 116) = 0;
    at<float>(fr + 120) = x1;
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 136) = x1;
    at<float>(fr + 128) = 0.79999995f;
    at<int32_t>(fr + 132) = 0;
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 152) = 0.79999995f;
    at<float>(fr + 156) = 1.0f;
    at<float>(fr + 144) = 0.79999995f;
    at<int32_t>(fr + 148) = 0;
    uint32_t nd{};
    float x2{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 544, 16, n1, n2, n3, n4, n5, fr, x2, nd, 0x1094cccu);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1) = 16;
    at<int32_t>(p1 + 12) = p1 + 288;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x100040000000800aull;
        at<uint64_t>(p2) = 0x6000000full;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812692992;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = fr;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 10u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x2;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01094E08 (0x1094e08)
uint32_t manager_sub_01094E08(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    at<float>(fr + 8) = 1.0f;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 16) = -0.8660254f;
    at<int32_t>(fr + 20) = 0;
    at<float>(fr + 24) = -0.5f;
    at<float>(fr + 28) = 1.0f;
    at<int32_t>(fr + 32) = 0;
    at<float>(fr + 36) = 2.0f;
    at<int32_t>(fr + 40) = 0;
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 52) = 0;
    at<float>(fr + 56) = 1.0f;
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 64) = 0.8660254f;
    at<int32_t>(fr + 68) = 0;
    at<float>(fr + 72) = -0.5f;
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 84) = 2.0f;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 88) = 0;
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 96) = -0.8660254f;
    at<int32_t>(fr + 100) = 0;
    at<float>(fr + 104) = -0.5f;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 112) = 0.8660254f;
    at<float>(fr + 120) = -0.5f;
    at<float>(fr + 124) = 1.0f;
    at<int32_t>(fr + 116) = 0;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 480, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x1094f34u);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1) = 18;
    at<int32_t>(p1 + 12) = p1 + 256;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 2ull : w3 | 0x42ull) << 47 | 0x1000400000008008ull;
        at<uint64_t>(p2) = 0x6000000dull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812561920;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 2ull : w2 | 0x42ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = fr;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 8u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544338;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01095070 (0x1095070)
uint32_t manager_sub_01095070(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 352, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10950f4u);
    at<int32_t>(p1) = 20;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 192;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 4ull : w3 | 0x44ull) << 47 | 0x1000400000008004ull;
        at<uint64_t>(p2) = 0x60000009ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812299776;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 5ull : w2 | 0x45ull) << 47 | 0x1000400000008000ull;
        int32_t n8 = g::a_0118be50;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 4u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544340;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01095248 (0x1095248)
uint32_t manager_sub_01095248(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 320, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10952ccu);
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 176;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 4ull : w3 | 0x44ull) << 47 | 0x1000400000008003ull;
        at<uint64_t>(p2) = 0x60000008ull;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812234240;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 5ull : w2 | 0x45ull) << 47 | 0x1000400000008002ull;
        int32_t n8 = g::a_0118be90;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 3u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544340;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// manager_sub_01095420 (0x1095420)
uint32_t manager_sub_01095420(uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 544, 16, n1, n2, n3, n4, n5, fr, x1, nd, 0x10954a4u);
    at<int32_t>(p1) = 20;
    at<int32_t>(p1 + 8) = p1 + 32;
    at<int32_t>(p1 + 12) = p1 + 288;
    at<int32_t>(p1 + 4) = 0;
    const uint64_t w2 = w1 << 7;
    int32_t n6 = p1 + 8;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const uint64_t w3 = w1 << 7;
        const uint32_t p2 = at<int32_t>(n6);
        at<uint64_t>(p2 + 64) = (w1 != 0ull ? w3 | 4ull : w3 | 0x44ull) << 47 | 0x100040000000800aull;
        at<uint64_t>(p2) = 0x6000000full;
        at<int32_t>(p2 + 8) = 268435456;
        at<int32_t>(p2 + 12) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 24) = 16777473;
        at<int32_t>(p2 + 28) = 1812005792;
        at<uint64_t>(p2 + 40) = 4ull;
        at<int32_t>(p2 + 48) = 0;
        at<int32_t>(p2 + 52) = 0;
        at<int32_t>(p2 + 56) = 0;
        at<int32_t>(p2 + 60) = 1812692992;
        at<uint64_t>(p2 + 72) = 0xdf00000004ull;
        at<uint64_t>(p2 + 32) = (w1 != 0ull ? w2 | 5ull : w2 | 0x45ull) << 47 | 0x1000400000008000ull;
        int32_t n8 = g::a_0118bec0;
        int32_t n9 = 0;
        uint32_t p3 = p2 + 80;
        q128 q1{};
        for (;;)
        {
            tick(32);
            q1 = at<q128>(n8);
            at<q128>(p3) = q1;
            if ((uint32_t)(n9 + 1) >= 10u)
                break;
            n8 += 16;
            n9 += 1;
            p3 += 16;
        }
        at<int32_t>(p3 + 16) = 335544340;
        at<int32_t>(p3 + 20) = 0;
        at<int32_t>(p3 + 28) = 268435456;
        at<int32_t>(p3 + 24) = 0;
        if (n7 + 1 >= 2)
        {
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return p1;
        }
        n6 += 4;
        n7 += 1;
    }
}

// lineObjectFlip (0x10955f8)
int32_t lineObjectFlip(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(18963416, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1095628u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            n8 = at<int32_t>(n7);
            const int32_t n11 = slot::isysGroupForNext(n7, x1, nd, 0x1095640u);
            if (n11 == 0)
            {
                n9 = n10 + 1;
                break;
            }
            n7 = n11;
            n10 += 1;
        }
    }
    if (n8 != 0)
        slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1095658u);
    if (n9 != 0)
    {
        float xd{};
        slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1095668u);
        slot::transMicroCode(11, fr, xd, nd, 0x1095670u);
        const int32_t n12 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1095678u);
        slot::iosCopyMatrix(fr, n12 + 416, xd, nd, 0x1095684u);
        int32_t n13 = slot::isysGroupForFirst(18963416, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1095690u);
        int32_t n14{};
        if (n13 == 0)
            n14 = 0;
        else
        {
            uint32_t p1 = at<int32_t>(n13);
            for (;;)
            {
                tick(32);
                const uint64_t w1 = at<uint64_t>(p1 + 400);
                if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
                {
                    if ((w1 >> 33 & 1ull) == 0ull)
                    {
                        slot::iosScaleMatrixV(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112, p1 + 320, p1 + 384, xd, nd, 0x10957ccu);
                        const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + (p1 + 32);
                        const uint32_t p3 = fr;
                        const float x2 = fin(at<float>(p3));
                        const float x3 = fin(at<float>(p3 + 4));
                        const float x4 = fin(at<float>(p3 + 8));
                        const float x5 = fin(at<float>(p3 + 12));
                        const float x6 = fin(at<float>(fr + 16));
                        const float x7 = fin(at<float>(fr + 20));
                        const float x8 = fin(at<float>(fr + 24));
                        const float x9 = fin(at<float>(fr + 28));
                        const float x10 = fin(at<float>(fr + 32));
                        const float x11 = fin(at<float>(fr + 36));
                        const float x12 = fin(at<float>(fr + 40));
                        const float x13 = fin(at<float>(fr + 44));
                        const float x14 = fin(at<float>(fr + 48));
                        const float x15 = fin(at<float>(fr + 52));
                        const float x16 = fin(at<float>(fr + 56));
                        const float x17 = fin(at<float>(fr + 60));
                        const float x18 = fin(at<float>(p2 + 112));
                        const float x19 = fin(at<float>(p2 + 116));
                        const float x20 = fin(at<float>(p2 + 120));
                        const float x21 = fin(at<float>(p2 + 124));
                        const float x22 = fin(at<float>(p2 + 128));
                        const float x23 = fin(at<float>(p2 + 132));
                        const float x24 = fin(at<float>(p2 + 136));
                        const float x25 = fin(at<float>(p2 + 140));
                        const float x26 = fin(at<float>(p2 + 144));
                        const float x27 = fin(at<float>(p2 + 148));
                        const float x28 = fin(at<float>(p2 + 152));
                        const float x29 = fin(at<float>(p2 + 156));
                        const float x30 = fin(at<float>(p2 + 160));
                        const float x31 = fin(at<float>(p2 + 164));
                        const float x32 = fin(at<float>(p2 + 168));
                        const float x33 = fin(at<float>(p2 + 172));
                        at<float>(p2 + 112) = vuadd(vuadd(vuadd(vumul(x2, x18), vumul(x6, x19)), vumul(x10, x20)), vumul(x14, x21));
                        at<float>(p2 + 116) = vuadd(vuadd(vuadd(vumul(x3, x18), vumul(x7, x19)), vumul(x11, x20)), vumul(x15, x21));
                        at<float>(p2 + 120) = vuadd(vuadd(vuadd(vumul(x4, x18), vumul(x8, x19)), vumul(x12, x20)), vumul(x16, x21));
                        at<float>(p2 + 124) = vuadd(vuadd(vuadd(vumul(x5, x18), vumul(x9, x19)), vumul(x13, x20)), vumul(x17, x21));
                        at<float>(p2 + 128) = vuadd(vuadd(vuadd(vumul(x2, x22), vumul(x6, x23)), vumul(x10, x24)), vumul(x14, x25));
                        at<float>(p2 + 132) = vuadd(vuadd(vuadd(vumul(x3, x22), vumul(x7, x23)), vumul(x11, x24)), vumul(x15, x25));
                        at<float>(p2 + 136) = vuadd(vuadd(vuadd(vumul(x4, x22), vumul(x8, x23)), vumul(x12, x24)), vumul(x16, x25));
                        at<float>(p2 + 140) = vuadd(vuadd(vuadd(vumul(x5, x22), vumul(x9, x23)), vumul(x13, x24)), vumul(x17, x25));
                        at<float>(p2 + 144) = vuadd(vuadd(vuadd(vumul(x2, x26), vumul(x6, x27)), vumul(x10, x28)), vumul(x14, x29));
                        at<float>(p2 + 148) = vuadd(vuadd(vuadd(vumul(x3, x26), vumul(x7, x27)), vumul(x11, x28)), vumul(x15, x29));
                        at<float>(p2 + 152) = vuadd(vuadd(vuadd(vumul(x4, x26), vumul(x8, x27)), vumul(x12, x28)), vumul(x16, x29));
                        at<float>(p2 + 156) = vuadd(vuadd(vuadd(vumul(x5, x26), vumul(x9, x27)), vumul(x13, x28)), vumul(x17, x29));
                        at<float>(p2 + 160) = vuadd(vuadd(vuadd(vumul(x2, x30), vumul(x6, x31)), vumul(x10, x32)), vumul(x14, x33));
                        at<float>(p2 + 164) = vuadd(vuadd(vuadd(vumul(x3, x30), vumul(x7, x31)), vumul(x11, x32)), vumul(x15, x33));
                        at<float>(p2 + 168) = vuadd(vuadd(vuadd(vumul(x4, x30), vumul(x8, x31)), vumul(x12, x32)), vumul(x16, x33));
                        at<float>(p2 + 172) = vuadd(vuadd(vuadd(vumul(x5, x30), vumul(x9, x31)), vumul(x13, x32)), vumul(x17, x33));
                    }
                    else
                    {
                        const uint32_t p4 = at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + (p1 + 32);
                        const uint32_t p5 = fr;
                        const float x34 = fin(at<float>(p5));
                        const float x35 = fin(at<float>(p5 + 4));
                        const float x36 = fin(at<float>(p5 + 8));
                        const float x37 = fin(at<float>(p5 + 12));
                        const float x38 = fin(at<float>(fr + 16));
                        const float x39 = fin(at<float>(fr + 20));
                        const float x40 = fin(at<float>(fr + 24));
                        const float x41 = fin(at<float>(fr + 28));
                        const float x42 = fin(at<float>(fr + 32));
                        const float x43 = fin(at<float>(fr + 36));
                        const float x44 = fin(at<float>(fr + 40));
                        const float x45 = fin(at<float>(fr + 44));
                        const float x46 = fin(at<float>(fr + 48));
                        const float x47 = fin(at<float>(fr + 52));
                        const float x48 = fin(at<float>(fr + 56));
                        const float x49 = fin(at<float>(fr + 60));
                        const float x50 = fin(at<float>(p1 + 320));
                        const float x51 = fin(at<float>(p1 + 324));
                        const float x52 = fin(at<float>(p1 + 328));
                        const float x53 = fin(at<float>(p1 + 332));
                        const float x54 = fin(at<float>(p1 + 336));
                        const float x55 = fin(at<float>(p1 + 340));
                        const float x56 = fin(at<float>(p1 + 344));
                        const float x57 = fin(at<float>(p1 + 348));
                        const float x58 = fin(at<float>(p1 + 352));
                        const float x59 = fin(at<float>(p1 + 356));
                        const float x60 = fin(at<float>(p1 + 360));
                        const float x61 = fin(at<float>(p1 + 364));
                        const float x62 = fin(at<float>(p1 + 368));
                        const float x63 = fin(at<float>(p1 + 372));
                        const float x64 = fin(at<float>(p1 + 376));
                        const float x65 = fin(at<float>(p1 + 380));
                        at<float>(p4 + 112) = vuadd(vuadd(vuadd(vumul(x34, x50), vumul(x38, x51)), vumul(x42, x52)), vumul(x46, x53));
                        at<float>(p4 + 116) = vuadd(vuadd(vuadd(vumul(x35, x50), vumul(x39, x51)), vumul(x43, x52)), vumul(x47, x53));
                        at<float>(p4 + 120) = vuadd(vuadd(vuadd(vumul(x36, x50), vumul(x40, x51)), vumul(x44, x52)), vumul(x48, x53));
                        at<float>(p4 + 124) = vuadd(vuadd(vuadd(vumul(x37, x50), vumul(x41, x51)), vumul(x45, x52)), vumul(x49, x53));
                        at<float>(p4 + 128) = vuadd(vuadd(vuadd(vumul(x34, x54), vumul(x38, x55)), vumul(x42, x56)), vumul(x46, x57));
                        at<float>(p4 + 132) = vuadd(vuadd(vuadd(vumul(x35, x54), vumul(x39, x55)), vumul(x43, x56)), vumul(x47, x57));
                        at<float>(p4 + 136) = vuadd(vuadd(vuadd(vumul(x36, x54), vumul(x40, x55)), vumul(x44, x56)), vumul(x48, x57));
                        at<float>(p4 + 140) = vuadd(vuadd(vuadd(vumul(x37, x54), vumul(x41, x55)), vumul(x45, x56)), vumul(x49, x57));
                        at<float>(p4 + 144) = vuadd(vuadd(vuadd(vumul(x34, x58), vumul(x38, x59)), vumul(x42, x60)), vumul(x46, x61));
                        at<float>(p4 + 148) = vuadd(vuadd(vuadd(vumul(x35, x58), vumul(x39, x59)), vumul(x43, x60)), vumul(x47, x61));
                        at<float>(p4 + 152) = vuadd(vuadd(vuadd(vumul(x36, x58), vumul(x40, x59)), vumul(x44, x60)), vumul(x48, x61));
                        at<float>(p4 + 156) = vuadd(vuadd(vuadd(vumul(x37, x58), vumul(x41, x59)), vumul(x45, x60)), vumul(x49, x61));
                        at<float>(p4 + 160) = vuadd(vuadd(vuadd(vumul(x34, x62), vumul(x38, x63)), vumul(x42, x64)), vumul(x46, x65));
                        at<float>(p4 + 164) = vuadd(vuadd(vuadd(vumul(x35, x62), vumul(x39, x63)), vumul(x43, x64)), vumul(x47, x65));
                        at<float>(p4 + 168) = vuadd(vuadd(vuadd(vumul(x36, x62), vumul(x40, x63)), vumul(x44, x64)), vumul(x48, x65));
                        at<float>(p4 + 172) = vuadd(vuadd(vuadd(vumul(x37, x62), vumul(x41, x63)), vumul(x45, x64)), vumul(x49, x65));
                        tick(8);
                        iosUnitRotation(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112);
                        const int32_t n15 = p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112;
                        slot::iosScaleMatrixV(n15, n15, p1 + 384, xd, nd, 0x10957a0u);
                    }
                    slot::iosDlLockObj(p1, fr, xd, nd, 0x1095860u);
                    slot::iosDlChainTailCurrent(sx64(p1 + 32), xd, nd, 0x1095868u);
                    slot::iosDlChainTailCurrent(sx64(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 32 + 368) + 4) * 96 + 96), xd, nd, 0x1095888u);
                    const uint32_t p6 = at<int32_t>(p1 + 32 + 368);
                    slot::iosDlChainTailCurrent(sx64(at<int32_t>(p6 + (at<int32_t>(p6 + 4) << 2) + 8)), xd, nd, 0x10958a0u);
                }
                const int32_t n16 = slot::isysGroupForNext(n13, xd, nd, 0x10958acu);
                if (n16 == 0)
                {
                    n14 = p1;
                    break;
                }
                p1 = at<int32_t>(n16);
                n13 = n16;
            }
        }
        if (n14 != 0)
            slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10958c8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x10958d0u);
    }
    int32_t n17 = 18963312;
    int32_t n18 = 25;
    for (;;)
    {
        tick(32);
        const uint32_t p7 = at<int32_t>(n17);
        const int32_t n19 = at<int32_t>(p7 + 4) ^ 1;
        at<int32_t>(p7 + 4) = n19;
        if (n18 - 1 < 0)
        {
            r_f0 = x1;
            return n19;
        }
        n17 += 4;
        n18 -= 1;
    }
}

// debugLineObjectSetup (0x1095918)
void debugLineObjectSetup(uint32_t sp)
{
    g::i32_0118bb68 = -1;
    uint32_t nd{};
    float xd{};
    slot::transMicroCode(11, sp, xd, nd, 0x0u);
}

// debugLineObjectSetAttribute (0x1095940)
uint64_t debugLineObjectSetAttribute(uint64_t w1)
{
    const int32_t n1 = g::i32_0118bb68;
    if (n1 == -1 || w1 != sx64(n1))
    {
        uint64_t w2{};
        if (w1 == 0xffffffffffffffffull)
        {
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
            w2 = sx64(n1);
        }
        else
        {
            uint32_t nd{};
            float xd{};
            w2 = slot::iosDlChainTailCurrent(w1, xd, nd, 0x1095980u);
            at<int32_t>(g::a_0118bb68) = (uint32_t)w1;
        }
        return w2;
    }
    return sx64(n1);
}

// debugLineObjectCreateAttributre (0x1095998)
uint32_t debugLineObjectCreateAttributre(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float &r_f0)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(96);
    const float x5 = fin(x1) * 255.0f;
    at<uint64_t>(p1) = 0x60000005ull;
    at<int32_t>(p1 + 8) = 268435456;
    at<int32_t>(p1 + 16) = 16777473;
    at<int32_t>(p1 + 20) = 50331648;
    at<int32_t>(p1 + 24) = 33554880;
    at<int32_t>(p1 + 28) = 1342177284;
    at<uint64_t>(p1 + 32) = 0x1000000000008003ull;
    at<uint64_t>(p1 + 40) = 0xeull;
    at<int32_t>(p1 + 12) = 0;
    const int32_t n4 = 2.1474836e+09f > x5 ? int32_t(toint(x5)) : int32_t(toint(psub(x5, 2.1474836e+09f)) | 0x80000000u);
    const float x6 = fin(x3) * 255.0f;
    const int32_t n5 = 2.1474836e+09f > x6 ? int32_t(toint(x6)) : int32_t(toint(psub(x6, 2.1474836e+09f)) | 0x80000000u);
    const float x7 = fin(x2) * 255.0f;
    const int32_t n6 = 2.1474836e+09f > x7 ? int32_t(toint(x7)) : int32_t(toint(psub(x7, 2.1474836e+09f)) | 0x80000000u);
    float x8 = fin(x4) * 128.0f;
    uint64_t w1{};
    if (2.1474836e+09f > x8)
        w1 = sx64(toint(x8)) << 32;
    else
    {
        x8 = psub(x8, 2.1474836e+09f);
        w1 = sx64(toint(x8) | 0x80000000u) << 32;
    }
    at<uint64_t>(p1 + 48) = (uint64_t)(uint32_t)n4 | 0x3f80000000000000ull | (sx64(n5) << 32 >> 16 | sx64(n6) << 32 >> 24) | w1 >> 8;
    const uint64_t w2 = sx64(n2 + 1) << 17;
    at<uint64_t>(p1 + 56) = 1ull;
    const uint64_t w3 = n3 != 0 ? w2 | 0x11000ull : w2 | 0x11001ull;
    at<uint64_t>(p1 + 64) = w3;
    at<uint64_t>(p1 + 72) = 0x47ull;
    uint64_t w4{};
    if (n1 == 2)
        w4 = 0x8000000048ull;
    else
        w4 = n1 != 3 ? 0x8000000044ull : 0x8000000042ull;
    at<uint64_t>(p1 + 88) = 0x42ull;
    at<uint64_t>(p1 + 80) = w4;
    r_f0 = x8;
    return p1;
}

// debugLineObjectSetMatrix (0x1095c20)
void debugLineObjectSetMatrix(gptr<S1447> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p2 = iosAllocPacketPtrPath1(64);
    at<uint64_t>(p2) = g::u64_0118bb70;
    at<uint64_t>(p2 + 8) = g::u64_0118bb78;
    at<uint64_t>(p2 + 16) = g::u64_0118bb80;
    at<uint64_t>(p2 + 24) = g::u64_0118bb88;
    at<uint64_t>(p2 + 32) = g::u64_0118bb90;
    at<uint64_t>(p2 + 40) = g::u64_0118bb98;
    at<uint64_t>(p2 + 48) = g::u64_0118bba0;
    at<uint64_t>(p2 + 56) = g::u64_0118bba8;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1095c8cu);
    const float x1 = fin(at<float>(p3 + 416));
    const float x2 = fin(at<float>(p3 + 420));
    const float x3 = fin(at<float>(p3 + 424));
    const float x4 = fin(at<float>(p3 + 428));
    const float x5 = fin(at<float>(p3 + 432));
    const float x6 = fin(at<float>(p3 + 436));
    const float x7 = fin(at<float>(p3 + 440));
    const float x8 = fin(at<float>(p3 + 444));
    const float x9 = fin(at<float>(p3 + 448));
    const float x10 = fin(at<float>(p3 + 452));
    const float x11 = fin(at<float>(p3 + 456));
    const float x12 = fin(at<float>(p3 + 460));
    const float x13 = fin(at<float>(p3 + 464));
    const float x14 = fin(at<float>(p3 + 468));
    const float x15 = fin(at<float>(p3 + 472));
    const float x16 = fin(at<float>(p3 + 476));
    const float x17 = fin(p1->f32_0000);
    const float x18 = fin(p1->f32_0004);
    const float x19 = fin(p1->f32_0008);
    const float x20 = fin(p1->f32_000c);
    const float x21 = fin(p1->f32_0010);
    const float x22 = fin(p1->f32_0014);
    const float x23 = fin(p1->f32_0018);
    const float x24 = fin(p1->f32_001c);
    const float x25 = fin(p1->f32_0020);
    const float x26 = fin(p1->f32_0024);
    const float x27 = fin(p1->f32_0028);
    const float x28 = fin(p1->f32_002c);
    const float x29 = fin(p1->f32_0030);
    const float x30 = fin(p1->f32_0034);
    const float x31 = fin(p1->f32_0038);
    const float x32 = fin(p1->f32_003c);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
    int32_t n1 = 0;
    int32_t n2 = 0;
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n4 = (n3 << 2) + fr;
        int32_t n5 = 2;
        int32_t n6 = (n1 + n2 << 2) + (p2 + 12);
        for (;;)
        {
            at<float>(n6) = at<float>(n4);
            if (n5 - 1 < 0)
                break;
            n4 += 4;
            n5 -= 1;
            n6 += 4;
        }
        if (n2 + 1 >= 4)
            break;
        n1 += 2;
        n2 += 1;
        n3 += 4;
    }
    slot::iosDlChainTailCurrent(sx64(p2), xd, nd, 0x1095d60u);
}

// debugLineObjectSetBillboardMatrix (0x1095d78)
uint64_t debugLineObjectSetBillboardMatrix(uint32_t p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    const uint32_t p2 = iosAllocPacketPtrPath1(64);
    const uint64_t w1 = g::u64_0118bbb0;
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    at<float>(fr + 72) = x3;
    at<float>(fr + 76) = 1.0f;
    at<uint64_t>(p2) = w1;
    at<uint64_t>(p2 + 8) = g::u64_0118bbb8;
    at<uint64_t>(p2 + 16) = g::u64_0118bbc0;
    at<uint64_t>(p2 + 24) = g::u64_0118bbc8;
    at<uint64_t>(p2 + 32) = g::u64_0118bbd0;
    at<uint64_t>(p2 + 40) = g::u64_0118bbd8;
    at<uint64_t>(p2 + 48) = g::u64_0118bbe0;
    at<uint64_t>(p2 + 56) = g::u64_0118bbe8;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1095e14u);
    const float x4 = fin(at<float>(p3 + 416));
    const float x5 = fin(at<float>(p3 + 420));
    const float x6 = fin(at<float>(p3 + 424));
    const float x7 = fin(at<float>(p3 + 428));
    const float x8 = fin(at<float>(p3 + 432));
    const float x9 = fin(at<float>(p3 + 436));
    const float x10 = fin(at<float>(p3 + 440));
    const float x11 = fin(at<float>(p3 + 444));
    const float x12 = fin(at<float>(p3 + 448));
    const float x13 = fin(at<float>(p3 + 452));
    const float x14 = fin(at<float>(p3 + 456));
    const float x15 = fin(at<float>(p3 + 460));
    const float x16 = fin(at<float>(p3 + 464));
    const float x17 = fin(at<float>(p3 + 468));
    const float x18 = fin(at<float>(p3 + 472));
    const float x19 = fin(at<float>(p3 + 476));
    const float x20 = fin(at<float>(p1));
    const float x21 = fin(at<float>(p1 + 4));
    const float x22 = fin(at<float>(p1 + 8));
    const float x23 = fin(at<float>(p1 + 12));
    const float x24 = fin(at<float>(p1 + 16));
    const float x25 = fin(at<float>(p1 + 20));
    const float x26 = fin(at<float>(p1 + 24));
    const float x27 = fin(at<float>(p1 + 28));
    const float x28 = fin(at<float>(p1 + 32));
    const float x29 = fin(at<float>(p1 + 36));
    const float x30 = fin(at<float>(p1 + 40));
    const float x31 = fin(at<float>(p1 + 44));
    const float x32 = fin(at<float>(p1 + 48));
    const float x33 = fin(at<float>(p1 + 52));
    const float x34 = fin(at<float>(p1 + 56));
    const float x35 = fin(at<float>(p1 + 60));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(x4, x20), vumul(x8, x21)), vumul(x12, x22)), vumul(x16, x23));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(x5, x20), vumul(x9, x21)), vumul(x13, x22)), vumul(x17, x23));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(x6, x20), vumul(x10, x21)), vumul(x14, x22)), vumul(x18, x23));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(x7, x20), vumul(x11, x21)), vumul(x15, x22)), vumul(x19, x23));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x4, x24), vumul(x8, x25)), vumul(x12, x26)), vumul(x16, x27));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x5, x24), vumul(x9, x25)), vumul(x13, x26)), vumul(x17, x27));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x6, x24), vumul(x10, x25)), vumul(x14, x26)), vumul(x18, x27));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x7, x24), vumul(x11, x25)), vumul(x15, x26)), vumul(x19, x27));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x6, x28), vumul(x10, x29)), vumul(x14, x30)), vumul(x18, x31));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x7, x28), vumul(x11, x29)), vumul(x15, x30)), vumul(x19, x31));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x4, x32), vumul(x8, x33)), vumul(x12, x34)), vumul(x16, x35));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x5, x32), vumul(x9, x33)), vumul(x13, x34)), vumul(x17, x35));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x6, x32), vumul(x10, x33)), vumul(x14, x34)), vumul(x18, x35));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x7, x32), vumul(x11, x33)), vumul(x15, x34)), vumul(x19, x35));
    iosUnitRotation(fr);
    slot::iosScaleMatrixV(fr, fr, fr + 64, xd, nd, 0x1095ea0u);
    int32_t n1 = 0;
    int32_t n2 = 0;
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n4 = (n3 << 2) + fr;
        int32_t n5 = 2;
        int32_t n6 = (n1 + n2 << 2) + (p2 + 12);
        for (;;)
        {
            at<float>(n6) = at<float>(n4);
            if (n5 - 1 < 0)
                break;
            n4 += 4;
            n5 -= 1;
            n6 += 4;
        }
        if (n2 + 1 >= 4)
            break;
        n1 += 2;
        n2 += 1;
        n3 += 4;
    }
    float x36{};
    const uint64_t w2 = slot::iosDlChainTailCurrent(sx64(p2), x36, nd, 0x1095f00u);
    r_f0 = x36;
    return w2;
}

// debugLineObjectDisp (0x1095f20)
void debugLineObjectDisp(int32_t n1)
{
    const uint32_t n2 = at<int32_t>((n1 << 2) + 18963312);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetWorkBufId(xd, nd, 0x1095f44u);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(n2 + (n3 << 2) + 8)), xd, nd, 0x0u);
}

// lineObjectDispImmediatef (0x1095f60)
int32_t lineObjectDispImmediatef(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const uint32_t p1 = lineObjectCreatef(n1, n3, n4, n5, n6, x4, x5, x6, x7, fr);
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(p1 + 320, n2, xd, nd, 0x1095fd4u);
    at<float>(p1 + 384) = x1;
    const uint64_t w2 = at<uint64_t>(p1 + 400);
    at<float>(p1 + 388) = x2;
    at<float>(p1 + 392) = x3;
    at<uint64_t>(p1 + 400) = w2 & 0xfffffffdffffffffull | (w1 & 1ull) << 33;
    const int32_t n7 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1096008u);
    slot::iosCopyMatrix(fr, n7 + 416, xd, nd, 0x1096014u);
    const uint32_t p2 = at<int32_t>(p1 + 400);
    if ((at<uint64_t>(p1 + 400) >> 33 & 1ull) == 0ull)
    {
        slot::iosScaleMatrixV(p1 + 32 + at<int32_t>(p2 + 4) * 96 + 112, p1 + 320, p1 + 384, xd, nd, 0x1096124u);
        const uint32_t p3 = at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + (p1 + 32);
        const float x8 = fin(at<float>(fr));
        const float x9 = fin(at<float>(fr + 4));
        const float x10 = fin(at<float>(fr + 8));
        const float x11 = fin(at<float>(fr + 12));
        const float x12 = fin(at<float>(fr + 16));
        const float x13 = fin(at<float>(fr + 20));
        const float x14 = fin(at<float>(fr + 24));
        const float x15 = fin(at<float>(fr + 28));
        const float x16 = fin(at<float>(fr + 32));
        const float x17 = fin(at<float>(fr + 36));
        const float x18 = fin(at<float>(fr + 40));
        const float x19 = fin(at<float>(fr + 44));
        const float x20 = fin(at<float>(fr + 48));
        const float x21 = fin(at<float>(fr + 52));
        const float x22 = fin(at<float>(fr + 56));
        const float x23 = fin(at<float>(fr + 60));
        const float x24 = fin(at<float>(p3 + 112));
        const float x25 = fin(at<float>(p3 + 116));
        const float x26 = fin(at<float>(p3 + 120));
        const float x27 = fin(at<float>(p3 + 124));
        const float x28 = fin(at<float>(p3 + 128));
        const float x29 = fin(at<float>(p3 + 132));
        const float x30 = fin(at<float>(p3 + 136));
        const float x31 = fin(at<float>(p3 + 140));
        const float x32 = fin(at<float>(p3 + 144));
        const float x33 = fin(at<float>(p3 + 148));
        const float x34 = fin(at<float>(p3 + 152));
        const float x35 = fin(at<float>(p3 + 156));
        const float x36 = fin(at<float>(p3 + 160));
        const float x37 = fin(at<float>(p3 + 164));
        const float x38 = fin(at<float>(p3 + 168));
        const float x39 = fin(at<float>(p3 + 172));
        at<float>(p3 + 112) = vuadd(vuadd(vuadd(vumul(x8, x24), vumul(x12, x25)), vumul(x16, x26)), vumul(x20, x27));
        at<float>(p3 + 116) = vuadd(vuadd(vuadd(vumul(x9, x24), vumul(x13, x25)), vumul(x17, x26)), vumul(x21, x27));
        at<float>(p3 + 120) = vuadd(vuadd(vuadd(vumul(x10, x24), vumul(x14, x25)), vumul(x18, x26)), vumul(x22, x27));
        at<float>(p3 + 124) = vuadd(vuadd(vuadd(vumul(x11, x24), vumul(x15, x25)), vumul(x19, x26)), vumul(x23, x27));
        at<float>(p3 + 128) = vuadd(vuadd(vuadd(vumul(x8, x28), vumul(x12, x29)), vumul(x16, x30)), vumul(x20, x31));
        at<float>(p3 + 132) = vuadd(vuadd(vuadd(vumul(x9, x28), vumul(x13, x29)), vumul(x17, x30)), vumul(x21, x31));
        at<float>(p3 + 136) = vuadd(vuadd(vuadd(vumul(x10, x28), vumul(x14, x29)), vumul(x18, x30)), vumul(x22, x31));
        at<float>(p3 + 140) = vuadd(vuadd(vuadd(vumul(x11, x28), vumul(x15, x29)), vumul(x19, x30)), vumul(x23, x31));
        at<float>(p3 + 144) = vuadd(vuadd(vuadd(vumul(x8, x32), vumul(x12, x33)), vumul(x16, x34)), vumul(x20, x35));
        at<float>(p3 + 148) = vuadd(vuadd(vuadd(vumul(x9, x32), vumul(x13, x33)), vumul(x17, x34)), vumul(x21, x35));
        at<float>(p3 + 152) = vuadd(vuadd(vuadd(vumul(x10, x32), vumul(x14, x33)), vumul(x18, x34)), vumul(x22, x35));
        at<float>(p3 + 156) = vuadd(vuadd(vuadd(vumul(x11, x32), vumul(x15, x33)), vumul(x19, x34)), vumul(x23, x35));
        at<float>(p3 + 160) = vuadd(vuadd(vuadd(vumul(x8, x36), vumul(x12, x37)), vumul(x16, x38)), vumul(x20, x39));
        at<float>(p3 + 164) = vuadd(vuadd(vuadd(vumul(x9, x36), vumul(x13, x37)), vumul(x17, x38)), vumul(x21, x39));
        at<float>(p3 + 168) = vuadd(vuadd(vuadd(vumul(x10, x36), vumul(x14, x37)), vumul(x18, x38)), vumul(x22, x39));
        at<float>(p3 + 172) = vuadd(vuadd(vuadd(vumul(x11, x36), vumul(x15, x37)), vumul(x19, x38)), vumul(x23, x39));
    }
    else
    {
        const uint32_t p4 = at<int32_t>(p2 + 4) * 96 + (p1 + 32);
        const float x40 = fin(at<float>(fr));
        const float x41 = fin(at<float>(fr + 4));
        const float x42 = fin(at<float>(fr + 8));
        const float x43 = fin(at<float>(fr + 12));
        const float x44 = fin(at<float>(fr + 16));
        const float x45 = fin(at<float>(fr + 20));
        const float x46 = fin(at<float>(fr + 24));
        const float x47 = fin(at<float>(fr + 28));
        const float x48 = fin(at<float>(fr + 32));
        const float x49 = fin(at<float>(fr + 36));
        const float x50 = fin(at<float>(fr + 40));
        const float x51 = fin(at<float>(fr + 44));
        const float x52 = fin(at<float>(fr + 48));
        const float x53 = fin(at<float>(fr + 52));
        const float x54 = fin(at<float>(fr + 56));
        const float x55 = fin(at<float>(fr + 60));
        const float x56 = fin(at<float>(p1 + 320));
        const float x57 = fin(at<float>(p1 + 324));
        const float x58 = fin(at<float>(p1 + 328));
        const float x59 = fin(at<float>(p1 + 332));
        const float x60 = fin(at<float>(p1 + 336));
        const float x61 = fin(at<float>(p1 + 340));
        const float x62 = fin(at<float>(p1 + 344));
        const float x63 = fin(at<float>(p1 + 348));
        const float x64 = fin(at<float>(p1 + 352));
        const float x65 = fin(at<float>(p1 + 356));
        const float x66 = fin(at<float>(p1 + 360));
        const float x67 = fin(at<float>(p1 + 364));
        const float x68 = fin(at<float>(p1 + 368));
        const float x69 = fin(at<float>(p1 + 372));
        const float x70 = fin(at<float>(p1 + 376));
        const float x71 = fin(at<float>(p1 + 380));
        at<float>(p4 + 112) = vuadd(vuadd(vuadd(vumul(x40, x56), vumul(x44, x57)), vumul(x48, x58)), vumul(x52, x59));
        at<float>(p4 + 116) = vuadd(vuadd(vuadd(vumul(x41, x56), vumul(x45, x57)), vumul(x49, x58)), vumul(x53, x59));
        at<float>(p4 + 120) = vuadd(vuadd(vuadd(vumul(x42, x56), vumul(x46, x57)), vumul(x50, x58)), vumul(x54, x59));
        at<float>(p4 + 124) = vuadd(vuadd(vuadd(vumul(x43, x56), vumul(x47, x57)), vumul(x51, x58)), vumul(x55, x59));
        at<float>(p4 + 128) = vuadd(vuadd(vuadd(vumul(x40, x60), vumul(x44, x61)), vumul(x48, x62)), vumul(x52, x63));
        at<float>(p4 + 132) = vuadd(vuadd(vuadd(vumul(x41, x60), vumul(x45, x61)), vumul(x49, x62)), vumul(x53, x63));
        at<float>(p4 + 136) = vuadd(vuadd(vuadd(vumul(x42, x60), vumul(x46, x61)), vumul(x50, x62)), vumul(x54, x63));
        at<float>(p4 + 140) = vuadd(vuadd(vuadd(vumul(x43, x60), vumul(x47, x61)), vumul(x51, x62)), vumul(x55, x63));
        at<float>(p4 + 144) = vuadd(vuadd(vuadd(vumul(x40, x64), vumul(x44, x65)), vumul(x48, x66)), vumul(x52, x67));
        at<float>(p4 + 148) = vuadd(vuadd(vuadd(vumul(x41, x64), vumul(x45, x65)), vumul(x49, x66)), vumul(x53, x67));
        at<float>(p4 + 152) = vuadd(vuadd(vuadd(vumul(x42, x64), vumul(x46, x65)), vumul(x50, x66)), vumul(x54, x67));
        at<float>(p4 + 156) = vuadd(vuadd(vuadd(vumul(x43, x64), vumul(x47, x65)), vumul(x51, x66)), vumul(x55, x67));
        at<float>(p4 + 160) = vuadd(vuadd(vuadd(vumul(x40, x68), vumul(x44, x69)), vumul(x48, x70)), vumul(x52, x71));
        at<float>(p4 + 164) = vuadd(vuadd(vuadd(vumul(x41, x68), vumul(x45, x69)), vumul(x49, x70)), vumul(x53, x71));
        at<float>(p4 + 168) = vuadd(vuadd(vuadd(vumul(x42, x68), vumul(x46, x69)), vumul(x50, x70)), vumul(x54, x71));
        at<float>(p4 + 172) = vuadd(vuadd(vuadd(vumul(x43, x68), vumul(x47, x69)), vumul(x51, x70)), vumul(x55, x71));
        tick(8);
        iosUnitRotation(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112);
        const int32_t n8 = p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112;
        slot::iosScaleMatrixV(n8, n8, p1 + 384, xd, nd, 0x10960f8u);
    }
    slot::transMicroCode(11, fr, xd, nd, 0x10961b8u);
    slot::iosDlLockObj(p1, fr, xd, nd, 0x10961c0u);
    slot::iosDlChainTailCurrent(sx64(p1 + 32), xd, nd, 0x10961c8u);
    slot::iosDlChainTailCurrent(sx64(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 32 + 368) + 4) * 96 + 96), xd, nd, 0x10961e8u);
    const uint32_t p5 = at<int32_t>(p1 + 32 + 368);
    slot::iosDlChainTailCurrent(sx64(at<int32_t>(p5 + (at<int32_t>(p5 + 4) << 2) + 8)), xd, nd, 0x1096200u);
    float x72{};
    const int32_t n9 = slot::isysRequestDeleteObj(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x72, nd, 0x1096208u);
    r_f0 = x72;
    return n9;
}

// lineObjectCreate (0x1096230)
uint32_t lineObjectCreate(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    int32_t n6{};
    p1 = slot::_isysCreateObj(g::a_001e0c88, 27, 416, 256, g::a_010965c8, 16, n4, n5, fr, xd, nd, 0x10962a4u);
    at<int32_t>(p1 + 400) = at<int32_t>((n1 << 2) + 18963312);
    at<uint64_t>(p1 + 32) = 0x60000005ull;
    at<int32_t>(p1 + 40) = 268435456;
    at<int32_t>(p1 + 48) = 16777473;
    at<int32_t>(p1 + 52) = 50331648;
    at<int32_t>(p1 + 56) = 33554880;
    at<int32_t>(p1 + 60) = 1342177284;
    at<uint64_t>(p1 + 64) = 0x1000000000008003ull;
    at<uint64_t>(p1 + 72) = 0xeull;
    at<uint64_t>(p1 + 80) = (uint64_t)(uint32_t)n2 | 0x3f80000000000000ull | (w2 << 32 >> 16 | w1 << 32 >> 24) | w3 << 32 >> 8;
    at<uint64_t>(p1 + 88) = 1ull;
    at<uint64_t>(p1 + 96) = sx64(n4 == 0 ? 196608 : 327680);
    at<uint64_t>(p1 + 104) = 0x47ull;
    at<int32_t>(p1 + 44) = 0;
    if (n3 == 2)
        at<uint64_t>(p1 + 112) = 0x8000000048ull;
    else if (n3 >= 3)
    {
        if (n3 != 3)
            goto L_10963e0;
        at<uint64_t>(p1 + 112) = 0x8000000042ull;
    }
    else
    {
        if (n3 < 0)
            goto L_10963dc;
        at<uint64_t>(p1 + 112) = 0x8000000044ull;
    }
L_10963dc:;
L_10963e0:;
    at<uint64_t>(p1 + 32 + 88) = 0x42ull;
    tick(8);
    iosUnitMatrix(p1 + 320);
    p2 = p1 + 32 + 288;
    p3 = p1 + 32;
    n6 = 1;
    for (;;)
    {
        tick(32);
        at<uint64_t>(p3 + 96) = 0x60000005ull;
        at<int32_t>(p3 + 104) = 0;
        at<int32_t>(p3 + 108) = 1812234240;
        p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1096420u);
        x1 = fin(at<float>(p4 + 416));
        x2 = fin(at<float>(p4 + 420));
        x3 = fin(at<float>(p4 + 424));
        x4 = fin(at<float>(p4 + 428));
        x5 = fin(at<float>(p4 + 432));
        x6 = fin(at<float>(p4 + 436));
        x7 = fin(at<float>(p4 + 440));
        x8 = fin(at<float>(p4 + 444));
        x9 = fin(at<float>(p4 + 448));
        x10 = fin(at<float>(p4 + 452));
        x11 = fin(at<float>(p4 + 456));
        x12 = fin(at<float>(p4 + 460));
        x13 = fin(at<float>(p4 + 464));
        x14 = fin(at<float>(p4 + 468));
        x15 = fin(at<float>(p4 + 472));
        x16 = fin(at<float>(p4 + 476));
        p5 = p2;
        x17 = fin(at<float>(p5));
        x18 = fin(at<float>(p5 + 4));
        x19 = fin(at<float>(p5 + 8));
        x20 = fin(at<float>(p5 + 12));
        x21 = fin(at<float>(p2 + 16));
        x22 = fin(at<float>(p2 + 20));
        x23 = fin(at<float>(p2 + 24));
        x24 = fin(at<float>(p2 + 28));
        x25 = fin(at<float>(p2 + 32));
        x26 = fin(at<float>(p2 + 36));
        x27 = fin(at<float>(p2 + 40));
        x28 = fin(at<float>(p2 + 44));
        x29 = fin(at<float>(p2 + 48));
        x30 = fin(at<float>(p2 + 52));
        x31 = fin(at<float>(p2 + 56));
        x32 = fin(at<float>(p2 + 60));
        at<float>(p3 + 112) = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
        at<float>(p3 + 116) = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
        at<float>(p3 + 120) = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
        at<float>(p3 + 124) = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
        at<float>(p3 + 128) = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
        at<float>(p3 + 132) = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
        at<float>(p3 + 136) = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
        at<float>(p3 + 140) = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
        at<float>(p3 + 144) = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
        at<float>(p3 + 148) = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
        at<float>(p3 + 152) = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
        at<float>(p3 + 156) = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
        at<float>(p3 + 160) = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
        at<float>(p3 + 164) = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
        at<float>(p3 + 168) = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
        at<float>(p3 + 172) = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
        at<int32_t>(p3 + 176) = 335544336;
        at<int32_t>(p3 + 180) = 0;
        at<int32_t>(p3 + 184) = 0;
        at<int32_t>(p3 + 188) = 0;
        if (n6 - 1 < 0)
            break;
        p3 += 96;
        n6 -= 1;
    }
    at<uint64_t>(p1 + 400) = (at<uint64_t>(p1 + 400) | 0x100000000ull) & 0xfffffffdffffffffull;
    slot::isysAddGroupWithLinkParam(p1, 18963416, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x33, nd, 0x10964f8u);
    r_f0 = x33;
    return p1;
}

// lineObjectDelete (0x1096528)
int32_t lineObjectDelete(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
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
            float xd{};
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
            uint64_t w2{};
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
        uint32_t n4{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::iosMallocAlign(n1, 8, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1096884u);
    const int32_t n7 = p1->i32_0054;
    p1->p_0014 = p2;
    const int32_t n8 = slot::iosMallocAlign(n1, n7 << 6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10968a0u);
    at<int32_t>(p2 + 4) = n8;
    int32_t n9{}, n14{}, n15{}, n16{}, n17{};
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
            int32_t n13{};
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
    float x1{};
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

// modelInitDispModelClass (0x1096b88)
void modelInitDispModelClass(gptr<S3174> p1, int32_t n1, gptr<S3059> p2, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    gptr<S9566> p3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    int32_t n3{}, n4{}, n5{}, n8{}, n9{}, n12{}, n14{}, n15{};
    float x1{}, x2{};
    uint32_t n6{}, p4{}, n7{}, p5{}, n10{}, n11{}, n13{};
    q128 q1{};
    p3 = p2->p_0014;
    p1->i32_0000 = n1;
    w1 = p2->u64_0018;
    p2->u64_0018 = w1 & 0xffffffffff0001ffull | sx64(((uint32_t)((uint64_t)((int64_t)(w1 << 23) >> 32)) & 0x7fffu) + 1 & 0x7fffu) << 9;
    if (p3 == 0)
    {
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
    }
    else
    {
        p1->i32_0004 = p3->i32_0000;
        p1->i32_0008 = p3->i32_0004;
    }
    w2 = (uint64_t)p1->u32_0110;
    p1->i32_000c = (uint32_t)p1 + 16;
    p1->u64_0010 = w2 << 32 | 0x2000000full;
    p1->i32_0018 = 16777473;
    p1->i32_001c = 1812857816;
    setLight((uint32_t)p1 + 96, (uint32_t)p1 + 32, fr);
    iosUnitMatrix((uint32_t)p1 + 160);
    p1->f32_00e0 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_00f8 = 0.0f;
    p1->f32_00fc = 1.0f;
    n3 = getSpecularity();
    x1 = at<float>(n3);
    p1->f32_00e4 = x1;
    p1->f32_00e8 = x1;
    p1->i32_010c = 0;
    p1->f32_00ec = 1.0f;
    p1->i32_0100 = 335544328;
    p1->i32_0104 = 0;
    p1->i32_0108 = 0;
    w3 = (uint64_t)p1->u32_0220;
    p1->i32_0128 = 16777473;
    p1->i32_012c = 1812857816;
    p1->u64_0120 = w3 << 32 | 0x2000000full;
    setLight((uint32_t)p1 + 368, (uint32_t)p1 + 304, fr);
    w4 = vu.hget(2);
    iosUnitMatrix((uint32_t)p1 + 432);
    p1->f32_01f0 = 0.0f;
    p1->f32_01f4 = 0.0f;
    p1->f32_01f8 = 0.0f;
    p1->f32_01fc = 1.0f;
    p1->f32_0200 = 0.0f;
    p1->f32_0204 = 0.0f;
    p1->f32_0208 = 0.0f;
    p1->f32_020c = 1.0f;
    n4 = getSpecularity();
    x2 = at<float>(n4);
    p1->f32_01fc = 1.0f;
    p1->f32_01f4 = x2;
    p1->i32_0210 = 335544328;
    p1->i32_021c = 0;
    p1->f32_01f8 = x2;
    p1->i32_0214 = 0;
    p1->i32_0218 = 0;
    p1->u64_0260 = p1->u64_0260 & 0xfffffffffffffffdull & 0xfffffffffffffffbull & 0xfffffffffffffff7ull;
    if (p2->i32_0054 != 0)
    {
        n5 = 0;
        n6 = 0;
        for (;;)
        {
            w5 = p1->u64_0260;
            p4 = p2->i32_0050 + n6;
            w6 = w5 & 0xfffffffffffffffdull | sx64(((uint8_t)(uint32_t)(w5 >> 1) | (uint8_t)(uint32_t)(at<uint64_t>(p4 + 24) >> 4)) & 1 & 1) << 1;
            p1->u64_0260 = w6;
            p1->u64_0260 = w6 & 0xfffffffffffffffbull | sx64(((uint8_t)(uint32_t)(w6 >> 2) | (uint8_t)(uint32_t)(at<uint64_t>(p4 + 24) >> 12)) & 1 & 1) << 2;
            if (!((uint32_t)(n5 + 1) < (uint32_t)p2->i32_0054))
                break;
            n5 += 1;
            n6 += 288;
        }
    }
    p1->i32_0258 = 0;
    if (p2->i32_0054 != 0)
    {
        n7 = 0;
        n8 = 0;
        for (;;)
        {
            p5 = p2->i32_0050 + n7;
            n9 = 0;
            for (;;)
            {
                vu.hset(2, w4);
                n10 = modelGetDlLayer(p2, p5, n9);
                n11 = p1->i32_0258 | 1 << (n10 & 0x1fu);
                p1->i32_0258 = n11;
                if (n9 + 1 >= 2)
                    break;
                n9 += 1;
            }
            w7 = at<uint64_t>(p5 + 24);
            if (((uint64_t)((int64_t)(w7 << 7) >> 32) & 1ull) != 0ull)
                n12 = n11 | 0x4000u;
            else
            {
                if ((w7 & 0x2200ull) != 0x2200ull)
                {
                    n13 = p2->i32_0054;
                    goto L_1096e64;
                }
                n12 = n11 | 0x8200u;
            }
            p1->i32_0258 = n12;
            n13 = p2->i32_0054;
L_1096e64:;
            if ((uint32_t)(n8 + 1) >= n13)
                break;
            n7 += 288;
            n8 += 1;
        }
    }
    w8 = p1->u64_0260;
    p1->i8_0254 = n2;
    p1->u64_0250 = p1->u64_0250 & 0xfffff8ffffffffffull | 0x20000000000ull;
    p1->f32_0250 = 1.0f;
    p1->i32_0244 = 0;
    p1->i32_0248 = 0;
    p1->i32_024c = 0;
    p1->u64_0260 = w8 & 0xffffffffffffffefull & 0xffffffffffffffdfull & 0xffffffffffffffbfull & 0xffffffffffffff7full & 0xfffffffffffffeffull & 0xfffffffffffffdffull & 0xfffffffffffffbffull;
    n14 = 2;
    n15 = (uint32_t)p1 + 568;
    for (;;)
    {
        at<int32_t>(n15) = 0;
        if (n14 - 1 < 0)
            break;
        n14 -= 1;
        n15 -= 4;
    }
    q1 = p2->q_0020;
    p1->q_0270 = q1;
    vu.hset(2, q1.hi);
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
            uint32_t n5{};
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

// manager_sub_01097F88 (0x1097f88)
uint64_t manager_sub_01097F88(gptr<S3176> p1, gptr<S3177> p2, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 160;
    gptr<S9568> p3{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x108{}, x109{}, x110{}, x111{}, x107{}, x112{}, x113{};
    uint64_t w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    p3 = p1->p_000c;
    slot::iosCopyMatrix(fr, n1, xd, nd, 0x1097fd4u);
    w3 = p1->u64_0018;
    w4 = (uint64_t)((int64_t)(w3 << 29) >> 32) & 7ull;
    if (w4 >= 7ull)
        x2 = -1.0f;
    else
    {
        switch ((uint32_t)w4)
        {
        case 0:
        {
            w5 = sx64((uint32_t)w4 << 2);
            goto L_1098424;
        }
        case 1:
        {
            x2 = p2->f32_0234;
            goto L_10982f0;
        }
        case 2:
        {
            q1 = p1->q_0020;
            at<q128>(fr + 64) = q1;
            at<float>(fr + 76) = 1.0f;
            x3 = fin(at<float>(fr + 64));
            x4 = fin(at<float>(fr + 68));
            x5 = fin(at<float>(fr + 72));
            x6 = fin(at<float>(fr + 76));
            x7 = at<float>(fr + 4);
            x8 = at<float>(fr + 8);
            x9 = at<float>(fr + 12);
            x10 = at<float>(fr + 20);
            x11 = at<float>(fr + 24);
            x12 = at<float>(fr + 28);
            x13 = at<float>(fr + 36);
            x14 = at<float>(fr + 40);
            x15 = at<float>(fr + 44);
            x16 = at<float>(fr + 52);
            x17 = at<float>(fr + 56);
            x18 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x3), vumul(fin(at<float>(fr + 16)), x4)), vumul(fin(at<float>(fr + 32)), x5)), vumul(fin(at<float>(fr + 48)), x6));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
            vu.hset(2, q1.hi);
            p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098058u);
            x19 = at<float>(fr + 68);
            x20 = at<float>(fr + 72);
            x21 = at<float>(fr + 76);
            x22 = at<float>(p4 + 324);
            x23 = at<float>(p4 + 328);
            at<float>(fr + 64) = vusub(fin(at<float>(fr + 64)), fin(at<float>(p4 + 320)));
            at<float>(fr + 68) = vusub(fin(x19), fin(x22));
            at<float>(fr + 72) = vusub(fin(x20), fin(x23));
            at<float>(fr + 76) = x21;
            at<int32_t>(fr + 68) = 0;
            x24 = fin(at<float>(fr + 64));
            x25 = fin(at<float>(fr + 68));
            x26 = fin(at<float>(fr + 72));
            w3 = p1->u64_0018;
            w1 = q1.hi;
            x2 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
            goto L_10982f0;
        }
        case 3:
        {
            q2 = p1->q_0020;
            at<q128>(fr + 64) = q2;
            at<float>(fr + 76) = 1.0f;
            x27 = fin(at<float>(fr + 64));
            x28 = fin(at<float>(fr + 68));
            x29 = fin(at<float>(fr + 72));
            x30 = fin(at<float>(fr + 76));
            x31 = at<float>(fr + 4);
            x32 = at<float>(fr + 8);
            x33 = at<float>(fr + 12);
            x34 = at<float>(fr + 20);
            x35 = at<float>(fr + 24);
            x36 = at<float>(fr + 28);
            x37 = at<float>(fr + 36);
            x38 = at<float>(fr + 40);
            x39 = at<float>(fr + 44);
            x40 = at<float>(fr + 52);
            x41 = at<float>(fr + 56);
            x42 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x27), vumul(fin(at<float>(fr + 16)), x28)), vumul(fin(at<float>(fr + 32)), x29)), vumul(fin(at<float>(fr + 48)), x30));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x34), x28)), vumul(fin(x37), x29)), vumul(fin(x40), x30));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x35), x28)), vumul(fin(x38), x29)), vumul(fin(x41), x30));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x36), x28)), vumul(fin(x39), x29)), vumul(fin(x42), x30));
            vu.hset(2, q2.hi);
            p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10980e8u);
            x43 = vusub(fin(at<float>(fr + 64)), fin(at<float>(p5 + 320)));
            x44 = vusub(fin(at<float>(fr + 68)), fin(at<float>(p5 + 324)));
            x45 = vusub(fin(at<float>(fr + 72)), fin(at<float>(p5 + 328)));
            w3 = p1->u64_0018;
            w1 = q2.hi;
            x2 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45))));
            goto L_10982f0;
        }
        case 4:
        {
            q3 = p1->q_0020;
            at<q128>(fr + 64) = q3;
            at<float>(fr + 76) = 1.0f;
            x46 = fin(at<float>(fr + 64));
            x47 = fin(at<float>(fr + 68));
            x48 = fin(at<float>(fr + 72));
            x49 = fin(at<float>(fr + 76));
            x50 = at<float>(fr + 4);
            x51 = at<float>(fr + 8);
            x52 = at<float>(fr + 12);
            x53 = at<float>(fr + 20);
            x54 = at<float>(fr + 24);
            x55 = at<float>(fr + 28);
            x56 = at<float>(fr + 36);
            x57 = at<float>(fr + 40);
            x58 = at<float>(fr + 44);
            x59 = at<float>(fr + 52);
            x60 = at<float>(fr + 56);
            x61 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x46), vumul(fin(at<float>(fr + 16)), x47)), vumul(fin(at<float>(fr + 32)), x48)), vumul(fin(at<float>(fr + 48)), x49));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(fin(x59), x49));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(fin(x60), x49));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(fin(x61), x49));
            vu.hset(3, q3.hi);
            p6 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098168u);
            if (psub(fin(at<float>(fr + 64)), fin(at<float>(p6 + 320))) < 0.0f)
            {
                p7 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10981a8u);
                x62 = at<float>(fr + 64);
                x63 = at<float>(p7 + 320);
                w3 = p1->u64_0018;
                w2 = q3.hi;
                goto L_10982c8;
            }
            p8 = slot::iosgluGetCameraContext(fr, xd, nd, 0x109818cu);
            x64 = at<float>(fr + 64);
            x65 = at<float>(p8 + 320);
            w3 = p1->u64_0018;
            w2 = q3.hi;
            goto L_10982ec;
        }
        case 5:
        {
            q4 = p1->q_0020;
            at<q128>(fr + 64) = q4;
            at<float>(fr + 76) = 1.0f;
            x66 = fin(at<float>(fr + 64));
            x67 = fin(at<float>(fr + 68));
            x68 = fin(at<float>(fr + 72));
            x69 = fin(at<float>(fr + 76));
            x70 = at<float>(fr + 4);
            x71 = at<float>(fr + 8);
            x72 = at<float>(fr + 12);
            x73 = at<float>(fr + 20);
            x74 = at<float>(fr + 24);
            x75 = at<float>(fr + 28);
            x76 = at<float>(fr + 36);
            x77 = at<float>(fr + 40);
            x78 = at<float>(fr + 44);
            x79 = at<float>(fr + 52);
            x80 = at<float>(fr + 56);
            x81 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x66), vumul(fin(at<float>(fr + 16)), x67)), vumul(fin(at<float>(fr + 32)), x68)), vumul(fin(at<float>(fr + 48)), x69));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
            vu.hset(3, q4.hi);
            p9 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098200u);
            if (psub(fin(at<float>(fr + 68)), fin(at<float>(p9 + 324))) < 0.0f)
            {
                p10 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098240u);
                x62 = at<float>(fr + 68);
                x63 = at<float>(p10 + 324);
                w3 = p1->u64_0018;
                w2 = q4.hi;
                goto L_10982c8;
            }
            p11 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098224u);
            x64 = at<float>(fr + 68);
            x65 = at<float>(p11 + 324);
            w3 = p1->u64_0018;
            w2 = q4.hi;
            goto L_10982ec;
        }
        case 6:
        {
            q5 = p1->q_0020;
            at<q128>(fr + 64) = q5;
            at<float>(fr + 76) = 1.0f;
            x82 = fin(at<float>(fr + 64));
            x83 = fin(at<float>(fr + 68));
            x84 = fin(at<float>(fr + 72));
            x85 = fin(at<float>(fr + 76));
            x86 = at<float>(fr + 4);
            x87 = at<float>(fr + 8);
            x88 = at<float>(fr + 12);
            x89 = at<float>(fr + 20);
            x90 = at<float>(fr + 24);
            x91 = at<float>(fr + 28);
            x92 = at<float>(fr + 36);
            x93 = at<float>(fr + 40);
            x94 = at<float>(fr + 44);
            x95 = at<float>(fr + 52);
            x96 = at<float>(fr + 56);
            x97 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x82), vumul(fin(at<float>(fr + 16)), x83)), vumul(fin(at<float>(fr + 32)), x84)), vumul(fin(at<float>(fr + 48)), x85));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x86), x82), vumul(fin(x89), x83)), vumul(fin(x92), x84)), vumul(fin(x95), x85));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x87), x82), vumul(fin(x90), x83)), vumul(fin(x93), x84)), vumul(fin(x96), x85));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x88), x82), vumul(fin(x91), x83)), vumul(fin(x94), x84)), vumul(fin(x97), x85));
            vu.hset(3, q5.hi);
            p12 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098298u);
            if (psub(fin(at<float>(fr + 72)), fin(at<float>(p12 + 328))) >= 0.0f)
            {
                p13 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10982e0u);
                x64 = at<float>(fr + 72);
                x65 = at<float>(p13 + 328);
                w3 = p1->u64_0018;
                w2 = q5.hi;
                goto L_10982ec;
            }
            p14 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10982bcu);
            x62 = at<float>(fr + 72);
            x63 = at<float>(p14 + 328);
            w3 = p1->u64_0018;
            w2 = q5.hi;
            goto L_10982c8;
        }
        default: __builtin_unreachable();
        }
L_10982ec:;
        x2 = psub(fin(x64), fin(x65));
        goto L_10982f0;
L_10982c8:;
        x2 = -psub(fin(x62), fin(x63));
    }
L_10982f0:;
    x98 = fin(x2);
    w5 = (uint64_t)((int64_t)(w3 << 26) >> 32) & 1ull;
    if (w5 != 0ull)
    {
        vu.hset(2, w1);
        vu.hset(3, w2);
        lib::memset(fr + 80, 0, 16);
        w2 = vu.hget(3);
        at<float>(fr + 88) = -1.0f;
        slot::iosApplyRotMatrix(fr + 80, n1, fr + 80, xd, nd, 0x1098330u);
        p15 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098338u);
        x99 = vuadd(0.0f, 1.0f);
        x100 = vumul(fin(at<float>(fr + 84)), fin(at<float>(p15 + 340)));
        x101 = vumul(fin(at<float>(fr + 88)), fin(at<float>(p15 + 344)));
        w5 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(p15 + 336)))), vumul(x99, x100)), vumul(x99, x101))) | sx64(asint(x100)) << 32;
        w1 = (uint64_t)(uint32_t)asint(x101) | sx64(asint(at<float>(p15 + 348))) << 32;
        if (fin(asfloat((uint32_t)w5)) < 0.0f)
        {
            x1 = -3.0f;
            goto L_109842c;
        }
    }
    x102 = p3->f32_0000;
    x103 = fin(x102);
    if (x98 >= x103)
    {
        x104 = p3->f32_0008;
        x105 = fin(x104);
        if (x98 >= x105)
        {
            x102 = p3->f32_0010;
            x106 = fin(x102);
            if (x98 < x106)
            {
                x108 = p3->f32_0014;
                x109 = p3->f32_000c;
                x110 = psub(x98, x105);
                x111 = psub(x106, x105);
                goto L_10983ec;
            }
            x104 = p3->f32_0018;
            if (x98 >= fin(x104))
            {
                x107 = p3->f32_001c;
                goto L_1098404;
            }
            x108 = p3->f32_001c;
            x109 = p3->f32_0014;
            x110 = psub(x98, x106);
        }
        else
        {
            x108 = p3->f32_000c;
            x109 = p3->f32_0004;
            x110 = psub(x98, x103);
        }
        x111 = psub(fin(x104), fin(x102));
L_10983ec:;
        x112 = fin(x109);
        x107 = padd(x112, fdiv(psub(fin(x108), x112) * x110, x111));
    }
    else
        x107 = p3->f32_0004;
L_1098404:;
    x113 = psub(1.0f, fin(x107));
    p2->f32_0248 = x113;
    if (x113 == 1.0f)
    {
        x1 = -3.0f;
        goto L_1098428;
    }
L_1098424:;
L_1098428:;
L_109842c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return w5;
}

// manager_sub_01098CC0 (0x1098cc0)
int32_t manager_sub_01098CC0(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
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
    q128 q1 = at<q128>(p2 + 272);
    const int32_t n5 = at<int32_t>(fr + 76);
    at<q128>(p2 + 288) = q1;
    at<int32_t>(p2 + 320) = n5;
    at<float>(p2 + 308) = 2048.0f - x3 * 0.5f;
    at<float>(p2 + 312) = fdiv(1.0f, x2);
    at<float>(p2 + 304) = 2048.0f - x2 * 0.5f;
    at<int32_t>(p2 + 324) = 0;
    at<int32_t>(p2 + 328) = 0;
    at<float>(p2 + 316) = fdiv(1.0f, x3);
    vu.hset(2, q1.hi);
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
    q128 q2 = at<q128>(p3 + 272);
    const int32_t n8 = at<int32_t>(fr + 76);
    at<q128>(p3 + 288) = q2;
    at<int32_t>(p3 + 320) = n8;
    at<int32_t>(p3 + 324) = 0;
    at<float>(p3 + 312) = fdiv(1.0f, x6);
    at<float>(p3 + 304) = 2048.0f - x6 * 0.5f;
    at<int32_t>(p3 + 328) = 0;
    at<float>(p3 + 308) = 2048.0f - x7 * 0.5f;
    at<float>(p3 + 316) = fdiv(1.0f, x7);
    vu.hset(2, q2.hi);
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
    iosUnitMatrix(fr);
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
    q128 q3 = at<q128>(p4 + 272);
    at<int32_t>(p4 + 320) = at<int32_t>(fr + 76);
    at<q128>(p4 + 288) = q3;
    at<int32_t>(p4 + 332) = 0;
    at<float>(p4 + 316) = fdiv(1.0f, x18);
    at<float>(p4 + 308) = 2048.0f - x18 * 0.5f;
    at<int32_t>(p4 + 324) = 0;
    at<float>(p4 + 304) = 2048.0f - x17 * 0.5f;
    at<int32_t>(p4 + 328) = 0;
    at<float>(p4 + 312) = fdiv(1.0f, x17);
    vu.hset(2, q3.hi);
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
    uint64_t w2{};
    uint32_t n4{}, n5{};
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
    uint32_t p2{};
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

// modelInit (0x1099980)
void modelInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_0118bfd0 = n1;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1 << 2, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x10999c0u);
    const int32_t n8 = g::i32_0118bfd0;
    g::i32_0118bfc8 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 << 2, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10999e0u);
    g::i32_0118bfcc = n9;
}

// ptclDisplayListGet (0x109a1a8)
int32_t ptclDisplayListGet(int32_t n1)
{
    const int32_t n2 = iosGetPacketPtrPath1();
    const uint32_t n3 = iosDlGetEndAdrs();
    return n3 < (uint32_t)(n2 + n1 * 48) ? 0 : n2;
}

// ptclmanBegin (0x109a1f8)
void ptclmanBegin()
{
    const int32_t n1 = iosGetPacketPtrPath1();
    g::i32_01215be8 = n1;
    g::i32_01215bec = 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::LockFullScreenEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108faf8u); e.si(2, nb::LockFullScreenEffect()); }
void LockFullScreenEffect_0x108faf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::LockFullScreenEffect(m, c, r); }
void a6ad::UnlockFullScreenEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fb08u); e.si(2, nb::UnlockFullScreenEffect()); }
void UnlockFullScreenEffect_0x108fb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UnlockFullScreenEffect(m, c, r); }
void lift_d1::graphSetFogParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fb18u); nb::graphSetFogParam(e.l(4), e.l(5), e.l(6), e.i(7), e.f(12), e.f(13)); }
void graphSetFogParam_0x108fb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphSetFogParam(m, c, r); }
void lift_d1::getMBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fba8u); e.si(2, nb::getMBlur()); }
void getMBlur_0x108fba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getMBlur(m, c, r); }
void a6ad::setMBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fbb8u); e.si(2, nb::setMBlur(e.i(4))); }
void setMBlur_0x108fbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setMBlur(m, c, r); }
void lift_d1::getBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fbc8u); e.si(2, nb::getBrightness()); }
void getBrightness_0x108fbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBrightness(m, c, r); }
void a6ad::graphFrameBufferReInitializeRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fbd8u); nb::graphFrameBufferReInitializeRequest(); }
void graphFrameBufferReInitializeRequest_0x108fbd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::graphFrameBufferReInitializeRequest(m, c, r); }
void lift_d1::graphInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fd50u); nb::graphInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void graphInit_0x108fd50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphInit(m, c, r); }
void a6ad::getFullScreenEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe40u); e.si(2, nb::getFullScreenEffect()); }
void getFullScreenEffect_0x108fe40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFullScreenEffect(m, c, r); }
void a6ad::getFBOfsU(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe50u); e.si(2, nb::getFBOfsU()); }
void getFBOfsU_0x108fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsU(m, c, r); }
void a6ad::getFBOfsV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe60u); e.si(2, nb::getFBOfsV()); }
void getFBOfsV_0x108fe60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsV(m, c, r); }
void a6ad::getFBOfsX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe70u); e.si(2, nb::getFBOfsX()); }
void getFBOfsX_0x108fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsX(m, c, r); }
void a6ad::getFBOfsY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe80u); e.si(2, nb::getFBOfsY()); }
void getFBOfsY_0x108fe80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFBOfsY(m, c, r); }
void graphInitLayer_0x108fe90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fe90u); e.si(2, nb::graphInitLayer(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void graphInitAllLayer_0x108fee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fee0u); e.si(2, nb::graphInitAllLayer(e.i(29))); }
void manager_sub_0108FF60_0x108ff60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ff60u); nb::manager_sub_0108FF60(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010901A8_0x10901a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10901a8u); float r1; e.si(2, nb::manager_sub_010901A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010905A0_0x10905a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10905a0u); e.sl(2, nb::manager_sub_010905A0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void kprintfSJIS_0x1090ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090ea8u); e.sl(2, nb::kprintfSJIS(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void kprintfContextSJIS_0x1091210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091210u); e.si(2, nb::kprintfContextSJIS(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::kInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091410u); nb::kInit(e.i(29)); }
void kInit_0x1091410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kInit(m, c, r); }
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
void lift_d1::setLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1091ca8u); nb::setLight(e.i(4), e.i(5), e.i(29)); }
void setLight_0x1091ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLight(m, c, r); }
void lift_d1::getSpecularity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092470u); e.si(2, nb::getSpecularity()); }
void getSpecularity_0x1092470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSpecularity(m, c, r); }
void a6ad::setSpecularity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092480u); e.si(2, nb::setSpecularity(e.f(12))); }
void setSpecularity_0x1092480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSpecularity(m, c, r); }
void getAmbientColor_0x1092490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092490u); float r1; e.si(2, nb::getAmbientColor(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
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
void a6ad::getLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10927b0u); e.si(2, nb::getLightVector(e.i(4))); }
void getLightVector_0x10927b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLightVector(m, c, r); }
void debugLineObjectCreateAndSetAttributreIfChange_0x10927e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10927e8u); nb::debugLineObjectCreateAndSetAttributreIfChange(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15)); }
void lineObjectCreatef_0x1092c28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1092c28u); e.si(2, nb::lineObjectCreatef(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::manager_sub_010934B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10934b8u); float r1; e.si(2, nb::manager_sub_010934B8(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010934B8_0x10934b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010934B8(m, c, r); }
void lift_d1::manager_sub_01093680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093680u); float r1; e.si(2, nb::manager_sub_01093680(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093680_0x1093680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093680(m, c, r); }
void lift_d1::manager_sub_01093848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093848u); float r1; e.si(2, nb::manager_sub_01093848(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093848_0x1093848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093848(m, c, r); }
void lift_d1::manager_sub_01093A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093a08u); float r1; e.si(2, nb::manager_sub_01093A08(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093A08_0x1093a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093A08(m, c, r); }
void lift_d1::manager_sub_01093C40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093c40u); float r1; e.si(2, nb::manager_sub_01093C40(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093C40_0x1093c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093C40(m, c, r); }
void lift_d1::manager_sub_01093E50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1093e50u); float r1; e.si(2, nb::manager_sub_01093E50(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01093E50_0x1093e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01093E50(m, c, r); }
void lift_d1::manager_sub_010942D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10942d0u); float r1; e.si(2, nb::manager_sub_010942D0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010942D0_0x10942d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010942D0(m, c, r); }
void lift_d1::manager_sub_01094748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1094748u); float r1; e.si(2, nb::manager_sub_01094748(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01094748_0x1094748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01094748(m, c, r); }
void lift_d1::manager_sub_01094B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1094b90u); float r1; e.si(2, nb::manager_sub_01094B90(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01094B90_0x1094b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01094B90(m, c, r); }
void lift_d1::manager_sub_01094E08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1094e08u); float r1; e.si(2, nb::manager_sub_01094E08(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01094E08_0x1094e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01094E08(m, c, r); }
void lift_d1::manager_sub_01095070(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095070u); float r1; e.si(2, nb::manager_sub_01095070(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01095070_0x1095070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01095070(m, c, r); }
void lift_d1::manager_sub_01095248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095248u); float r1; e.si(2, nb::manager_sub_01095248(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01095248_0x1095248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01095248(m, c, r); }
void lift_d1::manager_sub_01095420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095420u); float r1; e.si(2, nb::manager_sub_01095420(e.l(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01095420_0x1095420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01095420(m, c, r); }
void lineObjectFlip_0x10955f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10955f8u); float r1; e.si(2, nb::lineObjectFlip(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void debugLineObjectSetup_0x1095918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095918u); nb::debugLineObjectSetup(e.i(29)); }
void debugLineObjectSetAttribute_0x1095940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095940u); e.sl(2, nb::debugLineObjectSetAttribute(e.l(4))); }
void a6ad::debugLineObjectCreateAttributre(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095998u); float r1; e.si(2, nb::debugLineObjectCreateAttributre(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void debugLineObjectCreateAttributre_0x1095998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::debugLineObjectCreateAttributre(m, c, r); }
void debugLineObjectSetMatrix_0x1095c20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095c20u); nb::debugLineObjectSetMatrix(e.i(4), e.i(29)); }
void debugLineObjectSetBillboardMatrix_0x1095d78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095d78u); float r1; e.sl(2, nb::debugLineObjectSetBillboardMatrix(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void debugLineObjectDisp_0x1095f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f20u); nb::debugLineObjectDisp(e.i(4)); }
void lineObjectDispImmediatef_0x1095f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f60u); float r1; e.si(2, nb::lineObjectDispImmediatef(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29), r1)); e.sf(0, r1); }
void lineObjectCreate_0x1096230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096230u); float r1; e.si(2, nb::lineObjectCreate(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::modelInitDispModelClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096b88u); nb::modelInitDispModelClass(e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void modelInitDispModelClass_0x1096b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInitDispModelClass(m, c, r); }
void modelReInitialize_0x1096f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096f60u); e.si(2, nb::modelReInitialize(e.i(5), e.i(29))); }
void lift_d1::manager_sub_01097F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1097f88u); float r1; e.sl(2, nb::manager_sub_01097F88(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01097F88_0x1097f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01097F88(m, c, r); }
void lift_d1::manager_sub_01098CC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098cc0u); e.si(2, nb::manager_sub_01098CC0(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01098CC0_0x1098cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098CC0(m, c, r); }
void lift_d1::manager_sub_01098E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1098e20u); e.si(2, nb::manager_sub_01098E20(e.f(12), e.i(29))); }
void manager_sub_01098E20_0x1098e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01098E20(m, c, r); }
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
void a6ad::modelGetName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099750u); e.si(2, nb::modelGetName(e.i(4))); }
void modelGetName_0x1099750(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::modelGetName(m, c, r); }
void lift_d1::SetDisplayModelNearClippingSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099758u); nb::SetDisplayModelNearClippingSwitch(e.i(4)); }
void SetDisplayModelNearClippingSwitch_0x1099758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDisplayModelNearClippingSwitch(m, c, r); }
void lift_d1::modelInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099980u); nb::modelInit(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void modelInit_0x1099980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelInit(m, c, r); }
void lift_d1::ModelDispGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1099a00u); e.si(2, nb::ModelDispGetWorkSize()); }
void ModelDispGetWorkSize_0x1099a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ModelDispGetWorkSize(m, c, r); }
void lift_d1::ptclDisplayListGet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a1a8u); e.si(2, nb::ptclDisplayListGet(e.i(4))); }
void ptclDisplayListGet_0x109a1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclDisplayListGet(m, c, r); }
void lift_d1::ptclmanBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a1f8u); nb::ptclmanBegin(); }
void ptclmanBegin_0x109a1f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclmanBegin(m, c, r); }
void lift_d1::ptclmanGet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a3d8u); e.si(2, nb::ptclmanGet()); }
void ptclmanGet_0x109a3d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ptclmanGet(m, c, r); }
#endif
