// nb_native_11.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// changeFogParam (0x10899a8)
uint64_t changeFogParam(float &r_f0)
{
    float x1{};
    const uint64_t w1 = setFogImmediate(x1);
    r_f0 = x1;
    return w1;
}

// SetAndLockBgColor (0x10899c0)
uint64_t SetAndLockBgColor(int32_t n1, int32_t n2, int32_t n3)
{
    const float x1 = (float)n1;
    const float x2 = (float)n2;
    const float x3 = (float)n3;
    g::i32_0118632c = 1;
    g::f32_01214800 = x1;
    g::f32_01214804 = x2;
    g::f32_01214808 = x3;
    return iosSetBGColor(toint(x1), toint(x2), toint(x3));
}

// SeemlessInitFogTargetParamWorldLayout (0x1089a38)
float SeemlessInitFogTargetParamWorldLayout(gptr<S3026> p1)
{
    g::f32_012147b4 = p1->f32_0020;
    g::f32_012147b8 = p1->f32_0024;
    g::f32_012147bc = p1->f32_0028;
    const float x1 = p1->f32_002c;
    g::f32_012147c4 = 1.0f;
    g::f32_012147c0 = x1;
    g::i32_012147c8 = p1->u8_0030;
    g::i32_012147cc = p1->u8_0031;
    g::i32_012147d0 = p1->u8_0032;
    const int32_t n1 = p1->u8_0033;
    g::i32_01186320 = 120;
    g::i32_012147d4 = n1;
    return x1;
}

// setFogParamDefault (0x1089aa0)
void setFogParamDefault()
{
    const uint64_t w1 = at<un64>(g::a_01186300);
    const uint64_t w2 = at<un64>(g::a_01186308);
    at<un64>(g::a_012147d8) = at<un64>(g::a_011862f8);
    at<un64>(g::a_012147e0) = w1;
    at<un64>(g::a_012147e8) = w2;
    const uint64_t w3 = at<un64>(g::a_01186318);
    at<un64>(g::a_012147f0) = at<un64>(g::a_01186310);
    at<un64>(g::a_012147f8) = w3;
    const uint64_t w4 = at<un64>(g::a_012147e0);
    const uint64_t w5 = at<un64>(g::a_012147e8);
    at<un64>(g::a_012147b0) = at<un64>(g::a_012147d8);
    at<un64>(g::a_012147b8) = w4;
    at<un64>(g::a_012147c0) = w5;
    const uint64_t w6 = at<un64>(g::a_012147f8);
    at<un64>(g::a_012147c8) = at<un64>(g::a_012147f0);
    at<un64>(g::a_012147d0) = w6;
}

// feedbackBlur (0x1089bf8)
int32_t feedbackBlur(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = getDispScreenWidth();
    const int32_t n2 = getDispScreenHeight();
    const int32_t n3 = getDrawScreenWidth();
    const int32_t n4 = getDrawScreenHeight();
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return n4;
        uint32_t nd{};
        float xd{};
        slot::iosDlPushLayer(0x1dull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1089c78u);
        gsRegBegin();
        slot::gsReg(0x42ull, w1 << 32 | 0x64ull, xd, nd, 0x1089c94u);
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1089ca4u);
        slot::gsReg(0x49ull, 0ull, xd, nd, 0x1089cb0u);
        slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x1089cc4u);
        slot::gsReg(0x14ull, 0x20ull, xd, nd, 0x1089cd0u);
        const uint32_t n8 = getDispBufferAddressTBP();
        const int32_t n9 = getTWH(n2);
        const int32_t n10 = getTWH(n1);
        slot::gsReg(6ull, sx64(n8) | sx64(n9) << 30 | (sx64(n10) << 26 | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14), xd, nd, 0x1089d24u);
        slot::gsReg(0ull, 0x156ull, xd, nd, 0x1089d30u);
        slot::gsReg(1ull, 0x3f80000080808080ull, xd, nd, 0x1089d4cu);
        slot::gsReg(3ull, 0x80008ull, xd, nd, 0x1089d5cu);
        slot::gsReg(4ull, sx64(2048 - n5 << 4) | sx64(2048 - n7 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x1089d84u);
        slot::gsReg(3ull, sx64((n1 << 4) + 8) | sx64((n2 << 4) + 8) << 16, xd, nd, 0x1089da4u);
        slot::gsReg(4ull, sx64(n5 + 2048 << 4) | sx64(n7 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x1089dc8u);
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1089ddcu);
        slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x1089decu);
        slot::gsReg(0x49ull, 1ull, xd, nd, 0x1089df8u);
        slot::gsRegEnd(fr, xd, nd, 0x1089e00u);
        return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
    }
    g::i32_01186330 = n6 - 1;
    return n6 - 1;
}

// feedbackBlur2 (0x1089e50)
float feedbackBlur2(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = getDispScreenWidth();
    const int32_t n2 = getDispScreenHeight();
    const int32_t n3 = getDrawScreenWidth();
    const int32_t n4 = getDrawScreenHeight();
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return x1;
        uint32_t nd{};
        float xd{};
        slot::iosDlPushLayer(0x1dull, w2, w3, w4, w5, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1089ed8u);
        x1 = (float)n3;
        at<float>(fr + 56) = x1;
        at<float>(fr + 60) = (float)n4;
        spriteSetTextureCoordinateST(fr, 0.0f, 0.0f, 1.0f, xmul((float)n2, 0.001953125f));
        gsRegBegin();
        slot::gsReg(0x49ull, 0ull, xd, nd, 0x1089f30u);
        slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x1089f44u);
        slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x1089f50u);
        const uint32_t n8 = getDispBufferAddressTBP();
        const int32_t n9 = getTWH(n2);
        const int32_t n10 = getTWH(n1);
        slot::gsReg(6ull, sx64(n8) | sx64(n9) << 30 | (sx64(n10) << 26 | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14), xd, nd, 0x1089fa4u);
        slot::gsRegEnd(fr, xd, nd, 0x1089facu);
        gsRegBegin();
        slot::gsReg(0ull, 0x156ull, xd, nd, 0x1089fc0u);
        slot::gsReg(1ull, w1 << 24 | 0x3f80000000808080ull, xd, nd, 0x1089fe8u);
        slot::gsReg(3ull, 0ull, xd, nd, 0x1089ff4u);
        slot::gsReg(4ull, sx64((2048 - n5 << 4) - 8) | sx64((2048 - n7 << 4) - 24) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a024u);
        slot::gsReg(3ull, sx64(n1 << 4) | sx64(n2 << 4) << 16, xd, nd, 0x108a03cu);
        slot::gsReg(4ull, sx64((n5 << 4) + 32760) | sx64((n7 << 4) + 32744) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a060u);
        slot::gsRegEnd(fr, xd, nd, 0x108a068u);
        gsRegBegin();
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a084u);
        slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a094u);
        slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a0a0u);
        slot::gsRegEnd(fr, xd, nd, 0x108a0a8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.0f, 0.0f, slot::freg(14), slot::freg(15), x6, x7, x8, x9, fr, xd, nd, 0x108a0b0u);
    }
    else
        g::i32_01186330 = n6 - 1;
    return x1;
}

// screenBrightness (0x108a0e0)
float screenBrightness(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = getDrawScreenWidth();
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = n2 >> 1;
    const int32_t n5 = n3 >> 1;
    if (n1 - 8 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x1eull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108a124u);
    gsRegBegin();
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a13cu);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x108a150u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a164u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a170u);
    if (n1 - 8 >= 0)
        slot::gsReg(1ull, sx64(n1 - 8) << 24 | 0x3f80000000ffffffull, xd, nd, 0x108a1c8u);
    else
        slot::gsReg(1ull, sx64(0 - (n1 - 8) << 2) << 24 | 0x3f80000000000000ull, xd, nd, 0x108a1b4u);
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x108a1d4u);
    slot::gsReg(4ull, sx64(2048 - n4 << 4) | sx64(2048 - n5 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a204u);
    slot::gsReg(4ull, sx64(n4 + 2048 << 4) | sx64(n5 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a228u);
    slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a238u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a244u);
    slot::gsRegEnd(fr, xd, nd, 0x108a24cu);
    float x2{};
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 48, x2, nd, 0x0u);
    return x2;
}

// fadeScreen (0x108a408)
void fadeScreen(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    const int32_t n3 = n2 >> 1;
    const int32_t n4 = n1 >> 1;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(sx64(g::i32_01186350), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108a460u);
    gsRegBegin();
    slot::gsReg(0x42ull, sx64(toint(fin(x1) * 128.0f)) << 32 | 0x64ull, xd, nd, 0x108a478u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a488u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a494u);
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x108a4a0u);
    slot::gsReg(1ull, sx64(g::i32_01186340) | 0x3f80000000000000ull | (sx64(g::i32_01186348) << 16 | 0x80000000ull) | sx64(g::i32_01186344) << 8, xd, nd, 0x108a4e4u);
    slot::gsReg(4ull, sx64(2048 - n4 << 4) | sx64(2048 - n3 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a524u);
    slot::gsReg(4ull, sx64(n4 + 2048 << 4) | sx64(n3 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a530u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a544u);
    slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a554u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a560u);
    slot::gsRegEnd(fr, xd, nd, 0x108a568u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// drawDemoBar (0x108a588)
void drawDemoBar(uint64_t w1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = getDrawScreenWidth();
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = n3 >> 1;
    const int32_t n5 = toint(fin(x1) * 128.0f);
    const int32_t n6 = n2 >> 1;
    if (n5 == 0)
        return;
    float xd{};
    uint32_t nd{};
    slot::iosDlPushLayer(w1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108a5ecu);
    gsRegBegin();
    slot::gsReg(0x42ull, sx64(n5) << 32 | 0x64ull, xd, nd, 0x108a608u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a61cu);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a630u);
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x108a63cu);
    slot::gsReg(1ull, 0x3f80000080000000ull, xd, nd, 0x108a654u);
    const uint32_t n7 = 2048 - n6 << 4;
    slot::gsReg(4ull, sx64(n7) | sx64(2048 - n4 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a67cu);
    const uint32_t n8 = n6 + 2048 << 4;
    slot::gsReg(4ull, sx64(n8) | sx64(n1 - n4 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a6a0u);
    slot::gsReg(4ull, sx64(n7) | sx64(n4 - n1 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a6c0u);
    slot::gsReg(4ull, sx64(n8) | sx64(n4 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a6dcu);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a6f0u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x108a700u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a70cu);
    slot::gsReg(1ull, 0x3f80000080ffffffull, xd, nd, 0x108a728u);
    slot::gsRegEnd(fr, xd, nd, 0x108a730u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// cameraBlur (0x108b188)
float cameraBlur(int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    float x4 = vu.get(35);
    float x5 = vu.get(41);
    float x6 = vu.get(42);
    float x7 = vu.get(43);
    const uint32_t fr = sp - 176;
    uint32_t n2{}, n3{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    float xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{};
    uint64_t w3{}, w4{}, w5{};
    q128 q1{}, q2{};
    n2 = getDrawScreenWidth();
    n3 = getDrawScreenHeight();
    n4 = (g::i32_0118635c << 8) + 256;
    if (n1 != 0 || !xeq(x2, 0.0f))
    {
        n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x108b20cu);
        p1 = n5;
        p2 = 18958352;
        for (;;)
        {
            w3 = at<uint64_t>(p1 + 8);
            w4 = at<uint64_t>(p1 + 16);
            w5 = at<uint64_t>(p1 + 24);
            at<uint64_t>(p2) = at<uint64_t>(p1);
            at<uint64_t>(p2 + 8) = w3;
            at<uint64_t>(p2 + 16) = w4;
            at<uint64_t>(p2 + 24) = w5;
            if (p1 + 32 == n5 + 1696)
                break;
            p1 += 32;
            p2 += 32;
        }
    }
    if (g::i32_01186354 != 0)
    {
        x1 = g::f32_0118636c;
        x8 = g::f32_01186368;
        if (xeq(x8, x1))
        {
            gluGetLookAtPosition(fr, x8);
            x9 = vx::sub(g::f32_01214950, g::f32_01214980);
            x10 = vx::sub(g::f32_01214954, g::f32_01214984);
            x11 = vx::sub(g::f32_01214958, g::f32_01214988);
            if (!xlt(vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x9, x9)), vx::mul(1.0f, vx::mul(x10, x10))), vx::mul(1.0f, vx::mul(x11, x11)))), 0.0f))
            {
                x12 = vx::sub(g::f32_01214950, g::f32_01214980);
                x13 = vx::sub(g::f32_01214954, g::f32_01214984);
                x14 = vx::sub(g::f32_01214958, g::f32_01214988);
                x3 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x12, x12)), vx::mul(1.0f, vx::mul(x13, x13))), vx::mul(1.0f, vx::mul(x14, x14)));
                x1 = vx::sqrt(x3);
                if (!xlt(g::f32_01186380, x1))
                    goto L_108b420;
            }
            else
            {
                x15 = vx::sub(g::f32_01214950, g::f32_01214980);
                x16 = vx::sub(g::f32_01214954, g::f32_01214984);
                x17 = vx::sub(g::f32_01214958, g::f32_01214988);
                x3 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x15, x15)), vx::mul(1.0f, vx::mul(x16, x16))), vx::mul(1.0f, vx::mul(x17, x17)));
                x1 = -vx::sqrt(x3);
                if (!xlt(g::f32_01186380, x1))
                    goto L_108b420;
            }
            n6 = 7;
            n7 = 18960092;
            for (;;)
            {
                at<int32_t>(n7) = 0;
                if (n6 - 1 < 0)
                    break;
                n6 -= 1;
                n7 -= 4;
            }
            x18 = g::f32_01186368;
            goto L_108b400;
L_108b420:;
            x19 = vx::sub(g::f32_01214950, g::f32_01214eb0);
            x20 = vx::sub(g::f32_01214954, g::f32_01214eb4);
            x21 = vx::sub(g::f32_01214958, g::f32_01214eb8);
            if (!xlt(vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x19, x19)), vx::mul(1.0f, vx::mul(x20, x20))), vx::mul(1.0f, vx::mul(x21, x21)))), 0.0f))
            {
                x22 = vx::sub(g::f32_01214950, g::f32_01214eb0);
                x23 = vx::sub(g::f32_01214954, g::f32_01214eb4);
                x24 = vx::sub(g::f32_01214958, g::f32_01214eb8);
                x25 = vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x22, x22)), vx::mul(1.0f, vx::mul(x23, x23))), vx::mul(1.0f, vx::mul(x24, x24))));
            }
            else
            {
                x26 = vx::sub(g::f32_01214950, g::f32_01214eb0);
                x27 = vx::sub(g::f32_01214954, g::f32_01214eb4);
                x28 = vx::sub(g::f32_01214958, g::f32_01214eb8);
                x25 = -vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x26, x26)), vx::mul(1.0f, vx::mul(x27, x27))), vx::mul(1.0f, vx::mul(x28, x28))));
            }
            x29 = GetBlurRadius(18958352, x25, 1.0f);
            x30 = g::f32_01214eb0;
            x31 = g::f32_01214eb4;
            x32 = g::f32_01214eb8;
            x33 = g::f32_01214ebc;
            x34 = vx::add(vx::add(vx::add(vx::mul(g::f32_01214e74, x30), vx::mul(g::f32_01214e84, x31)), vx::mul(g::f32_01214e94, x32)), vx::mul(g::f32_01214ea4, x33));
            x35 = vx::add(vx::add(vx::add(vx::mul(g::f32_01214e78, x30), vx::mul(g::f32_01214e88, x31)), vx::mul(g::f32_01214e98, x32)), vx::mul(g::f32_01214ea8, x33));
            x36 = vx::add(vx::add(vx::add(vx::mul(g::f32_01214e7c, x30), vx::mul(g::f32_01214e8c, x31)), vx::mul(g::f32_01214e9c, x32)), vx::mul(g::f32_01214eac, x33));
            g::f32_01214eb0 = vx::add(vx::add(vx::add(vx::mul(g::f32_01214e70, x30), vx::mul(g::f32_01214e80, x31)), vx::mul(g::f32_01214e90, x32)), vx::mul(g::f32_01214ea0, x33));
            g::f32_01214eb4 = x34;
            g::f32_01214eb8 = x35;
            g::f32_01214ebc = x36;
            x37 = fdiv(1.0f, fin(g::f32_01214ebc));
            x38 = g::f32_01214eb4;
            x39 = g::f32_01214eb8;
            x40 = g::f32_01214ebc;
            g::f32_01214eb0 = vx::mul(g::f32_01214eb0, x37);
            g::f32_01214eb4 = vx::mul(x38, x37);
            g::f32_01214eb8 = vx::mul(x39, x37);
            g::f32_01214ebc = x40;
            n8 = 0 - toint(xsub(g::f32_01214eb4, 2048.0f));
            n9 = 0 - toint(xsub(g::f32_01214eb0, 2048.0f));
            p3 = fr;
            x41 = vx::sub(g::f32_01214950, at<float>(p3));
            x42 = vx::sub(g::f32_01214954, at<float>(p3 + 4));
            x43 = vx::sub(g::f32_01214958, at<float>(p3 + 8));
            if (!xlt(vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x41, x41)), vx::mul(1.0f, vx::mul(x42, x42))), vx::mul(1.0f, vx::mul(x43, x43)))), 0.0f))
            {
                p4 = fr;
                x44 = vx::sub(g::f32_01214950, at<float>(p4));
                x45 = vx::sub(g::f32_01214954, at<float>(p4 + 4));
                x46 = vx::sub(g::f32_01214958, at<float>(p4 + 8));
                x3 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x44, x44)), vx::mul(1.0f, vx::mul(x45, x45))), vx::mul(1.0f, vx::mul(x46, x46)));
                x47 = vx::sqrt(x3);
            }
            else
            {
                p5 = fr;
                x48 = vx::sub(g::f32_01214950, at<float>(p5));
                x49 = vx::sub(g::f32_01214954, at<float>(p5 + 4));
                x50 = vx::sub(g::f32_01214958, at<float>(p5 + 8));
                x3 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x48, x48)), vx::mul(1.0f, vx::mul(x49, x49))), vx::mul(1.0f, vx::mul(x50, x50)));
                x47 = -vx::sqrt(x3);
            }
            vu.set(35, x33);
            vu.set(41, x34);
            vu.set(42, x35);
            vu.set(43, x36);
            x51 = GetBlurRadius(18958352, x47, 1.0f);
            x52 = xadd(xmul(xsub(fdiv(fin(x51), fin(x29)), 1.0f), g::f32_0118637c), 1.0f);
            if (xlt(x52, 0.79999995f))
                x52 = 0.79999995f;
            if (xlt(1.1999999f, x52))
                x52 = 1.1999999f;
            q1 = at<q128>(fr);
            g::q_01214eb0 = q1;
            x53 = g::f32_01214970;
            x54 = g::f32_01214974;
            x55 = g::f32_01214978;
            x56 = g::f32_0121497c;
            x57 = g::f32_012149b4;
            x58 = g::f32_012149b8;
            x59 = g::f32_012149bc;
            x60 = g::f32_012149c4;
            x61 = g::f32_012149c8;
            x62 = g::f32_012149cc;
            x63 = g::f32_012149d4;
            x64 = g::f32_012149d8;
            x65 = g::f32_012149dc;
            x66 = g::f32_012149e4;
            x67 = g::f32_012149e8;
            x68 = g::f32_012149ec;
            at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(g::f32_012149b0, x53), vx::mul(g::f32_012149c0, x54)), vx::mul(g::f32_012149d0, x55)), vx::mul(g::f32_012149e0, x56));
            at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(x57, x53), vx::mul(x60, x54)), vx::mul(x63, x55)), vx::mul(x66, x56));
            at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(x58, x53), vx::mul(x61, x54)), vx::mul(x64, x55)), vx::mul(x67, x56));
            at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(x59, x53), vx::mul(x62, x54)), vx::mul(x65, x55)), vx::mul(x68, x56));
            x69 = at<float>(fr + 20);
            x70 = at<float>(fr + 16);
            vu.hset(2, q1.hi);
            slot::iosGetATan2fExact(x69, x70, fr, x71, nd, 0x108b6ccu);
            x72 = g::f32_012149a0;
            x73 = g::f32_012149a4;
            x74 = g::f32_012149a8;
            x4 = g::f32_012149ac;
            x5 = vx::add(vx::add(vx::add(vx::mul(g::f32_012149b4, x72), vx::mul(g::f32_012149c4, x73)), vx::mul(g::f32_012149d4, x74)), vx::mul(g::f32_012149e4, x4));
            x6 = vx::add(vx::add(vx::add(vx::mul(g::f32_012149b8, x72), vx::mul(g::f32_012149c8, x73)), vx::mul(g::f32_012149d8, x74)), vx::mul(g::f32_012149e8, x4));
            x7 = vx::add(vx::add(vx::add(vx::mul(g::f32_012149bc, x72), vx::mul(g::f32_012149cc, x73)), vx::mul(g::f32_012149dc, x74)), vx::mul(g::f32_012149ec, x4));
            at<float>(fr + 32) = vx::add(vx::add(vx::add(vx::mul(g::f32_012149b0, x72), vx::mul(g::f32_012149c0, x73)), vx::mul(g::f32_012149d0, x74)), vx::mul(g::f32_012149e0, x4));
            at<float>(fr + 36) = x5;
            at<float>(fr + 40) = x6;
            at<float>(fr + 44) = x7;
            slot::iosGetATan2fExact(at<float>(fr + 36), at<float>(fr + 32), fr, x75, nd, 0x108b70cu);
            x76 = g::f32_01186370;
            x77 = g::f32_01186374;
            x78 = xmul((float)(int32_t)n2, xsub(x52, 1.0f));
            x79 = xmul(xmul(x77, x77), 3.0f);
            x80 = xmul(xmul(x76, x76), 3.0f);
            x81 = xadd((float)(n9 * n9 + n8 * n8), xmul(x78, x78));
            if (n9 == 0)
            {
                if (n8 != 0)
                {
                    n10 = n2 >> 31;
                    goto L_108b788;
                }
                if (xeq(x52, 0.0f))
                    goto L_108b7d4;
            }
            n10 = n2 >> 31;
L_108b788:;
            n11 = n9 >= 0 ? int32_t(n9) : int32_t(0 - n9);
            if ((int32_t)(n2 + n10) >> 1 >= n11)
            {
                n12 = n8 >= 0 ? int32_t(n8) : int32_t(0 - n8);
                if ((int32_t)(n3 + (n3 >> 31)) >> 1 >= n12 && !xlt(x81, x80))
                {
                    if (!xlt(x81, x79))
                    {
                        x82 = 1.0f;
                        goto L_108b810;
                    }
                    x82 = fdiv(xsub(x81, x80), xsub(x79, x80));
                    goto L_108b810;
                }
            }
L_108b7d4:;
            x82 = 0.0f;
L_108b810:;
            n13 = xlt(0.0f, x2) || n1 != 0 ? 1 : 0;
            p6 = 18960064;
            n14 = 6;
            x83 = 0.0f;
            for (;;)
            {
                if (n13 == 0)
                    x84 = at<float>(p6);
                else
                {
                    at<float>(p6) = at<float>(p6 + 4);
                    x84 = at<float>(p6);
                }
                x83 = xadd(x83, x84);
                if (n14 - 1 < 0)
                    break;
                p6 += 4;
                n14 -= 1;
            }
            if (n13 != 0)
            {
                g::f32_01214edc = x82;
                x83 = xadd(x83, x82);
            }
            x85 = g::f32_01186378;
            x86 = xmul(x83, 0.125f);
            x1 = xmul(x85, 0.005f);
            if (xle(x86, x1))
            {
                w1 = q1.hi;
                goto L_108b91c;
            }
            x87 = xmul(x86, x85);
            n15 = g::i32_01186358;
            n16 = g::i32_01186360;
            n17 = g::i32_01186364;
            n18 = toint(xmul((float)n9, x87));
            vu.hset(2, q1.hi);
            vu.set(35, x4);
            vu.set(41, x5);
            vu.set(42, x6);
            vu.set(43, x7);
            slot::sfreg(0, asfloat((uint32_t)n18));
            slot::screenBlur(sx64(n15 == 0 ? 4 : 23), n4, n4, n16, n18, toint(xmul((float)n8, x87)), n17, xmul(xsub(xsub(x71, 1.5707963f), xsub(x75, 1.5707963f)), x87), xadd(xmul(xsub(x52, 1.0f), x87), 1.0f), fr, x1, nd, 0x108b918u);
            x4 = vu.get(35);
            x5 = vu.get(41);
            x6 = vu.get(42);
            x7 = vu.get(43);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            goto L_108b918;
        }
        g::f32_01186368 = x1;
        n19 = 7;
        n20 = 18960092;
        for (;;)
        {
            at<int32_t>(n20) = 0;
            if (n19 - 1 < 0)
                break;
            n19 -= 1;
            n20 -= 4;
        }
        x18 = g::f32_01186368;
L_108b400:;
    }
    else
    {
        n21 = 7;
        n22 = 18960092;
        for (;;)
        {
            at<int32_t>(n22) = 0;
            if (n21 - 1 < 0)
                break;
            n21 -= 1;
            n22 -= 4;
        }
        x18 = g::f32_01186368;
    }
    gluGetLookAtPosition(fr + 16, x18);
    q2 = at<q128>(fr + 16);
    g::q_01214eb0 = q2;
    w2 = q2.hi;
L_108b918:;
L_108b91c:;
    vu.set(31, x3);
    vu.set(35, x4);
    vu.set(41, x5);
    vu.set(42, x6);
    vu.set(43, x7);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x1;
}

// setFadeColor (0x108b970)
int32_t setFadeColor(int32_t n1)
{
    if (n1 == 0)
    {
        g::i32_01186348 = 0;
        g::i32_01186340 = 0;
        g::i32_01186344 = 0;
        return g::a_01186340;
    }
    if (n1 != 1)
        return 18350080;
    g::i32_01186348 = 200;
    g::i32_01186340 = 200;
    g::i32_01186344 = 200;
    return g::a_01186340;
}

// cameraBlurClearIntensityArray (0x108b9c8)
void cameraBlurClearIntensityArray(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    int32_t n1 = 7;
    int32_t n2 = 18960092;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    gluGetLookAtPosition(fr, g::f32_01186368);
    q128 q1 = at<q128>(fr);
    g::q_01214eb0 = q1;
    vu.hset(3, q1.hi);
}

// getBankAngle (0x108bad8)
int32_t getBankAngle(gptr<S3044> p1, gptr<S3045> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    uint32_t nd{};
    float x5{};
    const int32_t n1 = slot::iosGetATan2fExact(vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a4), x1), vumul(fin(p1->f32_01b4), x2)), vumul(fin(p1->f32_01c4), x3)), vumul(fin(p1->f32_01d4), x4)), vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x1), vumul(fin(p1->f32_01b0), x2)), vumul(fin(p1->f32_01c0), x3)), vumul(fin(p1->f32_01d0), x4)), fr, x5, nd, 0x108bb18u);
    r_f0 = fin(x5) - 1.5707963f;
    return n1;
}

// manager_sub_0108BDA0 (0x108bda0)
int32_t manager_sub_0108BDA0(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 144;
    bool b1{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n8{}, p14{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n1{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    q128 q1{};
    b1 = p1->i32_0780 < 3;
    if (b1)
        return (int32_t)(b1);
    n2 = slot::iosDlGetLayer(xd, nd, 0x108bde8u);
    slot::glBeginWithDlLayerNo(6, sx64(n2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108bdf4u);
    w1 = vu.hget(8);
    p2 = g::i32_01186390;
    p3 = g::i32_012156e0 << 6;
    x2 = fin(at<float>(p3 + 18960096));
    x3 = fin(at<float>(p3 + 18960100));
    x4 = fin(at<float>(p3 + 18960104));
    x5 = fin(at<float>(p3 + 18960108));
    x6 = fin(at<float>(p3 + 18960112));
    x7 = fin(at<float>(p3 + 18960116));
    x8 = fin(at<float>(p3 + 18960120));
    x9 = fin(at<float>(p3 + 18960124));
    x10 = fin(at<float>(p3 + 18960128));
    x11 = fin(at<float>(p3 + 18960132));
    x12 = fin(at<float>(p3 + 18960136));
    x13 = fin(at<float>(p3 + 18960140));
    x14 = fin(at<float>(p3 + 18960144));
    x15 = fin(at<float>(p3 + 18960148));
    x16 = fin(at<float>(p3 + 18960152));
    x17 = fin(at<float>(p3 + 18960156));
    x18 = at<float>(p2 + 1556);
    x19 = at<float>(p2 + 1560);
    x20 = at<float>(p2 + 1564);
    x21 = fin(at<float>(p2 + 1632));
    x22 = fin(at<float>(p2 + 1636));
    x23 = fin(at<float>(p2 + 1640));
    x24 = fin(at<float>(p2 + 1644));
    x25 = fin(at<float>(p2 + 1648));
    x26 = fin(at<float>(p2 + 1652));
    x27 = fin(at<float>(p2 + 1656));
    x28 = fin(at<float>(p2 + 1660));
    x29 = fin(at<float>(p2 + 1664));
    x30 = fin(at<float>(p2 + 1668));
    x31 = fin(at<float>(p2 + 1672));
    x32 = fin(at<float>(p2 + 1676));
    x33 = fin(at<float>(p2 + 1680));
    x34 = fin(at<float>(p2 + 1684));
    x35 = fin(at<float>(p2 + 1688));
    x36 = fin(at<float>(p2 + 1692));
    if (p1->i32_0780 > 0)
    {
        p4 = p1;
        n3 = (uint32_t)p1 + 1152;
        w2 = 1ull;
        n4 = 0;
        for (;;)
        {
            if (g::i32_011863ec == 0)
            {
                x37 = fin(at<float>(p4 + 384));
                x38 = fin(at<float>(p4 + 388));
                x39 = fin(at<float>(p4 + 392));
                x40 = fin(at<float>(p4 + 396));
                x41 = at<float>(p4 + 1152);
                x42 = at<float>(p4 + 1156);
                x43 = at<float>(p4 + 1536);
                x44 = at<float>(p4 + 1540);
                x45 = at<float>(p4 + 1544);
                x46 = at<float>(p4 + 1548);
                x47 = vuadd(vuadd(vuadd(vumul(x2, x37), vumul(x6, x38)), vumul(x10, x39)), vumul(x14, x40));
                x48 = vuadd(vuadd(vuadd(vumul(x3, x37), vumul(x7, x38)), vumul(x11, x39)), vumul(x15, x40));
                x49 = vuadd(vuadd(vuadd(vumul(x4, x37), vumul(x8, x38)), vumul(x12, x39)), vumul(x16, x40));
                x50 = vuadd(vuadd(vuadd(vumul(x5, x37), vumul(x9, x38)), vumul(x13, x39)), vumul(x17, x40));
                x51 = vuadd(vuadd(vuadd(vumul(x24, x47), vumul(x28, x48)), vumul(x32, x49)), vumul(x36, x50));
                x52 = vudiv(1.0f, x51);
                p5 = fr;
                at<float>(p5) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x21, x47), vumul(x25, x48)), vumul(x29, x49)), vumul(x33, x50)), x52), 16.0f)));
                at<float>(p5 + 4) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x22, x47), vumul(x26, x48)), vumul(x30, x49)), vumul(x34, x50)), x52), 16.0f)));
                at<float>(p5 + 8) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x23, x47), vumul(x27, x48)), vumul(x31, x49)), vumul(x35, x50)), x52), 16.0f)));
                at<float>(p5 + 12) = asfloat((uint32_t)toint(vumul(x51, 16.0f)));
                p6 = fr + 32;
                at<float>(p6) = x41;
                at<float>(p6 + 4) = x42;
                at<float>(p6 + 8) = 1.0f;
                at<float>(p6 + 12) = 0.0f;
                p7 = fr + 16;
                at<float>(p7) = asfloat((uint32_t)toint(x43));
                at<float>(p7 + 4) = asfloat((uint32_t)toint(x44));
                at<float>(p7 + 8) = asfloat((uint32_t)toint(x45));
                at<float>(p7 + 12) = asfloat((uint32_t)toint(x46));
                n5 = asint(x52);
            }
            else
            {
                x53 = fin(at<float>(p4 + 384));
                x54 = fin(at<float>(p4 + 388));
                x55 = fin(at<float>(p4 + 392));
                x56 = fin(at<float>(p4 + 396));
                x57 = at<float>(p4 + 1152);
                x58 = at<float>(p4 + 1156);
                x59 = at<float>(p4 + 1536);
                x60 = at<float>(p4 + 1540);
                x61 = at<float>(p4 + 1544);
                x62 = at<float>(p4 + 1548);
                x63 = vuadd(vuadd(vuadd(vumul(x2, x53), vumul(x6, x54)), vumul(x10, x55)), vumul(x14, x56));
                x64 = vuadd(vuadd(vuadd(vumul(x3, x53), vumul(x7, x54)), vumul(x11, x55)), vumul(x15, x56));
                x65 = vuadd(vuadd(vuadd(vumul(x4, x53), vumul(x8, x54)), vumul(x12, x55)), vumul(x16, x56));
                x66 = vuadd(vuadd(vuadd(vumul(x5, x53), vumul(x9, x54)), vumul(x13, x55)), vumul(x17, x56));
                x67 = vuadd(vuadd(vuadd(vumul(x24, x63), vumul(x28, x64)), vumul(x32, x65)), vumul(x36, x66));
                x68 = vudiv(1.0f, x67);
                p8 = fr;
                at<float>(p8) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x21, x63), vumul(x25, x64)), vumul(x29, x65)), vumul(x33, x66)), x68), 16.0f)));
                at<float>(p8 + 4) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x22, x63), vumul(x26, x64)), vumul(x30, x65)), vumul(x34, x66)), x68), 16.0f)));
                at<float>(p8 + 8) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x23, x63), vumul(x27, x64)), vumul(x31, x65)), vumul(x35, x66)), x68), 16.0f)));
                at<float>(p8 + 12) = asfloat((uint32_t)toint(vumul(x67, 16.0f)));
                p9 = fr + 32;
                at<float>(p9) = vumul(fin(x57), x68);
                at<float>(p9 + 4) = vumul(fin(x58), x68);
                at<float>(p9 + 8) = vumul(1.0f, x68);
                at<float>(p9 + 12) = 0.0f;
                p10 = fr + 16;
                at<float>(p10) = asfloat((uint32_t)toint(x59));
                at<float>(p10 + 4) = asfloat((uint32_t)toint(x60));
                at<float>(p10 + 8) = asfloat((uint32_t)toint(x61));
                at<float>(p10 + 12) = asfloat((uint32_t)toint(x62));
                n5 = asint(x68);
            }
            if (g::i32_011863a8 != 0)
            {
                n6 = g::i32_011863bc;
                if (n6 == 0)
                {
                    p11 = at<int32_t>(g::a_01186394);
                    at<uint64_t>(p11) = (uint64_t)at<uint32_t>(fr + 32) | (uint64_t)at<uint32_t>(fr + 36) << 32;
                    at<int32_t>(g::a_01186394) = p11 + 8;
                    at<uint64_t>(p11 + 8) = 2ull;
                    at<int32_t>(g::a_01186394) = p11 + 16;
                }
                else
                {
                    if (n6 != 1)
                        goto L_108c014;
                    at<q128>(fr + 48) = q128{w2, w1};
                    vu.hset(8, w1);
                    slot::iosFTOI4Vector(fr + 32, n3, xd, nd, 0x108bfd8u);
                    p12 = at<int32_t>(g::a_01186394);
                    at<uint64_t>(p12) = (uint64_t)at<uint32_t>(fr + 32) | (uint64_t)at<uint32_t>(fr + 36) << 16;
                    at<int32_t>(g::a_01186394) = p12 + 8;
                    at<uint64_t>(p12 + 8) = 3ull;
                    at<int32_t>(g::a_01186394) = p12 + 16;
                    q1 = at<q128>(fr + 48);
                    w2 = q1.lo;
                    w1 = q1.hi;
                }
            }
L_108c014:;
            n7 = at<int32_t>(fr + 24);
            if (g::i32_011863ec == 0)
            {
                p13 = at<int32_t>(g::a_01186394);
                w3 = sx64(at<int32_t>(fr + 16)) | 0x3f80000000000000ull | (sx64(n7) << 16 | sx64(at<int32_t>(fr + 20)) << 8) | sx64(at<int32_t>(fr + 28)) << 24;
            }
            else
            {
                p13 = at<int32_t>(g::a_01186394);
                w3 = sx64(at<int32_t>(fr + 16)) | sx64(n5) << 32 | (sx64(n7) << 16 | sx64(at<int32_t>(fr + 20)) << 8) | sx64(at<int32_t>(fr + 28)) << 24;
            }
            at<uint64_t>(p13) = w3;
            at<int32_t>(g::a_01186394) = p13 + 8;
            at<uint64_t>(p13 + 8) = w2;
            at<int32_t>(g::a_01186394) = p13 + 16;
            n8 = at<int32_t>(fr);
            w4 = (uint64_t)g::u32_011863f0;
            x69 = (float)(at<int32_t>(fr + 8) >> 4) * fin(g::f32_0118a584);
            n9 = g::i32_01186394;
            n10 = 2.1474836e+09f > x69 ? int32_t(toint(x69)) : int32_t(toint(x69 - 2.1474836e+09f) | 0x80000000u);
            at<uint64_t>(n9) = sx64(n8) | w4 << 56 | (sx64(n10) << 32 | sx64(at<int32_t>(fr + 4)) << 16);
            at<int32_t>(g::a_01186394) = n9 + 8;
            p14 = at<int32_t>(g::a_01186394);
            at<uint64_t>(p14) = 4ull;
            at<int32_t>(g::a_01186394) = p14 + 8;
            if (!(n4 + 1 < p1->i32_0780))
            {
                x1 = 0.0f;
                break;
            }
            p4 += 16;
            n3 += 16;
            n4 += 1;
        }
    }
    vu.hset(8, w1);
    vu.set(73, x18);
    vu.set(74, x19);
    vu.set(75, x20);
    vu.set(115, x1);
    n1 = slot::glEnd(fr, xd, nd, 0x108c154u);
    return n1;
}

// manager_sub_0108C5D8 (0x108c5d8)
int32_t manager_sub_0108C5D8(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, n8{}, p15{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    q128 q1{}, q2{}, q3{};
    n1 = slot::iosDlGetLayer(xd, nd, 0x108c60cu);
    slot::glBeginWithDlLayerNo(1, sx64(n1), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108c618u);
    w1 = vu.hget(8);
    w2 = vu.hget(9);
    w3 = vu.hget(10);
    p2 = g::i32_01186390;
    x2 = fin(at<float>(p2 + 1632));
    x3 = fin(at<float>(p2 + 1636));
    x4 = fin(at<float>(p2 + 1640));
    x5 = fin(at<float>(p2 + 1644));
    x6 = fin(at<float>(p2 + 1648));
    x7 = fin(at<float>(p2 + 1652));
    x8 = fin(at<float>(p2 + 1656));
    x9 = fin(at<float>(p2 + 1660));
    x10 = fin(at<float>(p2 + 1664));
    x11 = fin(at<float>(p2 + 1668));
    x12 = fin(at<float>(p2 + 1672));
    x13 = fin(at<float>(p2 + 1676));
    x14 = fin(at<float>(p2 + 1680));
    x15 = fin(at<float>(p2 + 1684));
    x16 = fin(at<float>(p2 + 1688));
    x17 = fin(at<float>(p2 + 1692));
    if (p1->i32_0780 > 0)
    {
        w4 = 0x1210000ull;
        p3 = p1;
        w5 = 0x1214ee0ull;
        n2 = (uint32_t)p1 + 1152;
        w6 = 1ull;
        n3 = 0;
        for (;;)
        {
            n4 = at<int32_t>((uint32_t)w4 + 22240);
            if (g::i32_011863ec == 0)
            {
                p4 = (n4 << 6) + (uint32_t)w5;
                x18 = fin(at<float>(p3 + 384));
                x19 = fin(at<float>(p3 + 388));
                x20 = fin(at<float>(p3 + 392));
                x21 = fin(at<float>(p3 + 396));
                x22 = at<float>(p3 + 1152);
                x23 = at<float>(p3 + 1156);
                x24 = at<float>(p3 + 1536);
                x25 = at<float>(p3 + 1540);
                x26 = at<float>(p3 + 1544);
                x27 = at<float>(p3 + 1548);
                x28 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x18), vumul(fin(at<float>(p4 + 16)), x19)), vumul(fin(at<float>(p4 + 32)), x20)), vumul(fin(at<float>(p4 + 48)), x21));
                x29 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 4)), x18), vumul(fin(at<float>(p4 + 20)), x19)), vumul(fin(at<float>(p4 + 36)), x20)), vumul(fin(at<float>(p4 + 52)), x21));
                x30 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 8)), x18), vumul(fin(at<float>(p4 + 24)), x19)), vumul(fin(at<float>(p4 + 40)), x20)), vumul(fin(at<float>(p4 + 56)), x21));
                x31 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x18), vumul(fin(at<float>(p4 + 28)), x19)), vumul(fin(at<float>(p4 + 44)), x20)), vumul(fin(at<float>(p4 + 60)), x21));
                x32 = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
                x33 = vudiv(1.0f, x32);
                p5 = fr;
                at<float>(p5) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x2, x28), vumul(x6, x29)), vumul(x10, x30)), vumul(x14, x31)), x33), 16.0f)));
                at<float>(p5 + 4) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x3, x28), vumul(x7, x29)), vumul(x11, x30)), vumul(x15, x31)), x33), 16.0f)));
                at<float>(p5 + 8) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31)), x33), 16.0f)));
                at<float>(p5 + 12) = x32;
                p6 = fr + 32;
                at<float>(p6) = x22;
                at<float>(p6 + 4) = x23;
                at<float>(p6 + 8) = 1.0f;
                at<float>(p6 + 12) = 0.0f;
                p7 = fr + 16;
                at<float>(p7) = asfloat((uint32_t)toint(x24));
                at<float>(p7 + 4) = asfloat((uint32_t)toint(x25));
                at<float>(p7 + 8) = asfloat((uint32_t)toint(x26));
                at<float>(p7 + 12) = asfloat((uint32_t)toint(x27));
                n5 = asint(x33);
            }
            else
            {
                p8 = (n4 << 6) + (uint32_t)w5;
                x34 = fin(at<float>(p3 + 384));
                x35 = fin(at<float>(p3 + 388));
                x36 = fin(at<float>(p3 + 392));
                x37 = fin(at<float>(p3 + 396));
                x38 = at<float>(p3 + 1152);
                x39 = at<float>(p3 + 1156);
                x40 = at<float>(p3 + 1536);
                x41 = at<float>(p3 + 1540);
                x42 = at<float>(p3 + 1544);
                x43 = at<float>(p3 + 1548);
                x44 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x34), vumul(fin(at<float>(p8 + 16)), x35)), vumul(fin(at<float>(p8 + 32)), x36)), vumul(fin(at<float>(p8 + 48)), x37));
                x45 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 4)), x34), vumul(fin(at<float>(p8 + 20)), x35)), vumul(fin(at<float>(p8 + 36)), x36)), vumul(fin(at<float>(p8 + 52)), x37));
                x46 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 8)), x34), vumul(fin(at<float>(p8 + 24)), x35)), vumul(fin(at<float>(p8 + 40)), x36)), vumul(fin(at<float>(p8 + 56)), x37));
                x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 12)), x34), vumul(fin(at<float>(p8 + 28)), x35)), vumul(fin(at<float>(p8 + 44)), x36)), vumul(fin(at<float>(p8 + 60)), x37));
                x48 = vuadd(vuadd(vuadd(vumul(x5, x44), vumul(x9, x45)), vumul(x13, x46)), vumul(x17, x47));
                x49 = vudiv(1.0f, x48);
                p9 = fr;
                at<float>(p9) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x2, x44), vumul(x6, x45)), vumul(x10, x46)), vumul(x14, x47)), x49), 16.0f)));
                at<float>(p9 + 4) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x3, x44), vumul(x7, x45)), vumul(x11, x46)), vumul(x15, x47)), x49), 16.0f)));
                at<float>(p9 + 8) = asfloat((uint32_t)toint(vumul(vumul(vuadd(vuadd(vuadd(vumul(x4, x44), vumul(x8, x45)), vumul(x12, x46)), vumul(x16, x47)), x49), 16.0f)));
                at<float>(p9 + 12) = x48;
                p10 = fr + 32;
                at<float>(p10) = vumul(fin(x38), x49);
                at<float>(p10 + 4) = x39;
                at<float>(p10 + 8) = vumul(1.0f, x49);
                at<float>(p10 + 12) = 0.0f;
                p11 = fr + 16;
                at<float>(p11) = asfloat((uint32_t)toint(x40));
                at<float>(p11 + 4) = asfloat((uint32_t)toint(x41));
                at<float>(p11 + 8) = asfloat((uint32_t)toint(x42));
                at<float>(p11 + 12) = asfloat((uint32_t)toint(x43));
                n5 = asint(x49);
            }
            if (g::i32_011863a8 != 0)
            {
                n6 = g::i32_011863bc;
                if (n6 == 0)
                {
                    p12 = at<int32_t>(g::a_01186394);
                    at<uint64_t>(p12) = (uint64_t)at<uint32_t>(fr + 32) | (uint64_t)at<uint32_t>(fr + 36) << 32;
                    at<int32_t>(g::a_01186394) = p12 + 8;
                    at<uint64_t>(p12 + 8) = 2ull;
                    at<int32_t>(g::a_01186394) = p12 + 16;
                }
                else
                {
                    if (n6 != 1)
                        goto L_108c84c;
                    at<q128>(fr + 48) = q128{w6, w1};
                    at<q128>(fr + 64) = q128{w4, w2};
                    at<q128>(fr + 80) = q128{w5, w3};
                    vu.hset(8, w1);
                    vu.hset(9, w2);
                    vu.hset(10, w3);
                    slot::iosFTOI4Vector(fr + 32, n2, xd, nd, 0x108c808u);
                    p13 = at<int32_t>(g::a_01186394);
                    at<uint64_t>(p13) = (uint64_t)at<uint32_t>(fr + 32) | (uint64_t)at<uint32_t>(fr + 36) << 16;
                    at<int32_t>(g::a_01186394) = p13 + 8;
                    at<uint64_t>(p13 + 8) = 3ull;
                    at<int32_t>(g::a_01186394) = p13 + 16;
                    q1 = at<q128>(fr + 80);
                    q2 = at<q128>(fr + 64);
                    q3 = at<q128>(fr + 48);
                    w6 = q3.lo;
                    w4 = q2.lo;
                    w5 = q1.lo;
                    w1 = q3.hi;
                    w2 = q2.hi;
                    w3 = q1.hi;
                }
            }
L_108c84c:;
            n7 = at<int32_t>(fr + 24);
            if (g::i32_011863ec == 0)
            {
                p14 = at<int32_t>(g::a_01186394);
                w7 = sx64(at<int32_t>(fr + 16)) | 0x3f80000000000000ull | (sx64(n7) << 16 | sx64(at<int32_t>(fr + 20)) << 8) | sx64(at<int32_t>(fr + 28)) << 24;
            }
            else
            {
                p14 = at<int32_t>(g::a_01186394);
                w7 = sx64(at<int32_t>(fr + 16)) | sx64(n5) << 32 | (sx64(n7) << 16 | sx64(at<int32_t>(fr + 20)) << 8) | sx64(at<int32_t>(fr + 28)) << 24;
            }
            at<uint64_t>(p14) = w7;
            at<int32_t>(g::a_01186394) = p14 + 8;
            at<uint64_t>(p14 + 8) = w6;
            at<int32_t>(g::a_01186394) = p14 + 16;
            n8 = at<int32_t>(fr);
            w8 = (uint64_t)g::u32_011863f0;
            x50 = (float)(at<int32_t>(fr + 8) >> 4) * fin(g::f32_0118a584);
            n9 = g::i32_01186394;
            n10 = 2.1474836e+09f > x50 ? int32_t(toint(x50)) : int32_t(toint(x50 - 2.1474836e+09f) | 0x80000000u);
            at<uint64_t>(n9) = sx64(n8) | w8 << 56 | (sx64(n10) << 32 | sx64(at<int32_t>(fr + 4)) << 16);
            at<int32_t>(g::a_01186394) = n9 + 8;
            p15 = at<int32_t>(g::a_01186394);
            at<uint64_t>(p15) = 4ull;
            at<int32_t>(g::a_01186394) = p15 + 8;
            if (!(n3 + 1 < p1->i32_0780))
            {
                x1 = 0.0f;
                break;
            }
            p3 += 16;
            n2 += 16;
            n3 += 1;
        }
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.set(115, x1);
    n11 = slot::glEnd(fr, x51, nd, 0x108c98cu);
    r_f0 = x51;
    return n11;
}

// manager_sub_0108CD80 (0x108cd80)
float manager_sub_0108CD80(float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(5));
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_011863a0;
    const int32_t n2 = g::i32_0118a580;
    if ((uint32_t)(n1 - 1) >= 5u)
        return x1;
    uint32_t nd{};
    switch (n1 - 1)
    {
    case 0: case 1:
    {
        if (n2 < 2 || 1 >= n2)
            return x1;
        int32_t n3 = g::a_0118a589;
        int32_t n4 = 1;
        for (;;)
        {
            if (at<int8_t>(n3) != 0)
            {
                if (n4 >= n4 - 1)
                {
                    uint32_t p1 = (n4 - 1 << 6) + g::a_01186580;
                    int32_t n5 = n4 - 1;
                    uint32_t p2 = g::a_0118a690;
                    for (;;)
                    {
                        at<q128>(p2) = at<q128>(p1);
                        at<q128>(p2 + 384) = at<q128>(p1 + 16);
                        q128 q1 = at<q128>(p1 + 32);
                        at<q128>(p2 + 1152) = q1;
                        q128 q2 = at<q128>(p1 + 48);
                        at<q128>(p2 + 1536) = q2;
                        if (n4 < n5 + 1)
                        {
                            w1 = q2.hi;
                            w2 = q1.hi;
                            break;
                        }
                        p1 += 64;
                        n5 += 1;
                        p2 += 16;
                    }
                }
                g::i32_0118ae10 = 2;
                g::i32_0118b5a0 = 0;
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.hset(4, w3);
                vu.hset(5, w4);
                slot::manager_sub_0108C9C0(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108ce88u);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                w3 = vu.hget(4);
                w4 = vu.hget(5);
            }
            if (n4 + 1 >= n2)
                break;
            n3 += 1;
            n4 += 1;
        }
        return x1;
    }
    case 2: case 3:
    {
        if (n2 < 3 || 2 >= n2)
            return x1;
        int32_t n6 = g::a_0118a58a;
        int32_t n7 = 2;
        for (;;)
        {
            if (at<int8_t>(n6) != 0)
            {
                if (n7 >= n7 - 2)
                {
                    uint32_t p3 = (n7 - 2 << 6) + g::a_01186580;
                    int32_t n8 = n7 - 2;
                    uint32_t p4 = g::a_0118a690;
                    for (;;)
                    {
                        at<q128>(p4) = at<q128>(p3);
                        at<q128>(p4 + 384) = at<q128>(p3 + 16);
                        q128 q3 = at<q128>(p3 + 32);
                        at<q128>(p4 + 1152) = q3;
                        q128 q4 = at<q128>(p3 + 48);
                        at<q128>(p4 + 1536) = q4;
                        if (n7 < n8 + 1)
                        {
                            w1 = q4.hi;
                            w2 = q3.hi;
                            break;
                        }
                        p3 += 64;
                        n8 += 1;
                        p4 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.hset(4, w3);
                vu.hset(5, w4);
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108cf48u);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                w3 = vu.hget(4);
                w4 = vu.hget(5);
            }
            if (n7 + 1 >= n2)
                break;
            n6 += 1;
            n7 += 1;
        }
        return x1;
    }
    case 4:
    {
        if (n2 < 3 || 2 >= n2)
            return x1;
        int32_t n9 = g::a_0118a58a;
        int32_t n10 = 2;
        for (;;)
        {
            if (at<int8_t>(n9) != 0)
            {
                q128 q5 = g::q_01186580;
                q128 q6 = g::q_01186590;
                q128 q7 = g::q_011865a0;
                q128 q8 = g::q_011865b0;
                g::q_0118a690 = q5;
                g::q_0118a810 = q6;
                g::q_0118ab10 = q7;
                g::q_0118ac90 = q8;
                uint64_t w5{}, w6{};
                if (n10 < n10 - 1)
                {
                    w5 = q8.hi;
                    w6 = q7.hi;
                }
                else
                {
                    uint32_t p5 = (n10 - 1 << 6) + g::a_01186580;
                    int32_t n11 = n10 - 1;
                    uint32_t p6 = g::a_0118a6a0;
                    for (;;)
                    {
                        at<q128>(p6) = at<q128>(p5);
                        at<q128>(p6 + 384) = at<q128>(p5 + 16);
                        q128 q9 = at<q128>(p5 + 32);
                        at<q128>(p6 + 1152) = q9;
                        q128 q10 = at<q128>(p5 + 48);
                        at<q128>(p6 + 1536) = q10;
                        if (n10 < n11 + 1)
                        {
                            w5 = q10.hi;
                            w6 = q9.hi;
                            break;
                        }
                        p5 += 64;
                        n11 += 1;
                        p6 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                vu.hset(2, w5);
                vu.hset(3, w6);
                vu.hset(4, q6.hi);
                vu.hset(5, q5.hi);
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108d028u);
            }
            if (n10 + 1 >= n2)
                break;
            n9 += 1;
            n10 += 1;
        }
        return x1;
    }
    default: __builtin_unreachable();
    }
}

// glBlendFunc (0x108d150)
void glBlendFunc(int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{};
    uint64_t w1{};
    uint32_t p1{};
    if (n1 == 5)
    {
        if (n2 == 6)
        {
            n3 = 0;
            n4 = 1;
            n5 = 0;
            goto L_108d1f0;
        }
        if (n2 == 1)
        {
            n3 = 0;
            n4 = 2;
            n5 = 0;
            goto L_108d1f0;
        }
    }
    if (n1 != 6 || n2 != 1)
    {
        if (n1 != 7 || n2 != 1)
        {
            if (n1 != 8 || n2 != 1)
                return;
            n4 = 1;
        }
        else
            n4 = 2;
        n3 = 0;
        n5 = 1;
    }
    else
    {
        n3 = 2;
        n4 = 0;
        n5 = 0;
    }
L_108d1f0:;
    if (g::i32_011863c0 == 0)
    {
        w1 = (uint64_t)(uint32_t)n3 | 0x8000000000ull | (sx64(n5) << 4 | sx64(n4) << 2);
        p1 = g::i32_01186394;
        n6 = 66;
    }
    else
    {
        w1 = (uint64_t)(uint32_t)n3 | 0x8000000000ull | (sx64(n5) << 4 | sx64(n4) << 2);
        p1 = g::i32_01186394;
        n6 = 67;
    }
    at<uint64_t>(p1) = w1 | 0x40ull;
    at<int32_t>(g::a_01186394) = p1 + 8;
    at<uint64_t>(p1 + 8) = sx64(n6);
    at<int32_t>(g::a_01186394) = p1 + 16;
}

// glBlendFuncParticle (0x108d290)
int32_t glBlendFuncParticle(int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint64_t w1{}, w2{};
    uint32_t p1{};
    if (n1 == 1)
    {
        n2 = 0;
        n3 = 2;
    }
    else if (n1 >= 2)
    {
        if (n1 != 2)
        {
            n2 = 0;
            n3 = 1;
            goto L_108d2e8;
        }
        n2 = 2;
        n3 = 0;
    }
    else
    {
        if (n1 != 0)
        {
            n2 = 0;
            n3 = 1;
            goto L_108d2e8;
        }
        n2 = 0;
        n3 = 1;
    }
L_108d2e8:;
    if (g::i32_011863c0 == 0)
    {
        w1 = (uint64_t)(uint32_t)n2;
        w2 = sx64(n3) << 2;
        n4 = 66;
    }
    else
    {
        w1 = (uint64_t)(uint32_t)n2;
        w2 = sx64(n3) << 2;
        n4 = 67;
    }
    p1 = at<int32_t>(g::a_01186394);
    at<uint64_t>(p1) = w1 | 0x8000000000ull | w2 | 0x40ull;
    at<int32_t>(g::a_01186394) = p1 + 8;
    at<uint64_t>(p1 + 8) = sx64(n4);
    at<int32_t>(g::a_01186394) = p1 + 16;
    return p1 + 16;
}

// manager_sub_0108D358 (0x108d358)
float manager_sub_0108D358(uint64_t w1, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(99);
    float x3 = vu.get(104);
    float x4 = vu.get(115);
    const uint64_t w3 = g::u64_01186540 & 0xfffffffffffffff7ull | (w1 & 1ull) << 3;
    g::u64_01186540 = w3;
    if ((w3 & 0xbull) != 0xbull)
    {
        q128 q1 = g::q_01186420;
        at<q128>((g::i32_0118a580 << 6) + 18376112) = q1;
        w2 = q1.hi;
    }
    else
    {
        const uint32_t p1 = g::i32_0118a580 << 6;
        const float x5 = g::f32_01186424;
        const float x6 = g::f32_01186428;
        const float x7 = fin(g::f32_01186410);
        const float x8 = fin(g::f32_01186414);
        const float x9 = fin(g::f32_01186418);
        x3 = g::f32_01186500;
        const float x10 = g::f32_01186504;
        const float x11 = g::f32_01186508;
        const float x12 = g::f32_01186514;
        const float x13 = g::f32_01186518;
        const float x14 = g::f32_01186524;
        const float x15 = g::f32_01186528;
        x4 = g::f32_0118652c;
        const float x16 = g::f32_01186534;
        const float x17 = g::f32_01186538;
        const float x18 = fmax_(vuadd(vuadd(vuadd(vumul(fin(g::f32_011864c0), x7), vumul(fin(g::f32_011864d0), x8)), vumul(fin(g::f32_011864e0), x9)), vumul(fin(g::f32_011864f0), 1.0f)), 0.0f);
        const float x19 = fmax_(vuadd(vuadd(vuadd(vumul(fin(g::f32_011864c4), x7), vumul(fin(g::f32_011864d4), x8)), vumul(fin(g::f32_011864e4), x9)), vumul(fin(g::f32_011864f4), 1.0f)), 0.0f);
        const float x20 = fmax_(vuadd(vuadd(vuadd(vumul(fin(g::f32_011864c8), x7), vumul(fin(g::f32_011864d8), x8)), vumul(fin(g::f32_011864e8), x9)), vumul(fin(g::f32_011864f8), 1.0f)), 0.0f);
        x2 = fmin_(fin(g::f32_0118642c), 255.0f);
        at<float>(p1 + 18376112) = fmin_(vumul(fin(g::f32_01186420), vuadd(vuadd(vuadd(vumul(fin(x3), x18), vumul(fin(g::f32_01186510), x19)), vumul(fin(g::f32_01186520), x20)), vumul(fin(g::f32_01186530), 1.0f))), 255.0f);
        at<float>(p1 + 18376116) = fmin_(vumul(fin(x5), vuadd(vuadd(vuadd(vumul(fin(x10), x18), vumul(fin(x12), x19)), vumul(fin(x14), x20)), vumul(fin(x16), 1.0f))), 255.0f);
        at<float>(p1 + 18376120) = fmin_(vumul(fin(x6), vuadd(vuadd(vuadd(vumul(fin(x11), x18), vumul(fin(x13), x19)), vumul(fin(x15), x20)), vumul(fin(x17), 1.0f))), 255.0f);
        at<float>(p1 + 18376124) = x2;
    }
    uint64_t w4{};
    if (g::i32_011863a8 == 0)
        w4 = g::u64_01186540;
    else
    {
        at<float>((g::i32_0118a580 << 6) + g::a_01186390 + 528) = g::f32_01186430;
        x1 = g::f32_01186434;
        at<float>((g::i32_0118a580 << 6) + g::a_01186390 + 532) = x1;
        w4 = g::u64_01186540;
    }
    g::u64_01186540 = w4 & 0xfffffffffffffffeull;
    vu.set(99, x2);
    vu.set(104, x3);
    vu.set(115, x4);
    vu.hset(3, w2);
    return x1;
}

// manager_sub_0108D478 (0x108d478)
int32_t manager_sub_0108D478(int32_t n1, gptr<S3055> p1, gptr<S3056> p2, gptr<S1447> p3, gptr<S3057> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t n4{}, p5{}, nd{}, p6{}, p7{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr) = n1;
    x1 = p3->f32_0004;
    x2 = p3->f32_0008;
    x3 = p3->f32_000c;
    x4 = p4->f32_0000;
    x5 = p4->f32_0004;
    x6 = p4->f32_0008;
    x7 = p4->f32_000c;
    x8 = asfloat((uint32_t)toint(vumul(fin(p2->f32_0000), 16.0f)));
    x9 = asfloat((uint32_t)toint(vumul(fin(p2->f32_0004), 16.0f)));
    x10 = asfloat((uint32_t)toint(vumul(fin(p2->f32_0008), 16.0f)));
    x11 = asfloat((uint32_t)toint(vumul(fin(p2->f32_000c), 16.0f)));
    at<float>(fr + 48) = p3->f32_0000;
    at<float>(fr + 52) = x1;
    at<float>(fr + 56) = x2;
    at<float>(fr + 60) = x3;
    p1->f32_0000 = x8;
    p1->f32_0004 = x9;
    p1->f32_0008 = x10;
    p1->f32_000c = x11;
    at<float>(fr + 16) = x8;
    at<float>(fr + 20) = x9;
    at<float>(fr + 24) = x10;
    at<float>(fr + 28) = x11;
    at<float>(fr + 32) = asfloat((uint32_t)toint(x4));
    at<float>(fr + 36) = asfloat((uint32_t)toint(x5));
    at<float>(fr + 40) = asfloat((uint32_t)toint(x6));
    at<float>(fr + 44) = asfloat((uint32_t)toint(x7));
    n2 = at<int32_t>(fr + 40);
    n3 = at<int32_t>(fr + 36);
    n4 = at<int32_t>(fr + 32);
    n5 = at<int32_t>(fr + 44);
    n6 = at<int32_t>(fr + 16);
    p5 = g::i32_01186394;
    at<int32_t>(fr + 20) = at<int32_t>(fr + 20) + 32768;
    at<int32_t>(fr + 16) = n6 + 32768;
    at<uint64_t>(p5) = sx64(n4) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n3) << 8) | sx64(n5) << 24;
    g::i32_01186394 = p5 + 8;
    at<uint64_t>(p5 + 8) = 1ull;
    g::i32_01186394 = p5 + 16;
    if (g::i32_011863a8 == 0)
        n7 = at<int32_t>(fr + 16);
    else
    {
        n8 = g::i32_011863bc;
        if (n8 == 0)
        {
            at<uint64_t>(p5 + 16) = (uint64_t)at<uint32_t>(fr + 48) | (uint64_t)at<uint32_t>(fr + 52) << 32;
            g::i32_01186394 = p5 + 24;
            at<uint64_t>(p5 + 24) = 2ull;
            g::i32_01186394 = p5 + 32;
        }
        else
        {
            n7 = at<int32_t>(fr + 16);
            if (n8 != 1)
                goto L_108d5e8;
            slot::iosFTOI4Vector(fr + 48, p3, xd, nd, 0x108d5b4u);
            p6 = g::i32_01186394;
            at<uint64_t>(p6) = (uint64_t)at<uint32_t>(fr + 48) | (uint64_t)at<uint32_t>(fr + 52) << 16;
            g::i32_01186394 = p6 + 8;
            at<uint64_t>(p6 + 8) = 3ull;
            g::i32_01186394 = p6 + 16;
        }
        n7 = at<int32_t>(fr + 16);
    }
L_108d5e8:;
    n9 = at<int32_t>(fr + 20);
    n10 = getDrawScreenWidth();
    n11 = getDrawScreenHeight();
    if (n7 < 2016 - n10 << 4)
        n12 = 1;
    else if (n9 < 2016 - n11 << 4)
        n12 = 1;
    else if (!(n7 < n10 + 2080 << 4))
        n12 = 1;
    else
        n12 = n9 < n11 + 2080 << 4 ? 0 : 1;
    if (n12 != 0)
        g::i32_01186544 = at<int32_t>((g::i32_011863a0 << 2) + 18421408);
    n13 = g::i32_01186544;
    if (n13 <= 0)
    {
        w1 = (uint64_t)g::u32_011863f0;
        n14 = at<int32_t>(fr + 20);
        w2 = sx64(at<int32_t>(fr + 16)) | w1 << 56;
        n15 = 4;
    }
    else
    {
        if (n13 <= 0)
            w3 = (uint64_t)g::u32_011863f0;
        else
        {
            g::i32_01186544 = n13 - 1;
            w3 = (uint64_t)g::u32_011863f0;
        }
        n14 = at<int32_t>(fr + 20);
        w2 = sx64(at<int32_t>(fr + 16)) | w3 << 56;
        n15 = 12;
    }
    p7 = at<int32_t>(g::a_01186394);
    at<uint64_t>(p7) = w2 | sx64(n14) << 16 | 0xffffff00000000ull;
    at<int32_t>(g::a_01186394) = p7 + 8;
    at<uint64_t>(p7 + 8) = sx64(n15);
    at<int32_t>(g::a_01186394) = p7 + 16;
    vu.set(99, x3);
    return 0;
}

// glRotatef (0x108de88)
int32_t glRotatef(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 512;
    const float x4 = (float)n1;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, fdiv(x4 * fin(x3) * 3.1415925f, 3.6e+02f), xd, nd, 0x108df08u);
    const float x5 = at<float>(fr + 4);
    const float x6 = at<float>(fr);
    at<float>(fr + 84) = x5;
    at<float>(fr + 80) = x6;
    const float x7 = at<float>(fr);
    at<int32_t>(fr + 88) = 0;
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 104) = 0;
    at<float>(fr + 100) = x7;
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 96) = -x5;
    lib::memset(fr + 112, 0, 16);
    at<float>(fr + 120) = 1.0f;
    lib::memset(fr + 128, 0, 16);
    at<float>(fr + 140) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 88);
    const uint64_t w2 = at<uint64_t>(fr + 96);
    const uint32_t p1 = g::i32_012156e0 << 6;
    const uint64_t w3 = at<uint64_t>(fr + 104);
    const uint64_t w4 = at<uint64_t>(fr + 112);
    const uint64_t w5 = at<uint64_t>(fr + 120);
    const uint64_t w6 = at<uint64_t>(fr + 128);
    const uint64_t w7 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 24) = w1;
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    at<uint64_t>(fr + 64) = w6;
    at<uint64_t>(fr + 72) = w7;
    const float x8 = fin(at<float>(p1 + 18960096));
    const float x9 = fin(at<float>(p1 + 18960100));
    const float x10 = fin(at<float>(p1 + 18960104));
    const float x11 = fin(at<float>(p1 + 18960108));
    const float x12 = fin(at<float>(p1 + 18960112));
    const float x13 = fin(at<float>(p1 + 18960116));
    const float x14 = fin(at<float>(p1 + 18960120));
    const float x15 = fin(at<float>(p1 + 18960124));
    const float x16 = fin(at<float>(p1 + 18960128));
    const float x17 = fin(at<float>(p1 + 18960132));
    const float x18 = fin(at<float>(p1 + 18960136));
    const float x19 = fin(at<float>(p1 + 18960140));
    const float x20 = fin(at<float>(p1 + 18960144));
    const float x21 = fin(at<float>(p1 + 18960148));
    const float x22 = fin(at<float>(p1 + 18960152));
    const float x23 = fin(at<float>(p1 + 18960156));
    const float x24 = fin(at<float>(fr + 16));
    const float x25 = fin(at<float>(fr + 20));
    const float x26 = fin(at<float>(fr + 24));
    const float x27 = fin(at<float>(fr + 28));
    const float x28 = fin(at<float>(fr + 32));
    const float x29 = fin(at<float>(fr + 36));
    const float x30 = fin(at<float>(fr + 40));
    const float x31 = fin(at<float>(fr + 44));
    const float x32 = fin(at<float>(fr + 48));
    const float x33 = fin(at<float>(fr + 52));
    const float x34 = fin(at<float>(fr + 56));
    const float x35 = fin(at<float>(fr + 60));
    const float x36 = fin(at<float>(fr + 64));
    const float x37 = fin(at<float>(fr + 68));
    const float x38 = fin(at<float>(fr + 72));
    const float x39 = fin(at<float>(fr + 76));
    at<float>(p1 + 18960096) = vuadd(vuadd(vuadd(vumul(x8, x24), vumul(x12, x25)), vumul(x16, x26)), vumul(x20, x27));
    at<float>(p1 + 18960100) = vuadd(vuadd(vuadd(vumul(x9, x24), vumul(x13, x25)), vumul(x17, x26)), vumul(x21, x27));
    at<float>(p1 + 18960104) = vuadd(vuadd(vuadd(vumul(x10, x24), vumul(x14, x25)), vumul(x18, x26)), vumul(x22, x27));
    at<float>(p1 + 18960108) = vuadd(vuadd(vuadd(vumul(x11, x24), vumul(x15, x25)), vumul(x19, x26)), vumul(x23, x27));
    at<float>(p1 + 18960112) = vuadd(vuadd(vuadd(vumul(x8, x28), vumul(x12, x29)), vumul(x16, x30)), vumul(x20, x31));
    at<float>(p1 + 18960116) = vuadd(vuadd(vuadd(vumul(x9, x28), vumul(x13, x29)), vumul(x17, x30)), vumul(x21, x31));
    at<float>(p1 + 18960120) = vuadd(vuadd(vuadd(vumul(x10, x28), vumul(x14, x29)), vumul(x18, x30)), vumul(x22, x31));
    at<float>(p1 + 18960124) = vuadd(vuadd(vuadd(vumul(x11, x28), vumul(x15, x29)), vumul(x19, x30)), vumul(x23, x31));
    at<float>(p1 + 18960128) = vuadd(vuadd(vuadd(vumul(x8, x32), vumul(x12, x33)), vumul(x16, x34)), vumul(x20, x35));
    at<float>(p1 + 18960132) = vuadd(vuadd(vuadd(vumul(x9, x32), vumul(x13, x33)), vumul(x17, x34)), vumul(x21, x35));
    at<float>(p1 + 18960136) = vuadd(vuadd(vuadd(vumul(x10, x32), vumul(x14, x33)), vumul(x18, x34)), vumul(x22, x35));
    at<float>(p1 + 18960140) = vuadd(vuadd(vuadd(vumul(x11, x32), vumul(x15, x33)), vumul(x19, x34)), vumul(x23, x35));
    at<float>(p1 + 18960144) = vuadd(vuadd(vuadd(vumul(x8, x36), vumul(x12, x37)), vumul(x16, x38)), vumul(x20, x39));
    at<float>(p1 + 18960148) = vuadd(vuadd(vuadd(vumul(x9, x36), vumul(x13, x37)), vumul(x17, x38)), vumul(x21, x39));
    at<float>(p1 + 18960152) = vuadd(vuadd(vuadd(vumul(x10, x36), vumul(x14, x37)), vumul(x18, x38)), vumul(x22, x39));
    at<float>(p1 + 18960156) = vuadd(vuadd(vuadd(vumul(x11, x36), vumul(x15, x37)), vumul(x19, x38)), vumul(x23, x39));
    slot::iosGetSinCosf(fr + 144, fdiv(x4 * fin(x2) * 3.1415925f, 3.6e+02f), xd, nd, 0x108e040u);
    const float x40 = at<float>(fr + 148);
    const float x41 = at<float>(fr + 144);
    at<int32_t>(fr + 228) = 0;
    at<float>(fr + 224) = x41;
    at<int32_t>(fr + 236) = 0;
    at<float>(fr + 232) = -x40;
    lib::memset(fr + 240, 0, 16);
    const float x42 = at<float>(fr + 148);
    const float x43 = at<float>(fr + 144);
    at<float>(fr + 244) = 1.0f;
    at<float>(fr + 256) = x42;
    at<float>(fr + 264) = x43;
    at<int32_t>(fr + 260) = 0;
    at<int32_t>(fr + 268) = 0;
    lib::memset(fr + 272, 0, 16);
    at<float>(fr + 284) = 1.0f;
    const uint64_t w8 = at<uint64_t>(fr + 232);
    const uint64_t w9 = at<uint64_t>(fr + 240);
    const uint32_t p2 = g::i32_012156e0 << 6;
    const uint64_t w10 = at<uint64_t>(fr + 248);
    const uint64_t w11 = at<uint64_t>(fr + 256);
    const uint64_t w12 = at<uint64_t>(fr + 264);
    const uint64_t w13 = at<uint64_t>(fr + 272);
    const uint64_t w14 = at<uint64_t>(fr + 280);
    at<uint64_t>(fr + 160) = at<uint64_t>(fr + 224);
    at<uint64_t>(fr + 168) = w8;
    at<uint64_t>(fr + 176) = w9;
    at<uint64_t>(fr + 184) = w10;
    at<uint64_t>(fr + 192) = w11;
    at<uint64_t>(fr + 200) = w12;
    at<uint64_t>(fr + 208) = w13;
    at<uint64_t>(fr + 216) = w14;
    const float x44 = fin(at<float>(p2 + 18960096));
    const float x45 = fin(at<float>(p2 + 18960100));
    const float x46 = fin(at<float>(p2 + 18960104));
    const float x47 = fin(at<float>(p2 + 18960108));
    const float x48 = fin(at<float>(p2 + 18960112));
    const float x49 = fin(at<float>(p2 + 18960116));
    const float x50 = fin(at<float>(p2 + 18960120));
    const float x51 = fin(at<float>(p2 + 18960124));
    const float x52 = fin(at<float>(p2 + 18960128));
    const float x53 = fin(at<float>(p2 + 18960132));
    const float x54 = fin(at<float>(p2 + 18960136));
    const float x55 = fin(at<float>(p2 + 18960140));
    const float x56 = fin(at<float>(p2 + 18960144));
    const float x57 = fin(at<float>(p2 + 18960148));
    const float x58 = fin(at<float>(p2 + 18960152));
    const float x59 = fin(at<float>(p2 + 18960156));
    const float x60 = fin(at<float>(fr + 160));
    const float x61 = fin(at<float>(fr + 164));
    const float x62 = fin(at<float>(fr + 168));
    const float x63 = fin(at<float>(fr + 172));
    const float x64 = fin(at<float>(fr + 176));
    const float x65 = fin(at<float>(fr + 180));
    const float x66 = fin(at<float>(fr + 184));
    const float x67 = fin(at<float>(fr + 188));
    const float x68 = fin(at<float>(fr + 192));
    const float x69 = fin(at<float>(fr + 196));
    const float x70 = fin(at<float>(fr + 200));
    const float x71 = fin(at<float>(fr + 204));
    const float x72 = fin(at<float>(fr + 208));
    const float x73 = fin(at<float>(fr + 212));
    const float x74 = fin(at<float>(fr + 216));
    const float x75 = fin(at<float>(fr + 220));
    at<float>(p2 + 18960096) = vuadd(vuadd(vuadd(vumul(x44, x60), vumul(x48, x61)), vumul(x52, x62)), vumul(x56, x63));
    at<float>(p2 + 18960100) = vuadd(vuadd(vuadd(vumul(x45, x60), vumul(x49, x61)), vumul(x53, x62)), vumul(x57, x63));
    at<float>(p2 + 18960104) = vuadd(vuadd(vuadd(vumul(x46, x60), vumul(x50, x61)), vumul(x54, x62)), vumul(x58, x63));
    at<float>(p2 + 18960108) = vuadd(vuadd(vuadd(vumul(x47, x60), vumul(x51, x61)), vumul(x55, x62)), vumul(x59, x63));
    at<float>(p2 + 18960112) = vuadd(vuadd(vuadd(vumul(x44, x64), vumul(x48, x65)), vumul(x52, x66)), vumul(x56, x67));
    at<float>(p2 + 18960116) = vuadd(vuadd(vuadd(vumul(x45, x64), vumul(x49, x65)), vumul(x53, x66)), vumul(x57, x67));
    at<float>(p2 + 18960120) = vuadd(vuadd(vuadd(vumul(x46, x64), vumul(x50, x65)), vumul(x54, x66)), vumul(x58, x67));
    at<float>(p2 + 18960124) = vuadd(vuadd(vuadd(vumul(x47, x64), vumul(x51, x65)), vumul(x55, x66)), vumul(x59, x67));
    at<float>(p2 + 18960128) = vuadd(vuadd(vuadd(vumul(x44, x68), vumul(x48, x69)), vumul(x52, x70)), vumul(x56, x71));
    at<float>(p2 + 18960132) = vuadd(vuadd(vuadd(vumul(x45, x68), vumul(x49, x69)), vumul(x53, x70)), vumul(x57, x71));
    at<float>(p2 + 18960136) = vuadd(vuadd(vuadd(vumul(x46, x68), vumul(x50, x69)), vumul(x54, x70)), vumul(x58, x71));
    at<float>(p2 + 18960140) = vuadd(vuadd(vuadd(vumul(x47, x68), vumul(x51, x69)), vumul(x55, x70)), vumul(x59, x71));
    at<float>(p2 + 18960144) = vuadd(vuadd(vuadd(vumul(x44, x72), vumul(x48, x73)), vumul(x52, x74)), vumul(x56, x75));
    at<float>(p2 + 18960148) = vuadd(vuadd(vuadd(vumul(x45, x72), vumul(x49, x73)), vumul(x53, x74)), vumul(x57, x75));
    at<float>(p2 + 18960152) = vuadd(vuadd(vuadd(vumul(x46, x72), vumul(x50, x73)), vumul(x54, x74)), vumul(x58, x75));
    at<float>(p2 + 18960156) = vuadd(vuadd(vuadd(vumul(x47, x72), vumul(x51, x73)), vumul(x55, x74)), vumul(x59, x75));
    slot::iosGetSinCosf(fr + 288, fdiv(x4 * fin(x1) * 3.1415925f, 3.6e+02f), xd, nd, 0x108e178u);
    lib::memset(fr + 368, 0, 16);
    const float x76 = at<float>(fr + 292);
    const float x77 = at<float>(fr + 288);
    at<float>(fr + 392) = x76;
    at<float>(fr + 368) = 1.0f;
    at<float>(fr + 388) = x77;
    at<int32_t>(fr + 384) = 0;
    at<int32_t>(fr + 396) = 0;
    at<int32_t>(fr + 400) = 0;
    at<float>(fr + 408) = x77;
    at<int32_t>(fr + 412) = 0;
    at<float>(fr + 404) = -x76;
    lib::memset(fr + 416, 0, 16);
    at<float>(fr + 428) = 1.0f;
    const uint64_t w15 = at<uint64_t>(fr + 376);
    const uint64_t w16 = at<uint64_t>(fr + 384);
    const uint32_t p3 = g::i32_012156e0 << 6;
    const uint64_t w17 = at<uint64_t>(fr + 392);
    const uint64_t w18 = at<uint64_t>(fr + 400);
    const uint64_t w19 = at<uint64_t>(fr + 408);
    const uint64_t w20 = at<uint64_t>(fr + 416);
    const uint64_t w21 = at<uint64_t>(fr + 424);
    at<uint64_t>(fr + 304) = at<uint64_t>(fr + 368);
    at<uint64_t>(fr + 312) = w15;
    at<uint64_t>(fr + 320) = w16;
    at<uint64_t>(fr + 328) = w17;
    at<uint64_t>(fr + 336) = w18;
    at<uint64_t>(fr + 344) = w19;
    at<uint64_t>(fr + 352) = w20;
    at<uint64_t>(fr + 360) = w21;
    const float x78 = fin(at<float>(p3 + 18960096));
    const float x79 = fin(at<float>(p3 + 18960100));
    const float x80 = fin(at<float>(p3 + 18960104));
    const float x81 = fin(at<float>(p3 + 18960108));
    const float x82 = fin(at<float>(p3 + 18960112));
    const float x83 = fin(at<float>(p3 + 18960116));
    const float x84 = fin(at<float>(p3 + 18960120));
    const float x85 = fin(at<float>(p3 + 18960124));
    const float x86 = fin(at<float>(p3 + 18960128));
    const float x87 = fin(at<float>(p3 + 18960132));
    const float x88 = fin(at<float>(p3 + 18960136));
    const float x89 = fin(at<float>(p3 + 18960140));
    const float x90 = fin(at<float>(p3 + 18960144));
    const float x91 = fin(at<float>(p3 + 18960148));
    const float x92 = fin(at<float>(p3 + 18960152));
    const float x93 = fin(at<float>(p3 + 18960156));
    const float x94 = fin(at<float>(fr + 304));
    const float x95 = fin(at<float>(fr + 308));
    const float x96 = fin(at<float>(fr + 312));
    const float x97 = fin(at<float>(fr + 316));
    const float x98 = fin(at<float>(fr + 320));
    const float x99 = fin(at<float>(fr + 324));
    const float x100 = fin(at<float>(fr + 328));
    const float x101 = fin(at<float>(fr + 332));
    const float x102 = fin(at<float>(fr + 336));
    const float x103 = fin(at<float>(fr + 340));
    const float x104 = fin(at<float>(fr + 344));
    const float x105 = fin(at<float>(fr + 348));
    const float x106 = fin(at<float>(fr + 352));
    const float x107 = fin(at<float>(fr + 356));
    const float x108 = fin(at<float>(fr + 360));
    const float x109 = fin(at<float>(fr + 364));
    at<float>(p3 + 18960096) = vuadd(vuadd(vuadd(vumul(x78, x94), vumul(x82, x95)), vumul(x86, x96)), vumul(x90, x97));
    at<float>(p3 + 18960100) = vuadd(vuadd(vuadd(vumul(x79, x94), vumul(x83, x95)), vumul(x87, x96)), vumul(x91, x97));
    at<float>(p3 + 18960104) = vuadd(vuadd(vuadd(vumul(x80, x94), vumul(x84, x95)), vumul(x88, x96)), vumul(x92, x97));
    at<float>(p3 + 18960108) = vuadd(vuadd(vuadd(vumul(x81, x94), vumul(x85, x95)), vumul(x89, x96)), vumul(x93, x97));
    at<float>(p3 + 18960112) = vuadd(vuadd(vuadd(vumul(x78, x98), vumul(x82, x99)), vumul(x86, x100)), vumul(x90, x101));
    at<float>(p3 + 18960116) = vuadd(vuadd(vuadd(vumul(x79, x98), vumul(x83, x99)), vumul(x87, x100)), vumul(x91, x101));
    at<float>(p3 + 18960120) = vuadd(vuadd(vuadd(vumul(x80, x98), vumul(x84, x99)), vumul(x88, x100)), vumul(x92, x101));
    at<float>(p3 + 18960124) = vuadd(vuadd(vuadd(vumul(x81, x98), vumul(x85, x99)), vumul(x89, x100)), vumul(x93, x101));
    at<float>(p3 + 18960128) = vuadd(vuadd(vuadd(vumul(x78, x102), vumul(x82, x103)), vumul(x86, x104)), vumul(x90, x105));
    at<float>(p3 + 18960132) = vuadd(vuadd(vuadd(vumul(x79, x102), vumul(x83, x103)), vumul(x87, x104)), vumul(x91, x105));
    at<float>(p3 + 18960136) = vuadd(vuadd(vuadd(vumul(x80, x102), vumul(x84, x103)), vumul(x88, x104)), vumul(x92, x105));
    at<float>(p3 + 18960140) = vuadd(vuadd(vuadd(vumul(x81, x102), vumul(x85, x103)), vumul(x89, x104)), vumul(x93, x105));
    at<float>(p3 + 18960144) = vuadd(vuadd(vuadd(vumul(x78, x106), vumul(x82, x107)), vumul(x86, x108)), vumul(x90, x109));
    at<float>(p3 + 18960148) = vuadd(vuadd(vuadd(vumul(x79, x106), vumul(x83, x107)), vumul(x87, x108)), vumul(x91, x109));
    at<float>(p3 + 18960152) = vuadd(vuadd(vuadd(vumul(x80, x106), vumul(x84, x107)), vumul(x88, x108)), vumul(x92, x109));
    at<float>(p3 + 18960156) = vuadd(vuadd(vuadd(vumul(x81, x106), vumul(x85, x107)), vumul(x89, x108)), vumul(x93, x109));
    return p3 + 18960096;
}

// glBegin (0x108e530)
int32_t glBegin(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetLayer(xd, nd, 0x108e544u);
    return slot::glBeginWithDlLayerNo(n1, sx64(n2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// glNormal3f (0x108e560)
void glNormal3f(float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_012156e0;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<int32_t>(fr + 12) = 0;
    uint32_t nd{};
    float xd{};
    slot::iosApplyRotMatrix(g::a_01186410, (n1 << 6) + 18960096, fr, xd, nd, 0x108e5a8u);
    const float x4 = fin(g::f32_01186410);
    const float x5 = fin(g::f32_01186414);
    const float x6 = fin(g::f32_01186418);
    const float x7 = g::f32_0118641c;
    const float x8 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
    const float x9 = vursqrt(1.0f, x8);
    g::f32_01186410 = vumul(x4, x9);
    g::f32_01186414 = vumul(x5, x9);
    g::f32_01186418 = vumul(x6, x9);
    g::f32_0118641c = x7;
    g::u64_01186540 = g::u64_01186540 | 1ull;
    vu.set(31, x8);
}

// glNormal3fv (0x108e5f0)
uint64_t glNormal3fv(gptr<S3069> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = g::i32_012156e0;
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0004;
    at<float>(fr + 16) = p1->f32_0000;
    at<float>(fr + 20) = x2;
    at<float>(fr + 24) = x1;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    uint32_t nd{};
    float x3{};
    slot::iosApplyRotMatrix(g::a_01186410, (n1 << 6) + 18960096, fr, x3, nd, 0x108e654u);
    const float x4 = fin(g::f32_01186410);
    const float x5 = fin(g::f32_01186414);
    const float x6 = fin(g::f32_01186418);
    const float x7 = g::f32_0118641c;
    const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
    g::f32_01186410 = vumul(x4, x8);
    g::f32_01186414 = vumul(x5, x8);
    g::f32_01186418 = vumul(x6, x8);
    g::f32_0118641c = x7;
    const uint64_t w2 = g::u64_01186540 | 1ull;
    g::u64_01186540 = w2;
    r_f0 = x3;
    return w2;
}

// glNormal4f (0x108e6a0)
uint64_t glNormal4f(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_012156e0;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = x4;
    uint32_t nd{};
    float xd{};
    slot::iosApplyRotMatrix(g::a_01186410, (n1 << 6) + 18960096, fr, xd, nd, 0x108e6e8u);
    const float x5 = fin(g::f32_01186410);
    const float x6 = fin(g::f32_01186414);
    const float x7 = fin(g::f32_01186418);
    const float x8 = g::f32_0118641c;
    const float x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    g::f32_01186410 = vumul(x5, x9);
    g::f32_01186414 = vumul(x6, x9);
    g::f32_01186418 = vumul(x7, x9);
    g::f32_0118641c = x8;
    const uint64_t w1 = g::u64_01186540 | 1ull;
    g::u64_01186540 = w1;
    return w1;
}

// glNormal4fv (0x108e730)
uint64_t glNormal4fv(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    slot::iosApplyRotMatrix(g::a_01186410, (g::i32_012156e0 << 6) + 18960096, n1, xd, nd, 0x108e768u);
    const float x1 = fin(g::f32_01186410);
    const float x2 = fin(g::f32_01186414);
    const float x3 = fin(g::f32_01186418);
    const float x4 = g::f32_0118641c;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    g::f32_01186410 = vumul(x1, x5);
    g::f32_01186414 = vumul(x2, x5);
    g::f32_01186418 = vumul(x3, x5);
    g::f32_0118641c = x4;
    const uint64_t w1 = g::u64_01186540 | 1ull;
    g::u64_01186540 = w1;
    return w1;
}

// glColor3f (0x108e7b0)
int32_t glColor3f(float x1, float x2, float x3, float &r_f0)
{
    g::f32_0118642c = 128.0f;
    g::f32_01186420 = fin(x1) * 255.0f;
    g::f32_01186424 = fin(x2) * 255.0f;
    g::f32_01186428 = fin(x3) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x4 = at<float>(n1);
        if (255.0f < fin(x4))
        {
            at<float>(n1) = 255.0f;
            x4 = 255.0f;
        }
        if (fin(x4) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x4;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor3fv (0x108e830)
int32_t glColor3fv(gptr<S3070> p1, float &r_f0)
{
    g::f32_01186420 = fin(p1->f32_0000) * 255.0f;
    g::f32_01186424 = fin(p1->f32_0004) * 255.0f;
    const float x1 = p1->f32_0008;
    g::f32_0118642c = 128.0f;
    g::f32_01186428 = fin(x1) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x2 = at<float>(n1);
        if (255.0f < fin(x2))
        {
            at<float>(n1) = 255.0f;
            x2 = 255.0f;
        }
        if (fin(x2) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x2;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor4f (0x108e8b8)
int32_t glColor4f(float x1, float x2, float x3, float x4, float &r_f0)
{
    g::f32_01186420 = fin(x1) * 255.0f;
    g::f32_0118642c = fin(x4) * 128.0f;
    g::f32_01186424 = fin(x2) * 255.0f;
    g::f32_01186428 = fin(x3) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x5 = at<float>(n1);
        if (255.0f < fin(x5))
        {
            at<float>(n1) = 255.0f;
            x5 = 255.0f;
        }
        if (fin(x5) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x5;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor4fv (0x108e938)
int32_t glColor4fv(gptr<S1105> p1, float &r_f0)
{
    g::f32_01186420 = xmul(p1->f32_0000, 255.0f);
    g::f32_01186424 = xmul(p1->f32_0004, 255.0f);
    g::f32_01186428 = xmul(p1->f32_0008, 255.0f);
    g::f32_0118642c = xmul(p1->f32_000c, 128.0f);
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x1 = at<float>(n1);
        if (xlt(255.0f, x1))
        {
            at<float>(n1) = 255.0f;
            x1 = 255.0f;
        }
        if (xlt(x1, 0.0f))
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x1;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glVertex2fv (0x108eab0)
int32_t glVertex2fv(gptr<S3080> p1, float x1, uint32_t sp, float &r_f0)
{
    manager_sub_0108D358(0ull, x1);
    const float x2 = g::f32_01191808;
    at<float>((g::i32_0118a580 << 6) + 18376080) = p1->f32_0000;
    at<float>((g::i32_0118a580 << 6) + 18376084) = p1->f32_0004;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x2;
    uint32_t nd{};
    float x3{};
    const int32_t n1 = slot::manager_sub_0108D730(g::i32_0118a580, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n1;
}

// glVertex3f (0x108eb28)
float glVertex3f(float x1, float x2, float x3, float x4, uint32_t sp)
{
    manager_sub_0108D358(1ull, x1);
    at<float>((g::i32_0118a580 << 6) + 18376080) = x2;
    at<float>((g::i32_0118a580 << 6) + 18376084) = x3;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x4;
    at<float>((g::i32_0118a580 << 6) + 18376092) = 1.0f;
    float x5{};
    uint32_t nd{};
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x5, nd, 0x0u);
    return x5;
}

// glVertex4fv (0x108eca0)
float glVertex4fv(gptr<S3047> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    manager_sub_0108D358(1ull, x1);
    q128 q1 = p1->q_0000;
    at<q128>((g::i32_0118a580 << 6) + 18376080) = q1;
    const int32_t n1 = g::i32_0118a580;
    vu.hset(4, q1.hi);
    uint32_t nd{};
    float x2{};
    slot::manager_sub_0108D730(n1, sp, x2, nd, 0x0u);
    return x2;
}

// glGetColor (0x108ece8)
int32_t glGetColor(gptr<S3081> p1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_01186420;
    p1->q_0000 = q1;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = fin(p1->f32_000c) * 0.0078125f;
    p1->f32_0000 = fin(p1->f32_0000) * 0.0039215684f;
    p1->f32_0004 = fin(x1) * 0.0039215684f;
    p1->f32_0008 = fin(x2) * 0.0039215684f;
    p1->f32_000c = x3;
    vu.hset(3, q1.hi);
    r_f0 = x3;
    return g::a_01186420;
}

// glLoadIdentity (0x108ed50)
void glLoadIdentity()
{
    g::i32_012156e0 = 0;
    iosUnitMatrix(18960096);
}

// glGetMatrixf (0x108eda8)
int32_t glGetMatrixf(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd{};
    float xd{};
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

// glPushMatrix (0x108edd8)
int32_t glPushMatrix()
{
    const int32_t n1 = g::i32_012156e0;
    const int32_t n2 = n1 + 1 << 6;
    g::i32_012156e0 = n1 + 1;
    if (n1 + 1 < 32)
    {
        uint32_t nd{};
        float xd{};
        return slot::iosCopyMatrix(n2 + 18960096, n2 + 18960032, xd, nd, 0x0u);
    }
    g::i32_012156e0 = 32;
    return 32;
}

// glTranslatef (0x108ee58)
int32_t glTranslatef(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const uint32_t p1 = g::i32_012156e0 << 6;
    const float x7 = at<float>(p1 + 18960100);
    const float x8 = at<float>(p1 + 18960104);
    const float x9 = at<float>(p1 + 18960108);
    const float x10 = at<float>(p1 + 18960116);
    const float x11 = at<float>(p1 + 18960120);
    const float x12 = at<float>(p1 + 18960124);
    const float x13 = at<float>(p1 + 18960132);
    const float x14 = at<float>(p1 + 18960136);
    const float x15 = at<float>(p1 + 18960140);
    const float x16 = at<float>(p1 + 18960148);
    const float x17 = at<float>(p1 + 18960152);
    const float x18 = at<float>(p1 + 18960156);
    at<float>(p1 + 18960144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p1 + 18960096)), x6), vumul(fin(at<float>(p1 + 18960112)), x5)), vumul(fin(at<float>(p1 + 18960128)), x4)), vumul(fin(at<float>(p1 + 18960144)), 1.0f));
    at<float>(p1 + 18960148) = vuadd(vuadd(vuadd(vumul(fin(x7), x6), vumul(fin(x10), x5)), vumul(fin(x13), x4)), vumul(fin(x16), 1.0f));
    at<float>(p1 + 18960152) = vuadd(vuadd(vuadd(vumul(fin(x8), x6), vumul(fin(x11), x5)), vumul(fin(x14), x4)), vumul(fin(x17), 1.0f));
    at<float>(p1 + 18960156) = vuadd(vuadd(vuadd(vumul(fin(x9), x6), vumul(fin(x12), x5)), vumul(fin(x15), x4)), vumul(fin(x18), 1.0f));
    r_f0 = 1.0f;
    return p1 + 18960144;
}

// glScalef (0x108eec8)
int32_t glScalef(float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    lib::memset(fr, 0, 64);
    const int32_t n1 = g::i32_012156e0;
    at<float>(fr) = x1;
    const uint32_t p1 = n1 << 6;
    at<float>(fr + 20) = x2;
    at<float>(fr + 40) = x3;
    at<float>(fr + 60) = 1.0f;
    const float x4 = fin(at<float>(p1 + 18960096));
    const float x5 = fin(at<float>(p1 + 18960100));
    const float x6 = fin(at<float>(p1 + 18960104));
    const float x7 = fin(at<float>(p1 + 18960108));
    const float x8 = fin(at<float>(p1 + 18960112));
    const float x9 = fin(at<float>(p1 + 18960116));
    const float x10 = fin(at<float>(p1 + 18960120));
    const float x11 = fin(at<float>(p1 + 18960124));
    const float x12 = fin(at<float>(p1 + 18960128));
    const float x13 = fin(at<float>(p1 + 18960132));
    const float x14 = fin(at<float>(p1 + 18960136));
    const float x15 = fin(at<float>(p1 + 18960140));
    const float x16 = fin(at<float>(p1 + 18960144));
    const float x17 = fin(at<float>(p1 + 18960148));
    const float x18 = fin(at<float>(p1 + 18960152));
    const float x19 = fin(at<float>(p1 + 18960156));
    const float x20 = fin(at<float>(fr));
    const float x21 = fin(at<float>(fr + 4));
    const float x22 = fin(at<float>(fr + 8));
    const float x23 = fin(at<float>(fr + 12));
    const float x24 = fin(at<float>(fr + 16));
    const float x25 = fin(at<float>(fr + 20));
    const float x26 = fin(at<float>(fr + 24));
    const float x27 = fin(at<float>(fr + 28));
    const float x28 = fin(at<float>(fr + 32));
    const float x29 = fin(at<float>(fr + 36));
    const float x30 = fin(at<float>(fr + 40));
    const float x31 = fin(at<float>(fr + 44));
    const float x32 = fin(at<float>(fr + 48));
    const float x33 = fin(at<float>(fr + 52));
    const float x34 = fin(at<float>(fr + 56));
    const float x35 = fin(at<float>(fr + 60));
    at<float>(p1 + 18960096) = vuadd(vuadd(vuadd(vumul(x4, x20), vumul(x8, x21)), vumul(x12, x22)), vumul(x16, x23));
    at<float>(p1 + 18960100) = vuadd(vuadd(vuadd(vumul(x5, x20), vumul(x9, x21)), vumul(x13, x22)), vumul(x17, x23));
    at<float>(p1 + 18960104) = vuadd(vuadd(vuadd(vumul(x6, x20), vumul(x10, x21)), vumul(x14, x22)), vumul(x18, x23));
    at<float>(p1 + 18960108) = vuadd(vuadd(vuadd(vumul(x7, x20), vumul(x11, x21)), vumul(x15, x22)), vumul(x19, x23));
    at<float>(p1 + 18960112) = vuadd(vuadd(vuadd(vumul(x4, x24), vumul(x8, x25)), vumul(x12, x26)), vumul(x16, x27));
    at<float>(p1 + 18960116) = vuadd(vuadd(vuadd(vumul(x5, x24), vumul(x9, x25)), vumul(x13, x26)), vumul(x17, x27));
    at<float>(p1 + 18960120) = vuadd(vuadd(vuadd(vumul(x6, x24), vumul(x10, x25)), vumul(x14, x26)), vumul(x18, x27));
    at<float>(p1 + 18960124) = vuadd(vuadd(vuadd(vumul(x7, x24), vumul(x11, x25)), vumul(x15, x26)), vumul(x19, x27));
    at<float>(p1 + 18960128) = vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31));
    at<float>(p1 + 18960132) = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
    at<float>(p1 + 18960136) = vuadd(vuadd(vuadd(vumul(x6, x28), vumul(x10, x29)), vumul(x14, x30)), vumul(x18, x31));
    at<float>(p1 + 18960140) = vuadd(vuadd(vuadd(vumul(x7, x28), vumul(x11, x29)), vumul(x15, x30)), vumul(x19, x31));
    at<float>(p1 + 18960144) = vuadd(vuadd(vuadd(vumul(x4, x32), vumul(x8, x33)), vumul(x12, x34)), vumul(x16, x35));
    at<float>(p1 + 18960148) = vuadd(vuadd(vuadd(vumul(x5, x32), vumul(x9, x33)), vumul(x13, x34)), vumul(x17, x35));
    at<float>(p1 + 18960152) = vuadd(vuadd(vuadd(vumul(x6, x32), vumul(x10, x33)), vumul(x14, x34)), vumul(x18, x35));
    at<float>(p1 + 18960156) = vuadd(vuadd(vuadd(vumul(x7, x32), vumul(x11, x33)), vumul(x15, x34)), vumul(x19, x35));
    r_f0 = 1.0f;
    return p1 + 18960096;
}

// glRotatex (0x108efb0)
uint64_t glRotatex(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x108efc4u);
    lib::memset(fr + 80, 0, 16);
    const float x2 = at<float>(fr + 4);
    const float x3 = at<float>(fr);
    at<float>(fr + 104) = x2;
    at<float>(fr + 80) = 1.0f;
    at<float>(fr + 100) = x3;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 108) = 0;
    at<int32_t>(fr + 112) = 0;
    at<float>(fr + 120) = x3;
    at<int32_t>(fr + 124) = 0;
    at<float>(fr + 116) = -x2;
    lib::memset(fr + 128, 0, 16);
    at<float>(fr + 140) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 88);
    const uint32_t p1 = g::i32_012156e0 << 6;
    const uint64_t w2 = at<uint64_t>(fr + 96);
    const uint64_t w3 = at<uint64_t>(fr + 104);
    const uint64_t w4 = at<uint64_t>(fr + 112);
    const uint64_t w5 = at<uint64_t>(fr + 120);
    const uint64_t w6 = at<uint64_t>(fr + 128);
    const uint64_t w7 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 24) = w1;
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    at<uint64_t>(fr + 64) = w6;
    at<uint64_t>(fr + 72) = w7;
    const float x4 = fin(at<float>(p1 + 18960096));
    const float x5 = fin(at<float>(p1 + 18960100));
    const float x6 = fin(at<float>(p1 + 18960104));
    const float x7 = fin(at<float>(p1 + 18960108));
    const float x8 = fin(at<float>(p1 + 18960112));
    const float x9 = fin(at<float>(p1 + 18960116));
    const float x10 = fin(at<float>(p1 + 18960120));
    const float x11 = fin(at<float>(p1 + 18960124));
    const float x12 = fin(at<float>(p1 + 18960128));
    const float x13 = fin(at<float>(p1 + 18960132));
    const float x14 = fin(at<float>(p1 + 18960136));
    const float x15 = fin(at<float>(p1 + 18960140));
    const float x16 = fin(at<float>(p1 + 18960144));
    const float x17 = fin(at<float>(p1 + 18960148));
    const float x18 = fin(at<float>(p1 + 18960152));
    const float x19 = fin(at<float>(p1 + 18960156));
    const float x20 = fin(at<float>(fr + 16));
    const float x21 = fin(at<float>(fr + 20));
    const float x22 = fin(at<float>(fr + 24));
    const float x23 = fin(at<float>(fr + 28));
    const float x24 = fin(at<float>(fr + 32));
    const float x25 = fin(at<float>(fr + 36));
    const float x26 = fin(at<float>(fr + 40));
    const float x27 = fin(at<float>(fr + 44));
    const float x28 = fin(at<float>(fr + 48));
    const float x29 = fin(at<float>(fr + 52));
    const float x30 = fin(at<float>(fr + 56));
    const float x31 = fin(at<float>(fr + 60));
    const float x32 = fin(at<float>(fr + 64));
    const float x33 = fin(at<float>(fr + 68));
    const float x34 = fin(at<float>(fr + 72));
    const float x35 = fin(at<float>(fr + 76));
    at<float>(p1 + 18960096) = vuadd(vuadd(vuadd(vumul(x4, x20), vumul(x8, x21)), vumul(x12, x22)), vumul(x16, x23));
    at<float>(p1 + 18960100) = vuadd(vuadd(vuadd(vumul(x5, x20), vumul(x9, x21)), vumul(x13, x22)), vumul(x17, x23));
    at<float>(p1 + 18960104) = vuadd(vuadd(vuadd(vumul(x6, x20), vumul(x10, x21)), vumul(x14, x22)), vumul(x18, x23));
    at<float>(p1 + 18960108) = vuadd(vuadd(vuadd(vumul(x7, x20), vumul(x11, x21)), vumul(x15, x22)), vumul(x19, x23));
    at<float>(p1 + 18960112) = vuadd(vuadd(vuadd(vumul(x4, x24), vumul(x8, x25)), vumul(x12, x26)), vumul(x16, x27));
    at<float>(p1 + 18960116) = vuadd(vuadd(vuadd(vumul(x5, x24), vumul(x9, x25)), vumul(x13, x26)), vumul(x17, x27));
    at<float>(p1 + 18960120) = vuadd(vuadd(vuadd(vumul(x6, x24), vumul(x10, x25)), vumul(x14, x26)), vumul(x18, x27));
    at<float>(p1 + 18960124) = vuadd(vuadd(vuadd(vumul(x7, x24), vumul(x11, x25)), vumul(x15, x26)), vumul(x19, x27));
    at<float>(p1 + 18960128) = vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31));
    at<float>(p1 + 18960132) = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
    at<float>(p1 + 18960136) = vuadd(vuadd(vuadd(vumul(x6, x28), vumul(x10, x29)), vumul(x14, x30)), vumul(x18, x31));
    at<float>(p1 + 18960140) = vuadd(vuadd(vuadd(vumul(x7, x28), vumul(x11, x29)), vumul(x15, x30)), vumul(x19, x31));
    at<float>(p1 + 18960144) = vuadd(vuadd(vuadd(vumul(x4, x32), vumul(x8, x33)), vumul(x12, x34)), vumul(x16, x35));
    at<float>(p1 + 18960148) = vuadd(vuadd(vuadd(vumul(x5, x32), vumul(x9, x33)), vumul(x13, x34)), vumul(x17, x35));
    at<float>(p1 + 18960152) = vuadd(vuadd(vuadd(vumul(x6, x32), vumul(x10, x33)), vumul(x14, x34)), vumul(x18, x35));
    at<float>(p1 + 18960156) = vuadd(vuadd(vuadd(vumul(x7, x32), vumul(x11, x33)), vumul(x15, x34)), vumul(x19, x35));
    return w3;
}

// glRotatey (0x108f100)
uint64_t glRotatey(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x108f114u);
    const float x2 = at<float>(fr + 4);
    at<float>(fr + 80) = at<float>(fr);
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 92) = 0;
    at<float>(fr + 88) = -x2;
    lib::memset(fr + 96, 0, 16);
    const float x3 = at<float>(fr + 4);
    const float x4 = at<float>(fr);
    at<float>(fr + 100) = 1.0f;
    at<float>(fr + 112) = x3;
    at<float>(fr + 120) = x4;
    at<int32_t>(fr + 116) = 0;
    at<int32_t>(fr + 124) = 0;
    lib::memset(fr + 128, 0, 16);
    at<float>(fr + 140) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 88);
    const uint32_t p1 = g::i32_012156e0 << 6;
    const uint64_t w2 = at<uint64_t>(fr + 96);
    const uint64_t w3 = at<uint64_t>(fr + 104);
    const uint64_t w4 = at<uint64_t>(fr + 112);
    const uint64_t w5 = at<uint64_t>(fr + 120);
    const uint64_t w6 = at<uint64_t>(fr + 128);
    const uint64_t w7 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 24) = w1;
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    at<uint64_t>(fr + 64) = w6;
    at<uint64_t>(fr + 72) = w7;
    const float x5 = fin(at<float>(p1 + 18960096));
    const float x6 = fin(at<float>(p1 + 18960100));
    const float x7 = fin(at<float>(p1 + 18960104));
    const float x8 = fin(at<float>(p1 + 18960108));
    const float x9 = fin(at<float>(p1 + 18960112));
    const float x10 = fin(at<float>(p1 + 18960116));
    const float x11 = fin(at<float>(p1 + 18960120));
    const float x12 = fin(at<float>(p1 + 18960124));
    const float x13 = fin(at<float>(p1 + 18960128));
    const float x14 = fin(at<float>(p1 + 18960132));
    const float x15 = fin(at<float>(p1 + 18960136));
    const float x16 = fin(at<float>(p1 + 18960140));
    const float x17 = fin(at<float>(p1 + 18960144));
    const float x18 = fin(at<float>(p1 + 18960148));
    const float x19 = fin(at<float>(p1 + 18960152));
    const float x20 = fin(at<float>(p1 + 18960156));
    const float x21 = fin(at<float>(fr + 16));
    const float x22 = fin(at<float>(fr + 20));
    const float x23 = fin(at<float>(fr + 24));
    const float x24 = fin(at<float>(fr + 28));
    const float x25 = fin(at<float>(fr + 32));
    const float x26 = fin(at<float>(fr + 36));
    const float x27 = fin(at<float>(fr + 40));
    const float x28 = fin(at<float>(fr + 44));
    const float x29 = fin(at<float>(fr + 48));
    const float x30 = fin(at<float>(fr + 52));
    const float x31 = fin(at<float>(fr + 56));
    const float x32 = fin(at<float>(fr + 60));
    const float x33 = fin(at<float>(fr + 64));
    const float x34 = fin(at<float>(fr + 68));
    const float x35 = fin(at<float>(fr + 72));
    const float x36 = fin(at<float>(fr + 76));
    at<float>(p1 + 18960096) = vuadd(vuadd(vuadd(vumul(x5, x21), vumul(x9, x22)), vumul(x13, x23)), vumul(x17, x24));
    at<float>(p1 + 18960100) = vuadd(vuadd(vuadd(vumul(x6, x21), vumul(x10, x22)), vumul(x14, x23)), vumul(x18, x24));
    at<float>(p1 + 18960104) = vuadd(vuadd(vuadd(vumul(x7, x21), vumul(x11, x22)), vumul(x15, x23)), vumul(x19, x24));
    at<float>(p1 + 18960108) = vuadd(vuadd(vuadd(vumul(x8, x21), vumul(x12, x22)), vumul(x16, x23)), vumul(x20, x24));
    at<float>(p1 + 18960112) = vuadd(vuadd(vuadd(vumul(x5, x25), vumul(x9, x26)), vumul(x13, x27)), vumul(x17, x28));
    at<float>(p1 + 18960116) = vuadd(vuadd(vuadd(vumul(x6, x25), vumul(x10, x26)), vumul(x14, x27)), vumul(x18, x28));
    at<float>(p1 + 18960120) = vuadd(vuadd(vuadd(vumul(x7, x25), vumul(x11, x26)), vumul(x15, x27)), vumul(x19, x28));
    at<float>(p1 + 18960124) = vuadd(vuadd(vuadd(vumul(x8, x25), vumul(x12, x26)), vumul(x16, x27)), vumul(x20, x28));
    at<float>(p1 + 18960128) = vuadd(vuadd(vuadd(vumul(x5, x29), vumul(x9, x30)), vumul(x13, x31)), vumul(x17, x32));
    at<float>(p1 + 18960132) = vuadd(vuadd(vuadd(vumul(x6, x29), vumul(x10, x30)), vumul(x14, x31)), vumul(x18, x32));
    at<float>(p1 + 18960136) = vuadd(vuadd(vuadd(vumul(x7, x29), vumul(x11, x30)), vumul(x15, x31)), vumul(x19, x32));
    at<float>(p1 + 18960140) = vuadd(vuadd(vuadd(vumul(x8, x29), vumul(x12, x30)), vumul(x16, x31)), vumul(x20, x32));
    at<float>(p1 + 18960144) = vuadd(vuadd(vuadd(vumul(x5, x33), vumul(x9, x34)), vumul(x13, x35)), vumul(x17, x36));
    at<float>(p1 + 18960148) = vuadd(vuadd(vuadd(vumul(x6, x33), vumul(x10, x34)), vumul(x14, x35)), vumul(x18, x36));
    at<float>(p1 + 18960152) = vuadd(vuadd(vuadd(vumul(x7, x33), vumul(x11, x34)), vumul(x15, x35)), vumul(x19, x36));
    at<float>(p1 + 18960156) = vuadd(vuadd(vuadd(vumul(x8, x33), vumul(x12, x34)), vumul(x16, x35)), vumul(x20, x36));
    return w3;
}

// glRotatez (0x108f258)
int32_t glRotatez(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x108f26cu);
    const float x2 = at<float>(fr + 4);
    const float x3 = at<float>(fr);
    at<float>(fr + 84) = x2;
    at<float>(fr + 80) = x3;
    const float x4 = at<float>(fr);
    at<int32_t>(fr + 88) = 0;
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 104) = 0;
    at<float>(fr + 100) = x4;
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 96) = -x2;
    lib::memset(fr + 112, 0, 16);
    at<float>(fr + 120) = 1.0f;
    lib::memset(fr + 128, 0, 16);
    at<float>(fr + 140) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 88);
    const uint32_t p1 = g::i32_012156e0 << 6;
    const uint64_t w2 = at<uint64_t>(fr + 96);
    const uint64_t w3 = at<uint64_t>(fr + 104);
    const uint64_t w4 = at<uint64_t>(fr + 112);
    const uint64_t w5 = at<uint64_t>(fr + 120);
    const uint64_t w6 = at<uint64_t>(fr + 128);
    const uint64_t w7 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 24) = w1;
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    at<uint64_t>(fr + 64) = w6;
    at<uint64_t>(fr + 72) = w7;
    const float x5 = fin(at<float>(p1 + 18960096));
    const float x6 = fin(at<float>(p1 + 18960100));
    const float x7 = fin(at<float>(p1 + 18960104));
    const float x8 = fin(at<float>(p1 + 18960108));
    const float x9 = fin(at<float>(p1 + 18960112));
    const float x10 = fin(at<float>(p1 + 18960116));
    const float x11 = fin(at<float>(p1 + 18960120));
    const float x12 = fin(at<float>(p1 + 18960124));
    const float x13 = fin(at<float>(p1 + 18960128));
    const float x14 = fin(at<float>(p1 + 18960132));
    const float x15 = fin(at<float>(p1 + 18960136));
    const float x16 = fin(at<float>(p1 + 18960140));
    const float x17 = fin(at<float>(p1 + 18960144));
    const float x18 = fin(at<float>(p1 + 18960148));
    const float x19 = fin(at<float>(p1 + 18960152));
    const float x20 = fin(at<float>(p1 + 18960156));
    const float x21 = fin(at<float>(fr + 16));
    const float x22 = fin(at<float>(fr + 20));
    const float x23 = fin(at<float>(fr + 24));
    const float x24 = fin(at<float>(fr + 28));
    const float x25 = fin(at<float>(fr + 32));
    const float x26 = fin(at<float>(fr + 36));
    const float x27 = fin(at<float>(fr + 40));
    const float x28 = fin(at<float>(fr + 44));
    const float x29 = fin(at<float>(fr + 48));
    const float x30 = fin(at<float>(fr + 52));
    const float x31 = fin(at<float>(fr + 56));
    const float x32 = fin(at<float>(fr + 60));
    const float x33 = fin(at<float>(fr + 64));
    const float x34 = fin(at<float>(fr + 68));
    const float x35 = fin(at<float>(fr + 72));
    const float x36 = fin(at<float>(fr + 76));
    at<float>(p1 + 18960096) = vuadd(vuadd(vuadd(vumul(x5, x21), vumul(x9, x22)), vumul(x13, x23)), vumul(x17, x24));
    at<float>(p1 + 18960100) = vuadd(vuadd(vuadd(vumul(x6, x21), vumul(x10, x22)), vumul(x14, x23)), vumul(x18, x24));
    at<float>(p1 + 18960104) = vuadd(vuadd(vuadd(vumul(x7, x21), vumul(x11, x22)), vumul(x15, x23)), vumul(x19, x24));
    at<float>(p1 + 18960108) = vuadd(vuadd(vuadd(vumul(x8, x21), vumul(x12, x22)), vumul(x16, x23)), vumul(x20, x24));
    at<float>(p1 + 18960112) = vuadd(vuadd(vuadd(vumul(x5, x25), vumul(x9, x26)), vumul(x13, x27)), vumul(x17, x28));
    at<float>(p1 + 18960116) = vuadd(vuadd(vuadd(vumul(x6, x25), vumul(x10, x26)), vumul(x14, x27)), vumul(x18, x28));
    at<float>(p1 + 18960120) = vuadd(vuadd(vuadd(vumul(x7, x25), vumul(x11, x26)), vumul(x15, x27)), vumul(x19, x28));
    at<float>(p1 + 18960124) = vuadd(vuadd(vuadd(vumul(x8, x25), vumul(x12, x26)), vumul(x16, x27)), vumul(x20, x28));
    at<float>(p1 + 18960128) = vuadd(vuadd(vuadd(vumul(x5, x29), vumul(x9, x30)), vumul(x13, x31)), vumul(x17, x32));
    at<float>(p1 + 18960132) = vuadd(vuadd(vuadd(vumul(x6, x29), vumul(x10, x30)), vumul(x14, x31)), vumul(x18, x32));
    at<float>(p1 + 18960136) = vuadd(vuadd(vuadd(vumul(x7, x29), vumul(x11, x30)), vumul(x15, x31)), vumul(x19, x32));
    at<float>(p1 + 18960140) = vuadd(vuadd(vuadd(vumul(x8, x29), vumul(x12, x30)), vumul(x16, x31)), vumul(x20, x32));
    at<float>(p1 + 18960144) = vuadd(vuadd(vuadd(vumul(x5, x33), vumul(x9, x34)), vumul(x13, x35)), vumul(x17, x36));
    at<float>(p1 + 18960148) = vuadd(vuadd(vuadd(vumul(x6, x33), vumul(x10, x34)), vumul(x14, x35)), vumul(x18, x36));
    at<float>(p1 + 18960152) = vuadd(vuadd(vuadd(vumul(x7, x33), vumul(x11, x34)), vumul(x15, x35)), vumul(x19, x36));
    at<float>(p1 + 18960156) = vuadd(vuadd(vuadd(vumul(x8, x33), vumul(x12, x34)), vumul(x16, x35)), vumul(x20, x36));
    return p1 + 18960096;
}

// glGetCurrentMatrix (0x108f3f0)
int32_t glGetCurrentMatrix(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd{};
    float xd{};
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

// glSetLightColor (0x108f478)
void glSetLightColor(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(g::a_01186500, n1, xd, nd, 0x0u);
}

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
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::get_cur_camera_context(xd, nd, 0x108f634u);
    const float x2 = at<float>(p2 + 340);
    const float x3 = at<float>(p2 + 344);
    const float x4 = at<float>(p2 + 324);
    const float x5 = at<float>(p2 + 328);
    const float x6 = at<float>(p2 + 332);
    p1->f32_0000 = vx::add(at<float>(p2 + 320), vx::mul(at<float>(p2 + 336), x1));
    p1->f32_0004 = vx::add(x4, vx::mul(x2, x1));
    p1->f32_0008 = vx::add(x5, vx::mul(x3, x1));
    p1->f32_000c = x6;
}

// iosgluGetViewCoordPosition (0x108f678)
int32_t iosgluGetViewCoordPosition(gptr<S3091> p1, gptr<S3092> p2, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t p3 = g::i32_01186390;
    const uint32_t p4 = g::i32_012156e0 << 6;
    const float x1 = fin(p2->f32_0000);
    const float x2 = p2->f32_0004;
    const float x3 = fin(x2);
    const float x4 = p2->f32_0008;
    const float x5 = fin(x4);
    const float x6 = p2->f32_000c;
    const float x7 = at<float>(p3 + 1636);
    const float x8 = at<float>(p3 + 1640);
    const float x9 = at<float>(p3 + 1652);
    const float x10 = at<float>(p3 + 1656);
    const float x11 = at<float>(p3 + 1668);
    const float x12 = at<float>(p3 + 1672);
    const float x13 = at<float>(p3 + 1684);
    const float x14 = at<float>(p3 + 1688);
    const float x15 = at<float>(p3 + 1692);
    const float x16 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 18960096)), x1), vumul(fin(at<float>(p4 + 18960112)), x3)), vumul(fin(at<float>(p4 + 18960128)), x5)), vumul(fin(at<float>(p4 + 18960144)), 1.0f));
    const float x17 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 18960100)), x1), vumul(fin(at<float>(p4 + 18960116)), x3)), vumul(fin(at<float>(p4 + 18960132)), x5)), vumul(fin(at<float>(p4 + 18960148)), 1.0f));
    const float x18 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 18960104)), x1), vumul(fin(at<float>(p4 + 18960120)), x3)), vumul(fin(at<float>(p4 + 18960136)), x5)), vumul(fin(at<float>(p4 + 18960152)), 1.0f));
    const float x19 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 18960108)), x1), vumul(fin(at<float>(p4 + 18960124)), x3)), vumul(fin(at<float>(p4 + 18960140)), x5)), vumul(fin(at<float>(p4 + 18960156)), 1.0f));
    const float x20 = vudiv(1.0f, vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 1644)), x16), vumul(fin(at<float>(p3 + 1660)), x17)), vumul(fin(at<float>(p3 + 1676)), x18)), vumul(fin(x15), x19)));
    p1->f32_0000 = vumul(vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 1632)), x16), vumul(fin(at<float>(p3 + 1648)), x17)), vumul(fin(at<float>(p3 + 1664)), x18)), vumul(fin(at<float>(p3 + 1680)), x19)), x20);
    p1->f32_0004 = vumul(vuadd(vuadd(vuadd(vumul(fin(x7), x16), vumul(fin(x9), x17)), vumul(fin(x11), x18)), vumul(fin(x13), x19)), x20);
    p1->f32_0008 = vumul(vuadd(vuadd(vuadd(vumul(fin(x8), x16), vumul(fin(x10), x17)), vumul(fin(x12), x18)), vumul(fin(x14), x19)), x20);
    p1->f32_000c = vumul(1.0f, x20);
    const float x21 = p1->f32_0004;
    const float x22 = fin(p1->f32_0000) - 2048.0f;
    p1->f32_0000 = x22;
    p1->f32_0004 = fin(x21) - 2048.0f;
    vu.set(41, x2);
    vu.set(42, x4);
    vu.set(43, x6);
    vu.set(73, x13);
    vu.set(74, x14);
    vu.set(75, x15);
    r_f0 = x22;
    return p3 + 1632;
}

// gluGetCameraSpaceXYZ (0x108f718)
int32_t gluGetCameraSpaceXYZ(gptr<S3090> p1, int32_t n1, gptr<S2981> p2)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::get_cur_camera_context(xd, nd, 0x108f73cu);
    q128 q1 = at<q128>(p3 + 336);
    p2->q_0000 = q1;
    const float x3 = fin(g::f32_001e0fb0);
    const float x4 = fin(g::f32_001e0fb4);
    const float x5 = fin(g::f32_001e0fb8);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    p1->f32_0000 = vusub(vumul(x4, x8), vumul(x7, x5));
    p1->f32_0004 = vusub(vumul(x5, x6), vumul(x8, x3));
    p1->f32_0008 = vusub(vumul(x3, x7), vumul(x6, x4));
    p1->f32_000c = vusub(x2, x2);
    const float x9 = fin(p1->f32_0000);
    const float x10 = fin(p1->f32_0004);
    const float x11 = fin(p1->f32_0008);
    const float x12 = p1->f32_000c;
    const float x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x14 = vursqrt(1.0f, x13);
    p1->f32_0000 = vumul(x9, x14);
    p1->f32_0004 = vumul(x10, x14);
    p1->f32_0008 = vumul(x11, x14);
    p1->f32_000c = x12;
    const float x15 = fin(p2->f32_0000);
    const float x16 = fin(p2->f32_0004);
    const float x17 = fin(p2->f32_0008);
    const float x18 = fin(p1->f32_0000);
    const float x19 = fin(p1->f32_0004);
    const float x20 = fin(p1->f32_0008);
    at<float>(n1) = vusub(vumul(x16, x20), vumul(x19, x17));
    at<float>(n1 + 4) = vusub(vumul(x17, x18), vumul(x20, x15));
    at<float>(n1 + 8) = vusub(vumul(x15, x19), vumul(x18, x16));
    at<float>(n1 + 12) = vusub(x13, x13);
    vu.hset(3, q1.hi);
    return g::a_001e0fb0;
}

// gluUpdateCameraContext (0x108f7b8)
void gluUpdateCameraContext()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::get_cur_camera_context(xd, nd, 0x108f7c8u);
    g::i32_01186390 = n1;
}

// manager_sub_0108F858 (0x108f858)
void manager_sub_0108F858(gptr<S3094> p1, uint32_t n1, int32_t n2)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n3 = p1->i32_0780;
    const uint32_t p2 = (n2 << 4) + n1;
    const uint32_t p3 = (n3 << 4) + (uint32_t)p1;
    at<q128>(p3 + 384) = at<q128>(p2 + 384);
    at<q128>(p3 + 1152) = at<q128>(p2 + 1152);
    q128 q1 = at<q128>(p2 + 1536);
    at<q128>(p3 + 1536) = q1;
    p1->i32_0780 = n3 + 1;
    vu.hset(8, q1.hi);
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

// graphFrameFinish (0x108f8d8)
int32_t graphFrameFinish(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0118b74c == 0)
        return 18415616;
    uint32_t nd{};
    float xd{};
    if (g::i32_0118b748 != 0 && g::i32_0118b8c8 == 0)
    {
        slot::bossDeathEffectEnd(fr, xd, nd, 0x108f910u);
        solarFlare(fr);
        reflectionEnd(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        slot::refractionEnd(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108f928u);
        waterRefractionEnd(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        slot::shadowDraw(fr, xd, nd, 0x108f938u);
        slot::bgEnd(fr, xd, nd, 0x108f940u);
        const int32_t n1 = getFogMode();
        float x9{};
        if (at<int32_t>(n1) != 0)
            slot::zFog(fr, x9, nd, 0x108f95cu);
        const int32_t n2 = g::i32_0118b740;
        float x10{};
        if (n2 <= 0)
        {
            if (n2 >= 0)
                x10 = x9;
            else
            {
                g::i32_0118b740 = 0 - n2;
                x10 = x9;
            }
        }
        else
        {
            float x12{}, x11{}, x16{}, x14{}, x15{}, x13{};
            int32_t n6{}, n5{}, n3{}, n4{};
            x10 = feedbackBlur2(sx64(n2), sx64(n3), sx64(n4), sx64(n5), sx64(n6), x9, 1.0f, 0.5f, x11, x12, x13, x14, x15, x16, fr);
        }
        const float x17 = cameraBlur(1, x10, g::f32_0118b8c0, fr);
        screenBrightness(g::i32_0118b744, x17, fr);
        slot::drawFrontFog(fr, xd, nd, 0x108f9c4u);
    }
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108f9ccu);
    iosSetRootDC();
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108f9dcu);
    slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108f9e4u);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16, xd, nd, 0x0u);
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
    const int32_t n3 = inWaterEffectInit(0, 0, 0, 0, 0, 0, 0, 0, fr);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::getFogColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089998u); e.si(2, nb::getFogColorB()); }
void getFogColorB_0x1089998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogColorB(m, c, r); }
void lift_d1::changeFogParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10899a8u); float r1; e.sl(2, nb::changeFogParam(r1)); e.sf(0, r1); }
void changeFogParam_0x10899a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::changeFogParam(m, c, r); }
void a6ad::SetAndLockBgColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10899c0u); e.sl(2, nb::SetAndLockBgColor(e.i(4), e.i(5), e.i(6))); }
void SetAndLockBgColor_0x10899c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetAndLockBgColor(m, c, r); }
void a6ad::UnlockBgColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089a28u); e.si(2, nb::UnlockBgColor()); }
void UnlockBgColor_0x1089a28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UnlockBgColor(m, c, r); }
void lift_d1::SeemlessInitFogTargetParamWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089a38u); e.sf(0, nb::SeemlessInitFogTargetParamWorldLayout(e.i(4))); }
void SeemlessInitFogTargetParamWorldLayout_0x1089a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SeemlessInitFogTargetParamWorldLayout(m, c, r); }
void lift_d1::setFogParamDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089aa0u); nb::setFogParamDefault(); }
void setFogParamDefault_0x1089aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFogParamDefault(m, c, r); }
void lift_d1::fogSetFogColorMulRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089b60u); nb::fogSetFogColorMulRatio(e.f(12)); }
void fogSetFogColorMulRatio_0x1089b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fogSetFogColorMulRatio(m, c, r); }
void lift_d1::getFogFactor0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089b70u); e.sf(0, nb::getFogFactor0()); }
void getFogFactor0_0x1089b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFactor0(m, c, r); }
void lift_d1::getFogFactor1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089bb0u); e.sf(0, nb::getFogFactor1()); }
void getFogFactor1_0x1089bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFactor1(m, c, r); }
void feedbackBlur_0x1089bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089bf8u); e.si(2, nb::feedbackBlur(e.l(4), e.i(29))); }
void lift_d1::feedbackBlur2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089e50u); e.sf(0, nb::feedbackBlur2(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void feedbackBlur2_0x1089e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::feedbackBlur2(m, c, r); }
void lift_d1::screenBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a0e0u); e.sf(0, nb::screenBrightness(e.i(4), e.f(0), e.i(29))); }
void screenBrightness_0x108a0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::screenBrightness(m, c, r); }
void lift_d1::fadeScreen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a408u); nb::fadeScreen(e.f(12), e.i(29)); }
void fadeScreen_0x108a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeScreen(m, c, r); }
void lift_d1::drawDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a588u); nb::drawDemoBar(e.l(4), e.i(5), e.f(12), e.i(29)); }
void drawDemoBar_0x108a588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drawDemoBar(m, c, r); }
void lift_d1::GetBlurRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b108u); e.sf(0, nb::GetBlurRadius(e.i(4), e.f(12), e.f(13))); }
void GetBlurRadius_0x108b108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBlurRadius(m, c, r); }
void lift_d1::cameraBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b188u); e.sf(0, nb::cameraBlur(e.i(4), e.f(0), e.f(12), e.i(29))); }
void cameraBlur_0x108b188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::cameraBlur(m, c, r); }
void a6ad::skipBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b960u); nb::skipBlur(e.i(4)); }
void skipBlur_0x108b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::skipBlur(m, c, r); }
void lift_d1::setFadeColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b970u); e.si(2, nb::setFadeColor(e.i(4))); }
void setFadeColor_0x108b970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeColor(m, c, r); }
void lift_d1::setFadeLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b9b8u); nb::setFadeLayer(e.i(4)); }
void setFadeLayer_0x108b9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeLayer(m, c, r); }
void lift_d1::cameraBlurClearIntensityArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b9c8u); nb::cameraBlurClearIntensityArray(e.i(29)); }
void cameraBlurClearIntensityArray_0x108b9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::cameraBlurClearIntensityArray(m, c, r); }
void lift_d1::getCameraBlurSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba28u); e.si(2, nb::getCameraBlurSw()); }
void getCameraBlurSw_0x108ba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCameraBlurSw(m, c, r); }
void lift_d1::getBlurAlsoChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba38u); e.si(2, nb::getBlurAlsoChara()); }
void getBlurAlsoChara_0x108ba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurAlsoChara(m, c, r); }
void lift_d1::getBlurWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba48u); e.si(2, nb::getBlurWorkSize()); }
void getBlurWorkSize_0x108ba48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurWorkSize(m, c, r); }
void lift_d1::getNBlurPlanes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba58u); e.si(2, nb::getNBlurPlanes()); }
void getNBlurPlanes_0x108ba58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNBlurPlanes(m, c, r); }
void lift_d1::getBlurIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba68u); e.si(2, nb::getBlurIntensity()); }
void getBlurIntensity_0x108ba68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurIntensity(m, c, r); }
void lift_d1::getBlurZBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba78u); e.si(2, nb::getBlurZBase()); }
void getBlurZBase_0x108ba78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurZBase(m, c, r); }
void lift_d1::getBlurMinThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba88u); e.si(2, nb::getBlurMinThreshold()); }
void getBlurMinThreshold_0x108ba88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurMinThreshold(m, c, r); }
void lift_d1::getBlurMaxThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba98u); e.si(2, nb::getBlurMaxThreshold()); }
void getBlurMaxThreshold_0x108ba98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurMaxThreshold(m, c, r); }
void lift_d1::getBlurShutterSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108baa8u); e.si(2, nb::getBlurShutterSpeed()); }
void getBlurShutterSpeed_0x108baa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurShutterSpeed(m, c, r); }
void lift_d1::getBlurXYZRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bab8u); e.si(2, nb::getBlurXYZRatio()); }
void getBlurXYZRatio_0x108bab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurXYZRatio(m, c, r); }
void lift_d1::getBlurCamMoveThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bac8u); e.si(2, nb::getBlurCamMoveThreshold()); }
void getBlurCamMoveThreshold_0x108bac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurCamMoveThreshold(m, c, r); }
void a9ad::getBankAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bad8u); float r1; e.si(2, nb::getBankAngle(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getBankAngle_0x108bad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::getBankAngle(m, c, r); }
void lift_d1::manager_sub_0108BDA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bda0u); e.si(2, nb::manager_sub_0108BDA0(e.i(4), e.i(29))); }
void manager_sub_0108BDA0_0x108bda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108BDA0(m, c, r); }
void manager_sub_0108C5D8_0x108c5d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108c5d8u); float r1; e.si(2, nb::manager_sub_0108C5D8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0108CD80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108cd80u); e.sf(0, nb::manager_sub_0108CD80(e.f(0), e.i(29))); }
void manager_sub_0108CD80_0x108cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108CD80(m, c, r); }
void lift_d1::glBlendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d150u); nb::glBlendFunc(e.i(4), e.i(5)); }
void glBlendFunc_0x108d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBlendFunc(m, c, r); }
void lift_d1::glBlendFuncParticle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d290u); e.si(2, nb::glBlendFuncParticle(e.i(4))); }
void glBlendFuncParticle_0x108d290(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBlendFuncParticle(m, c, r); }
void lift_d1::manager_sub_0108D358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d358u); e.sf(0, nb::manager_sub_0108D358(e.l(4), e.f(0))); }
void manager_sub_0108D358_0x108d358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108D358(m, c, r); }
void lift_d1::manager_sub_0108D478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d478u); e.si(2, nb::manager_sub_0108D478(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_0108D478_0x108d478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108D478(m, c, r); }
void a9ad::glRotatef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108de88u); e.si(2, nb::glRotatef(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void glRotatef_0x108de88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::glRotatef(m, c, r); }
void a6ad::glMatrixMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e528u); nb::glMatrixMode(); }
void glMatrixMode_0x108e528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glMatrixMode(m, c, r); }
void lift_d1::glBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e530u); e.si(2, nb::glBegin(e.i(4), e.i(29))); }
void glBegin_0x108e530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBegin(m, c, r); }
void a6ad::glNormal3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e560u); nb::glNormal3f(e.f(12), e.f(13), e.f(14), e.i(29)); }
void glNormal3f_0x108e560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal3f(m, c, r); }
void a6ad::glNormal3fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e5f0u); float r1; e.sl(2, nb::glNormal3fv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void glNormal3fv_0x108e5f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal3fv(m, c, r); }
void a6ad::glNormal4f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e6a0u); e.sl(2, nb::glNormal4f(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void glNormal4f_0x108e6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal4f(m, c, r); }
void a6ad::glNormal4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e730u); e.sl(2, nb::glNormal4fv(e.i(4))); }
void glNormal4fv_0x108e730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal4fv(m, c, r); }
void a6ad::glColor3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e7b0u); float r1; e.si(2, nb::glColor3f(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void glColor3f_0x108e7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glColor3f(m, c, r); }
void a6ad::glColor3fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e830u); float r1; e.si(2, nb::glColor3fv(e.i(4), r1)); e.sf(0, r1); }
void glColor3fv_0x108e830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glColor3fv(m, c, r); }
void lift_d1::glColor4f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e8b8u); float r1; e.si(2, nb::glColor4f(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void glColor4f_0x108e8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glColor4f(m, c, r); }
void lift_d1::glColor4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e938u); float r1; e.si(2, nb::glColor4fv(e.i(4), r1)); e.sf(0, r1); }
void glColor4fv_0x108e938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glColor4fv(m, c, r); }
void lift_d1::glTexCoord2f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e9c8u); e.sf(0, nb::glTexCoord2f(e.f(12), e.f(13))); }
void glTexCoord2f_0x108e9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glTexCoord2f(m, c, r); }
void lift_d1::glTexCoord2fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e9f0u); e.sf(0, nb::glTexCoord2fv(e.i(4))); }
void glTexCoord2fv_0x108e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glTexCoord2fv(m, c, r); }
void glVertex2fv_0x108eab0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eab0u); float r1; e.si(2, nb::glVertex2fv(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::glVertex3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eb28u); e.sf(0, nb::glVertex3f(e.f(0), e.f(12), e.f(13), e.f(14), e.i(29))); }
void glVertex3f_0x108eb28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex3f(m, c, r); }
void lift_d1::glVertex4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eca0u); e.sf(0, nb::glVertex4fv(e.i(4), e.f(0), e.i(29))); }
void glVertex4fv_0x108eca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex4fv(m, c, r); }
void a6ad::glGetColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ece8u); float r1; e.si(2, nb::glGetColor(e.i(4), r1)); e.sf(0, r1); }
void glGetColor_0x108ece8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetColor(m, c, r); }
void a6ad::glGetZTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ed40u); e.si(2, nb::glGetZTest()); }
void glGetZTest_0x108ed40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetZTest(m, c, r); }
void a6ad::glLoadIdentity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ed50u); nb::glLoadIdentity(); }
void glLoadIdentity_0x108ed50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLoadIdentity(m, c, r); }
void a6ad::glGetMatrixf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eda8u); e.si(2, nb::glGetMatrixf(e.i(4))); }
void glGetMatrixf_0x108eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetMatrixf(m, c, r); }
void a6ad::glPushMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108edd8u); e.si(2, nb::glPushMatrix()); }
void glPushMatrix_0x108edd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glPushMatrix(m, c, r); }
void a6ad::glPopMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ee38u); e.si(2, nb::glPopMatrix()); }
void glPopMatrix_0x108ee38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glPopMatrix(m, c, r); }
void a6ad::glTranslatef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ee58u); float r1; e.si(2, nb::glTranslatef(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void glTranslatef_0x108ee58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glTranslatef(m, c, r); }
void a7ad::glScalef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eec8u); float r1; e.si(2, nb::glScalef(e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void glScalef_0x108eec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::glScalef(m, c, r); }
void a9ad::glRotatex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108efb0u); e.sl(2, nb::glRotatex(e.f(12), e.i(29))); }
void glRotatex_0x108efb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::glRotatex(m, c, r); }
void a9ad::glRotatey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f100u); e.sl(2, nb::glRotatey(e.f(12), e.i(29))); }
void glRotatey_0x108f100(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::glRotatey(m, c, r); }
void a9ad::glRotatez(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f258u); e.si(2, nb::glRotatez(e.f(12), e.i(29))); }
void glRotatez_0x108f258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::glRotatez(m, c, r); }
void lift_d1::glZOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3b0u); e.si(2, nb::glZOffset(e.f(12))); }
void glZOffset_0x108f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glZOffset(m, c, r); }
void lift_d1::glSetReg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3c0u); e.si(2, nb::glSetReg(e.l(4), e.l(5))); }
void glSetReg_0x108f3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetReg(m, c, r); }
void a6ad::glGetCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3f0u); e.si(2, nb::glGetCurrentMatrix(e.i(4))); }
void glGetCurrentMatrix_0x108f3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetCurrentMatrix(m, c, r); }
void a6ad::glLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f420u); float r1; e.si(2, nb::glLightVector(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void glLightVector_0x108f420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLightVector(m, c, r); }
void lift_d1::glSetLightColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f478u); nb::glSetLightColor(e.i(4)); }
void glSetLightColor_0x108f478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetLightColor(m, c, r); }
void lift_d1::gluSetWrapMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f498u); e.sf(0, nb::gluSetWrapMode(e.i(4), e.i(5), e.i(29))); }
void gluSetWrapMode_0x108f498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluSetWrapMode(m, c, r); }
void lift_d1::glSetFogFactorDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f608u); e.si(2, nb::glSetFogFactorDirect(e.i(4))); }
void glSetFogFactorDirect_0x108f608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetFogFactorDirect(m, c, r); }
void lift_d1::gluGetLookAtPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f618u); nb::gluGetLookAtPosition(e.i(4), e.f(12)); }
void gluGetLookAtPosition_0x108f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluGetLookAtPosition(m, c, r); }
void lift_d1::iosgluGetViewCoordPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f678u); float r1; e.si(2, nb::iosgluGetViewCoordPosition(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void iosgluGetViewCoordPosition_0x108f678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosgluGetViewCoordPosition(m, c, r); }
void a8ad::gluGetCameraSpaceXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f718u); e.si(2, nb::gluGetCameraSpaceXYZ(e.i(4), e.i(5), e.i(6))); }
void gluGetCameraSpaceXYZ_0x108f718(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::gluGetCameraSpaceXYZ(m, c, r); }
void lift_d1::gluUpdateCameraContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f7b8u); nb::gluUpdateCameraContext(); }
void gluUpdateCameraContext_0x108f7b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluUpdateCameraContext(m, c, r); }
void lift_d1::gluGetBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f7e0u); e.sf(0, nb::gluGetBrightness(e.i(4))); }
void gluGetBrightness_0x108f7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gluGetBrightness(m, c, r); }
void a6ad::printPrimReg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f830u); nb::printPrimReg(); }
void printPrimReg_0x108f830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::printPrimReg(m, c, r); }
void a6ad::glGetZWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f838u); e.si(2, nb::glGetZWrite()); }
void glGetZWrite_0x108f838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetZWrite(m, c, r); }
void a6ad::glGetLineSmooth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f848u); e.si(2, nb::glGetLineSmooth()); }
void glGetLineSmooth_0x108f848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetLineSmooth(m, c, r); }
void lift_d1::manager_sub_0108F858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f858u); nb::manager_sub_0108F858(e.i(4), e.i(5), e.i(6)); }
void manager_sub_0108F858_0x108f858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108F858(m, c, r); }
void a6ad::setv3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f8a8u); nb::setv3f(); }
void setv3f_0x108f8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setv3f(m, c, r); }
void glResetWithLayerNo_0x108f8b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f8b0u); e.si(2, nb::glResetWithLayerNo(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::graphFrameFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f8d8u); e.si(2, nb::graphFrameFinish(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void graphFrameFinish_0x108f8d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphFrameFinish(m, c, r); }
void lift_d1::graphFrameBufferReInitialize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fa08u); e.si(2, nb::graphFrameBufferReInitialize(e.i(10), e.i(11), e.i(29))); }
void graphFrameBufferReInitialize_0x108fa08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphFrameBufferReInitialize(m, c, r); }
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
#endif
