// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// reset_double_spring_interp_cntrl3D (0x10846a8)
float reset_double_spring_interp_cntrl3D(int32_t n1, uint32_t n2)
{
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t n4 = n3 << 2;
        const float x1 = at<float>(n4 + n2);
        at<float>(n4 + (n1 + 48)) = x1;
        at<float>(n4 + (n1 + 32)) = x1;
        if (n3 + 1 >= 3)
            return x1;
        n3 += 1;
    }
}

// doit_double_spring_interp_cntrl3D (0x10846e8)
int32_t doit_double_spring_interp_cntrl3D(gptr<S2874> p1, uint32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x2{};
    if (n2 != 1)
    {
        uint32_t nd{};
        float xd{};
        slot::GAMEUTIL_get_spring_interpolate_value3D_extend((uint32_t)p1 + 32, (uint32_t)p1 + 32, n1, (uint32_t)p1 + 20, p1->f32_0000, p1->f32_0004, p1->f32_0010, x1, fr, xd, nd, 0x108477cu);
        slot::GAMEUTIL_get_spring_interpolate_value3D_extend((uint32_t)p1 + 48, (uint32_t)p1 + 48, (uint32_t)p1 + 32, (uint32_t)p1 + 20, p1->f32_0008, p1->f32_000c, p1->f32_0010, x1, fr, x2, nd, 0x10847a4u);
        r_f0 = x2;
        return (uint32_t)p1 + 48;
    }
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t n4 = n3 << 2;
        x2 = at<float>(n4 + n1);
        at<float>(n4 + ((uint32_t)p1 + 48)) = x2;
        at<float>(n4 + ((uint32_t)p1 + 32)) = x2;
        if (n3 + 1 >= 3)
            break;
        n3 += 1;
    }
    r_f0 = x2;
    return (uint32_t)p1 + 48;
}

// is_reach_src_value_double_spring_interp_cntrl3D (0x10847c8)
int32_t is_reach_src_value_double_spring_interp_cntrl3D(gptr<S2952> p1, gptr<S2739> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p3 = (uint32_t)p1 + 48;
    int32_t n1 = p2;
    int32_t n2 = (uint32_t)p1 + 20;
    float x1 = p1->f32_0030;
    int32_t n3 = 0;
    float x3{};
    int32_t n5{};
    for (;;)
    {
        uint32_t nd{};
        float x2{};
        slot::GAMEUTIL_get_difference_value(at<int32_t>(n2), x1, at<float>(n1), fr, x2, nd, 0x1084828u);
        const int32_t n4 = slot::GAMEUTIL_is_nearly_equal_zero(x2, fin(p1->f32_0010) * 3.0f, x3, nd, 0x1084838u);
        if (n4 == 0)
            break;
        if (n3 + 1 >= 3)
        {
            n5 = 1;
            r_f0 = x3;
            return n5;
        }
        n1 += 4;
        n2 += 4;
        x1 = at<float>(p3 + 4);
        p3 += 4;
        n3 += 1;
    }
    n5 = 0;
    r_f0 = x3;
    return n5;
}

// doit_aim_angle_interp_cntrl (0x10848b8)
void doit_aim_angle_interp_cntrl(gptr<S2955> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x4{}, x5{}, x6{}, x7{};
    uint32_t n2{};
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
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{};
    int32_t n2{};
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
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint32_t nd{};
    int32_t n1{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x1084e08u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x1084e10u);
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
    lib::memset(fr + 80, 0, 16);
    at<int32_t>(fr + 92) = 128;
    slot::iosDlPushLayer(1ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1084f80u);
    gsRegBegin();
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1084f9cu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1084facu);
    const int32_t n11 = at<int32_t>(fr + 20);
    const int32_t n12 = g::i32_0118b754;
    const int32_t n13 = g::i32_0118b750;
    const int32_t n14 = at<int32_t>(fr + 24);
    at<int32_t>(fr + 144) = n13;
    at<int32_t>(fr + 148) = n12;
    at<int32_t>(fr + 152) = n11 << 4;
    const uint64_t w8 = at<uint64_t>(fr + 144);
    at<int32_t>(fr + 156) = n14 << 4;
    const int32_t n15 = at<int32_t>(fr + 52);
    const uint64_t w9 = at<uint64_t>(fr + 152);
    at<uint64_t>(fr + 128) = w8;
    const int32_t n16 = at<int32_t>(fr + 48);
    at<uint64_t>(fr + 136) = w9;
    const uint32_t n17 = at<int32_t>(fr + 28);
    at<int32_t>(fr + 160) = n13 - (n16 << 3);
    at<int32_t>(fr + 164) = n12 - (n15 << 3);
    at<int32_t>(fr + 172) = n15 << 4;
    at<int32_t>(fr + 168) = n16 << 4;
    const uint32_t n18 = at<int32_t>(fr + 32);
    const uint64_t w10 = at<uint64_t>(fr + 168);
    at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
    at<uint64_t>(fr + 152) = w10;
    slot::gsReg(0x4cull, sx64(n18) | sx64(n16 >> 6 & 0x3fu) << 16 | sx64(n17 & 0xfu) << 24, xd, nd, 0x1085058u);
    const uint32_t n19 = at<int32_t>(fr + 52);
    const uint32_t n20 = at<int32_t>(fr + 48);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n20 + (n20 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n19 + (n19 >> 31)) >> 1) << 4) << 32, xd, nd, 0x108509cu);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x10850c0u);
    const int32_t n21 = at<int32_t>(fr + 48);
    const int32_t n22 = at<int32_t>(fr + 52);
    slot::spriteNoTexFast(0 - n21 << 3, 0 - n22 << 3, n21 << 4, n22 << 4, 0xffffffull, fr + 80, 0, fr, xd, nd, 0x10850f4u);
    slot::gsReg(6ull, sx64(at<int32_t>(fr + 8)) | 0x400000000ull | (sx64(at<int32_t>(fr + 12)) << 26 | sx64(at<int32_t>(fr)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 20)) >> 6) << 14 | sx64(at<int32_t>(fr + 16)) << 30), xd, nd, 0x1085140u);
    slot::spriteTexFast(at<int32_t>(fr + 144), at<int32_t>(fr + 148), at<int32_t>(fr + 152), at<int32_t>(fr + 156), 0xffffffull, fr + 128, fr + 64, 0, fr, xd, nd, 0x1085168u);
    slot::gsRegEnd(fr, xd, nd, 0x1085170u);
    iosSetRootDC();
    gsRegBegin();
    const uint32_t n23 = 0 - n1;
    const uint32_t n24 = 0 - n2;
    at<int32_t>(fr + 104) = n1 << 4;
    at<int32_t>(fr + 108) = n2 << 4;
    at<int32_t>(fr + 96) = ((int32_t)(n23 + (n23 >> 31)) >> 1) << 4;
    at<int32_t>(fr + 100) = ((int32_t)(n24 + (n24 >> 31)) >> 1) << 4;
    lib::memset(fr + 112, 0, 16);
    slot::gsReg(0x47ull, 0x32001ull, xd, nd, 0x10851e4u);
    slot::spriteNoTexFast(at<int32_t>(fr + 96), at<int32_t>(fr + 100), at<int32_t>(fr + 104), at<int32_t>(fr + 108), 1ull, fr + 112, 1, fr, xd, nd, 0x1085204u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085218u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x1085228u);
    slot::gsRegEnd(fr, xd, nd, 0x1085230u);
    float x1{};
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1085238u);
    return x1;
}

// bgBegin (0x10853b8)
void bgBegin(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    int32_t n2{}, n3{};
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
            uint32_t nd{};
            float xd{};
            slot::solarFlareReset(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1088228u);
        }
        const int32_t n5 = getSolarFlareSw();
        at<int32_t>(n5) = p1->i32_0008 << 27 >> 27;
        const uint32_t n6 = p1->i32_0008;
        n2 = n6 & 0x3fe0u;
        n3 = n6;
    }
    uint32_t n7{};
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
    uint32_t n10{};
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
    int32_t n14{};
    if ((n10 & 0x7fc0000u) == 133955584)
        n14 = p1->i32_0010;
    else
    {
        const int32_t n15 = getSolarFlareColorB();
        at<int32_t>(n15) = p1->i32_000c << 5 >> 23;
        n14 = p1->i32_0010;
    }
    uint32_t n16{};
    if (n14 == -1)
        n16 = p1->i32_0014;
    else
    {
        const int32_t n17 = getSolarFlareSamplePix();
        at<int32_t>(n17) = p1->i32_0010;
        n16 = p1->i32_0014;
    }
    int32_t n18{};
    if ((n16 & 3) == 3)
        n18 = n16 & 0x3cu;
    else
    {
        const int32_t n19 = getDepthOfFieldSw();
        at<int32_t>(n19) = p1->i32_0014 << 30 >> 30;
        n16 = p1->i32_0014;
        n18 = n16 & 0x3cu;
    }
    int32_t n20{};
    if (n18 == 60)
        n20 = n16 & 0xffc0u;
    else
    {
        const int32_t n21 = getDepthOfFieldLevel();
        at<int32_t>(n21) = p1->i32_0014 << 26 >> 28;
        n20 = p1->i32_0014 & 0xffc0u;
    }
    int32_t n22{};
    if (n20 == 65472)
        n22 = p1->i16_0016;
    else
    {
        const int32_t n23 = getDepthOfFieldPlanes();
        at<int32_t>(n23) = p1->i32_0014 << 16 >> 22;
        n22 = p1->i16_0016;
    }
    uint32_t n24{};
    if (n22 == -1)
        n24 = p1->i32_0018;
    else
    {
        const int32_t n25 = getDepthOfFieldNearZ();
        at<int32_t>(n25) = p1->i16_0016;
        n24 = p1->i32_0018;
    }
    int32_t n26{};
    if ((n24 & 3) == 3)
        n26 = n24 & 0x1cu;
    else
    {
        const int32_t n27 = z2c::getIsInWater();
        at<int32_t>(n27) = p1->i32_0018 << 30 >> 30;
        n26 = p1->i32_0018 & 0x1cu;
    }
    float x1{};
    if (n26 == 28)
        x1 = p1->f32_001c;
    else
    {
        const int32_t n28 = getRefBlurLevel();
        at<int32_t>(n28) = p1->i32_0018 << 27 >> 29;
        x1 = p1->f32_001c;
    }
    float x2{};
    if (fin(x1) == -1.0f)
        x2 = p1->f32_0020;
    else
    {
        const int32_t n29 = getRefractBlurSpeed();
        at<float>(n29) = p1->f32_001c;
        x2 = p1->f32_0020;
    }
    float x3{};
    if (fin(x2) == -1.0f)
        x3 = p1->f32_0024;
    else
    {
        const int32_t n30 = getRefractBlurSpeedRand();
        at<float>(n30) = p1->f32_0020;
        x3 = p1->f32_0024;
    }
    float x4{};
    if (fin(x3) == -1.0f)
        x4 = p1->f32_0028;
    else
    {
        const int32_t n31 = getRefractBlurLevel();
        at<float>(n31) = p1->f32_0024;
        x4 = p1->f32_0028;
    }
    float x5{};
    if (fin(x4) == -1.0f)
        x5 = p1->f32_002c;
    else
    {
        const int32_t n32 = getRefractBlurLevelRand();
        at<float>(n32) = p1->f32_0028;
        x5 = p1->f32_002c;
    }
    uint32_t n33{};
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
    float x6{};
    if ((n33 & 0x7fc000u) == 8372224)
        x6 = p1->f32_0030;
    else
    {
        const int32_t n36 = getRefractBrightness();
        at<int32_t>(n36) = p1->i32_0018 << 9 >> 23;
        x6 = p1->f32_0030;
    }
    int32_t n37{};
    if (fin(x6) == -1.0f)
        n37 = p1->i32_0034;
    else
    {
        const int32_t n38 = getSpecularity();
        at<float>(n38) = p1->f32_0030;
        n37 = p1->i32_0034;
    }
    uint32_t n39{};
    if (n37 == -1)
        n39 = p1->i32_0038;
    else
    {
        const int32_t n40 = getShadowIntensity();
        at<int32_t>(n40) = p1->i32_0034;
        n39 = p1->i32_0038;
    }
    int32_t n41{};
    if ((n39 & 0x1ffu) == 511)
        n41 = n39 & 0x600u;
    else
    {
        const int32_t n42 = getMBlur();
        at<int32_t>(n42) = p1->i32_0038 << 23 >> 23;
        n39 = p1->i32_0038;
        n41 = n39 & 0x600u;
    }
    int32_t n43{};
    if (n41 == 1536)
        n43 = n39 & 0x1800u;
    else
    {
        const int32_t n44 = getCameraBlurSw();
        at<int32_t>(n44) = p1->i32_0038 << 21 >> 30;
        n39 = p1->i32_0038;
        n43 = n39 & 0x1800u;
    }
    int32_t n45{}, n46{};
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
    uint32_t n49{};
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
    float x7{};
    if ((n49 & 0x1fe00000u) == 534773760)
        x7 = p1->f32_003c;
    else
    {
        const int32_t n52 = getBlurIntensity();
        at<int32_t>(n52) = p1->i32_0038 << 3 >> 24;
        x7 = p1->f32_003c;
    }
    float x8{};
    if (fin(x7) == -1.0f)
        x8 = p1->f32_0044;
    else
    {
        const int32_t n53 = getBlurZBase();
        at<float>(n53) = p1->f32_003c;
        x8 = p1->f32_0044;
    }
    float x9{};
    if (fin(x8) == -1.0f)
        x9 = p1->f32_0048;
    else
    {
        const int32_t n54 = getBlurMinThreshold();
        at<float>(n54) = p1->f32_0044;
        x9 = p1->f32_0048;
    }
    float x10{};
    if (fin(x9) == -1.0f)
        x10 = p1->f32_0040;
    else
    {
        const int32_t n55 = getBlurMaxThreshold();
        at<float>(n55) = p1->f32_0048;
        x10 = p1->f32_0040;
    }
    float x11{};
    if (fin(x10) == -1.0f)
        x11 = p1->f32_004c;
    else
    {
        const int32_t n56 = getBlurShutterSpeed();
        at<float>(n56) = p1->f32_0040;
        x11 = p1->f32_004c;
    }
    float x12{};
    if (fin(x11) == -1.0f)
        x12 = p1->f32_0050;
    else
    {
        const int32_t n57 = getBlurXYZRatio();
        at<float>(n57) = p1->f32_004c;
        x12 = p1->f32_0050;
    }
    uint32_t n58{};
    if (fin(x12) == -1.0f)
        n58 = p1->i32_0054;
    else
    {
        const int32_t n59 = getBlurCamMoveThreshold();
        x12 = p1->f32_0050;
        at<float>(n59) = x12;
        n58 = p1->i32_0054;
    }
    int32_t n60{}, n61{};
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
    uint32_t n64{};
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
    int32_t n67{};
    if ((n64 & 0xff800000u) == 0xff800000u)
        n67 = p1->i16_0058;
    else
    {
        const int32_t n68 = z2c::getBossEffectColorB();
        at<int32_t>(n68) = p1->i32_0054 >> 23;
        n67 = p1->i16_0058;
    }
    int32_t n69{};
    if (n67 == -1)
        n69 = p1->i16_005a;
    else
    {
        const int32_t n70 = z2c::getBossEffectBlendRatio();
        at<int32_t>(n70) = p1->i16_0058;
        n69 = p1->i16_005a;
    }
    int32_t n71{};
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
    float xd{};
    const int32_t n3 = createScriptObj(g::a_010892e8, n2, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n3 == 0)
        return;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, g::a_01089288, n2, fr);
}

// fsEffectCreateSetScriptSheetSeg (0x1088bc0)
void fsEffectCreateSetScriptSheetSeg(int32_t n1, gptr<S2997> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    float xd{};
    if (n4 == 0)
    {
        slot::dyn(linkjal<0x1088c90u>(), g::a_011915e0, 494, 1966080, 0, 0, 0, n1, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1088c98u);
        return;
    }
    tick(8);
    const int32_t n5 = createScriptObj(g::a_010892e8, n4, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n5 != 0)
    {
        tick(8);
        SetScriptObjDeleteCallBackFunc(n5, g::a_01089288, n4, fr);
    }
}

// fsEffectCreateSetScriptWithPlayMode (0x1088cb0)
void fsEffectCreateSetScriptWithPlayMode(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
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

// manager_sub_010892E8 (0x10892e8)
void manager_sub_010892E8(gptr<S3017> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        if (p1 != 0)
        {
            const uint32_t p2 = g::i32_011862f0;
            if (p2 == 0)
                g::i32_011862f0 = p1;
            else if (!(p1->i32_0004 << 4 < at<int32_t>(p2 + 4) << 4))
                g::i32_011862f0 = p1;
        }
        uint32_t nd{};
        float xd{};
        slot::isysSleepSubThread(fr, xd, nd, 0x1089338u);
    }
}

// manager_sub_01089340 (0x1089340)
void manager_sub_01089340(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<un64>(fr) = at<un64>(n1);
    uint32_t nd{};
    float xd{};
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x108936cu);
    int32_t n9 = at<int32_t>(fr + 4);
    for (;;)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(fr);
        if (at<int8_t>(n9) != 1 && p1 != 0)
        {
            const uint32_t p2 = g::i32_011862f0;
            if (p2 == 0)
                g::i32_011862f0 = p1;
            else if (!(at<int32_t>(p1 + 4) << 4 < at<int32_t>(p2 + 4) << 4))
                g::i32_011862f0 = p1;
        }
        slot::isysSleepSubThread(fr, xd, nd, 0x10893b4u);
        n9 = at<int32_t>(fr + 4);
    }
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
    uint64_t w1{};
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
    uint64_t w4{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x1089c34u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x1089c3cu);
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return n4;
        slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1089c78u);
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x1089e90u);
    float x1{};
    const int32_t n4 = slot::getDrawScreenHeight(x1, nd, 0x1089e98u);
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return x1;
        slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1089ed8u);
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x108a104u);
    float x1{};
    const int32_t n3 = slot::getDrawScreenHeight(x1, nd, 0x108a10cu);
    const int32_t n4 = n2 >> 1;
    const int32_t n5 = n3 >> 1;
    if (n1 - 8 == 0)
        return x1;
    slot::iosDlPushLayer(0x1eull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108a124u);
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x108a444u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x108a44cu);
    const int32_t n3 = n2 >> 1;
    const int32_t n4 = n1 >> 1;
    slot::iosDlPushLayer(sx64(g::i32_01186350), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108a460u);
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x108a5b8u);
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x108a5c0u);
    const int32_t n4 = n3 >> 1;
    const int32_t n5 = toint(fin(x1) * 128.0f);
    const int32_t n6 = n2 >> 1;
    if (n5 == 0)
        return;
    slot::iosDlPushLayer(w1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108a5ecu);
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
    n10 = slot::getDrawScreenWidth(xd, nd, 0x108d5f0u);
    n11 = slot::getDrawScreenHeight(xd, nd, 0x108d5f8u);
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
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(18960096, xd, nd, 0x0u);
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
    p1->f32_0000 = vuadd(fin(at<float>(p2 + 320)), vumul(fin(at<float>(p2 + 336)), x2));
    p1->f32_0004 = vuadd(fin(x5), vumul(fin(x3), x2));
    p1->f32_0008 = vuadd(fin(x6), vumul(fin(x4), x2));
    p1->f32_000c = x7;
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
        slot::waterRefractionEnd(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108f930u);
        slot::shadowDraw(fr, xd, nd, 0x108f938u);
        slot::bgEnd(fr, xd, nd, 0x108f940u);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::reset_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10846a8u); e.sf(0, nb::reset_double_spring_interp_cntrl3D(e.i(4), e.i(5))); }
void reset_double_spring_interp_cntrl3D_0x10846a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::doit_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10846e8u); float r1; e.si(2, nb::doit_double_spring_interp_cntrl3D(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void doit_double_spring_interp_cntrl3D_0x10846e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::is_reach_src_value_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10847c8u); float r1; e.si(2, nb::is_reach_src_value_double_spring_interp_cntrl3D(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void is_reach_src_value_double_spring_interp_cntrl3D_0x10847c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_reach_src_value_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::constructor_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084880u); nb::constructor_aim_angle_interp_cntrl(e.i(4), e.i(5)); }
void constructor_aim_angle_interp_cntrl_0x1084880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::reset_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10848a8u); nb::reset_aim_angle_interp_cntrl(e.i(4), e.f(12)); }
void reset_aim_angle_interp_cntrl_0x10848a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_aim_angle_interp_cntrl(m, c, r); }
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
void lift_d1::fsEffectCreateSetScriptSheetSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088bc0u); nb::fsEffectCreateSetScriptSheetSeg(e.i(5), e.i(6), e.i(29)); }
void fsEffectCreateSetScriptSheetSeg_0x1088bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptSheetSeg(m, c, r); }
void lift_d1::fsEffectCreateSetScriptWithPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088cb0u); nb::fsEffectCreateSetScriptWithPlayMode(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void fsEffectCreateSetScriptWithPlayMode_0x1088cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptWithPlayMode(m, c, r); }
void lift_d1::manager_sub_01089288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089288u); e.si(2, nb::manager_sub_01089288()); }
void manager_sub_01089288_0x1089288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01089288(m, c, r); }
void lift_d1::manager_sub_010892E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10892e8u); nb::manager_sub_010892E8(e.i(4), e.i(29)); }
void manager_sub_010892E8_0x10892e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010892E8(m, c, r); }
void lift_d1::manager_sub_01089340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089340u); nb::manager_sub_01089340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_01089340_0x1089340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01089340(m, c, r); }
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
void lift_d1::fadeScreen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a408u); nb::fadeScreen(e.f(12), e.i(29)); }
void fadeScreen_0x108a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeScreen(m, c, r); }
void lift_d1::drawDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a588u); nb::drawDemoBar(e.l(4), e.i(5), e.f(12), e.i(29)); }
void drawDemoBar_0x108a588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drawDemoBar(m, c, r); }
void lift_d1::GetBlurRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b108u); e.sf(0, nb::GetBlurRadius(e.i(4), e.f(12), e.f(13))); }
void GetBlurRadius_0x108b108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBlurRadius(m, c, r); }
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
void a9ad::getBankAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bad8u); float r1; e.si(2, nb::getBankAngle(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getBankAngle_0x108bad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::getBankAngle(m, c, r); }
void lift_d1::manager_sub_0108BDA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bda0u); e.si(2, nb::manager_sub_0108BDA0(e.i(4), e.i(29))); }
void manager_sub_0108BDA0_0x108bda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108BDA0(m, c, r); }
void manager_sub_0108C5D8_0x108c5d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108c5d8u); float r1; e.si(2, nb::manager_sub_0108C5D8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0108CD80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108cd80u); e.sf(0, nb::manager_sub_0108CD80(e.f(0), e.i(29))); }
void manager_sub_0108CD80_0x108cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108CD80(m, c, r); }
void lift_d1::glBlendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d150u); nb::glBlendFunc(e.i(4), e.i(5)); }
void glBlendFunc_0x108d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBlendFunc(m, c, r); }
void lift_d1::manager_sub_0108D358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d358u); e.sf(0, nb::manager_sub_0108D358(e.l(4), e.f(0))); }
void manager_sub_0108D358_0x108d358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108D358(m, c, r); }
void lift_d1::manager_sub_0108D478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d478u); e.si(2, nb::manager_sub_0108D478(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_0108D478_0x108d478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108D478(m, c, r); }
void a9ad::glRotatef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108de88u); e.si(2, nb::glRotatef(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void glRotatef_0x108de88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::glRotatef(m, c, r); }
void a6ad::glMatrixMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e528u); nb::glMatrixMode(); }
void glMatrixMode_0x108e528(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glMatrixMode(m, c, r); }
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
void lift_d1::glSetReg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3c0u); e.si(2, nb::glSetReg(e.l(4), e.l(5))); }
void glSetReg_0x108f3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetReg(m, c, r); }
void a6ad::glGetCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3f0u); e.si(2, nb::glGetCurrentMatrix(e.i(4))); }
void glGetCurrentMatrix_0x108f3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetCurrentMatrix(m, c, r); }
void a6ad::glLightVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f420u); float r1; e.si(2, nb::glLightVector(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void glLightVector_0x108f420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLightVector(m, c, r); }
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
void lift_d1::graphSetFogParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fb18u); nb::graphSetFogParam(e.l(4), e.l(5), e.l(6), e.i(7), e.f(12), e.f(13)); }
void graphSetFogParam_0x108fb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::graphSetFogParam(m, c, r); }
void lift_d1::getMBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108fba8u); e.si(2, nb::getMBlur()); }
void getMBlur_0x108fba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getMBlur(m, c, r); }
#endif
