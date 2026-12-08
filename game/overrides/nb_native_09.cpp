// nb_native_09.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// doit_aim_angle_interp_cntrl (0x10848b8)
void doit_aim_angle_interp_cntrl(gptr<S2955> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x4, x5, x6, x7;
    uint32_t n2;
    if (n1 != 1)
    {
        x4 = p1->f32_0004;
        if (fin(x4) < 0.0f)
        {
            p1->f32_000c = x1;
            goto L_1084950;
        }
        x5 = p1->f32_0008;
        if (fin(x5) < 0.0f)
        {
            p1->f32_000c = x1;
            goto L_1084950;
        }
        n2 = p1->i32_0000;
        if (n2 < 2u)
        {
            x6 = manager_sub_01084A70(n2, p1->f32_000c, x1, x2, x4, x5, x3, fr);
            p1->f32_000c = x6;
            goto L_1084950;
        }
        if (n2 != 2)
            return;
        x7 = p1->f32_000c;
        x1 = manager_sub_01084C30(x7, x1, x4, x5, x3, fr);
    }
    p1->f32_000c = x1;
L_1084950:;
}

// manager_sub_01084A70 (0x1084a70)
float manager_sub_01084A70(uint32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x7, x8, x9, x10, x11, x12, x13, xd, x14, x15, x16, x17, x18, x19, x20;
    uint32_t nd;
    int32_t n2;
    x7 = fin(x5);
    x8 = fin(x6);
    x9 = fin(x4);
    at<float>(fr) = x1;
    x10 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(0, (int32_t)((n1 ^ 1) == 0), x1, x2, x3, fr);
    x11 = 0.0f - fin(x10);
    x12 = -0.0f;
    if (0.0f >= x11)
        x13 = x11 < x12 ? x11 - x12 : 0.0f;
    else
        x13 = x11 - 0.0f;
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x13, 0.0001f, xd, nd, 0x1084b00u);
    if (n2 != 0)
        x14 = 0.0f;
    else
    {
        x15 = -x13;
        x16 = 0.0f > x9 ? x15 : x15 * (x9 * x8);
        x17 = x16 >= 0.0f ? x16 : -x16;
        if (x13 >= 0.0f)
        {
            if (x13 >= x17)
            {
                x14 = 0.0f + x16;
                goto L_1084b98;
            }
        }
        else if (x15 >= x17)
        {
            x14 = 0.0f + x16;
            goto L_1084b98;
        }
        if (x16 == 0.0f)
            x14 = 0.0f + x16;
        else
        {
            x18 = fdiv(x13, x16);
            if (x18 < 0.0f)
                x18 = -x18;
            x14 = 0.0f + x16 * x18;
        }
    }
L_1084b98:;
    if (0.0f < x7)
    {
        x19 = x7 * x8;
        if (0.0f > x14)
            x19 = x19 < -x14 ? -x19 : x14;
        else if (x19 >= x14)
            goto L_1084be0;
        x14 = x19;
    }
L_1084be0:;
    z2c::GAMEUTIL_increase_yaw(0, x1, x14, x20);
    at<float>(fr) = x20;
    GAMEUTIL_is_reach_aim_yaw_angle(fr, x1, x20, x2);
    return at<float>(fr);
}

// manager_sub_01084C30 (0x1084c30)
float manager_sub_01084C30(float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x6, x7, x8, x9, x10, x11, x12, xd, x13, x14, x15, x16, x17, x18;
    uint32_t nd;
    int32_t n1;
    x6 = fin(x4);
    x7 = fin(x5);
    x8 = fin(x3);
    at<float>(fr) = x1;
    x9 = GAMEUTIL_get_difference_pitch_and_pitch(x1, x2);
    x10 = 0.0f - fin(x9);
    x11 = -0.0f;
    if (0.0f >= x10)
        x12 = x10 >= x11 ? 0.0f : x10 - x11;
    else
        x12 = x10 - 0.0f;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x12, 0.0001f, xd, nd, 0x1084cb4u);
    if (n1 != 0)
        x13 = 0.0f;
    else
    {
        x14 = -x12;
        x15 = 0.0f > x8 ? x14 : x14 * (x8 * x7);
        x16 = x15 >= 0.0f ? x15 : -x15;
        if (x12 >= 0.0f)
        {
            if (x12 >= x16)
            {
                x13 = 0.0f + x15;
                goto L_1084d48;
            }
        }
        else if (x14 >= x16)
        {
            x13 = 0.0f + x15;
            goto L_1084d48;
        }
        if (x15 == 0.0f)
            x13 = 0.0f + x15;
        else
        {
            x17 = fdiv(x12, x15);
            if (x17 < 0.0f)
                x17 = -x17;
            x13 = 0.0f + x15 * x17;
        }
    }
L_1084d48:;
    if (0.0f < x6)
    {
        x18 = x6 * x7;
        if (0.0f > x13)
        {
            if (x18 < -x13)
                x13 = -x18;
        }
        else if (x18 < x13)
            x13 = x18;
    }
    GAMEUTIL_near_to_aim_pitch_angle(fr, 0, 0, x1, x13, x2, 1.4835298f, -1.4835298f);
    return at<float>(fr);
}

// bgEnd (0x1084de8)
float bgEnd(uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    at<int32_t>(fr + 64) = 0;
    const int32_t n3 = getDrawBufferAddressFBP();
    at<int32_t>(fr + 68) = n3;
    const int32_t n4 = getDrawBufferAddressTBP();
    at<int32_t>(fr + 72) = n4;
    int32_t n5 = 0;
    int32_t n6 = 1;
    while (n6 < n1)
    {
        if (n5 + 1 >= 11)
        {
            n5 = -1;
            break;
        }
        n6 = 1 << (n5 + 1 & 0x1fu);
        n5 += 1;
    }
    at<int32_t>(fr + 76) = n5;
    int32_t n7 = 0;
    int32_t n8 = 1;
    while (n8 < n2)
    {
        if (n7 + 1 >= 11)
        {
            n7 = -1;
            break;
        }
        n8 = 1 << (n7 + 1 & 0x1fu);
        n7 += 1;
    }
    at<int32_t>(fr + 80) = n7;
    at<int32_t>(fr + 84) = n1;
    at<int32_t>(fr + 88) = n2;
    at<int32_t>(fr + 92) = 0;
    const int32_t n9 = getFrameBufferSizeFBP();
    at<int32_t>(fr + 96) = n9;
    const int32_t n10 = getFrameBufferSizeTBP();
    at<int32_t>(fr + 108) = 8;
    at<int32_t>(fr + 104) = 8;
    at<int32_t>(fr + 100) = n10;
    at<int32_t>(fr + 116) = 256;
    const int32_t n11 = fr + 80;
    at<int32_t>(fr + 112) = 256;
    const uint64_t w1 = g::u64_01191528;
    const uint64_t w2 = g::u64_01191520;
    const uint64_t w3 = at<un64>(fr + 72);
    const uint64_t w4 = at<un64>(fr + 80);
    const uint64_t w5 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w3;
    at<un64>(fr + 16) = w4;
    at<un64>(fr + 24) = w5;
    const uint64_t w6 = at<un64>(fr + 104);
    const uint64_t w7 = at<un64>(fr + 112);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w6;
    at<un64>(fr + 48) = w7;
    at<uint64_t>(fr + 72) = w1;
    at<uint64_t>(fr + 64) = w2;
    lib::memset(n11, 0, 16);
    at<int32_t>(fr + 92) = 128;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(1ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1084f80u);
    gsRegBegin();
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1084f9cu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1084facu);
    const int32_t n12 = at<int32_t>(fr + 20);
    const int32_t n13 = g::i32_0118b754;
    const int32_t n14 = g::i32_0118b750;
    const int32_t n15 = at<int32_t>(fr + 24);
    at<int32_t>(fr + 144) = n14;
    at<int32_t>(fr + 148) = n13;
    at<int32_t>(fr + 152) = n12 << 4;
    const uint64_t w8 = at<uint64_t>(fr + 144);
    at<int32_t>(fr + 156) = n15 << 4;
    const int32_t n16 = at<int32_t>(fr + 52);
    const uint64_t w9 = at<uint64_t>(fr + 152);
    at<uint64_t>(fr + 128) = w8;
    const int32_t n17 = at<int32_t>(fr + 48);
    at<uint64_t>(fr + 136) = w9;
    const uint32_t n18 = at<int32_t>(fr + 28);
    at<int32_t>(fr + 160) = n14 - (n17 << 3);
    at<int32_t>(fr + 164) = n13 - (n16 << 3);
    at<int32_t>(fr + 172) = n16 << 4;
    at<int32_t>(fr + 168) = n17 << 4;
    const uint32_t n19 = at<int32_t>(fr + 32);
    const uint64_t w10 = at<uint64_t>(fr + 168);
    at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
    at<uint64_t>(fr + 152) = w10;
    slot::gsReg(0x4cull, sx64(n19) | sx64(n17 >> 6 & 0x3fu) << 16 | sx64(n18 & 0xfu) << 24, xd, nd, 0x1085058u);
    const uint32_t n20 = at<int32_t>(fr + 52);
    const uint32_t n21 = at<int32_t>(fr + 48);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n21 + (n21 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n20 + (n20 >> 31)) >> 1) << 4) << 32, xd, nd, 0x108509cu);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x10850c0u);
    const int32_t n22 = at<int32_t>(fr + 48);
    const int32_t n23 = at<int32_t>(fr + 52);
    slot::spriteNoTexFast(0 - n22 << 3, 0 - n23 << 3, n22 << 4, n23 << 4, 0xffffffull, n11, 0, fr, xd, nd, 0x10850f4u);
    slot::gsReg(6ull, sx64(at<int32_t>(fr + 8)) | 0x400000000ull | (sx64(at<int32_t>(fr + 12)) << 26 | sx64(at<int32_t>(fr)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 20)) >> 6) << 14 | sx64(at<int32_t>(fr + 16)) << 30), xd, nd, 0x1085140u);
    slot::spriteTexFast(at<int32_t>(fr + 144), at<int32_t>(fr + 148), at<int32_t>(fr + 152), at<int32_t>(fr + 156), 0xffffffull, fr + 128, fr + 64, 0, fr, xd, nd, 0x1085168u);
    slot::gsRegEnd(fr, xd, nd, 0x1085170u);
    iosSetRootDC();
    gsRegBegin();
    const uint32_t n24 = 0 - n1;
    const uint32_t n25 = 0 - n2;
    const int32_t n26 = fr + 112;
    at<int32_t>(fr + 104) = n1 << 4;
    at<int32_t>(fr + 108) = n2 << 4;
    at<int32_t>(fr + 96) = ((int32_t)(n24 + (n24 >> 31)) >> 1) << 4;
    at<int32_t>(fr + 100) = ((int32_t)(n25 + (n25 >> 31)) >> 1) << 4;
    lib::memset(n26, 0, 16);
    slot::gsReg(0x47ull, 0x32001ull, xd, nd, 0x10851e4u);
    slot::spriteNoTexFast(at<int32_t>(fr + 96), at<int32_t>(fr + 100), at<int32_t>(fr + 104), at<int32_t>(fr + 108), 1ull, n26, 1, fr, xd, nd, 0x1085204u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085218u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x1085228u);
    slot::gsRegEnd(fr, xd, nd, 0x1085230u);
    float x1;
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1085238u);
    return x1;
}

// bgDraw (0x1085258)
int32_t bgDraw(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    const uint32_t n3 = 0 - n2;
    const uint32_t n4 = 0 - n1;
    const uint64_t w1 = g::u64_01191538;
    const uint64_t w2 = g::u64_01191548;
    const uint64_t w3 = g::u64_01191540;
    at<uint64_t>(fr + 16) = g::u64_01191530;
    at<uint64_t>(fr + 24) = w1;
    at<uint64_t>(fr + 32) = w3;
    at<uint64_t>(fr + 40) = w2;
    iosSetRootDC();
    gsRegBegin();
    const uint32_t n5 = getFrameBufferSizeTBP();
    float xd;
    uint32_t nd;
    slot::gsReg(6ull, sx64(n5 | 0x20110000u) | 0x200000000ull, xd, nd, 0x1085314u);
    slot::gsReg(0x14ull, 0xffffffce00000360ull, xd, nd, 0x1085328u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1085338u);
    slot::gsReg(0x42ull, 0x8000000054ull, xd, nd, 0x108534cu);
    slot::spriteTexFast(((int32_t)(n4 + (n4 >> 31)) >> 1) << 4, ((int32_t)(n3 + (n3 >> 31)) >> 1) << 4, n1 << 4, n2 << 4, 0xffffffull, fr + 32, fr + 16, 1, fr, xd, nd, 0x1085374u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085388u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x1085398u);
    slot::gsRegEnd(fr, xd, nd, 0x10853a0u);
    const int32_t n6 = slot::texResetVRAMRequest(0, fr, xd, nd, 0x10853a8u);
    return n6;
}

// bgBegin (0x10853b8)
void bgBegin(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(1ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10853c8u);
    slot::texResetVRAMRequest(1024, fr, xd, nd, 0x10853d0u);
    iosSetRootDC();
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// manager_sub_010881D0 (0x10881d0)
float manager_sub_010881D0(gptr<S2971> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->i32_0008;
    int32_t n2, n3;
    if ((n1 & 0x1fu) == 31)
    {
        n2 = n1 & 0x3fe0u;
        n3 = n1;
    }
    else
    {
        const int32_t n4 = getSolarFlareSw();
        if (!(at<int32_t>(n4) == p1->i32_0008 << 27 >> 27))
        {
            float xd;
            solarFlareReset(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
        }
        const int32_t n5 = getSolarFlareSw();
        at<int32_t>(n5) = p1->i32_0008 << 27 >> 27;
        const uint32_t n6 = p1->i32_0008;
        n2 = n6 & 0x3fe0u;
        n3 = n6;
    }
    uint32_t n7;
    if (n2 == 16352)
        n7 = n3;
    else
    {
        const int32_t n8 = getSolarFlareBlur();
        at<int32_t>(n8) = p1->i32_0008 << 18 >> 23;
        n7 = p1->i32_0008;
    }
    if ((n7 & 0x7fc000u) != 8372224)
    {
        const int32_t n9 = getSolarFlareSolarLevel();
        at<int32_t>(n9) = p1->i32_0008 << 9 >> 23;
        n7 = p1->i32_0008;
    }
    uint32_t n10;
    if ((n7 & 0xff800000u) == 0xff800000u)
        n10 = p1->i32_000c;
    else
    {
        const int32_t n11 = getSolarGlowLevel();
        at<int32_t>(n11) = p1->i32_0008 >> 23;
        n10 = p1->i32_000c;
    }
    if ((n10 & 0x1ffu) != 511)
    {
        const int32_t n12 = getSolarFlareColorR();
        at<int32_t>(n12) = p1->i32_000c << 23 >> 23;
        n10 = p1->i32_000c;
    }
    if ((n10 & 0x3fe00u) != 261632)
    {
        const int32_t n13 = getSolarFlareColorG();
        at<int32_t>(n13) = p1->i32_000c << 14 >> 23;
        n10 = p1->i32_000c;
    }
    int32_t n14;
    if ((n10 & 0x7fc0000u) == 133955584)
        n14 = p1->i32_0010;
    else
    {
        const int32_t n15 = getSolarFlareColorB();
        at<int32_t>(n15) = p1->i32_000c << 5 >> 23;
        n14 = p1->i32_0010;
    }
    uint32_t n16;
    if (n14 == -1)
        n16 = p1->i32_0014;
    else
    {
        const int32_t n17 = getSolarFlareSamplePix();
        at<int32_t>(n17) = p1->i32_0010;
        n16 = p1->i32_0014;
    }
    int32_t n18;
    if ((n16 & 3) == 3)
        n18 = n16 & 0x3cu;
    else
    {
        const int32_t n19 = getDepthOfFieldSw();
        at<int32_t>(n19) = p1->i32_0014 << 30 >> 30;
        n16 = p1->i32_0014;
        n18 = n16 & 0x3cu;
    }
    int32_t n20;
    if (n18 == 60)
        n20 = n16 & 0xffc0u;
    else
    {
        const int32_t n21 = getDepthOfFieldLevel();
        at<int32_t>(n21) = p1->i32_0014 << 26 >> 28;
        n20 = p1->i32_0014 & 0xffc0u;
    }
    int32_t n22;
    if (n20 == 65472)
        n22 = p1->i16_0016;
    else
    {
        const int32_t n23 = getDepthOfFieldPlanes();
        at<int32_t>(n23) = p1->i32_0014 << 16 >> 22;
        n22 = p1->i16_0016;
    }
    uint32_t n24;
    if (n22 == -1)
        n24 = p1->i32_0018;
    else
    {
        const int32_t n25 = getDepthOfFieldNearZ();
        at<int32_t>(n25) = p1->i16_0016;
        n24 = p1->i32_0018;
    }
    int32_t n26;
    if ((n24 & 3) == 3)
        n26 = n24 & 0x1cu;
    else
    {
        const int32_t n27 = z2c::getIsInWater();
        at<int32_t>(n27) = p1->i32_0018 << 30 >> 30;
        n26 = p1->i32_0018 & 0x1cu;
    }
    float x1;
    if (n26 == 28)
        x1 = p1->f32_001c;
    else
    {
        const int32_t n28 = getRefBlurLevel();
        at<int32_t>(n28) = p1->i32_0018 << 27 >> 29;
        x1 = p1->f32_001c;
    }
    float x2;
    if (fin(x1) == -1.0f)
        x2 = p1->f32_0020;
    else
    {
        const int32_t n29 = getRefractBlurSpeed();
        at<float>(n29) = p1->f32_001c;
        x2 = p1->f32_0020;
    }
    float x3;
    if (fin(x2) == -1.0f)
        x3 = p1->f32_0024;
    else
    {
        const int32_t n30 = getRefractBlurSpeedRand();
        at<float>(n30) = p1->f32_0020;
        x3 = p1->f32_0024;
    }
    float x4;
    if (fin(x3) == -1.0f)
        x4 = p1->f32_0028;
    else
    {
        const int32_t n31 = getRefractBlurLevel();
        at<float>(n31) = p1->f32_0024;
        x4 = p1->f32_0028;
    }
    float x5;
    if (fin(x4) == -1.0f)
        x5 = p1->f32_002c;
    else
    {
        const int32_t n32 = getRefractBlurLevelRand();
        at<float>(n32) = p1->f32_0028;
        x5 = p1->f32_002c;
    }
    uint32_t n33;
    if (fin(x5) == -1.0f)
        n33 = p1->i32_0018;
    else
    {
        const int32_t n34 = getRefractLengthRatio();
        at<float>(n34) = asfloat((uint32_t)toint(p1->f32_002c));
        n33 = p1->i32_0018;
    }
    if ((n33 & 0x3fe0u) != 16352)
    {
        const int32_t n35 = getRefractBlendRatio();
        at<int32_t>(n35) = p1->i32_0018 << 18 >> 23;
        n33 = p1->i32_0018;
    }
    float x6;
    if ((n33 & 0x7fc000u) == 8372224)
        x6 = p1->f32_0030;
    else
    {
        const int32_t n36 = getRefractBrightness();
        at<int32_t>(n36) = p1->i32_0018 << 9 >> 23;
        x6 = p1->f32_0030;
    }
    int32_t n37;
    if (fin(x6) == -1.0f)
        n37 = p1->i32_0034;
    else
    {
        const int32_t n38 = getSpecularity();
        at<float>(n38) = p1->f32_0030;
        n37 = p1->i32_0034;
    }
    uint32_t n39;
    if (n37 == -1)
        n39 = p1->i32_0038;
    else
    {
        const int32_t n40 = getShadowIntensity();
        at<int32_t>(n40) = p1->i32_0034;
        n39 = p1->i32_0038;
    }
    int32_t n41;
    if ((n39 & 0x1ffu) == 511)
        n41 = n39 & 0x600u;
    else
    {
        const int32_t n42 = getMBlur();
        at<int32_t>(n42) = p1->i32_0038 << 23 >> 23;
        n39 = p1->i32_0038;
        n41 = n39 & 0x600u;
    }
    int32_t n43;
    if (n41 == 1536)
        n43 = n39 & 0x1800u;
    else
    {
        const int32_t n44 = getCameraBlurSw();
        at<int32_t>(n44) = p1->i32_0038 << 21 >> 30;
        n39 = p1->i32_0038;
        n43 = n39 & 0x1800u;
    }
    int32_t n45, n46;
    if (n43 == 6144)
    {
        n45 = n39 & 0x6000u;
        n46 = n39;
    }
    else
    {
        const int32_t n47 = getBlurAlsoChara();
        at<int32_t>(n47) = p1->i32_0038 << 19 >> 30;
        const uint32_t n48 = p1->i32_0038;
        n45 = n48 & 0x6000u;
        n46 = n48;
    }
    uint32_t n49;
    if (n45 == 24576)
        n49 = n46;
    else
    {
        const int32_t n50 = getBlurWorkSize();
        at<int32_t>(n50) = p1->i32_0038 << 17 >> 30;
        n49 = p1->i32_0038;
    }
    if ((n49 & 0x1f8000u) != 2064384)
    {
        const int32_t n51 = getNBlurPlanes();
        at<int32_t>(n51) = p1->i32_0038 << 11 >> 26;
        n49 = p1->i32_0038;
    }
    float x7;
    if ((n49 & 0x1fe00000u) == 534773760)
        x7 = p1->f32_003c;
    else
    {
        const int32_t n52 = getBlurIntensity();
        at<int32_t>(n52) = p1->i32_0038 << 3 >> 24;
        x7 = p1->f32_003c;
    }
    float x8;
    if (fin(x7) == -1.0f)
        x8 = p1->f32_0044;
    else
    {
        const int32_t n53 = getBlurZBase();
        at<float>(n53) = p1->f32_003c;
        x8 = p1->f32_0044;
    }
    float x9;
    if (fin(x8) == -1.0f)
        x9 = p1->f32_0048;
    else
    {
        const int32_t n54 = getBlurMinThreshold();
        at<float>(n54) = p1->f32_0044;
        x9 = p1->f32_0048;
    }
    float x10;
    if (fin(x9) == -1.0f)
        x10 = p1->f32_0040;
    else
    {
        const int32_t n55 = getBlurMaxThreshold();
        at<float>(n55) = p1->f32_0048;
        x10 = p1->f32_0040;
    }
    float x11;
    if (fin(x10) == -1.0f)
        x11 = p1->f32_004c;
    else
    {
        const int32_t n56 = getBlurShutterSpeed();
        at<float>(n56) = p1->f32_0040;
        x11 = p1->f32_004c;
    }
    float x12;
    if (fin(x11) == -1.0f)
        x12 = p1->f32_0050;
    else
    {
        const int32_t n57 = getBlurXYZRatio();
        at<float>(n57) = p1->f32_004c;
        x12 = p1->f32_0050;
    }
    uint32_t n58;
    if (fin(x12) == -1.0f)
        n58 = p1->i32_0054;
    else
    {
        const int32_t n59 = getBlurCamMoveThreshold();
        x12 = p1->f32_0050;
        at<float>(n59) = x12;
        n58 = p1->i32_0054;
    }
    int32_t n60, n61;
    if ((n58 & 0x1fu) == 31)
    {
        n60 = n58 & 0x3fe0u;
        n61 = n58;
    }
    else
    {
        const int32_t n62 = z2c::getBossEffectBlurLevel();
        at<int32_t>(n62) = p1->i32_0054 << 27 >> 27;
        const uint32_t n63 = p1->i32_0054;
        n60 = n63 & 0x3fe0u;
        n61 = n63;
    }
    uint32_t n64;
    if (n60 == 16352)
        n64 = n61;
    else
    {
        const int32_t n65 = z2c::getBossEffectColorR();
        at<int32_t>(n65) = p1->i32_0054 << 18 >> 23;
        n64 = p1->i32_0054;
    }
    if ((n64 & 0x7fc000u) != 8372224)
    {
        const int32_t n66 = z2c::getBossEffectColorG();
        at<int32_t>(n66) = p1->i32_0054 << 9 >> 23;
        n64 = p1->i32_0054;
    }
    int32_t n67;
    if ((n64 & 0xff800000u) == 0xff800000u)
        n67 = p1->i16_0058;
    else
    {
        const int32_t n68 = z2c::getBossEffectColorB();
        at<int32_t>(n68) = p1->i32_0054 >> 23;
        n67 = p1->i16_0058;
    }
    int32_t n69;
    if (n67 == -1)
        n69 = p1->i16_005a;
    else
    {
        const int32_t n70 = z2c::getBossEffectBlendRatio();
        at<int32_t>(n70) = p1->i16_0058;
        n69 = p1->i16_005a;
    }
    int32_t n71;
    if (n69 == -1)
        n71 = p1->i16_005c;
    else
    {
        const int32_t n72 = z2c::getBossEffectOutLine();
        at<int32_t>(n72) = p1->i16_005a;
        n71 = p1->i16_005c;
    }
    if (n71 == -1)
        return x12;
    const int32_t n73 = getFogMode();
    at<int32_t>(n73) = (int32_t)(0 < p1->i16_005c);
    const int32_t n74 = getZFogDivide();
    at<int32_t>(n74) = p1->i16_005c;
    return 0.0f;
}

// fsEffectCreateSetScript (0x1088b48)
void fsEffectCreateSetScript(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    const int32_t n3 = createScriptObj(g::a_010892e8, n2, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n3 == 0)
        return;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, g::a_01089288, n2, fr);
}

// fsEffectCreateSetScriptSheetSeg (0x1088bc0)
void fsEffectCreateSetScriptSheetSeg(int32_t n1, gptr<S2997> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n7 = p1->i32_0000;
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    int32_t n9;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    float xd;
    if (n9 == 0)
    {
        tick(8);
        kernel_sub_001B7B60(1966080, n2, n3, n4, n1, n5, n6, fr, xd);
        return;
    }
    tick(8);
    const int32_t n10 = createScriptObj(g::a_010892e8, n9, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n10 != 0)
    {
        tick(8);
        SetScriptObjDeleteCallBackFunc(n10, g::a_01089288, n9, fr);
    }
}

// fsEffectCreateSetScriptWithPlayMode (0x1088cb0)
void fsEffectCreateSetScriptWithPlayMode(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 8, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1088cecu);
    at<int32_t>(p1 + 4) = n3;
    at<int32_t>(p1) = n2;
    tick(8);
    const int32_t n8 = createScriptObj(g::a_01089340, p1, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n8 == 0)
        return;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n8, g::a_01089288, n2, fr);
}

// manager_sub_01089288 (0x1089288)
int32_t manager_sub_01089288()
{
    const int32_t n1 = linked<0x108928cu, 0x1089294u>();
    if ((g::i32_001e0ed4 == n1 ? 0 : n1) == 0)
        return linkhi<0x10892a4u>();
    const uint32_t p1 = at<int32_t>(linked<0x10892a4u, 0x10892a8u>());
    if (p1 == 0)
        return 18350080;
    const uint32_t p2 = g::i32_011862f0;
    if (p2 == 0)
    {
        g::i32_011862f0 = p1;
        return p2;
    }
    const bool b1 = at<int32_t>(p1 + 4) << 4 < at<int32_t>(p2 + 4) << 4;
    const int32_t n2 = (int32_t)(b1);
    if (!b1)
    {
        g::i32_011862f0 = p1;
        return n2;
    }
    return n2;
}

// foginterp (0x10893c0)
uint64_t foginterp(float &r_f0)
{
    const int32_t n1 = g::i32_01186320;
    if (n1 != 0)
    {
        const int32_t n2 = g::i32_012147f0;
        const float x1 = fdiv(1.0f, (float)n1);
        const float x2 = g::f32_012147c0;
        const int32_t n3 = g::i32_012147d4;
        const int32_t n4 = g::i32_012147c8;
        const int32_t n5 = g::i32_012147cc;
        const int32_t n6 = g::i32_012147d0;
        const int32_t n7 = g::i32_012147f4;
        const int32_t n8 = g::i32_012147f8;
        const int32_t n9 = g::i32_012147fc;
        const float x3 = g::f32_012147b4;
        const float x4 = g::f32_012147b8;
        const float x5 = g::f32_012147bc;
        const float x6 = fin(g::f32_012147dc);
        const float x7 = fin(g::f32_012147e0);
        const float x8 = fin(g::f32_012147e4);
        const float x9 = fin(g::f32_012147e8);
        g::i32_01186320 = n1 - 1;
        g::f32_012147fc = asfloat((uint32_t)toint((float)n9 + (float)(n3 - n9) * x1));
        g::f32_012147e8 = x9 + (fin(x2) - x9) * x1;
        g::f32_012147f0 = asfloat((uint32_t)toint((float)n2 + (float)(n4 - n2) * x1));
        g::f32_012147dc = x6 + (fin(x3) - x6) * x1;
        g::f32_012147f4 = asfloat((uint32_t)toint((float)n7 + (float)(n5 - n7) * x1));
        g::f32_012147e0 = x7 + (fin(x4) - x7) * x1;
        g::f32_012147f8 = asfloat((uint32_t)toint((float)n8 + (float)(n6 - n8) * x1));
        g::f32_012147e4 = x8 + (fin(x5) - x8) * x1;
    }
    else
    {
        const float x10 = g::f32_012147b4;
        const float x11 = g::f32_012147b8;
        const float x12 = g::f32_012147bc;
        const float x13 = g::f32_012147c0;
        const int32_t n10 = g::i32_012147c8;
        const int32_t n11 = g::i32_012147cc;
        const int32_t n12 = g::i32_012147d0;
        g::i32_012147fc = g::i32_012147d4;
        g::i32_012147d8 = 1;
        g::f32_012147dc = x10;
        g::f32_012147e0 = x11;
        g::f32_012147e4 = x12;
        g::f32_012147e8 = x13;
        g::i32_012147f0 = n10;
        g::i32_012147f4 = n11;
        g::i32_012147f8 = n12;
    }
    const float x14 = fin(g::f32_01186324);
    const int32_t n13 = toint((float)asint(g::f32_012147f4) * x14);
    const int32_t n14 = toint((float)asint(g::f32_012147f8) * x14);
    const int32_t n15 = toint((float)asint(g::f32_012147fc) * x14);
    if (at<int32_t>(18958296) == 0)
    {
        const float x15 = fin(g::f32_012147e0);
        const float x16 = fin(g::f32_012147dc);
        const float x17 = fin(g::f32_012147e4);
        const float x18 = fin(g::f32_012147e8);
        const float x19 = x15 - x16;
        graphSetFogParam(sx64(n13), sx64(n14), sx64(n15), g::i32_012147f0, fdiv(x15 * x16 * (x17 - x18), x19), (fdiv((x18 - x17) * (x15 + x16), x19) + (x18 + x17)) * fin(g::f32_012147ec));
    }
    else
        graphSetFogParam(sx64(n13), sx64(n14), sx64(n15), g::i32_012147f0, 0.0f, 5.1e+02f);
    uint64_t w1;
    if (g::i32_0118632c == 0)
    {
        w1 = iosSetBGColor(n13, n14, n15);
        g::f32_01186324 = 1.0f;
        r_f0 = 1.0f;
        return w1;
    }
    w1 = iosSetBGColor(toint(g::f32_01214800), toint(g::f32_01214804), toint(g::f32_01214808));
    g::f32_01186324 = 1.0f;
    r_f0 = 1.0f;
    return w1;
}

// setFogImmediate (0x10896f0)
uint64_t setFogImmediate(float &r_f0)
{
    const uint64_t w1 = at<un64>(g::a_012147b8);
    const uint64_t w2 = at<un64>(g::a_012147c0);
    at<un64>(g::a_012147d8) = at<un64>(g::a_012147b0);
    at<un64>(g::a_012147e0) = w1;
    at<un64>(g::a_012147e8) = w2;
    const uint64_t w3 = at<un64>(g::a_012147d0);
    at<un64>(g::a_012147f0) = at<un64>(g::a_012147c8);
    at<un64>(g::a_012147f8) = w3;
    const float x1 = fin(g::f32_01186324);
    const int32_t n1 = toint((float)asint(g::f32_012147f4) * x1);
    const int32_t n2 = toint((float)asint(g::f32_012147f8) * x1);
    const int32_t n3 = toint((float)asint(g::f32_012147fc) * x1);
    if (g::i32_012147d8 == 0)
    {
        const float x2 = fin(g::f32_012147e0);
        const float x3 = fin(g::f32_012147dc);
        const float x4 = fin(g::f32_012147e4);
        const float x5 = fin(g::f32_012147e8);
        const float x6 = x2 - x3;
        graphSetFogParam(sx64(n1), sx64(n2), sx64(n3), g::i32_012147f0, fdiv(x2 * x3 * (x4 - x5), x6), (fdiv((x5 - x4) * (x2 + x3), x6) + (x5 + x4)) * fin(g::f32_012147ec));
    }
    else
        graphSetFogParam(sx64(n1), sx64(n2), sx64(n3), g::i32_012147f0, 0.0f, 5.1e+02f);
    uint64_t w4;
    if (g::i32_0118632c == 0)
    {
        w4 = iosSetBGColor(n1, n2, n3);
        g::f32_01186324 = 1.0f;
        r_f0 = 1.0f;
        return w4;
    }
    w4 = iosSetBGColor(toint(g::f32_01214800), toint(g::f32_01214804), toint(g::f32_01214808));
    g::f32_01186324 = 1.0f;
    r_f0 = 1.0f;
    return w4;
}

// changeFogParam (0x10899a8)
uint64_t changeFogParam(float &r_f0)
{
    float x1;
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
        uint32_t nd;
        float xd;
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
float feedbackBlur2(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = getDispScreenWidth();
    const int32_t n2 = getDispScreenHeight();
    const int32_t n3 = getDrawScreenWidth();
    const int32_t n4 = getDrawScreenHeight();
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    float x1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return 0.0f;
        uint32_t nd;
        float xd;
        slot::iosDlPushLayer(0x1dull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1089ed8u);
        at<float>(fr + 56) = (float)n3;
        at<float>(fr + 60) = (float)n4;
        spriteSetTextureCoordinateST(fr, 0.0f, 0.0f, 1.0f, (float)n2 * 0.001953125f);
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
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x108a0b0u);
    }
    else
        g::i32_01186330 = n6 - 1;
    return x1;
}

// screenBrightness (0x108a0e0)
float screenBrightness(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = getDrawScreenWidth();
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = n2 >> 1;
    const int32_t n5 = n3 >> 1;
    if (n1 - 8 == 0)
        return 0.0f;
    uint32_t nd;
    float xd;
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
    float x1;
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 48, x1, nd, 0x0u);
    return x1;
}

// drawFrontFog (0x108a288)
float drawFrontFog(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = n1 >> 1;
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = n3 >> 1;
    if (g::i32_0118b8f0 == 0)
        return 0.0f;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x14ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108a2d0u);
    gsRegBegin();
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a2ecu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a304u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a310u);
    slot::gsReg(0ull, 0x4eull, xd, nd, 0x108a31cu);
    slot::gsReg(1ull, sx64(g::i32_0118b8dc) | 0x3f80000000000000ull | (sx64(g::i32_0118b8e4) << 16 | sx64(g::i32_0118b8e0) << 8) | sx64(g::i32_0118b8f0) << 24, xd, nd, 0x108a358u);
    slot::gsReg(4ull, sx64(2048 - n2 << 4) | sx64(2048 - n4 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a380u);
    slot::gsReg(4ull, sx64(n2 + 2048 << 4) | sx64(n4 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a3a4u);
    slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a3b4u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a3c0u);
    slot::gsRegEnd(fr, xd, nd, 0x108a3c8u);
    float x1;
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    return x1;
}

// fadeScreen (0x108a408)
void fadeScreen(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    const int32_t n3 = n2 >> 1;
    const int32_t n4 = n1 >> 1;
    uint32_t nd;
    float xd;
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
float drawDemoBar(uint64_t w1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = getDrawScreenWidth();
    const int32_t n3 = getDrawScreenHeight();
    const int32_t n4 = n3 >> 1;
    const int32_t n5 = toint(fin(x1) * 128.0f);
    const int32_t n6 = n2 >> 1;
    if (n5 == 0)
        return asfloat((uint32_t)n5);
    float xd;
    uint32_t nd;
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
    float x2;
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x2, nd, 0x0u);
    return x2;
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

// glBeginWithDlLayerNo (0x108bb38)
int32_t glBeginWithDlLayerNo(uint32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float xd;
    uint32_t nd, p1, p2, p3, p4, n8, p5, p6;
    int32_t n3, n4, n5, n6, n7, n9;
    g::i32_0118639c = n1;
    g::i32_0118a580 = 0;
    slot::iosDlPushLayer(w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108bb74u);
    if (n1 >= 9u)
        return 1;
    switch (n1)
    {
    case 0: case 8:
    {
        n3 = 0;
        goto L_108bbb0;
    }
    case 1: case 2:
    {
        n3 = g::i32_011863b0;
        goto L_108bbb0;
    }
    case 3: case 4: case 5: case 6: case 7:
    {
        n3 = g::i32_011863b4;
        goto L_108bbb0;
    }
    default: __builtin_unreachable();
    }
L_108bbb0:;
    if (g::i32_01186394 != 0)
        return -1;
    g::i32_0118b5b0 = 0;
    p1 = iosGetPacketPtrPath1();
    g::i32_01186394 = p1;
    g::i32_01186398 = p1;
    if (p1 != 0)
    {
        at<q128>(p1 + 16) = q128{0, 0};
        p2 = g::i32_01186398;
        at<uint64_t>(p2 + 16) = at<uint64_t>(p2 + 16) | 0x8000ull;
        p3 = g::i32_01186398;
        at<uint64_t>(p3 + 16) = at<uint64_t>(p3 + 16) & 0xfffffffffffffffull | 0x1000000000000000ull;
        p4 = g::i32_01186398;
        at<uint64_t>(p4 + 24) = at<uint64_t>(p4 + 24) & 0xfffffffffffffff0ull | 0xeull;
        g::i32_01186394 = g::i32_01186394 + 32;
        if (n1 == 8)
            return 0;
        n4 = at<int32_t>((n1 << 2) + 18421440);
        g::i32_011863a4 = 1;
        n5 = g::i32_011863c8;
        n6 = at<int32_t>((n4 << 2) + 18421408);
        g::i32_011863a0 = n4;
        g::i32_01186548 = 0;
        g::i32_01186544 = n6 - 1;
        g::u64_01186540 = g::u64_01186540 & 0xffffffffffffffefull;
        if (n5 == 0)
        {
            n7 = g::i32_011863c4;
            n8 = 69633;
            p5 = g::i32_01186394;
        }
        else
        {
            n7 = g::i32_011863c4;
            n8 = 71242;
            p5 = g::i32_01186394;
        }
        at<uint64_t>(p5) = sx64(n7 + 1) << 17 | sx64(n8);
        n9 = g::i32_011863c0;
        at<int32_t>(g::a_01186394) = p5 + 16;
        at<uint64_t>(p5 + 8) = sx64(n9 == 0 ? 71 : 72);
        p6 = g::i32_01186394;
        at<uint64_t>(p6) = sx64(g::i32_011863a0) | sx64(g::i32_011863c0) << 9 | (sx64(g::i32_011863b8) << 5 | sx64(n3) << 7) | (sx64(g::i32_011863a4) << 3 | sx64(g::i32_011863a8) << 4 | (sx64(g::i32_011863ac) << 6 | sx64(g::i32_011863bc) << 8));
        g::i32_01186394 = p6 + 8;
        at<uint64_t>(p6 + 8) = 0ull;
        g::i32_01186394 = p6 + 16;
    }
    else
        g::i32_0118b5b0 = 1;
    return 0;
}

// manager_sub_0108CD80 (0x108cd80)
float manager_sub_0108CD80(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_011863a0;
    const int32_t n2 = g::i32_0118a580;
    if ((uint32_t)(n1 - 1) >= 5u)
        return x1;
    uint32_t nd;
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
                        at<q128>(p2 + 1152) = at<q128>(p1 + 32);
                        at<q128>(p2 + 1536) = at<q128>(p1 + 48);
                        if (n4 < n5 + 1)
                            break;
                        p1 += 64;
                        n5 += 1;
                        p2 += 16;
                    }
                }
                g::i32_0118ae10 = 2;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C9C0(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108ce88u);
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
                        at<q128>(p4 + 1152) = at<q128>(p3 + 32);
                        at<q128>(p4 + 1536) = at<q128>(p3 + 48);
                        if (n7 < n8 + 1)
                            break;
                        p3 += 64;
                        n8 += 1;
                        p4 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108cf48u);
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
                q128 q1 = g::q_01186590;
                q128 q2 = g::q_011865a0;
                q128 q3 = g::q_011865b0;
                g::q_0118a690 = g::q_01186580;
                g::q_0118a810 = q1;
                g::q_0118ab10 = q2;
                g::q_0118ac90 = q3;
                if (n10 >= n10 - 1)
                {
                    uint32_t p5 = (n10 - 1 << 6) + g::a_01186580;
                    int32_t n11 = n10 - 1;
                    uint32_t p6 = g::a_0118a6a0;
                    for (;;)
                    {
                        at<q128>(p6) = at<q128>(p5);
                        at<q128>(p6 + 384) = at<q128>(p5 + 16);
                        at<q128>(p6 + 1152) = at<q128>(p5 + 32);
                        at<q128>(p6 + 1536) = at<q128>(p5 + 48);
                        if (n10 < n11 + 1)
                            break;
                        p5 += 64;
                        n11 += 1;
                        p6 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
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
    int32_t n3, n4, n5, n6;
    uint64_t w1;
    uint32_t p1;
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
    g::f32_01186420 = fin(p1->f32_0000) * 255.0f;
    g::f32_01186424 = fin(p1->f32_0004) * 255.0f;
    g::f32_01186428 = fin(p1->f32_0008) * 255.0f;
    g::f32_0118642c = fin(p1->f32_000c) * 128.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x1 = at<float>(n1);
        if (255.0f < fin(x1))
        {
            at<float>(n1) = 255.0f;
            x1 = 255.0f;
        }
        if (fin(x1) < 0.0f)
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

// glVertex2f (0x108ea20)
float glVertex2f(float x1, float x2, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_0108D358(0ull, xd, nd, 0x108ea40u);
    const float x3 = g::f32_01191804;
    at<float>((g::i32_0118a580 << 6) + 18376080) = x1;
    at<float>((g::i32_0118a580 << 6) + 18376084) = x2;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x3;
    at<float>((g::i32_0118a580 << 6) + 18376092) = 1.0f;
    float x4;
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x4, nd, 0x0u);
    return x4;
}

// glVertex2fv (0x108eab0)
int32_t glVertex2fv(gptr<S3080> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_0108D358(0ull, xd, nd, 0x108eac8u);
    const float x1 = g::f32_01191808;
    at<float>((g::i32_0118a580 << 6) + 18376080) = p1->f32_0000;
    at<float>((g::i32_0118a580 << 6) + 18376084) = p1->f32_0004;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x1;
    float x2;
    const int32_t n1 = slot::manager_sub_0108D730(g::i32_0118a580, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// glVertex3f (0x108eb28)
float glVertex3f(float x1, float x2, float x3, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_0108D358(1ull, xd, nd, 0x108eb50u);
    at<float>((g::i32_0118a580 << 6) + 18376080) = x1;
    at<float>((g::i32_0118a580 << 6) + 18376084) = x2;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x3;
    at<float>((g::i32_0118a580 << 6) + 18376092) = 1.0f;
    float x4;
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x4, nd, 0x0u);
    return x4;
}

// glVertex4f (0x108ec08)
int32_t glVertex4f(float x1, float x2, float x3, float x4, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_0108D358(1ull, xd, nd, 0x108ec38u);
    at<float>((g::i32_0118a580 << 6) + 18376080) = x1;
    at<float>((g::i32_0118a580 << 6) + 18376084) = x2;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x3;
    at<float>((g::i32_0118a580 << 6) + 18376092) = x4;
    const int32_t n1 = g::i32_0118a580;
    return slot::manager_sub_0108D730(n1, sp, xd, nd, 0x0u);
}

// glVertex4fv (0x108eca0)
float glVertex4fv(gptr<S3047> p1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_0108D358(1ull, xd, nd, 0x108ecb8u);
    at<q128>((g::i32_0118a580 << 6) + 18376080) = p1->q_0000;
    float x1;
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x1, nd, 0x0u);
    return x1;
}

// glGetColor (0x108ece8)
int32_t glGetColor(gptr<S3081> p1, float &r_f0)
{
    p1->q_0000 = g::q_01186420;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = fin(p1->f32_000c) * 0.0078125f;
    p1->f32_0000 = fin(p1->f32_0000) * 0.0039215684f;
    p1->f32_0004 = fin(x1) * 0.0039215684f;
    p1->f32_0008 = fin(x2) * 0.0039215684f;
    p1->f32_000c = x3;
    r_f0 = x3;
    return g::a_01186420;
}

// glLoadIdentity (0x108ed50)
void glLoadIdentity()
{
    g::i32_012156e0 = 0;
    z2c::iosUnitMatrix(18960096);
}

// glGetMatrixf (0x108eda8)
int32_t glGetMatrixf(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd;
    float xd;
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
        uint32_t nd;
        float xd;
        return slot::iosCopyMatrix(n2 + 18960096, n2 + 18960032, xd, nd, 0x0u);
    }
    g::i32_012156e0 = 32;
    return 32;
}

// glGetCurrentMatrix (0x108f3f0)
int32_t glGetCurrentMatrix(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd;
    float xd;
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

// gluUpdateCameraContext (0x108f7b8)
void gluUpdateCameraContext()
{
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::get_cur_camera_context(xd, nd, 0x108f7c8u);
    g::i32_01186390 = n1;
}

// glResetWithLayerNo (0x108f8b0)
int32_t glResetWithLayerNo(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd;
    uint32_t nd;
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
    uint32_t nd;
    float xd;
    if (g::i32_0118b748 != 0 && g::i32_0118b8c8 == 0)
    {
        slot::bossDeathEffectEnd(fr, xd, nd, 0x108f910u);
        solarFlare(fr);
        reflectionEnd(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        slot::refractionEnd(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108f928u);
        slot::waterRefractionEnd(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108f930u);
        slot::shadowDraw(fr, xd, nd, 0x108f938u);
        bgEnd(fr);
        const int32_t n1 = getFogMode();
        if (at<int32_t>(n1) != 0)
            slot::zFog(fr, xd, nd, 0x108f95cu);
        const int32_t n2 = g::i32_0118b740;
        if (n2 <= 0)
        {
            if (n2 < 0)
                g::i32_0118b740 = 0 - n2;
        }
        else
            feedbackBlur2(sx64(n2), fr);
        slot::cameraBlur(1, g::f32_0118b8c0, fr, xd, nd, 0x108f9b0u);
        screenBrightness(g::i32_0118b744, fr);
        drawFrontFog(fr);
    }
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x108f9ccu);
    iosSetRootDC();
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x108f9dcu);
    slot::iosDlPushLayer(0x14ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108f9e4u);
    iosSetRootDC();
    return slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16, xd, nd, 0x0u);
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    slot::kInit(0, fr, xd, nd, 0x108fdf8u);
    tick(8);
    windowInit();
    tick(8);
    lineObjectInit(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    shadowInit(fr);
    tick(8);
    inWaterEffectInit(1, 0, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    zFogInit();
    g::i32_0118b74c = 1;
}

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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::doit_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10848b8u); nb::doit_aim_angle_interp_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void doit_aim_angle_interp_cntrl_0x10848b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::set_interp_param_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084968u); nb::set_interp_param_aim_angle_interp_cntrl(e.i(4), e.f(12), e.f(13)); }
void set_interp_param_aim_angle_interp_cntrl_0x1084968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_interp_param_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::manager_sub_01084A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084a70u); e.sf(0, nb::manager_sub_01084A70(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void manager_sub_01084A70_0x1084a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01084A70(m, c, r); }
void lift_d1::manager_sub_01084C30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084c30u); e.sf(0, nb::manager_sub_01084C30(e.f(12), e.f(13), e.f(15), e.f(16), e.f(17), e.i(29))); }
void manager_sub_01084C30_0x1084c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01084C30(m, c, r); }
void lift_d1::bgEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084de8u); e.sf(0, nb::bgEnd(e.i(29))); }
void bgEnd_0x1084de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgEnd(m, c, r); }
void lift_d1::bgDraw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1085258u); e.si(2, nb::bgDraw(e.i(29))); }
void bgDraw_0x1085258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgDraw(m, c, r); }
void lift_d1::bgBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853b8u); nb::bgBegin(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgBegin_0x10853b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgBegin(m, c, r); }
void a6ad::getBgAntiLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853e8u); e.si(2, nb::getBgAntiLevel()); }
void getBgAntiLevel_0x10853e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBgAntiLevel(m, c, r); }
void a6ad::bgInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853f8u); nb::bgInit(); }
void bgInit_0x10853f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgInit(m, c, r); }
void lift_d1::getDepthOfFieldSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088190u); e.si(2, nb::getDepthOfFieldSw()); }
void getDepthOfFieldSw_0x1088190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldSw(m, c, r); }
void lift_d1::getDepthOfFieldLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881a0u); e.si(2, nb::getDepthOfFieldLevel()); }
void getDepthOfFieldLevel_0x10881a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldLevel(m, c, r); }
void lift_d1::getDepthOfFieldPlanes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881b0u); e.si(2, nb::getDepthOfFieldPlanes()); }
void getDepthOfFieldPlanes_0x10881b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldPlanes(m, c, r); }
void lift_d1::getDepthOfFieldNearZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881c0u); e.si(2, nb::getDepthOfFieldNearZ()); }
void getDepthOfFieldNearZ_0x10881c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldNearZ(m, c, r); }
void lift_d1::manager_sub_010881D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881d0u); e.sf(0, nb::manager_sub_010881D0(e.i(4), e.i(29))); }
void manager_sub_010881D0_0x10881d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010881D0(m, c, r); }
void lift_d1::fsEffectCreateSetScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088b48u); nb::fsEffectCreateSetScript(e.i(5), e.i(6), e.i(29)); }
void fsEffectCreateSetScript_0x1088b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScript(m, c, r); }
void lift_d1::fsEffectCreateSetScriptSheetSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088bc0u); nb::fsEffectCreateSetScriptSheetSeg(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(11), e.i(31), e.i(29)); }
void fsEffectCreateSetScriptSheetSeg_0x1088bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptSheetSeg(m, c, r); }
void lift_d1::fsEffectCreateSetScriptWithPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088cb0u); nb::fsEffectCreateSetScriptWithPlayMode(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void fsEffectCreateSetScriptWithPlayMode_0x1088cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptWithPlayMode(m, c, r); }
void lift_d1::manager_sub_01089288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089288u); e.si(2, nb::manager_sub_01089288()); }
void manager_sub_01089288_0x1089288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01089288(m, c, r); }
void lift_d1::foginterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10893c0u); float r1; e.sl(2, nb::foginterp(r1)); e.sf(0, r1); }
void foginterp_0x10893c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::foginterp(m, c, r); }
void lift_d1::setFogImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10896f0u); float r1; e.sl(2, nb::setFogImmediate(r1)); e.sf(0, r1); }
void setFogImmediate_0x10896f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFogImmediate(m, c, r); }
void a6ad::GetNowFogColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898c8u); e.si(2, nb::GetNowFogColorR()); }
void GetNowFogColorR_0x10898c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNowFogColorR(m, c, r); }
void a6ad::GetNowFogColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898d8u); e.si(2, nb::GetNowFogColorG()); }
void GetNowFogColorG_0x10898d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNowFogColorG(m, c, r); }
void a6ad::GetNowFogColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898e8u); e.si(2, nb::GetNowFogColorB()); }
void GetNowFogColorB_0x10898e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNowFogColorB(m, c, r); }
void lift_d1::getFogMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898f8u); e.si(2, nb::getFogMode()); }
void getFogMode_0x10898f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogMode(m, c, r); }
void lift_d1::getFogNearDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089908u); e.si(2, nb::getFogNearDist()); }
void getFogNearDist_0x1089908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogNearDist(m, c, r); }
void lift_d1::getFogFarDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089918u); e.si(2, nb::getFogFarDist()); }
void getFogFarDist_0x1089918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFarDist(m, c, r); }
void lift_d1::getFogNearRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089928u); e.si(2, nb::getFogNearRate()); }
void getFogNearRate_0x1089928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogNearRate(m, c, r); }
void lift_d1::getFogFarRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089938u); e.si(2, nb::getFogFarRate()); }
void getFogFarRate_0x1089938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFarRate(m, c, r); }
void a6ad::getFogRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089948u); e.si(2, nb::getFogRate()); }
void getFogRate_0x1089948(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFogRate(m, c, r); }
void lift_d1::getFogOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089958u); e.si(2, nb::getFogOffset()); }
void getFogOffset_0x1089958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogOffset(m, c, r); }
void lift_d1::getFogUnderWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089968u); e.si(2, nb::getFogUnderWater()); }
void getFogUnderWater_0x1089968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogUnderWater(m, c, r); }
void lift_d1::getFogColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089978u); e.si(2, nb::getFogColorR()); }
void getFogColorR_0x1089978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogColorR(m, c, r); }
void lift_d1::getFogColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089988u); e.si(2, nb::getFogColorG()); }
void getFogColorG_0x1089988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogColorG(m, c, r); }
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
void lift_d1::feedbackBlur2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089e50u); e.sf(0, nb::feedbackBlur2(e.l(4), e.i(29))); }
void feedbackBlur2_0x1089e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::feedbackBlur2(m, c, r); }
void lift_d1::screenBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a0e0u); e.sf(0, nb::screenBrightness(e.i(4), e.i(29))); }
void screenBrightness_0x108a0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::screenBrightness(m, c, r); }
void lift_d1::drawFrontFog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a288u); e.sf(0, nb::drawFrontFog(e.i(29))); }
void drawFrontFog_0x108a288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drawFrontFog(m, c, r); }
void lift_d1::fadeScreen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a408u); nb::fadeScreen(e.f(12), e.i(29)); }
void fadeScreen_0x108a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeScreen(m, c, r); }
void lift_d1::drawDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a588u); e.sf(0, nb::drawDemoBar(e.l(4), e.i(5), e.f(12), e.i(29))); }
void drawDemoBar_0x108a588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drawDemoBar(m, c, r); }
void a6ad::skipBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b960u); nb::skipBlur(e.i(4)); }
void skipBlur_0x108b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::skipBlur(m, c, r); }
void lift_d1::setFadeColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b970u); e.si(2, nb::setFadeColor(e.i(4))); }
void setFadeColor_0x108b970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeColor(m, c, r); }
void lift_d1::setFadeLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b9b8u); nb::setFadeLayer(e.i(4)); }
void setFadeLayer_0x108b9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeLayer(m, c, r); }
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
void glBeginWithDlLayerNo_0x108bb38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bb38u); e.si(2, nb::glBeginWithDlLayerNo(e.i(4), e.l(5), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::manager_sub_0108CD80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108cd80u); e.sf(0, nb::manager_sub_0108CD80(e.f(0), e.i(29))); }
void manager_sub_0108CD80_0x108cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108CD80(m, c, r); }
void lift_d1::glBlendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d150u); nb::glBlendFunc(e.i(4), e.i(5)); }
void glBlendFunc_0x108d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBlendFunc(m, c, r); }
void a6ad::glMatrixMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e528u); nb::glMatrixMode(); }
void glMatrixMode_0x108e528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glMatrixMode(m, c, r); }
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
void lift_d1::glVertex2f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ea20u); e.sf(0, nb::glVertex2f(e.f(12), e.f(13), e.i(29))); }
void glVertex2f_0x108ea20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex2f(m, c, r); }
void glVertex2fv_0x108eab0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eab0u); float r1; e.si(2, nb::glVertex2fv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::glVertex3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eb28u); e.sf(0, nb::glVertex3f(e.f(12), e.f(13), e.f(14), e.i(29))); }
void glVertex3f_0x108eb28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex3f(m, c, r); }
void glVertex4f_0x108ec08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ec08u); e.si(2, nb::glVertex4f(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::glVertex4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eca0u); e.sf(0, nb::glVertex4fv(e.i(4), e.i(29))); }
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
void lift_d1::glSetReg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3c0u); e.si(2, nb::glSetReg(e.l(4), e.l(5))); }
void glSetReg_0x108f3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetReg(m, c, r); }
void a6ad::glGetCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3f0u); e.si(2, nb::glGetCurrentMatrix(e.i(4))); }
void glGetCurrentMatrix_0x108f3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetCurrentMatrix(m, c, r); }
void a6ad::glLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f420u); float r1; e.si(2, nb::glLightVector(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void glLightVector_0x108f420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLightVector(m, c, r); }
void lift_d1::glSetFogFactorDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f608u); e.si(2, nb::glSetFogFactorDirect(e.i(4))); }
void glSetFogFactorDirect_0x108f608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetFogFactorDirect(m, c, r); }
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
#endif
