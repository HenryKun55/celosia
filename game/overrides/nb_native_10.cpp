// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gluSetWrapMode (0x108f498)
float gluSetWrapMode(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetLayer(xd, nd, 0x108f4b4u);
    slot::glBeginWithDlLayerNo(8, sx64(n3), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108f4c0u);
    uint64_t w1 = (uint64_t)(uint32_t)(int32_t)(n1 == 0);
    if (n2 == 0)
        w1 = w1 | 4ull;
    const uint32_t p1 = at<int32_t>(g::a_01186394);
    at<uint64_t>(p1) = w1;
    at<int32_t>(g::a_01186394) = p1 + 8;
    at<uint64_t>(p1 + 8) = 8ull;
    at<int32_t>(g::a_01186394) = p1 + 16;
    float x1{};
    slot::glEnd(fr + 32, x1, nd, 0x0u);
    return x1;
}

// gluGetLookAtPosition (0x108f618)
void gluGetLookAtPosition(gptr<S3090> p1, float x1)
{
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::get_cur_camera_context(xd, nd, 0x108f634u);
    const float x3 = at<float>(p2 + 340);
    const float x4 = at<float>(p2 + 344);
    const float x5 = at<float>(p2 + 324);
    const float x6 = at<float>(p2 + 328);
    const float x7 = at<float>(p2 + 332);
    p1->f32_0000 = fin(at<float>(p2 + 320)) + fin(at<float>(p2 + 336)) * x2;
    p1->f32_0004 = fin(x5) + fin(x3) * x2;
    p1->f32_0008 = fin(x6) + fin(x4) * x2;
    p1->f32_000c = x7;
}

// gluUpdateCameraContext (0x108f7b8)
void gluUpdateCameraContext()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::get_cur_camera_context(xd, nd, 0x108f7c8u);
    g::i32_01186390 = n1;
}

// glResetWithLayerNo (0x108f8b0)
int32_t glResetWithLayerNo(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::iosDlPushLayer(w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108f8c0u);
    slot::iosDlChainTailCurrent(0x118b5e0ull, xd, nd, 0x108f8ccu);
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// graphFrameBufferReInitialize (0x108fa08)
int32_t graphFrameBufferReInitialize(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118b8c4 == 0)
        return 18415616;
    uint32_t nd{};
    float xd{};
    slot::iosSetScreenEnv(n1, n2, fr, xd, nd, 0x108fa34u);
    tick(8);
    vramDeleteBlock(g::i32_0118b8d0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    vramDeleteBlock(g::i32_0118b8d4, 0, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    vramDeleteBlock(g::i32_0118b8d8, 0, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    vramEnd(0, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    vramInit(0, 0, 0, 0, 0, fr);
    tick(8);
    const int32_t n4 = getFrameBufferSizeTBP();
    tick(8);
    const int32_t n5 = getFrameBufferSizeTBP();
    tick(8);
    const int32_t n6 = vramCreateBlock(0, n4, 16187 - n5, 0, 0, 0, 0, fr);
    g::i32_0118b8d0 = n6;
    tick(8);
    const int32_t n7 = vramCreateBlock(1, 16187, 125, 0, 0, 0, 0, fr);
    g::i32_0118b8d4 = n7;
    tick(8);
    const int32_t n8 = vramCreateBlock(0, 16320, 64, 0, 0, 0, 0, fr);
    g::i32_0118b8d8 = n8;
    tick(8);
    shadowReInit();
    tick(8);
    windowReInit(fr);
    tick(8);
    const int32_t n3 = inWaterEffectInit(0, 0, 0, 0, 0, 0, 0, 0, fr, xd);
    g::i32_0118b8c4 = 0;
    return n3;
}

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
    uint32_t nd{};
    float xd{};
    slot::kInit(0, fr, xd, nd, 0x108fdf8u);
    tick(8);
    windowInit();
    tick(8);
    lineObjectInit(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    shadowInit(fr);
    tick(8);
    inWaterEffectInit(1, 0, 0, 0, 0, 0, 0, 0, fr, xd);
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
uint64_t manager_sub_010905A0(gptr<S3114> p1, gptr<S2152> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint64_t w1{};
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, p3{}, n9{}, p4{}, p5{}, n25{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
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
    const int32_t n7 = slot::getDrawScreenWidth(xd, nd, 0x1090f60u);
    at<float>(fr + 16) = (float)(0 - n7 - 16);
    const int32_t n8 = slot::getDrawScreenHeight(xd, nd, 0x1090f78u);
    at<float>(fr + 20) = (float)(0 - n8 - 16);
    const int32_t n9 = slot::getDrawScreenWidth(xd, nd, 0x1090f90u);
    at<float>(fr + 24) = (float)n9;
    const int32_t n10 = slot::getDrawScreenHeight(xd, nd, 0x1090fa0u);
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 28) = (float)n10;
    const int32_t n11 = slot::iosDlGetLayer(xd, nd, 0x1090fbcu);
    at<int32_t>(fr + 56) = n11;
    slot::vsprintf(18962152, n3, fr + 136, fr, xd, nd, 0x1090fd0u);
    return manager_sub_010905A0(fr, 18962152, g::a_001c9498, fr, xd);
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosDlGetLayer(xd, nd, 0x1091764u);
    p1->p_0038 = n3;
    const int32_t n4 = slot::getDrawScreenWidth(xd, nd, 0x109176cu);
    p1->f32_0010 = (float)(0 - n4 - 16);
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x1091784u);
    p1->f32_0014 = (float)(0 - n5 - 16);
    const int32_t n6 = slot::getDrawScreenWidth(xd, nd, 0x109179cu);
    p1->f32_0018 = (float)n6;
    const int32_t n7 = slot::getDrawScreenHeight(xd, nd, 0x10917acu);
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
    const int32_t n5 = slot::getDrawScreenWidth(xd, nd, 0x1091874u);
    p1->f32_0010 = (float)(0 - n5 - 16);
    const int32_t n6 = slot::getDrawScreenHeight(xd, nd, 0x109188cu);
    p1->f32_0014 = (float)(0 - n6 - 16);
    const int32_t n7 = slot::getDrawScreenWidth(xd, nd, 0x10918a4u);
    p1->f32_0018 = (float)n7;
    const int32_t n8 = slot::getDrawScreenHeight(xd, nd, 0x10918b4u);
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
    uint32_t nd{};
    float x1{};
    slot::InitStageLightColMan(g::a_0118ba70, 18963280, 3, 18963296, (uint32_t)q2.lo, 18963248, 18963280, 18963232, fr, x1, nd, 0x1091aa4u);
    int32_t n3 = 0;
    for (;;)
    {
        int32_t n6{}, n7{}, n5{}, n8{}, n4{};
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
    p1->f32_0000 = fin(p1->f32_0000) * 0.0039215684f;
    p1->f32_0004 = fin(x1) * 0.0039215684f;
    p1->f32_0008 = fin(x2) * 0.0039215684f;
    p1->f32_000c = fin(x3) * 0.0039215684f;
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
    uint32_t nd{};
    float xd{};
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

// getLightVector (0x10927b0)
int32_t getLightVector(gptr<S3154> p1)
{
    const float x1 = fin(g::f32_01215af0);
    const float x2 = fin(g::f32_01215af4);
    const float x3 = fin(g::f32_01215af8);
    const float x4 = g::f32_01215afc;
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    p1->f32_0000 = x1 * x5;
    p1->f32_0004 = x2 * x5;
    p1->f32_0008 = x3 * x5;
    p1->f32_000c = x4;
    return 18963184;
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
                        at<float>(p2 + 112) = x2 * x18 + x6 * x19 + x10 * x20 + x14 * x21;
                        at<float>(p2 + 116) = x3 * x18 + x7 * x19 + x11 * x20 + x15 * x21;
                        at<float>(p2 + 120) = x4 * x18 + x8 * x19 + x12 * x20 + x16 * x21;
                        at<float>(p2 + 124) = x5 * x18 + x9 * x19 + x13 * x20 + x17 * x21;
                        at<float>(p2 + 128) = x2 * x22 + x6 * x23 + x10 * x24 + x14 * x25;
                        at<float>(p2 + 132) = x3 * x22 + x7 * x23 + x11 * x24 + x15 * x25;
                        at<float>(p2 + 136) = x4 * x22 + x8 * x23 + x12 * x24 + x16 * x25;
                        at<float>(p2 + 140) = x5 * x22 + x9 * x23 + x13 * x24 + x17 * x25;
                        at<float>(p2 + 144) = x2 * x26 + x6 * x27 + x10 * x28 + x14 * x29;
                        at<float>(p2 + 148) = x3 * x26 + x7 * x27 + x11 * x28 + x15 * x29;
                        at<float>(p2 + 152) = x4 * x26 + x8 * x27 + x12 * x28 + x16 * x29;
                        at<float>(p2 + 156) = x5 * x26 + x9 * x27 + x13 * x28 + x17 * x29;
                        at<float>(p2 + 160) = x2 * x30 + x6 * x31 + x10 * x32 + x14 * x33;
                        at<float>(p2 + 164) = x3 * x30 + x7 * x31 + x11 * x32 + x15 * x33;
                        at<float>(p2 + 168) = x4 * x30 + x8 * x31 + x12 * x32 + x16 * x33;
                        at<float>(p2 + 172) = x5 * x30 + x9 * x31 + x13 * x32 + x17 * x33;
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
                        at<float>(p4 + 112) = x34 * x50 + x38 * x51 + x42 * x52 + x46 * x53;
                        at<float>(p4 + 116) = x35 * x50 + x39 * x51 + x43 * x52 + x47 * x53;
                        at<float>(p4 + 120) = x36 * x50 + x40 * x51 + x44 * x52 + x48 * x53;
                        at<float>(p4 + 124) = x37 * x50 + x41 * x51 + x45 * x52 + x49 * x53;
                        at<float>(p4 + 128) = x34 * x54 + x38 * x55 + x42 * x56 + x46 * x57;
                        at<float>(p4 + 132) = x35 * x54 + x39 * x55 + x43 * x56 + x47 * x57;
                        at<float>(p4 + 136) = x36 * x54 + x40 * x55 + x44 * x56 + x48 * x57;
                        at<float>(p4 + 140) = x37 * x54 + x41 * x55 + x45 * x56 + x49 * x57;
                        at<float>(p4 + 144) = x34 * x58 + x38 * x59 + x42 * x60 + x46 * x61;
                        at<float>(p4 + 148) = x35 * x58 + x39 * x59 + x43 * x60 + x47 * x61;
                        at<float>(p4 + 152) = x36 * x58 + x40 * x59 + x44 * x60 + x48 * x61;
                        at<float>(p4 + 156) = x37 * x58 + x41 * x59 + x45 * x60 + x49 * x61;
                        at<float>(p4 + 160) = x34 * x62 + x38 * x63 + x42 * x64 + x46 * x65;
                        at<float>(p4 + 164) = x35 * x62 + x39 * x63 + x43 * x64 + x47 * x65;
                        at<float>(p4 + 168) = x36 * x62 + x40 * x63 + x44 * x64 + x48 * x65;
                        at<float>(p4 + 172) = x37 * x62 + x41 * x63 + x45 * x64 + x49 * x65;
                        slot::iosUnitRotation(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112, xd, nd, 0x1095778u);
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
    at<float>(fr) = x1 * x17 + x5 * x18 + x9 * x19 + x13 * x20;
    at<float>(fr + 4) = x2 * x17 + x6 * x18 + x10 * x19 + x14 * x20;
    at<float>(fr + 8) = x3 * x17 + x7 * x18 + x11 * x19 + x15 * x20;
    at<float>(fr + 12) = x4 * x17 + x8 * x18 + x12 * x19 + x16 * x20;
    at<float>(fr + 16) = x1 * x21 + x5 * x22 + x9 * x23 + x13 * x24;
    at<float>(fr + 20) = x2 * x21 + x6 * x22 + x10 * x23 + x14 * x24;
    at<float>(fr + 24) = x3 * x21 + x7 * x22 + x11 * x23 + x15 * x24;
    at<float>(fr + 28) = x4 * x21 + x8 * x22 + x12 * x23 + x16 * x24;
    at<float>(fr + 32) = x1 * x25 + x5 * x26 + x9 * x27 + x13 * x28;
    at<float>(fr + 36) = x2 * x25 + x6 * x26 + x10 * x27 + x14 * x28;
    at<float>(fr + 40) = x3 * x25 + x7 * x26 + x11 * x27 + x15 * x28;
    at<float>(fr + 44) = x4 * x25 + x8 * x26 + x12 * x27 + x16 * x28;
    at<float>(fr + 48) = x1 * x29 + x5 * x30 + x9 * x31 + x13 * x32;
    at<float>(fr + 52) = x2 * x29 + x6 * x30 + x10 * x31 + x14 * x32;
    at<float>(fr + 56) = x3 * x29 + x7 * x30 + x11 * x31 + x15 * x32;
    at<float>(fr + 60) = x4 * x29 + x8 * x30 + x12 * x31 + x16 * x32;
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
    at<float>(fr) = x4 * x20 + x8 * x21 + x12 * x22 + x16 * x23;
    at<float>(fr + 4) = x5 * x20 + x9 * x21 + x13 * x22 + x17 * x23;
    at<float>(fr + 8) = x6 * x20 + x10 * x21 + x14 * x22 + x18 * x23;
    at<float>(fr + 12) = x7 * x20 + x11 * x21 + x15 * x22 + x19 * x23;
    at<float>(fr + 16) = x4 * x24 + x8 * x25 + x12 * x26 + x16 * x27;
    at<float>(fr + 20) = x5 * x24 + x9 * x25 + x13 * x26 + x17 * x27;
    at<float>(fr + 24) = x6 * x24 + x10 * x25 + x14 * x26 + x18 * x27;
    at<float>(fr + 28) = x7 * x24 + x11 * x25 + x15 * x26 + x19 * x27;
    at<float>(fr + 32) = x4 * x28 + x8 * x29 + x12 * x30 + x16 * x31;
    at<float>(fr + 36) = x5 * x28 + x9 * x29 + x13 * x30 + x17 * x31;
    at<float>(fr + 40) = x6 * x28 + x10 * x29 + x14 * x30 + x18 * x31;
    at<float>(fr + 44) = x7 * x28 + x11 * x29 + x15 * x30 + x19 * x31;
    at<float>(fr + 48) = x4 * x32 + x8 * x33 + x12 * x34 + x16 * x35;
    at<float>(fr + 52) = x5 * x32 + x9 * x33 + x13 * x34 + x17 * x35;
    at<float>(fr + 56) = x6 * x32 + x10 * x33 + x14 * x34 + x18 * x35;
    at<float>(fr + 60) = x7 * x32 + x11 * x33 + x15 * x34 + x19 * x35;
    slot::iosUnitRotation(fr, xd, nd, 0x1095e90u);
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::lineObjectCreatef(n1, n3, n4, n5, n6, x4, x5, x6, x7, fr, xd, nd, 0x1095fbcu);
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
        at<float>(p3 + 112) = x8 * x24 + x12 * x25 + x16 * x26 + x20 * x27;
        at<float>(p3 + 116) = x9 * x24 + x13 * x25 + x17 * x26 + x21 * x27;
        at<float>(p3 + 120) = x10 * x24 + x14 * x25 + x18 * x26 + x22 * x27;
        at<float>(p3 + 124) = x11 * x24 + x15 * x25 + x19 * x26 + x23 * x27;
        at<float>(p3 + 128) = x8 * x28 + x12 * x29 + x16 * x30 + x20 * x31;
        at<float>(p3 + 132) = x9 * x28 + x13 * x29 + x17 * x30 + x21 * x31;
        at<float>(p3 + 136) = x10 * x28 + x14 * x29 + x18 * x30 + x22 * x31;
        at<float>(p3 + 140) = x11 * x28 + x15 * x29 + x19 * x30 + x23 * x31;
        at<float>(p3 + 144) = x8 * x32 + x12 * x33 + x16 * x34 + x20 * x35;
        at<float>(p3 + 148) = x9 * x32 + x13 * x33 + x17 * x34 + x21 * x35;
        at<float>(p3 + 152) = x10 * x32 + x14 * x33 + x18 * x34 + x22 * x35;
        at<float>(p3 + 156) = x11 * x32 + x15 * x33 + x19 * x34 + x23 * x35;
        at<float>(p3 + 160) = x8 * x36 + x12 * x37 + x16 * x38 + x20 * x39;
        at<float>(p3 + 164) = x9 * x36 + x13 * x37 + x17 * x38 + x21 * x39;
        at<float>(p3 + 168) = x10 * x36 + x14 * x37 + x18 * x38 + x22 * x39;
        at<float>(p3 + 172) = x11 * x36 + x15 * x37 + x19 * x38 + x23 * x39;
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
        at<float>(p4 + 112) = x40 * x56 + x44 * x57 + x48 * x58 + x52 * x59;
        at<float>(p4 + 116) = x41 * x56 + x45 * x57 + x49 * x58 + x53 * x59;
        at<float>(p4 + 120) = x42 * x56 + x46 * x57 + x50 * x58 + x54 * x59;
        at<float>(p4 + 124) = x43 * x56 + x47 * x57 + x51 * x58 + x55 * x59;
        at<float>(p4 + 128) = x40 * x60 + x44 * x61 + x48 * x62 + x52 * x63;
        at<float>(p4 + 132) = x41 * x60 + x45 * x61 + x49 * x62 + x53 * x63;
        at<float>(p4 + 136) = x42 * x60 + x46 * x61 + x50 * x62 + x54 * x63;
        at<float>(p4 + 140) = x43 * x60 + x47 * x61 + x51 * x62 + x55 * x63;
        at<float>(p4 + 144) = x40 * x64 + x44 * x65 + x48 * x66 + x52 * x67;
        at<float>(p4 + 148) = x41 * x64 + x45 * x65 + x49 * x66 + x53 * x67;
        at<float>(p4 + 152) = x42 * x64 + x46 * x65 + x50 * x66 + x54 * x67;
        at<float>(p4 + 156) = x43 * x64 + x47 * x65 + x51 * x66 + x55 * x67;
        at<float>(p4 + 160) = x40 * x68 + x44 * x69 + x48 * x70 + x52 * x71;
        at<float>(p4 + 164) = x41 * x68 + x45 * x69 + x49 * x70 + x53 * x71;
        at<float>(p4 + 168) = x42 * x68 + x46 * x69 + x50 * x70 + x54 * x71;
        at<float>(p4 + 172) = x43 * x68 + x47 * x69 + x51 * x70 + x55 * x71;
        slot::iosUnitRotation(p1 + 32 + at<int32_t>(at<int32_t>(p1 + 400) + 4) * 96 + 112, xd, nd, 0x10960d0u);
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

// manager_sub_01098E20 (0x1098e20)
uint32_t manager_sub_01098E20(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e74u);
    const uint32_t p1 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1098e7cu);
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x1098e84u);
    const float x2 = (float)n2;
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x1098e94u);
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
    const int32_t n6 = slot::getDrawScreenWidth(xd, nd, 0x10990b4u);
    const float x6 = (float)n6;
    const int32_t n7 = slot::getDrawScreenHeight(xd, nd, 0x10990c4u);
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
    slot::iosUnitMatrix(fr, xd, nd, 0x1099230u);
    const float x16 = x15 - x14;
    at<float>(fr) = fdiv(x11, (float)asint(x10) * 0.5f);
    at<float>(fr + 20) = fdiv(x11, (float)asint(x12) * 0.5f);
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 60) = 0;
    at<float>(fr + 40) = fdiv(x15 + x14, x16);
    at<float>(fr + 56) = fdiv(x15 * x14 * -2.0f, x16);
    const int32_t n10 = slot::getDrawScreenWidth(xd, nd, 0x109927cu);
    const float x17 = (float)n10;
    const int32_t n11 = slot::getDrawScreenHeight(xd, nd, 0x109928cu);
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

// meshCreate (0x109a570)
uint32_t meshCreate(int32_t n1, uint64_t w1, uint64_t w2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    at<int32_t>(fr) = n3;
    const int32_t n6 = (((uint32_t)w2 << 6) + 16) * (uint32_t)w1 + 176;
    at<int32_t>(fr + 8) = (uint32_t)w2 << 18;
    at<int32_t>(fr + 4) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 35, 144, (n6 << 1) + 102, g::a_0109acf8, 16, n4, n5, fr, xd, nd, 0x109a5f4u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_0109ad00);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
    tick(8);
    iosSPrintf(p2 + 48, g::a_01192028, w1, w2, sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
    const int32_t n7 = at<int32_t>(p1);
    at<int32_t>(p2 + 24) = (uint32_t)w2 << 1;
    at<int32_t>(p2 + 8) = (uint32_t)w1;
    at<int32_t>(p2 + 12) = (uint32_t)w2;
    at<int32_t>(p2 + 20) = (n6 >> 4) - 1;
    at<int32_t>(p2 + 16) = 0;
    const int32_t n8 = slot::iosMallocAlign(n7, n6, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x109a668u);
    at<int32_t>(p2) = n8;
    const int32_t n9 = slot::iosMallocAlign(n7, n6, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x109a67cu);
    at<int32_t>(p2 + 4) = n9;
    const int32_t n10 = at<int32_t>(fr + 8) | 0x6c008005u;
    uint32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = at<int32_t>((at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32) + n11);
        at<uint64_t>(p3) = sx64(at<int32_t>(p2 + 20) | 0x60000000u);
        at<int32_t>(p3 + 8) = 285212672;
        at<int32_t>(p3 + 12) = 16777473;
        at<int32_t>(p3 + 16) = 50331648;
        at<int32_t>(p3 + 20) = 33554854;
        at<int32_t>(p3 + 28) = 1812005792;
        at<int32_t>(p3 + 24) = 0;
        uint64_t w3{};
        int32_t n12{};
        if (n2 == 0)
        {
            w3 = 0x2036c00000008000ull;
            n12 = 65;
        }
        else
        {
            w3 = 0x303ec00000008000ull;
            n12 = 1042;
        }
        at<uint64_t>(p3 + 32) = w3;
        at<uint64_t>(p3 + 40) = sx64(n12);
        at<int32_t>(p3 + 56) = 268435456;
        at<int32_t>(p3 + 60) = 1812234240;
        at<int32_t>(p3 + 48) = 0;
        at<int32_t>(p3 + 52) = 0;
        slot::iosUnitMatrix(p3 + 64, xd, nd, 0x109a750u);
        at<int32_t>(p3 + 128) = 335544326;
        at<int32_t>(p3 + 140) = 1812004864;
        at<int32_t>(p3 + 132) = 0;
        at<int32_t>(p3 + 136) = 268435456;
        uint32_t n13{};
        int32_t n14{};
        uint64_t w4{}, w5{};
        if (n2 == 0)
        {
            n13 = at<int32_t>(p2 + 24);
            n14 = 65;
            w4 = 0x36000000000000ull;
            w5 = 0x2000400000000000ull;
        }
        else
        {
            n13 = at<int32_t>(p2 + 24);
            n14 = 1042;
            w4 = 0x3e000000000000ull;
            w5 = 0x3000400000000000ull;
        }
        at<uint64_t>(p3 + 152) = sx64(n14);
        at<uint64_t>(p3 + 144) = sx64(n13 | 0x8000u) | w4 | w5;
        at<int32_t>(p3 + 164) = 33554854;
        at<int32_t>(p3 + 160) = 50331648;
        at<int32_t>(p3 + 168) = 16778248;
        const int32_t n15 = at<int32_t>(fr);
        at<int32_t>(p3 + 172) = n10;
        const uint32_t p4 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p4 + n11) + (at<int32_t>(p4 + 12) << 6) + 176) = (n15 << 1 | n2) << 1 | 0x14000010u;
        const uint32_t p5 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p5 + n11) + (at<int32_t>(p5 + 12) << 6) + 180) = 0;
        const uint32_t p6 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        at<int32_t>(at<int32_t>(p6 + n11) + (at<int32_t>(p6 + 12) << 6) + 184) = 268435456;
        const uint32_t p7 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        at<int32_t>(at<int32_t>(p7 + n11) + (at<int32_t>(p7 + 12) << 6) + 188) = n10;
        if (1 < (int32_t)((uint32_t)w1 - 1))
        {
            const int32_t n16 = at<int32_t>(fr + 8) | 0x6c008005u;
            int32_t n17 = 1;
            for (;;)
            {
                tick(32);
                const uint32_t p8 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
                const int32_t n18 = at<int32_t>(p8 + 12) << 6;
                const uint32_t p9 = at<int32_t>(p8 + n11) + n18 + n17 * (n18 + 16);
                at<int32_t>(p9 + 188) = n16;
                at<int32_t>(p9 + 176) = 385875968;
                at<int32_t>(p9 + 180) = 0;
                at<int32_t>(p9 + 184) = 268435456;
                if (n17 + 1 >= (int32_t)((uint32_t)w1 - 1))
                    break;
                n17 += 1;
            }
        }
        const int32_t n19 = at<uint8_t>(p1 + 8);
        at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
        const uint32_t p10 = n19 == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n20 = at<int32_t>(fr + 4);
        const int32_t n21 = at<int32_t>(p10 + 12) << 6;
        at<int32_t>(n21 + at<int32_t>(p10 + n11) + ((uint32_t)w1 - 1) * (n21 + 16) + 176) = 385875968;
        const uint32_t p11 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n22 = at<int32_t>(p11 + 12) << 6;
        at<int32_t>(n22 + at<int32_t>(p11 + n11) + ((uint32_t)w1 - 1) * (n22 + 16) + 180) = 0;
        const uint32_t p12 = at<uint8_t>(p1 + 8) == 35 ? p1 + 32 : (uint32_t)0;
        const int32_t n23 = at<int32_t>(p12 + 12) << 6;
        at<int32_t>(n23 + at<int32_t>(p12 + n11) + ((uint32_t)w1 - 1) * (n23 + 16) + 184) = 0;
        const uint32_t p13 = at<uint8_t>(p1 + 8) != 35 ? (uint32_t)0 : p1 + 32;
        const int32_t n24 = at<int32_t>(p13 + 12) << 6;
        at<int32_t>(n24 + at<int32_t>(p13 + n11) + ((uint32_t)w1 - 1) * (n24 + 16) + 188) = 285212672;
        if (n20 >= 2)
            return p1;
        n11 += 4;
    }
}

// meshTransMatrix (0x109aa68)
uint64_t meshTransMatrix(int32_t n1)
{
    const uint32_t p1 = iosAllocPacketPtrPath1(96);
    at<uint64_t>(p1) = 0x60000005ull;
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float x1{};
    const int32_t n9 = slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// meshCreateInstanceCopy (0x109ac00)
uint32_t meshCreateInstanceCopy(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 208, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x109ac20u);
    at<int32_t>(p1 + 8) = 16777473;
    at<int32_t>(p1 + 12) = 1812234240;
    at<int32_t>(p1 + 192) = n2;
    at<uint64_t>(p1) = 0x60000005ull;
    float x1{};
    slot::iosUnitMatrix(p1 + 16, x1, nd, 0x109ac54u);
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
        {
            r_f0 = x1;
            return p1;
        }
        p2 += 32;
        p3 += 32;
    }
}

// meshObjectFree (0x109ace0)
float meshObjectFree(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9{};
    uint32_t nd{};
    slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    return x9;
}

// CreateMeshObj (0x109ad08)
int32_t CreateMeshObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::_isysCreateObj(n1, 35, 144, n2, g::a_0109acf8, 16, n3, n4, fr, xd, nd, 0x109ad30u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n5, g::a_0109ad00);
    return n5;
}

// reflectionEnd (0x109be58)
int32_t reflectionEnd(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0xfull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x109be68u);
    slot::texResetVRAMRequest(0, fr, xd, nd, 0x109be70u);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// refractionBegin (0x109bea0)
void refractionBegin(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x109beccu);
    const uint32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x109bed4u);
    g::f32_0118c054 = x1;
    slot::iosDlPushLayer(0x13ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x109bee8u);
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
int32_t inWaterEffectInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        const int32_t n9 = g::i32_0118c058;
        if (n9 != 0)
            slot::iosFree(n9, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd78u);
        const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, 4620, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x109cd8cu);
        at<int32_t>(g::a_0118c058) = n10;
    }
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        float x1{};
        const int32_t n12 = slot::getDrawScreenHeight(x1, nd, 0x109cfb0u);
        const bool b1 = n11 < ((n12 < 0 ? n12 + 31 : n12) >> 5) + 1;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        int32_t n13 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n14 = slot::getDrawScreenWidth(xd, nd, 0x109cf84u);
            if (!(n13 < ((n14 < 0 ? n14 + 63 : n14) >> 6) + 1))
                break;
            const int32_t n15 = slot::getDrawScreenWidth(xd, nd, 0x109cde0u);
            float x2{};
            slot::iosGetRandom(x2, nd, 0x109cde8u);
            const float x3 = fin(x2) * 3.1415925f;
            at<float>((((n15 < 0 ? n15 + 63 : n15) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 20) = x3 + x3;
            const int32_t n16 = slot::getDrawScreenWidth(xd, nd, 0x109ce28u);
            float x4{};
            slot::iosGetRandom(x4, nd, 0x109ce30u);
            const float x5 = fin(x4) * 3.1415925f;
            at<float>((((n16 < 0 ? n16 + 63 : n16) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 24) = x5 + x5;
            const int32_t n17 = slot::getDrawScreenWidth(xd, nd, 0x109ce70u);
            float x6{};
            slot::iosGetRandom(x6, nd, 0x109ce78u);
            const float x7 = fin(x6);
            at<float>((((n17 < 0 ? n17 + 63 : n17) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 12) = (x7 + x7 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            const int32_t n18 = slot::getDrawScreenWidth(xd, nd, 0x109ceccu);
            float x8{};
            slot::iosGetRandom(x8, nd, 0x109ced4u);
            const float x9 = fin(x8);
            at<float>((((n18 < 0 ? n18 + 63 : n18) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 16) = (x9 + x9 - 1.0f) * fin(at<float>(g::a_0118c03c)) * 0.5f + fin(at<float>(g::a_0118c038));
            const int32_t n19 = slot::getDrawScreenWidth(xd, nd, 0x109cf28u);
            float x10{};
            slot::iosGetRandom(x10, nd, 0x109cf30u);
            at<float>((((n19 < 0 ? n19 + 63 : n19) >> 6) * n11 + n11 + n13) * 28 + at<int32_t>(g::a_0118c058) + 8) = fin(x10) * fin(g::f32_0118c044) + fin(g::f32_0118c040);
            n13 += 1;
        }
        n11 += 1;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::glLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f420u); float r1; e.si(2, nb::glLightVector(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void glLightVector_0x108f420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLightVector(m, c, r); }
void lift_d1::gluSetWrapMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f498u); e.sf(0, nb::gluSetWrapMode(e.i(4), e.i(5), e.i(29))); }
void gluSetWrapMode_0x108f498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluSetWrapMode(m, c, r); }
void lift_d1::glSetFogFactorDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f608u); e.si(2, nb::glSetFogFactorDirect(e.i(4))); }
void glSetFogFactorDirect_0x108f608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetFogFactorDirect(m, c, r); }
void lift_d1::gluGetLookAtPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f618u); nb::gluGetLookAtPosition(e.i(4), e.f(12)); }
void gluGetLookAtPosition_0x108f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluGetLookAtPosition(m, c, r); }
void lift_d1::gluUpdateCameraContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f7b8u); nb::gluUpdateCameraContext(); }
void gluUpdateCameraContext_0x108f7b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluUpdateCameraContext(m, c, r); }
void lift_d1::gluGetBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f7e0u); e.sf(0, nb::gluGetBrightness(e.i(4))); }
void gluGetBrightness_0x108f7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluGetBrightness(m, c, r); }
void a6ad::glGetZWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f838u); e.si(2, nb::glGetZWrite()); }
void glGetZWrite_0x108f838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetZWrite(m, c, r); }
void a6ad::glGetLineSmooth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f848u); e.si(2, nb::glGetLineSmooth()); }
void glGetLineSmooth_0x108f848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetLineSmooth(m, c, r); }
void lift_d1::manager_sub_0108F858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f858u); nb::manager_sub_0108F858(e.i(4), e.i(5), e.i(6)); }
void manager_sub_0108F858_0x108f858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108F858(m, c, r); }
void glResetWithLayerNo_0x108f8b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f8b0u); e.si(2, nb::glResetWithLayerNo(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::graphFrameBufferReInitialize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fa08u); e.si(2, nb::graphFrameBufferReInitialize(e.i(10), e.i(11), e.i(29))); }
void graphFrameBufferReInitialize_0x108fa08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphFrameBufferReInitialize(m, c, r); }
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
void manager_sub_010905A0_0x10905a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10905a0u); float r1; e.sl(2, nb::manager_sub_010905A0(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void kprintfSJIS_0x1090ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1090ea8u); e.sl(2, nb::kprintfSJIS(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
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
void lineObjectFlip_0x10955f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10955f8u); float r1; e.si(2, nb::lineObjectFlip(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void debugLineObjectSetup_0x1095918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095918u); nb::debugLineObjectSetup(e.i(29)); }
void debugLineObjectSetAttribute_0x1095940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095940u); e.sl(2, nb::debugLineObjectSetAttribute(e.l(4))); }
void debugLineObjectSetMatrix_0x1095c20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095c20u); nb::debugLineObjectSetMatrix(e.i(4), e.i(29)); }
void debugLineObjectSetBillboardMatrix_0x1095d78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095d78u); float r1; e.sl(2, nb::debugLineObjectSetBillboardMatrix(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void debugLineObjectDisp_0x1095f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f20u); nb::debugLineObjectDisp(e.i(4)); }
void lineObjectDispImmediatef_0x1095f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1095f60u); float r1; e.si(2, nb::lineObjectDispImmediatef(e.i(4), e.i(5), e.i(6), e.i(7), e.l(8), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29), r1)); e.sf(0, r1); }
void lineObjectDelete_0x1096528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096528u); float r1; e.si(2, nb::lineObjectDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::lineObjectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096540u); nb::lineObjectInit(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lineObjectInit_0x1096540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::lineObjectInit(m, c, r); }
void lift_d1::manager_sub_010965D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10965d0u); e.si(2, nb::manager_sub_010965D0(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010965D0_0x10965d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010965D0(m, c, r); }
void lift_d1::modelCreatePacketTransPacket(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096840u); e.sf(0, nb::modelCreatePacketTransPacket(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void modelCreatePacketTransPacket_0x1096840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelCreatePacketTransPacket(m, c, r); }
void lift_d1::modelGetDlLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096a80u); e.si(2, nb::modelGetDlLayer(e.i(4), e.i(5), e.i(6))); }
void modelGetDlLayer_0x1096a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::modelGetDlLayer(m, c, r); }
void modelReInitialize_0x1096f60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1096f60u); e.si(2, nb::modelReInitialize(e.i(5), e.i(29))); }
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
void lift_d1::meshCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109a570u); e.si(2, nb::meshCreate(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(10), e.i(11), e.i(29))); }
void meshCreate_0x109a570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshCreate(m, c, r); }
void meshTransMatrix_0x109aa68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aa68u); e.sl(2, nb::meshTransMatrix(e.i(4))); }
void meshTransLightMatrix_0x109aae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109aae8u); e.sl(2, nb::meshTransLightMatrix(e.i(4), e.i(5))); }
void meshInstanceFree_0x109abe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109abe8u); float r1; e.si(2, nb::meshInstanceFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void meshCreateInstanceCopy_0x109ac00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ac00u); float r1; e.si(2, nb::meshCreateInstanceCopy(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a6ad::meshGetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109acc8u); e.si(2, nb::meshGetWorkSize(e.i(4), e.i(5))); }
void meshGetWorkSize_0x109acc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::meshGetWorkSize(m, c, r); }
void lift_d1::meshObjectFree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ace0u); e.sf(0, nb::meshObjectFree(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void meshObjectFree_0x109ace0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::meshObjectFree(m, c, r); }
void CreateMeshObj_0x109ad08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109ad08u); e.si(2, nb::CreateMeshObj(e.i(4), e.i(6), e.i(10), e.i(11), e.i(29))); }
void lift_d1::reflectionEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be58u); e.si(2, nb::reflectionEnd(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void reflectionEnd_0x109be58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reflectionEnd(m, c, r); }
void lift_d1::getRefBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109be88u); e.si(2, nb::getRefBlurLevel()); }
void getRefBlurLevel_0x109be88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRefBlurLevel(m, c, r); }
void lift_d1::refractionBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109bea0u); nb::refractionBegin(e.f(12), e.i(29)); }
void refractionBegin_0x109bea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::refractionBegin(m, c, r); }
void lift_d1::inWaterEffectInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x109cd28u); float r1; e.si(2, nb::inWaterEffectInit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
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
#endif
