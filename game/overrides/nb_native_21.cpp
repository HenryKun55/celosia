// nb_native_21.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// ChangeGameTimeScaleRatio (0x1345d20)
void ChangeGameTimeScaleRatio(uint64_t w1, float x1)
{
    g::f32_014657ec = x1;
    gamecore_sub_01345980(w1);
}

// ChangeGameAnimeTimeScaleRatio (0x1345db8)
uint64_t ChangeGameAnimeTimeScaleRatio(uint64_t w1, float x1, float x2)
{
    g::f32_014657f8 = x1;
    g::f32_014657f4 = x2;
    if (fin(x2) != 0.0f)
        return 0x1460000ull;
    const uint64_t w3 = g::u64_014657b0;
    const uint64_t w4 = g::u64_01465798;
    const uint64_t w5 = g::u64_01465650;
    g::f32_014657f0 = x1;
    g::u64_014657b0 = w4 + w3;
    const uint64_t w6 = __muldi3(w5 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w2 = w6 >> 8;
    g::u64_014657a8 = w2;
    return w2;
}

// setGameAnimeTimeScaleRatio (0x1345ea0)
uint64_t setGameAnimeTimeScaleRatio(uint64_t w1)
{
    const float x1 = g::f32_014659e4;
    return ChangeGameAnimeTimeScaleRatio(w1, x1, 0.0f);
}

// gamecore_sub_01345FB0 (0x1345fb0)
uint64_t gamecore_sub_01345FB0()
{
    g::u64_01465670 = g::u64_01465a00;
    uint32_t nd;
    float xd;
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345fd4u);
    g::u64_01465678 = w1;
    const uint64_t w2 = g::u64_01465648 + 1ull;
    g::u64_01465648 = w2;
    return w2;
}

// gamecore_sub_01346000 (0x1346000)
uint64_t gamecore_sub_01346000()
{
    uint32_t nd;
    float xd;
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1346010u);
    g::u64_01465a00 = w1;
    return w1;
}

// setDefaultPlayerControlButton (0x1346028)
int32_t setDefaultPlayerControlButton(gptr<S6632> p1)
{
    const uint32_t p2 = p1->i32_0010;
    const uint64_t w1 = at<un64>(p2 + 8);
    const uint64_t w2 = at<un64>(p2 + 16);
    at<un64>(g::a_01465964) = at<un64>(p2);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(p2 + 32);
    at<un64>(g::a_0146597c) = at<un64>(p2 + 24);
    at<un64>(g::a_01465984) = w3;
    return 21364736;
}

// gamecore_sub_01346090 (0x1346090)
uint64_t gamecore_sub_01346090(uint64_t w1)
{
    const float x1 = g::f32_014657f0;
    const uint64_t w2 = g::u64_01465650;
    g::u64_014657b0 = g::u64_01465798 + g::u64_014657b0;
    const uint64_t w3 = __muldi3(w2 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w4 = w3 >> 8;
    g::u64_014657a8 = w4;
    return w4;
}

// setFade (0x13461d0)
void setFade(float x1, float x2)
{
    setFadeParam(g::a_01465a40, 27, x1, x2);
}

// getFade (0x13461f0)
int32_t getFade()
{
    float xd;
    return checkFadeParam(g::a_01465a40, xd);
}

// setDemoBar (0x1346240)
void setDemoBar(float x1, float x2)
{
    if (fin(x1) == 0.0f)
    {
        RestoreDefaultGameAnimeTimeScaleRatio();
        const float x3 = GetGameAnimeTimeScaleRatio();
        ChangeGameAnimeTimeScaleRatio(sx64(0), x3, 0.0f);
    }
    else
    {
        SetDefaultGameAnimeTimeScaleRatio(1.0f);
        const float x4 = GetGameAnimeTimeScaleRatio();
        ChangeGameAnimeTimeScaleRatio(sx64(0), x4, 0.0f);
    }
    setFadeParam(g::a_01465a58, 24, x1, x2);
}

// getDemoBar (0x13462e0)
int32_t getDemoBar(float &r_f0)
{
    float x1;
    const int32_t n1 = checkFadeParam(g::a_01465a58, x1);
    r_f0 = x1;
    return n1;
}

// constructor_nico_yaw_pitch_cntrl (0x13464c0)
void constructor_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    reset_nico_yaw_pitch_cntrl(p1);
    p1->f32_0070 = 1.0f;
    p1->f32_0078 = 1.0f;
    p1->f32_0080 = 1.3962634f;
    p1->f32_0084 = -1.3962634f;
    p1->i32_006c = 0;
    p1->i32_0074 = 0;
    p1->i32_007c = 0;
    GAMEUTIL_constructor_move_angle((uint32_t)p1 + 136);
    p1->i32_00a4 = 0;
    p1->f32_00a8 = 1.3962634f;
    p1->f32_00ac = -1.3962634f;
    GAMEUTIL_constructor_move_angle((uint32_t)p1 + 176);
    p1->i32_00cc = 0;
    p1->f32_0138 = 1.0f;
    p1->f32_013c = 1.0f;
    p1->f32_00d8 = 0.8726646f;
    p1->f32_00ec = 0.08726646f;
    p1->f32_00f0 = 0.17453292f;
    p1->f32_00f4 = 0.52359873f;
    p1->f32_00f8 = 0.6981317f;
    p1->f32_00fc = 0.34906584f;
    p1->f32_0100 = 0.79999995f;
    p1->f32_0120 = 1.4835298f;
    p1->f32_0124 = -1.4835298f;
    p1->f32_0128 = 1.5533429f;
    p1->f32_012c = -1.5533429f;
    p1->f32_00d0 = 0.08726646f;
    p1->f32_00d4 = 0.17453292f;
    p1->f32_00dc = 0.6981317f;
    p1->f32_00e0 = 0.34906584f;
    p1->f32_00e4 = 0.79999995f;
    p1->i32_00e8 = 0;
    p1->i32_010c = 0;
    p1->i32_0108 = 0;
    p1->i32_0104 = 0;
    p1->i32_0110 = 0;
    p1->i32_0114 = 0;
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    p1->i32_0134 = 0;
    p1->i32_0130 = 0;
}

// gamecore_sub_01346650 (0x1346650)
void gamecore_sub_01346650(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2, x3, x4, x5, x6, x7, xd, x8, x9, x10;
    int32_t n1, n2, n3, n4, n5;
    x2 = p1->f32_005c;
    x3 = p1->f32_0080;
    x4 = p1->f32_0084;
    n1 = p1->i32_0108 == 1 || p1->i32_010c == 1 ? 1 : 0;
    if (n1 != 1)
        x5 = p1->f32_006c;
    else
    {
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x2, x6);
        n2 = 0.0f <= fin(x6) ? 1 : 0;
        if (n2 != 1)
        {
            n3 = p1->i32_010c;
            if (n3 != 1)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            z2c::GAMEUTIL_increase_yaw(0, x2, p1->f32_0084, x7);
            n4 = GAMEUTIL_is_between_yaw_and_yaw(x7, p1->f32_0110, p1->f32_0118, xd);
            if (n4 != 0)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, p1->f32_0118, x4);
            if (0.0f < fin(x4))
                x4 = 0.0f;
        }
        else
        {
            if (p1->i32_0108 != 1)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            z2c::GAMEUTIL_increase_yaw(0, x2, p1->f32_0080, x8);
            n5 = GAMEUTIL_is_between_yaw_and_yaw(x8, p1->f32_0110, p1->f32_0114, xd);
            if (n5 != 0)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, p1->f32_0114, x3);
            if (fin(x3) >= 0.0f)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            x3 = 0.0f;
        }
        x5 = p1->f32_006c;
    }
L_1346784:;
    x9 = gamecore_sub_01347CF0((uint32_t)p1 + 60, (uint32_t)p1 + 136, x5, p1->f32_0070, x1, p1->f32_0040, p1->f32_007c, x3, x4, fr);
    x10 = fin(x9);
    p1->i32_0038 = 0;
    p1->f32_0040 = x9;
    p1->i32_0034 = 0;
    if (fin(x3) - 0.017453292f > x10)
    {
        if (x10 > fin(x4) + 0.017453292f)
            return;
        p1->i32_0038 = 1;
    }
    else
        p1->i32_0034 = 1;
}

// gamecore_sub_01346818 (0x1346818)
void gamecore_sub_01346818(gptr<S2788> p1, gptr<S2789> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18;
    int32_t n1, n2, n3, n4, n5, n6, n7;
    bool b1;
    uint32_t nd;
    x2 = p1->f32_005c;
    n1 = p1->i32_0108 == 1 || p1->i32_010c == 1 ? 1 : 0;
    if (n1 != 1)
    {
        x3 = 0.0f;
        x4 = 1.0f;
    }
    else
    {
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x2, x5);
        n2 = 0.0f <= fin(x5) ? 1 : 0;
        if (n2 != 1)
        {
            n3 = p1->i32_010c;
            if (n3 != 1)
            {
                x3 = 0.0f;
                goto L_1346910;
            }
            x6 = gamecore_sub_01347EE8(p1, x2, fr);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x6, x3);
            b1 = 0.0f < fin(x3);
        }
        else
        {
            if (p1->i32_0108 != 1)
            {
                x3 = 0.0f;
                goto L_1346910;
            }
            x7 = gamecore_sub_01347E40(p1, x2, fr);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x7, x3);
            b1 = fin(x3) < 0.0f;
        }
        if (b1)
            x3 = 0.0f;
L_1346910:;
        x8 = fin(x3);
        if (x8 == 0.0f)
            x4 = 1.0f;
        else
        {
            x9 = x8 >= 0.0f ? x3 : -x3;
            x10 = GAMEUTIL_get_dist_ratio(x9, 0.0f, p1->f32_00e0);
            powf_(x10, p1->f32_00e4, fr, x4);
        }
    }
    GAMEUTIL_get_cur_velocity_move_angle((uint32_t)p1 + 136);
    x11 = p2->f32_000c;
    n4 = p1->i32_00cc;
    n5 = p1->i32_0030;
    n6 = p1->i32_0034;
    n7 = p1->i32_0038;
    x12 = p2->f32_0000;
    x13 = p2->f32_0004;
    x14 = p2->f32_0008;
    x15 = p1->f32_0070;
    x16 = p1->f32_0054;
    at<float>(fr) = x3;
    at<float>(fr + 8) = x4;
    x17 = gamecore_sub_01348008((uint32_t)p1 + 84, n4, n5, n6, n7, x15, x1, x16, x12, x13, x14, x11, fr);
    p1->f32_0058 = x17;
    slot::update_base_yaw_nico_yaw_pitch_cntrl(p1, x17, fr, x18, nd, 0x13469a8u);
    p1->f32_0058 = x18;
}

// gamecore_sub_013469D0 (0x13469d0)
void gamecore_sub_013469D0(gptr<S2788> p1, gptr<S6662> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = p1->f32_0068;
    const float x3 = gamecore_sub_01347F88(p1, x2, fr);
    float x4 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x3);
    const float x5 = gamecore_sub_01347FC8(p1, x2, fr);
    float x6 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x5);
    if (fin(x4) < 0.0f)
        x4 = 0.0f;
    if (0.0f < fin(x6))
        x6 = 0.0f;
    if (fin(x4) > fin(-x6))
        x4 = x6;
    const float x7 = fin(x4) >= 0.0f ? x4 : -x4;
    const float x8 = GAMEUTIL_get_dist_ratio(x7, 0.0f, p1->f32_00fc);
    float x9;
    powf_(x8, p1->f32_0100, fr, x9);
    GAMEUTIL_get_cur_velocity_move_angle((uint32_t)p1 + 176);
    const float x10 = p2->f32_001c;
    const int32_t n1 = p1->i32_00e8;
    const int32_t n2 = p1->i32_0030;
    const int32_t n3 = p1->i32_0044;
    const int32_t n4 = p1->i32_0048;
    const float x11 = p2->f32_0010;
    const float x12 = p2->f32_0014;
    const float x13 = p2->f32_0018;
    const float x14 = p1->f32_0078;
    const float x15 = p1->f32_0060;
    at<float>(fr) = x4;
    at<float>(fr + 8) = x9;
    const float x16 = gamecore_sub_01348008((uint32_t)p1 + 96, n1, n2, n3, n4, x14, x1, x15, x11, x12, x13, x10, fr);
    p1->f32_0064 = x16;
    const float x17 = z2c::update_base_pitch_nico_yaw_pitch_cntrl(0, p1, fr, x16);
    p1->f32_0064 = x17;
}

// reset_nico_yaw_pitch_cntrl (0x1346d88)
void reset_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
}

// set_offset_yaw_parameter_nico_yaw_pitch_cntrl (0x1346e08)
void set_offset_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6679> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = fin(x1) * 0.017453292f;
    p1->f32_007c = x9;
    const float x10 = at<float>(sp);
    float x11;
    z2c::GAMEUTIL_increase_yaw(0, x9, fin(x2) * 0.017453292f, x11);
    const float x12 = p1->f32_007c;
    p1->f32_0080 = x11;
    float x13;
    z2c::GAMEUTIL_increase_yaw(0, x12, fin(x3) * 0.017453292f, x13);
    p1->f32_0084 = x13;
    GAMEUTIL_set_parameter_move_angle((uint32_t)p1 + 136, x4, x5, x6, x7, x8, x10);
}

// set_offset_pitch_parameter_nico_yaw_pitch_cntrl (0x1346ed8)
void set_offset_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6680> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = fin(x1) * 0.017453292f;
    p1->f32_00a4 = x9;
    const float x10 = at<float>(sp);
    float x11;
    z2c::GAMEUTIL_increase_pitch(0, 0, x9, fin(x2) * 0.017453292f, 1.4835298f, -1.4835298f, x11);
    const float x12 = p1->f32_00a4;
    p1->f32_00a8 = x11;
    float x13;
    z2c::GAMEUTIL_increase_pitch(0, 0, x12, fin(x3) * 0.017453292f, 1.4835298f, -1.4835298f, x13);
    p1->f32_00ac = x13;
    GAMEUTIL_set_parameter_move_angle((uint32_t)p1 + 176, x4, x5, x6, x7, x8, x10);
}

// set_max_min_yaw_parameter_nico_yaw_pitch_cntrl (0x1347068)
int32_t set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6683> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x1) * 0.017453292f;
    p1->i32_0104 = n1;
    p1->i32_0108 = n2;
    p1->i32_010c = n3;
    p1->f32_0110 = x4;
    if (89.0f < fin(x2))
        x2 = 89.0f;
    if (fin(x3) < -89.0f)
        x3 = -89.0f;
    float x5;
    z2c::GAMEUTIL_increase_yaw(0, x4, fin(x2) * 0.017453292f, x5);
    const float x6 = p1->f32_0110;
    p1->f32_0114 = x5;
    float x7;
    const int32_t n4 = z2c::GAMEUTIL_increase_yaw(0, x6, fin(x3) * 0.017453292f, x7);
    p1->f32_0118 = x7;
    r_f0 = x7;
    return n4;
}

// set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl (0x1347110)
int32_t set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(gptr<S6684> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float &r_f0)
{
    const float x6 = fin(x1) * 0.017453292f;
    p1->i32_0104 = n1;
    p1->i32_0108 = n2;
    p1->i32_010c = n3;
    p1->f32_0110 = x6;
    if (89.0f < fin(x2))
        x2 = 89.0f;
    if (fin(x3) < -89.0f)
        x3 = -89.0f;
    float x7;
    z2c::GAMEUTIL_increase_yaw(0, x6, fin(x2) * 0.017453292f, x7);
    p1->f32_0114 = x7;
    float x8;
    const int32_t n4 = z2c::GAMEUTIL_increase_yaw(0, p1->f32_0110, fin(x3) * 0.017453292f, x8);
    p1->f32_0118 = x8;
    if (89.0f < fin(x4))
        x4 = 89.0f;
    if (fin(x5) < -89.0f)
        x5 = -89.0f;
    const float x9 = fin(x5) * 0.017453292f;
    p1->f32_012c = x9;
    p1->f32_0128 = fin(x4) * 0.017453292f;
    r_f0 = x9;
    return n4;
}

// set_max_min_pitch_parameter_nico_yaw_pitch_cntrl (0x1347208)
void set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6685> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_011c = 0;
    float x3;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_011c, fin(x1) * 0.017453292f, 1.4835298f, -1.4835298f, fr, x3);
    const float x4 = p1->f32_011c;
    p1->f32_0120 = x3;
    float x5;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, x4, fin(x2) * 0.017453292f, 1.4835298f, -1.4835298f, fr, x5);
    p1->f32_0124 = x5;
}

// begin_nico_yaw_pitch_cntrl (0x1347378)
void begin_nico_yaw_pitch_cntrl(gptr<S6654> p1, float x1, float x2)
{
    gamecore_sub_01347920(p1);
    const float x3 = p1->f32_007c;
    const float x4 = p1->f32_00a4;
    p1->i32_002c = 1;
    p1->f32_0040 = x3;
    p1->f32_0050 = x4;
    p1->f32_005c = x1;
    p1->f32_0068 = x2;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    GAMEUTIL_begin_move_angle((uint32_t)p1 + 136);
    GAMEUTIL_begin_move_angle((uint32_t)p1 + 176);
}

// doit_nico_yaw_pitch_cntrl (0x1347410)
void doit_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_002c;
    if (n1 != 1)
        return;
    const float x3 = fin(p1->f32_0138);
    float x4 = -x2;
    const float x5 = p1->f32_00dc;
    const float x6 = p1->f32_00d4;
    const float x7 = p1->f32_00d8;
    const float x8 = fin(p1->f32_013c);
    const float x9 = p1->f32_00ec;
    const float x10 = p1->f32_00f0;
    const float x11 = p1->f32_00f4;
    const float x12 = p1->f32_00f8;
    const int32_t n2 = p1->i32_0130;
    at<float>(fr) = x3 * fin(p1->f32_00d0);
    at<float>(fr + 4) = x3 * fin(x6);
    at<float>(fr + 8) = x3 * fin(x7);
    at<float>(fr + 12) = x3 * fin(x5);
    at<float>(fr + 16) = x8 * fin(x9);
    at<float>(fr + 20) = x8 * fin(x10);
    at<float>(fr + 24) = x8 * fin(x11);
    at<float>(fr + 28) = x8 * fin(x12);
    if (n2 == n1)
        x1 = -x1;
    if (p1->i32_0134 == n1)
        x4 = -x4;
    gamecore_sub_01347948(fr + 32, fr + 36, x1, x4, fr);
    gamecore_sub_01347B28(p1, at<float>(fr + 32), at<float>(fr + 36));
    gamecore_sub_01347B88(fr + 40, fr + 44, p1);
    gamecore_sub_01346650(p1, at<float>(fr + 40), fr);
    gamecore_sub_01347BF0(p1, at<float>(fr + 44), fr);
    gamecore_sub_01346818(p1, fr, at<float>(fr + 32), fr);
    gamecore_sub_013469D0(p1, fr, at<float>(fr + 36), fr);
}

// end_nico_yaw_pitch_cntrl (0x1347528)
int32_t end_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    const int32_t n1 = gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    return n1;
}

// update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl (0x13475a0)
float update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2)
{
    float x3;
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_005c, x1, x3);
    const float x4 = p1->f32_0068;
    p1->f32_0040 = x3;
    const float x5 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x4, x2);
    p1->f32_0050 = x5;
    return x5;
}

// get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl (0x13476e0)
int32_t get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0104;
    const float x2 = p1->f32_0110;
    float x3;
    int32_t n2;
    if (n1 != 1)
    {
        n2 = z2c::GAMEUTIL_increase_yaw(0, x1, 0.0f, x3);
        r_f0 = x3;
        return n2;
    }
    float x5;
    if (p1->i32_0108 != n1)
    {
        const float x4 = p1->f32_0128;
        z2c::GAMEUTIL_increase_yaw(0, x2, x4, x5);
    }
    else
        x5 = gamecore_sub_01347E40(p1, x2, fr);
    float x7;
    if (p1->i32_010c != 1)
    {
        const float x6 = p1->f32_012c;
        z2c::GAMEUTIL_increase_yaw(0, p1->f32_0110, x6, x7);
    }
    else
        x7 = gamecore_sub_01347EE8(p1, x2, fr);
    n2 = GAMEUTIL_increase_yaw_limit_clip(0, 0, x1, 0.0f, x5, x7, fr, x3);
    r_f0 = x3;
    return n2;
}

// get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl (0x13477c0)
int32_t get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x2 = gamecore_sub_01347F88(p1, 0.0f, fr);
    const float x3 = gamecore_sub_01347FC8(p1, 0.0f, fr);
    float x4;
    const int32_t n1 = GAMEUTIL_increase_pitch_limit_clip(0, 0, x1, 0.0f, x2, x3, fr, x4);
    r_f0 = x4;
    return n1;
}

// get_merge_yaw_nico_yaw_pitch_cntrl (0x1347878)
float get_merge_yaw_nico_yaw_pitch_cntrl(gptr<S6730> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0108;
    const int32_t n2 = n1 == 1 || p1->i32_010c == 1 ? 1 : 0;
    const float x1 = p1->f32_0040;
    if (n2 != 1)
    {
        float x2;
        z2c::GAMEUTIL_increase_yaw(0, p1->f32_005c, x1, x2);
        return x2;
    }
    float x3;
    GAMEUTIL_increase_yaw_limit_clip_extend(0, n1, p1->i32_010c, 0, p1->f32_005c, x1, p1->f32_0114, p1->f32_0118, fr + 16, x3);
    return x3;
}

// get_merge_pitch_nico_yaw_pitch_cntrl (0x13478f0)
float get_merge_pitch_nico_yaw_pitch_cntrl(gptr<S6737> p1)
{
    float x1;
    z2c::GAMEUTIL_increase_pitch(0, 0, p1->f32_0068, p1->f32_0050, p1->f32_0120, p1->f32_0124, x1);
    return x1;
}

// gamecore_sub_01347920 (0x1347920)
int32_t gamecore_sub_01347920(gptr<S6654> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 4, 0, 40);
}

// gamecore_sub_01347948 (0x1347948)
void gamecore_sub_01347948(gptr<S6738> p1, gptr<S6698> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd, x3, x4, x5, x6, x7, x8, x9, x10;
    int32_t n1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 12) = 0;
    n1 = slot::GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd, nd, 0x1347990u);
    if (n1 != 1)
    {
        p1->f32_0000 = x1;
        p2->f32_0000 = x2;
    }
    else
    {
        x3 = at<float>(fr);
        if (fin(x3) < 0.0f)
            x3 = -x3;
        x4 = fin(x3);
        x5 = at<float>(fr + 4);
        x6 = fin(x5);
        if (x6 >= 0.0f)
        {
            if (x4 >= x6)
                goto L_13479f8;
        }
        else if (x4 >= fin(-x5))
            goto L_13479f8;
        x3 = x6 < 0.0f ? -x5 : x5;
L_13479f8:;
        x7 = fdiv(1.0f, fin(x3));
        p1->f32_0000 = x7 * fin(x1);
        p2->f32_0000 = x7 * fin(x2);
        x8 = fin(p1->f32_0000);
        if (x8 >= 0.0f)
        {
            if (1.0f >= x8)
            {
                x9 = p2->f32_0000;
                goto L_1347a90;
            }
        }
        else if (x8 >= -1.0f)
        {
            x9 = p2->f32_0000;
            goto L_1347a90;
        }
        if (0.0f > x8)
            p1->f32_0000 = -1.0f;
        else
            p1->f32_0000 = 1.0f;
        x9 = p2->f32_0000;
L_1347a90:;
        x10 = fin(x9);
        if (x10 >= 0.0f)
        {
            if (1.0f >= x10)
                goto L_1347b10;
        }
        else if (x10 >= -1.0f)
            return;
        if (0.0f <= x10)
            p2->f32_0000 = 1.0f;
        else
            p2->f32_0000 = -1.0f;
    }
L_1347b10:;
}

// gamecore_sub_01347B28 (0x1347b28)
void gamecore_sub_01347B28(gptr<S2788> p1, float x1, float x2)
{
    int32_t n1 = p1->i32_0000;
    if (n1 >= 5)
        n1 -= 1;
    else
        p1->i32_0000 = n1 + 1;
    if (n1 <= 0)
    {
        p1->f32_0008 = x2;
        p1->f32_0004 = x1;
        return;
    }
    uint32_t p2 = (n1 << 3) + ((uint32_t)p1 + 4);
    for (;;)
    {
        const float x3 = at<float>(p2 - 4);
        at<float>(p2) = at<float>(p2 - 8);
        at<float>(p2 + 4) = x3;
        if (n1 - 1 <= 0)
            break;
        p2 -= 8;
        n1 -= 1;
    }
    p1->f32_0008 = x2;
    p1->f32_0004 = x1;
}

// gamecore_sub_01347B88 (0x1347b88)
void gamecore_sub_01347B88(gptr<S6739> p1, gptr<S6740> p2, gptr<S2788> p3)
{
    const int32_t n1 = p3->i32_0000;
    float x1, x2;
    if (n1 <= 0)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        uint32_t p4 = (uint32_t)p3 + 4;
        int32_t n2 = n1;
        float x3 = 0.0f;
        float x4 = 0.0f;
        for (;;)
        {
            x1 = x3 + fin(at<float>(p4));
            x2 = x4 + fin(at<float>(p4 + 4));
            if (n2 - 1 == 0)
                break;
            p4 += 8;
            n2 -= 1;
            x3 = x1;
            x4 = x2;
        }
    }
    p1->f32_0000 = fdiv(x1, (float)n1);
    p2->f32_0000 = fdiv(x2, (float)asint(p3->f32_0000));
}

// gamecore_sub_01347BF0 (0x1347bf0)
void gamecore_sub_01347BF0(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(p1->f32_0068);
    float x3 = p1->f32_00a8;
    const float x4 = fin(p1->f32_0120);
    float x5 = p1->f32_00ac;
    if (x4 < x2 + fin(x3))
    {
        x3 = x4 - x2;
        if (x3 < 0.0f)
            x3 = 0.0f;
    }
    const float x6 = fin(p1->f32_0124);
    float x7;
    if (x2 + fin(x5) >= x6)
        x7 = p1->f32_0074;
    else
    {
        x5 = x6 - x2;
        if (0.0f < x5)
            x5 = 0.0f;
        x7 = p1->f32_0074;
    }
    const float x8 = gamecore_sub_01347CF0((uint32_t)p1 + 76, (uint32_t)p1 + 176, x7, p1->f32_0078, x1, p1->f32_0050, p1->f32_00a4, x3, x5, fr);
    const float x9 = fin(x8);
    p1->i32_0048 = 0;
    p1->f32_0050 = x8;
    p1->i32_0044 = 0;
    if (fin(x3) - 0.017453292f > x9)
    {
        if (x9 > fin(x5) + 0.017453292f)
            return;
        p1->i32_0048 = 1;
    }
    else
        p1->i32_0044 = 1;
}

// gamecore_sub_01347CF0 (0x1347cf0)
float gamecore_sub_01347CF0(gptr<S6747> p1, gptr<S2509> p2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x8, x9, x10, x11, x12, x13, x14, x15, x16;
    int32_t n1;
    x8 = fin(x4);
    x9 = fin(x7);
    x10 = fin(x5);
    x11 = fin(x6);
    x12 = fin(x3);
    if (x12 < 0.0f)
        x3 = -x3;
    x13 = GAMEUTIL_get_dist_ratio(x3, x1, x2);
    if (0.0f > x12)
    {
        if (x10 <= x9)
        {
            x6 = x7;
            goto L_1347d90;
        }
        x14 = x9 - x10;
    }
    else
    {
        if (x11 <= x10)
            goto L_1347d90;
        x14 = x11 - x10;
    }
    x6 = x10 + fin(x13) * x14;
L_1347d90:;
    x15 = fin(x6) - x8;
    if (x15 >= 0.0f)
    {
        if (x15 < 0.0017453291f)
        {
            p1->i32_0000 = 0;
            goto L_1347e00;
        }
    }
    else if (-0.0017453291f < x15)
    {
        p1->i32_0000 = 0;
        goto L_1347e00;
    }
    n1 = 0.0f >= x15 ? -1 : 1;
    p1->i32_0000 = n1;
L_1347e00:;
    x16 = GAMEUTIL_update_and_get_move_angle(p2, x15, g::f32_014657d0, fr);
    return x8 + fin(x16);
}

// gamecore_sub_01347E40 (0x1347e40)
float gamecore_sub_01347E40(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2;
    if (p1->i32_0108 != 1)
        x2 = p1->f32_0080;
    else
    {
        float x3;
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x1, x3);
        const int32_t n1 = 0.0f <= fin(x3) ? 1 : 0;
        x2 = p1->f32_0080;
        if (n1 == 1)
        {
            const float x4 = p1->f32_0114;
            float x5;
            GAMEUTIL_increase_yaw_limit_clip(0, 0, x4, -x2, x4, x1, fr + 32, x5);
            return x5;
        }
    }
    float x6;
    z2c::GAMEUTIL_increase_yaw(0, p1->f32_0114, -x2, x6);
    return x6;
}

// gamecore_sub_01347EE8 (0x1347ee8)
float gamecore_sub_01347EE8(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2;
    if (p1->i32_010c != 1)
        x2 = p1->f32_0084;
    else
    {
        float x3;
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x1, x3);
        const int32_t n1 = 0.0f <= fin(x3) ? 1 : 0;
        x2 = p1->f32_0084;
        if (n1 == 0)
        {
            const float x4 = p1->f32_0118;
            float x5;
            GAMEUTIL_increase_yaw_limit_clip(0, 0, x4, -x2, x4, x1, fr + 32, x5);
            return x5;
        }
    }
    float x6;
    z2c::GAMEUTIL_increase_yaw(0, p1->f32_0118, -x2, x6);
    return x6;
}

// gamecore_sub_01347F88 (0x1347f88)
float gamecore_sub_01347F88(gptr<S2788> p1, float x1, uint32_t sp)
{
    float x2;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_0120, -p1->f32_00a8, 1.4835298f, x1, sp, x2);
    return x2;
}

// gamecore_sub_01347FC8 (0x1347fc8)
float gamecore_sub_01347FC8(gptr<S2788> p1, float x1, uint32_t sp)
{
    float x2;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_0124, -p1->f32_00ac, x1, -1.4835298f, sp, x2);
    return x2;
}

// gamecore_sub_01348008 (0x1348008)
float gamecore_sub_01348008(gptr<S6748> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp)
{
    float x8, x9, x10, x11, x12, x13, x14, xd, x15;
    uint32_t nd;
    int32_t n5;
    x8 = at<float>(sp);
    x9 = fin(x3) >= 0.0f ? x3 : -x3;
    x10 = fin(x9);
    x11 = gamecore_sub_013481A0(n1, n2, n3, n4, x1, x2, x7);
    x12 = fin(x11);
    if (x10 > x12)
        x13 = GAMEUTIL_get_new_velocity_by_brake_abs(x9, x6, x11, g::f32_014657d0);
    else
        x13 = GAMEUTIL_get_new_velocity(x9, x4, x5, x11, g::f32_014657d0);
    if (x12 <= 0.0f && 0.0f < x10)
        x2 = x3;
    x14 = fin(x2);
    n5 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.0001f, xd, nd, 0x1348110u);
    if (n5 == 0)
    {
        if (0.0f > x14 * fin(x8))
            goto L_1348144;
        x15 = fin(at<float>(sp + 8)) * fin(x7);
        if (x15 < fin(x13))
            x13 = x15;
    }
L_1348144:;
    p1->f32_0000 = x13;
    if (x14 >= 0.0f)
        return fin(p1->f32_0000) * fin(g::f32_014657d0);
    p1->f32_0000 = -x13;
    return fin(p1->f32_0000) * fin(g::f32_014657d0);
}

// gamecore_sub_013481A0 (0x13481a0)
float gamecore_sub_013481A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3)
{
    if (n1 != 1 || n2 != 0 || (n3 != n1 && n4 != n1))
        return 0.0f;
    if (fin(x2) < 0.0f)
        x2 = -x2;
    const float x5 = GAMEUTIL_get_dist_ratio(x2, x1, 1.0f);
    return fin(x5) * fin(x3);
}

// gamecore_sub_01348218 (0x1348218)
float gamecore_sub_01348218(gptr<S2788> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = gamecore_sub_01347F88(p1, x3, fr);
    const float x5 = gamecore_sub_01347FC8(p1, x3, fr);
    float x6;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, x1, x2, x4, x5, sp, x6);
    return x6;
}

// gamecore_sub_01348298 (0x1348298)
float gamecore_sub_01348298(gptr<S2788> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0104;
    if (n1 != 1)
    {
        float x4;
        z2c::GAMEUTIL_increase_yaw(0, x1, x2, x4);
        return x4;
    }
    float x6;
    if (p1->i32_0108 != n1)
    {
        const float x5 = p1->f32_0110;
        z2c::GAMEUTIL_increase_yaw(0, x5, p1->f32_0128, x6);
    }
    else
        x6 = gamecore_sub_01347E40(p1, x3, fr);
    float x8;
    if (p1->i32_010c != 1)
    {
        const float x7 = p1->f32_012c;
        z2c::GAMEUTIL_increase_yaw(0, p1->f32_0110, x7, x8);
    }
    else
        x8 = gamecore_sub_01347EE8(p1, x3, fr);
    float x9;
    GAMEUTIL_increase_yaw_limit_clip(0, 0, x1, x2, x6, x8, fr + 48, x9);
    return x9;
}

// dispVuColiDispWork (0x1348468)
int32_t dispVuColiDispWork(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    if (g::i32_011df42c == 0)
        return 18743296;
    uint32_t nd;
    float xd;
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13484a8u);
    const int32_t n2 = g::i32_011df41c;
    const int32_t n3 = g::i32_011df418;
    const int32_t n4 = n2 < n3 ? n2 : n3;
    int32_t n5;
    if (n4 <= 0)
        n5 = 0;
    else
    {
        int32_t n6 = g::i32_011df424;
        int32_t n7 = 0;
        int32_t n8 = n4;
        for (;;)
        {
            n5 = at<int32_t>(n6) != 0 ? n7 + 1 : n7;
            if (n8 - 1 == 0)
                break;
            n6 += 8;
            n7 = n5;
            n8 -= 1;
        }
    }
    if (n5 > 0)
    {
        const int32_t n9 = slot::ptclDisplayListGet(n5, fr, xd, nd, 0x13484fcu);
        if (n9 != 0)
        {
            if (n4 > 0)
            {
                int32_t n10 = 0;
                uint32_t n11 = g::i32_011df424;
                int32_t n12 = n9;
                for (;;)
                {
                    const uint32_t p1 = (n10 << 3) + n11;
                    if (at<int32_t>(p1) != 0)
                    {
                        slot::dispVuCollisionDB(p1, n12, fr, xd, nd, 0x1348540u);
                        n12 += 48;
                    }
                    if (n10 + 1 >= n4)
                        break;
                    n10 += 1;
                    n11 = g::i32_011df424;
                }
            }
            lib::memset(fr, 0, 16);
            const int32_t n13 = fr + 32;
            const uint64_t w5 = g::u64_01467e00;
            at<uint64_t>(fr + 24) = g::u64_01467e08;
            at<uint64_t>(fr + 16) = w5;
            at<float>(fr + 12) = 1.0f;
            z2c::iosUnitMatrix(n13);
            z2c::ptclDisplayListPut(0, n5);
            const int32_t n14 = slot::transMicroCode(7, fr, xd, nd, 0x134859cu);
            z2c::ptclmanBegin(n14);
            slot::ptclmanBuildMatPacket(2, 1.0f, 1.0f, xd, nd, 0x13485b4u);
            slot::ptclmanBuildEnvPacket(fr + 16, 8, n13, 0, 0, fr, xd, nd, 0x13485d0u);
            slot::ptclmanBuildVtxPacket(n9, n5, fr, xd, nd, 0x13485dcu);
            slot::ptclmanEnd(fr, xd, nd, 0x13485e4u);
        }
    }
    return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13485ecu);
}

// activeDemoAbort (0x13488c0)
void activeDemoAbort()
{
    if (g::i32_01465acc == 0)
        return;
    activeDemoCancel(g::i32_01465ac8);
}

// activeDemoCancel (0x1348958)
int32_t activeDemoCancel(int32_t n1)
{
    int32_t n2 = g::i32_01465acc;
    if (n2 == 0)
        return n2;
    n2 = g::i32_01465ac8;
    if (n2 != n1)
        return n2;
    n2 = g::i32_01465ac0 | 4;
    g::i32_01465ac0 = n2;
    return n2;
}

// backStageGobjSave (0x1348a20)
int32_t backStageGobjSave(int32_t n1, gptr<S6766> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n2, p2, p3, n5, p4, p5, nd, p6, p7;
    int32_t n3, n4, n6, n7, n8, n9;
    float xd, x2, x3, x4, x5;
    if (p1 != 0)
    {
        n2 = p1->i32_0010;
        n3 = n2 & 0x3ffffu;
        p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            p3 = 0;
        if (p3 == 0)
            n4 = 0;
        else
        {
            n4 = at<int32_t>(p3 + 4);
            if (n4 != 771)
                goto L_1348b2c;
            n5 = at<int32_t>(p3);
            n6 = n5 & 0x3ffffu;
            p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n7 = 0;
            n8 = bossStatGetActiveBoss();
            n4 = n7 != n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 4));
        }
L_1348b2c:;
        if (n4 == 515)
        {
            n9 = p1->u16_000e;
            p5 = 18740316;
        }
        else if (n4 >= 516)
        {
            if (n4 != 771)
            {
                r_f0 = x1;
                return 771;
            }
            p5 = 18740352;
            n9 = p1->u16_000e;
        }
        else
        {
            if (n4 != 259)
            {
                n1 = 259;
                goto L_1348c18;
            }
            n9 = p1->u16_000e;
            p5 = 18740280;
        }
        at<int32_t>(p5) = n9;
        p6 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1348ba4u);
        slot::GetEulerYXZFromQuaternion(fr, at<int32_t>(p6 + 316), fr, xd, nd, 0x1348bb4u);
        x2 = at<float>(fr + 4);
        x3 = at<float>(fr);
        x4 = at<float>(fr + 8);
        at<float>(p5 + 4) = -at<float>(at<int32_t>(p6 + 308));
        at<float>(p5 + 8) = at<float>(at<int32_t>(p6 + 308) + 4);
        p7 = at<int32_t>(p6 + 308);
        x5 = at<float>(p7 + 8);
        at<float>(p5 + 24) = fin(x4) * 57.295776f;
        x1 = -x5;
        at<float>(p5 + 16) = fin(x3) * 57.295776f;
        at<float>(p5 + 20) = -(fin(x2) * 57.295776f);
        at<float>(p5 + 12) = x1;
        n1 = p7;
    }
L_1348c18:;
    r_f0 = x1;
    return n1;
}

// backStageGobjSaveWithPos (0x1348c30)
float backStageGobjSaveWithPos(gptr<S6767> p1, gptr<S6768> p2, gptr<S6769> p3, float x1)
{
    uint32_t n1, p4, p5, n4, p6, p7;
    int32_t n2, n3, n5, n6, n7, n8;
    if (p1 != 0)
    {
        n1 = p1->i32_0010;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 == 0)
            n3 = 0;
        else
        {
            n3 = at<int32_t>(p5 + 4);
            if (n3 != 771)
                goto L_1348d4c;
            n4 = at<int32_t>(p5);
            n5 = n4 & 0x3ffffu;
            p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n5));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n6 = at<int32_t>(p6 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n6 = 0;
            n7 = bossStatGetActiveBoss();
            n3 = n6 != n7 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4));
        }
L_1348d4c:;
        if (n3 == 515)
        {
            p7 = 18740316;
            n8 = p1->u16_000e;
        }
        else
        {
            if (n3 >= 516)
                goto L_1348dc8;
            if (n3 != 259)
                return x1;
            p7 = 18740280;
            n8 = p1->u16_000e;
        }
        at<int32_t>(p7) = n8;
        at<float>(p7 + 4) = -p2->f32_0000;
        at<float>(p7 + 8) = p2->f32_0004;
        at<float>(p7 + 12) = -p2->f32_0008;
        at<float>(p7 + 16) = p3->f32_0000;
        x1 = p3->f32_0004;
        at<float>(p7 + 20) = x1;
        at<float>(p7 + 24) = p3->f32_0008;
    }
L_1348dc8:;
    return x1;
}

// backStageGobjCheckEntry (0x1348de8)
int32_t backStageGobjCheckEntry(gptr<S6770> p1, int32_t n1)
{
    uint32_t n2, p2, p3, n5, p4;
    int32_t n3, n4, n6, n7, n8, n9, n10;
    n2 = p1->i32_0010;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        n4 = 0;
    else
    {
        n4 = at<int32_t>(p3 + 4);
        if (n4 != 771)
            goto L_1348efc;
        n5 = at<int32_t>(p3);
        n6 = n5 & 0x3ffffu;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n7 = 0;
        n8 = bossStatGetActiveBoss();
        n4 = n7 != n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 4));
    }
L_1348efc:;
    if (n4 == 515)
    {
        if (g::i32_011df45c == -1)
        {
            n9 = 0;
            goto L_1348f9c;
        }
        n10 = -36;
    }
    else
    {
        if (n4 < 516)
        {
            if (n4 == 259)
            {
                n9 = (int32_t)(~(uint32_t)g::i32_011df438 != 0);
                goto L_1348f9c;
            }
            n9 = 0;
            goto L_1348f9c;
        }
        if ((n4 != 771 || n1 == 0) || g::i32_011df480 != p1->u16_000e)
            return 0;
        n10 = -72;
    }
    n9 = (int32_t)((18740280 ^ n10) != 0);
L_1348f9c:;
    return n9;
}

// backStageGobjLoad (0x1348fb8)
int32_t backStageGobjLoad(gptr<S6771> p1, gptr<S6772> p2, gptr<S1741> p3)
{
    uint32_t n1, p4, p5, n4, p6, p7, p8, p9, p10, p11, p12, p13;
    int32_t n2, n3, n5, n6, n7, n8, n9;
    uint64_t w1, w2, w3, w4, w5, w6;
    n1 = p2->i32_0010;
    n2 = n1 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n2));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p5 == 0)
        n3 = 0;
    else
    {
        n3 = at<int32_t>(p5 + 4);
        if (n3 == 771)
        {
            n4 = at<int32_t>(p5);
            n5 = n4 & 0x3ffffu;
            p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n5));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n6 = at<int32_t>(p6 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n6 = 0;
            n7 = bossStatGetActiveBoss();
            n3 = n6 != n7 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4));
        }
    }
    if ((((uint32_t)p3 | (uint32_t)p1) & 7) == 0)
    {
        p7 = p3;
        p8 = p1;
        for (;;)
        {
            w1 = at<uint64_t>(p7 + 8);
            w2 = at<uint64_t>(p7 + 16);
            w3 = at<uint64_t>(p7 + 24);
            at<uint64_t>(p8) = at<uint64_t>(p7);
            at<uint64_t>(p8 + 8) = w1;
            at<uint64_t>(p8 + 16) = w2;
            at<uint64_t>(p8 + 24) = w3;
            if (p7 + 32 == (uint32_t)p3 + 64)
            {
                p9 = p7 + 32;
                p10 = p8 + 32;
                break;
            }
            p7 += 32;
            p8 += 32;
        }
    }
    else
    {
        p11 = p3;
        p12 = p1;
        for (;;)
        {
            w4 = at<un64>(p11 + 8);
            w5 = at<un64>(p11 + 16);
            w6 = at<un64>(p11 + 24);
            at<un64>(p12) = at<un64>(p11);
            at<un64>(p12 + 8) = w4;
            at<un64>(p12 + 16) = w5;
            at<un64>(p12 + 24) = w6;
            if (p11 + 32 == (uint32_t)p3 + 64)
                break;
            p11 += 32;
            p12 += 32;
        }
        p9 = p11 + 32;
        p10 = p12 + 32;
    }
    n8 = at<int32_t>(p9 + 8);
    at<un64>(p10) = at<un64>(p9);
    at<int32_t>(p10 + 8) = n8;
    if (n3 == 515)
        p13 = ~(uint32_t)g::i32_011df45c == 0 ? 0 : 18740316;
    else if (n3 >= 516)
    {
        if (n3 != 771)
            return 0;
        p13 = g::i32_011df480 != p2->u16_000e ? 0 : 18740352;
    }
    else
    {
        if (n3 != 259)
        {
            n9 = 0;
            goto L_1349268;
        }
        p13 = ~(uint32_t)g::i32_011df438 == 0 ? 0 : 18740280;
    }
    if (p13 == 0)
        n9 = 0;
    else
    {
        p1->f32_0018 = at<float>(p13 + 4);
        p1->f32_001c = at<float>(p13 + 8);
        p1->f32_0020 = at<float>(p13 + 12);
        p1->f32_0024 = at<float>(p13 + 16);
        p1->f32_0028 = at<float>(p13 + 20);
        p1->f32_002c = at<float>(p13 + 24);
        n9 = 1;
    }
L_1349268:;
    return n9;
}

// backStageCheckLoadSeg (0x1349288)
int32_t backStageCheckLoadSeg(gptr<S6773> p1)
{
    const uint32_t n1 = p1->p_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n3 = at<int32_t>(p3 + 12);
    if (n3 == 0)
        return 1;
    uint32_t nd;
    float xd;
    const uint32_t n5 = slot::_gameFlagChk(n3, xd, nd, 0x1349304u);
    return (int32_t)(n5 == 0);
}

// backStageCheckPointSave (0x1349318)
void backStageCheckPointSave(gptr<S6779> p1)
{
    uint32_t p4, p5;
    if ((((uint32_t)p1 | 0x11df438u) & 7) == 0)
    {
        uint32_t p2 = 18740280;
        uint32_t p3 = p1;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == 18740856)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        uint32_t p6 = 18740280;
        uint32_t p7 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p6 + 8);
            const uint64_t w5 = at<un64>(p6 + 16);
            const uint64_t w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == 18740856)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
    }
    const int32_t n1 = at<int32_t>(p4 + 8);
    at<un64>(p5) = at<un64>(p4);
    at<int32_t>(p5 + 8) = n1;
}

// backStageCheckPointLoad (0x13493e0)
void backStageCheckPointLoad(gptr<S6780> p1)
{
    uint32_t p4, p5;
    if ((((uint32_t)p1 | 0x11df438u) & 7) == 0)
    {
        uint32_t p2 = p1;
        uint32_t p3 = 18740280;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == (uint32_t)p1 + 576)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        uint32_t p6 = p1;
        uint32_t p7 = 18740280;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p6 + 8);
            const uint64_t w5 = at<un64>(p6 + 16);
            const uint64_t w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == (uint32_t)p1 + 576)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
    }
    const int32_t n1 = at<int32_t>(p4 + 8);
    at<un64>(p5) = at<un64>(p4);
    at<int32_t>(p5 + 8) = n1;
}

// gamecore_sub_01349D90 (0x1349d90)
void gamecore_sub_01349D90(gptr<S6789> p1)
{
    int32_t n1, n2, n3, n5, n6, n7, n8, n9, n10;
    gptr<S9902> p2;
    uint32_t p3, n4, p4, p5, nd;
    float xd;
    n1 = p1->p_000c;
    p2 = p1->p_0010;
    if (n1 <= 0)
        return;
    n2 = linkhi<0x1349dd0u>();
    p3 = p2;
    n3 = 0;
    for (;;)
    {
        n4 = at<int32_t>(p3);
        n5 = n4 & 0x3ffffu;
        n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 - n5));
        n7 = g::i32_001e0ed4;
        if (n6 == 0 || n6 == n7)
        {
            n7 = g::i32_001e0ed4;
            n6 = 0;
        }
        n8 = n2 + linklo<0x1349e14u>();
        if (n7 == n8)
        {
            if (n6 != 0)
                goto L_1349ea4;
            n9 = n4 & 0x3ffffu;
        }
        else
        {
            if (n6 != n8)
                goto L_1349ea4;
            n9 = n4 & 0x3ffffu;
        }
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        n10 = g::i32_001e0ed4;
        if (p4 != 0 && p4 != n10)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (at<int32_t>(p3 + 4) == 771)
        {
            at<int32_t>(p5 + 232) = p3;
            slot::_gameFlagSet(at<int32_t>(p5 + 24), xd, nd, 0x1349e9cu);
            n1 = p1->p_000c;
        }
L_1349ea4:;
        if (n3 + 1 >= n1)
            return;
        p3 += 20;
        n3 += 1;
    }
}

// bossStatInit (0x1349ed8)
void bossStatInit()
{
    const int32_t n1 = linked<0x1349edcu, 0x1349ee4u>();
    gamecore_sub_01349D90(uint32_t(g::i32_001e0ed4 == n1 ? 0 : n1));
    _gameWorkSet(8, -1);
    const int32_t n2 = linked<0x1349f2cu, 0x1349f30u>();
    const uint32_t p1 = g::i32_001e0ed4 != n2 ? n2 : 0;
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (at<int32_t>(p1 + 12) > 0)
    {
        uint32_t p2 = n3;
        int32_t n4 = 0;
        for (;;)
        {
            const uint32_t n5 = at<int32_t>(p2 + 36);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 36 - n6));
            const int32_t n7 = g::i32_001e0ed4;
            uint32_t p4;
            if (p3 != 0 && p3 != n7)
                p4 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            const int32_t n8 = at<int32_t>(p4 + 12);
            int32_t n9;
            if (p2 != 0)
            {
                uint32_t nd;
                float xd;
                slot::_gameFlagSet(n8, xd, nd, 0x1349fc8u);
                n9 = at<int32_t>(p1 + 12);
            }
            else
            {
                _gameFlagCls(n8);
                n9 = at<int32_t>(p1 + 12);
            }
            if (n4 + 1 >= n9)
                break;
            p2 += 236;
            n4 += 1;
        }
    }
    setBossClearCnt(0);
}

// gamecore_sub_0134A000 (0x134a000)
void gamecore_sub_0134A000(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = linked<0x134a010u, 0x134a018u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    const int32_t n2 = at<int32_t>(p1 + 12);
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n3;
    if (g::i32_011df6ec <= 0)
        n3 = 0;
    else
    {
        g::i32_01465ad8 = p2;
        int32_t n4 = 0;
        uint32_t p3 = p2;
        for (;;)
        {
            _gameFlagCls(at<int32_t>(p3 + 24));
            if (n4 + 1 >= g::i32_011df6ec)
            {
                n3 = n4 + 1;
                break;
            }
            g::i32_01465ad8 = p3 + 236;
            n4 += 1;
            p3 += 236;
        }
    }
    int32_t n5;
    uint32_t nd;
    float xd;
    if (n3 >= n2)
        n5 = g::i32_001e0ed4;
    else
    {
        const uint32_t p4 = n3 * 236 + p2;
        uint32_t p5 = p4 + 24;
        int32_t n6 = n2 - n3;
        int32_t n7 = at<int32_t>(p4 + 24);
        for (;;)
        {
            slot::_gameFlagSet(n7, xd, nd, 0x134a0c4u);
            if (n6 - 1 == 0)
                break;
            n6 -= 1;
            n7 = at<int32_t>(p5 + 236);
            p5 += 236;
        }
        n5 = g::i32_001e0ed4;
    }
    const int32_t n8 = linkhi<0x134a010u>() + linklo<0x134a0d0u>();
    const uint32_t p6 = n5 != n8 ? n8 : 0;
    const int32_t n9 = at<int32_t>(p6 + 16);
    if (at<int32_t>(p6 + 12) > 0)
    {
        uint32_t p7 = n9;
        int32_t n10 = 0;
        for (;;)
        {
            const uint32_t n11 = at<int32_t>(p7 + 36);
            const int32_t n12 = n11 & 0x3ffffu;
            const uint32_t p8 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 36 - n12));
            const int32_t n13 = g::i32_001e0ed4;
            uint32_t p9;
            if (p8 != 0 && p8 != n13)
                p9 = at<int32_t>(p8 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            const int32_t n14 = at<int32_t>(p9 + 12);
            int32_t n15;
            if (p7 != 0)
            {
                slot::_gameFlagSet(n14, xd, nd, 0x134a170u);
                n15 = at<int32_t>(p6 + 12);
            }
            else
            {
                _gameFlagCls(n14);
                n15 = at<int32_t>(p6 + 12);
            }
            if (n10 + 1 >= n15)
                break;
            p7 += 236;
            n10 += 1;
        }
    }
    const int32_t n16 = p2 + g::i32_011df6ec * 236;
    g::i32_011df688 = n16;
    slot::bossStatSetActiveBoss(n16, fr + 80, xd, nd, 0x0u);
}

// gamecore_sub_0134A1D8 (0x134a1d8)
int32_t gamecore_sub_0134A1D8(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = linked<0x134a1dcu, 0x134a1e8u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    uint32_t p2 = at<int32_t>(p1 + 16);
    if (n2 > 0)
    {
        uint32_t p3 = p2;
        for (;;)
        {
            uint32_t nd;
            float xd;
            const int32_t n3 = slot::_gameFlagChk(at<int32_t>(p3 + 24), xd, nd, 0x134a228u);
            if (n3 == 0)
            {
                addPlayerMaxHp(-at<float>(p3 + 180), fr);
                addPlayerMaxGrip(-at<float>(p3 + 184), fr);
            }
            if (n2 - 1 == 0)
                break;
            p3 += 236;
            n2 -= 1;
        }
    }
    const int32_t n4 = g::i32_011df6ec;
    if (n4 <= 0)
        return n4;
    int32_t n5 = 0;
    float x1 = at<float>(p2 + 180);
    for (;;)
    {
        addPlayerMaxHp(x1, fr);
        addPlayerMaxGrip(at<float>(p2 + 184), fr);
        const bool b1 = n5 + 1 < g::i32_011df6ec;
        if (!b1)
            return (int32_t)(b1);
        n5 += 1;
        x1 = at<float>(p2 + 416);
        p2 += 236;
    }
}

// bossStatLayoutChk (0x134a2b0)
int32_t bossStatLayoutChk(gptr<S6798> p1)
{
    const uint32_t n1 = p1->p_0024;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 36 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd;
    float xd;
    const uint32_t n3 = slot::_gameFlagChk(at<int32_t>(p3 + 12), xd, nd, 0x134a324u);
    return (int32_t)(n3 == 0);
}

// bossStatSetDeadBoss (0x134a338)
void bossStatSetDeadBoss(gptr<S6799> p1)
{
    g::i32_01465ad8 = p1;
    _gameFlagCls(p1->i32_0018);
}

// bossStatChkDeadBoss (0x134a368)
int32_t bossStatChkDeadBoss(gptr<S4952> p1)
{
    uint32_t nd;
    float xd;
    const uint32_t n1 = slot::_gameFlagChk(p1->i32_0018, xd, nd, 0x134a378u);
    return (int32_t)(n1 == 0);
}

// bossStatBootChk (0x134a418)
int32_t bossStatBootChk()
{
    const uint32_t p1 = bossStatGetActiveBoss();
    if (p1 == 0)
        return -1;
    const int32_t n2 = at<int32_t>(p1 + 232);
    if (n2 == 0)
        return -1;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::gStatGetGObjAdrs(n2, xd, nd, 0x134a44cu);
    if (n3 == 0)
        return -1;
    const uint32_t n4 = slot::_gameFlagChk(at<int32_t>(p1 + 28), xd, nd, 0x134a45cu);
    return (int32_t)(n4 != 0);
}

// bossStatGetActiveBoss (0x134a480)
int32_t bossStatGetActiveBoss()
{
    const int32_t n1 = _gameWorkChk(8);
    if (n1 != g::i32_01465ad0)
    {
        g::i32_01465ad0 = n1;
        if (n1 != -1)
        {
            const int32_t n2 = linked<0x134a4d4u, 0x134a4dcu>();
            const int32_t n3 = at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16) + n1 * 236;
            g::i32_01465ad4 = n3;
            return n3;
        }
        g::i32_01465ad4 = 0;
        return 0;
    }
    return g::i32_01465ad4;
}

// bossStatSrhSheetAliveBoss (0x134a518)
int32_t bossStatSrhSheetAliveBoss()
{
    const int32_t n1 = linked<0x134a51cu, 0x134a528u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? uint32_t(0) : uint32_t(n1);
    if (at<int32_t>(p1 + 12) > 0)
    {
        uint32_t p2 = at<int32_t>(p1 + 16);
        int32_t n2 = 0;
        for (;;)
        {
            uint32_t nd;
            float xd;
            const int32_t n3 = slot::_gameFlagChk(at<int32_t>(p2 + 24), xd, nd, 0x134a560u);
            if (n3 != 0)
                return p2;
            if (!(n2 + 1 < at<int32_t>(p1 + 12)))
                break;
            p2 += 236;
            n2 += 1;
        }
    }
    return 0;
}

// bossStatGetBossCloudPos (0x134a658)
void bossStatGetBossCloudPos(gptr<S2687> p1, gptr<S6809> p2)
{
    p1->f32_0000 = p2->f32_0004;
    p1->f32_0004 = p2->f32_0008;
    const float x1 = p2->f32_000c;
    p1->f32_000c = 1.0f;
    p1->f32_0008 = x1;
    uint32_t nd;
    float xd;
    slot::ExchangeLWVector(p1, p1, xd, nd, 0x0u);
}

// nico_ResetCharacterObjFallDownInfo (0x134c0d8)
uint64_t nico_ResetCharacterObjFallDownInfo(int32_t n1)
{
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x134c0e8u);
    return ResetCharacterClassFallDownInfo(n2);
}

// nico_UnparentObject (0x134c0f8)
int32_t nico_UnparentObject(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::ForceUnparentLayoutObj(n1, sp, xd, nd, 0x0u);
}

// nico_GetCharacterAttackedFlag (0x134c258)
int32_t nico_GetCharacterAttackedFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x134c268u);
    return (int32_t)((at<int32_t>(n2) ^ 3) == 0);
}

// nico_GetCharacterAttackedGPAttr (0x134c280)
uint64_t nico_GetCharacterAttackedGPAttr(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x134c294u);
    if (at<int32_t>(n2) != 3)
        return 0ull;
    const uint64_t w3 = slot::GetGeometryPointerCharColAttr(n2 + 16, fr, xd, nd, 0x134c2b0u);
    return w3 & w1;
}

// nico_GetCharacterParentGPAttr (0x134c2c8)
uint64_t nico_GetCharacterParentGPAttr(int32_t n1, uint64_t w1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c2dcu);
    if (at<int32_t>(p1 + 292) == 0)
        return 0ull;
    return at<uint64_t>(p1 + 1680) & w1;
}

// nico_GetPlayerCharacterRidingHorseObject (0x134c308)
int32_t nico_GetPlayerCharacterRidingHorseObject(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c31cu);
    if (p1 == 0)
        return p1;
    const int32_t n3 = at<int32_t>(p1 + 2384);
    return n3 == n1 ? 0 : n3;
}

// nico_CheckCharacterVColPlaneAttribute (0x134c350)
int32_t nico_CheckCharacterVColPlaneAttribute(int32_t n1, uint64_t w1, uint64_t w2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c36cu);
    if (at<int32_t>(p1 + 3900) == 0)
        return 0;
    return (at<uint64_t>(p1 + 3904) & w1) != w2 ? 0 : 1;
}

// nico_CheckCharacterGPColPlaneAttribute (0x134c3a8)
int32_t nico_CheckCharacterGPColPlaneAttribute(int32_t n1, uint64_t w1, uint64_t w2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134c3c4u);
    if (at<int32_t>(p1 + 292) == 0)
        return 0;
    return (at<uint64_t>(p1 + 1680) & w1) != w2 ? 0 : 1;
}

// nico_timeSlow (0x134c418)
uint64_t nico_timeSlow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x134c42cu);
    const float x1 = GetCurrentGameAnimeTimeScaleRatio();
    const int32_t n3 = at<uint8_t>(at<int32_t>(n2) + 68);
    return ChangeGameAnimeTimeScaleRatio(sx64(0), 0.75f, fdiv((0.75f - fin(x1)) * 3e+01f, (float)n3));
}

// nico_timeResume (0x134c480)
uint64_t nico_timeResume(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x134c494u);
    const float x1 = GetGameAnimeTimeScaleRatio();
    const float x2 = GetCurrentGameAnimeTimeScaleRatio();
    const int32_t n3 = at<uint8_t>(at<int32_t>(n2) + 69);
    return ChangeGameAnimeTimeScaleRatio(sx64(0), x1, fdiv((fin(x1) - fin(x2)) * 3e+01f, (float)n3));
}

// endingflowDecPlayerHpPersent (0x134d8a8)
float endingflowDecPlayerHpPersent(float x1, uint32_t sp)
{
    const float x2 = getPlayerHp();
    return setPlayerHp(fin(x2) * fin(x1), sp);
}

// endingflowSetTimePlayerHpMax (0x134d8d0)
int32_t endingflowSetTimePlayerHpMax(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float x2;
    slot::getPlayerMaxHp(fr, x2, nd, 0x134d8e8u);
    const float x3 = getPlayerHp();
    g::f32_01465b4c = fdiv(fin(x2) - fin(x3), fin(x1));
    r_f0 = x3;
    return 21364736;
}

// fadeTickProc (0x134da30)
void fadeTickProc()
{
    int32_t n1, n2, n3;
    n1 = g::i32_01465b60;
    if (n1 != 101)
    {
        if (n1 >= 102)
        {
            if (n1 == 200)
            {
                setFade(0.0f, g::f32_01465b5c);
                g::i32_01465b60 = g::i32_01465b60 + 1;
            }
            else if (n1 != 201)
                return;
            n2 = getFade();
            if (n2 != 0)
                goto L_134db30;
            g::i32_01465b60 = 0;
            g::i32_01465b64 = g::i32_01465b64 | 8;
            sheetMgrSetNoWaitMode(0);
        }
        else if (n1 != 0)
        {
            if (n1 == 100)
            {
                setFade(1.0f, g::f32_01465b5c);
                g::i32_01465b60 = g::i32_01465b60 + 1;
                sheetMgrSetNoWaitMode(1);
                goto L_134dab4;
            }
            goto L_134db30;
        }
        goto L_134db30;
    }
L_134dab4:;
    n3 = getFade();
    if (n3 == 0)
    {
        g::i32_01465b60 = 0;
        g::i32_01465b64 = g::i32_01465b64 | 2;
    }
L_134db30:;
}

// calcFadeParam (0x134db98)
void calcFadeParam(gptr<S6917> p1)
{
    const float x1 = fin(p1->f32_0004);
    const float x2 = fin(g::f32_014657b8);
    const float x3 = p1->f32_000c;
    if (x2 > x1)
    {
        p1->f32_0010 = x3;
        return;
    }
    const float x4 = fin(p1->f32_0000);
    const float x5 = fin(p1->f32_0008);
    p1->f32_0010 = x5 + (fin(x3) - x5) * fdiv(x2 - x4, x1 - x4);
}

// checkFadeParam (0x134dbe8)
int32_t checkFadeParam(gptr<S6918> p1, float &r_f0)
{
    const float x1 = g::f32_014657b8;
    int32_t n1;
    if (fin(x1) <= fin(p1->f32_0004))
    {
        n1 = 1;
        r_f0 = x1;
        return n1;
    }
    n1 = 0;
    r_f0 = x1;
    return n1;
}

// scrSetFadeColorBlack (0x134df50)
int32_t scrSetFadeColorBlack()
{
    return setFadeColor(0);
}

// scrSetFadeColorWhite (0x134df68)
int32_t scrSetFadeColorWhite()
{
    return setFadeColor(1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::ChangeGameTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d20u); nb::ChangeGameTimeScaleRatio(e.l(9), e.f(12)); }
void ChangeGameTimeScaleRatio_0x1345d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeGameTimeScaleRatio(m, c, r); }
void lift_d1::GetGameTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d40u); e.sf(0, nb::GetGameTimeScaleRatio()); }
void GetGameTimeScaleRatio_0x1345d40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameTimeScaleRatio(m, c, r); }
void a6ad::PauseAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d50u); e.si(2, nb::PauseAI()); }
void PauseAI_0x1345d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PauseAI(m, c, r); }
void a6ad::ReleaseAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d60u); e.si(2, nb::ReleaseAI()); }
void ReleaseAI_0x1345d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ReleaseAI(m, c, r); }
void a6ad::SwitchPadAct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d70u); nb::SwitchPadAct(); }
void SwitchPadAct_0x1345d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SwitchPadAct(m, c, r); }
void lift_d1::ChangeGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345db8u); e.sl(2, nb::ChangeGameAnimeTimeScaleRatio(e.l(9), e.f(12), e.f(13))); }
void ChangeGameAnimeTimeScaleRatio_0x1345db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::GetCurrentGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e38u); e.sf(0, nb::GetCurrentGameAnimeTimeScaleRatio()); }
void GetCurrentGameAnimeTimeScaleRatio_0x1345e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCurrentGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::GetGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e48u); e.sf(0, nb::GetGameAnimeTimeScaleRatio()); }
void GetGameAnimeTimeScaleRatio_0x1345e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::GetPlayerControlButtonContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e58u); e.si(2, nb::GetPlayerControlButtonContext()); }
void GetPlayerControlButtonContext_0x1345e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlayerControlButtonContext(m, c, r); }
void a6ad::getGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e68u); e.si(2, nb::getGameAnimeTimeScaleRatio()); }
void getGameAnimeTimeScaleRatio_0x1345e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::RestoreDefaultGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e78u); nb::RestoreDefaultGameAnimeTimeScaleRatio(); }
void RestoreDefaultGameAnimeTimeScaleRatio_0x1345e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RestoreDefaultGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::SetDefaultGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e90u); nb::SetDefaultGameAnimeTimeScaleRatio(e.f(12)); }
void SetDefaultGameAnimeTimeScaleRatio_0x1345e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDefaultGameAnimeTimeScaleRatio(m, c, r); }
void setGameAnimeTimeScaleRatio_0x1345ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ea0u); e.sl(2, nb::setGameAnimeTimeScaleRatio(e.l(9))); }
void a6ad::getDummyCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ec0u); e.sl(2, nb::getDummyCount()); }
void getDummyCount_0x1345ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDummyCount(m, c, r); }
void lift_d1::getFrameRateMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ed0u); e.si(2, nb::getFrameRateMode()); }
void getFrameRateMode_0x1345ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFrameRateMode(m, c, r); }
void lift_d1::gamecore_sub_01345FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345fb0u); e.sl(2, nb::gamecore_sub_01345FB0()); }
void gamecore_sub_01345FB0_0x1345fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345FB0(m, c, r); }
void lift_d1::gamecore_sub_01346000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346000u); e.sl(2, nb::gamecore_sub_01346000()); }
void gamecore_sub_01346000_0x1346000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01346000(m, c, r); }
void lift_d1::setDefaultPlayerControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346028u); e.si(2, nb::setDefaultPlayerControlButton(e.i(4))); }
void setDefaultPlayerControlButton_0x1346028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDefaultPlayerControlButton(m, c, r); }
void gamecore_sub_01346090_0x1346090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346090u); e.sl(2, nb::gamecore_sub_01346090(e.l(9))); }
void a6ad::setLayerFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461c0u); nb::setLayerFade(e.i(4)); }
void setLayerFade_0x13461c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLayerFade(m, c, r); }
void lift_d1::setFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461d0u); nb::setFade(e.f(12), e.f(13)); }
void setFade_0x13461d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFade(m, c, r); }
void lift_d1::getFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461f0u); e.si(2, nb::getFade()); }
void getFade_0x13461f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFade(m, c, r); }
void lift_d1::getFadeValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346210u); e.sf(0, nb::getFadeValue()); }
void getFadeValue_0x1346210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFadeValue(m, c, r); }
void a6ad::setFadeValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346220u); e.si(2, nb::setFadeValue(e.f(12))); }
void setFadeValue_0x1346220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setFadeValue(m, c, r); }
void a6ad::getDemoBarSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346230u); e.si(2, nb::getDemoBarSw()); }
void getDemoBarSw_0x1346230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDemoBarSw(m, c, r); }
void lift_d1::setDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346240u); nb::setDemoBar(e.f(12), e.f(13)); }
void setDemoBar_0x1346240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDemoBar(m, c, r); }
void a6ad::getDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13462e0u); float r1; e.si(2, nb::getDemoBar(r1)); e.sf(0, r1); }
void getDemoBar_0x13462e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDemoBar(m, c, r); }
void lift_d1::getDemoBarFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346300u); e.sf(0, nb::getDemoBarFade()); }
void getDemoBarFade_0x1346300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDemoBarFade(m, c, r); }
void lift_d1::constructor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13464c0u); nb::constructor_nico_yaw_pitch_cntrl(e.i(4)); }
void constructor_nico_yaw_pitch_cntrl_0x13464c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::gamecore_sub_01346650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346650u); nb::gamecore_sub_01346650(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_01346650_0x1346650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01346650(m, c, r); }
void lift_d1::gamecore_sub_01346818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346818u); nb::gamecore_sub_01346818(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01346818_0x1346818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01346818(m, c, r); }
void lift_d1::gamecore_sub_013469D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13469d0u); nb::gamecore_sub_013469D0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_013469D0_0x13469d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013469D0(m, c, r); }
void lift_d1::reset_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346d88u); nb::reset_nico_yaw_pitch_cntrl(e.i(4)); }
void reset_nico_yaw_pitch_cntrl_0x1346d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346df0u); nb::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl_0x1346df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346e08u); nb::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_offset_yaw_parameter_nico_yaw_pitch_cntrl_0x1346e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346ed8u); nb::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_offset_pitch_parameter_nico_yaw_pitch_cntrl_0x1346ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347068u); float r1; e.si(2, nb::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void set_max_min_yaw_parameter_nico_yaw_pitch_cntrl_0x1347068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347110u); float r1; e.si(2, nb::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), r1)); e.sf(0, r1); }
void set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl_0x1347110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347208u); nb::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29)); }
void set_max_min_pitch_parameter_nico_yaw_pitch_cntrl_0x1347208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::begin_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347378u); nb::begin_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13)); }
void begin_nico_yaw_pitch_cntrl_0x1347378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::doit_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347410u); nb::doit_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29)); }
void doit_nico_yaw_pitch_cntrl_0x1347410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::end_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347528u); e.si(2, nb::end_nico_yaw_pitch_cntrl(e.i(4))); }
void end_nico_yaw_pitch_cntrl_0x1347528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::is_doing_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347590u); e.si(2, nb::is_doing_nico_yaw_pitch_cntrl(e.i(4))); }
void is_doing_nico_yaw_pitch_cntrl_0x1347590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doing_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13475a0u); e.sf(0, nb::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13))); }
void update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl_0x13475a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(m, c, r); }
void get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl_0x13476e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13476e0u); float r1; e.si(2, nb::get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13477c0u); float r1; e.si(2, nb::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl_0x13477c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::get_offset_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347828u); e.sf(0, nb::get_offset_yaw_nico_yaw_pitch_cntrl(e.i(4))); }
void get_offset_yaw_nico_yaw_pitch_cntrl_0x1347828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_offset_yaw_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::get_offset_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347830u); e.sf(0, nb::get_offset_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_offset_pitch_nico_yaw_pitch_cntrl_0x1347830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_offset_pitch_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::get_merge_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347878u); e.sf(0, nb::get_merge_yaw_nico_yaw_pitch_cntrl(e.i(4), e.i(29))); }
void get_merge_yaw_nico_yaw_pitch_cntrl_0x1347878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_yaw_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::get_merge_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13478f0u); e.sf(0, nb::get_merge_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_merge_pitch_nico_yaw_pitch_cntrl_0x13478f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_pitch_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::gamecore_sub_01347920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347920u); e.si(2, nb::gamecore_sub_01347920(e.i(4))); }
void gamecore_sub_01347920_0x1347920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347920(m, c, r); }
void lift_d1::gamecore_sub_01347948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347948u); nb::gamecore_sub_01347948(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01347948_0x1347948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347948(m, c, r); }
void lift_d1::gamecore_sub_01347B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347b28u); nb::gamecore_sub_01347B28(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_01347B28_0x1347b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347B28(m, c, r); }
void lift_d1::gamecore_sub_01347B88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347b88u); nb::gamecore_sub_01347B88(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_01347B88_0x1347b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347B88(m, c, r); }
void lift_d1::gamecore_sub_01347BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347bf0u); nb::gamecore_sub_01347BF0(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_01347BF0_0x1347bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347BF0(m, c, r); }
void lift_d1::gamecore_sub_01347CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347cf0u); e.sf(0, nb::gamecore_sub_01347CF0(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29))); }
void gamecore_sub_01347CF0_0x1347cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347CF0(m, c, r); }
void gamecore_sub_01347E40_0x1347e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347e40u); e.sf(0, nb::gamecore_sub_01347E40(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347EE8_0x1347ee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347ee8u); e.sf(0, nb::gamecore_sub_01347EE8(e.i(4), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_01347F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347f88u); e.sf(0, nb::gamecore_sub_01347F88(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347F88_0x1347f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347F88(m, c, r); }
void lift_d1::gamecore_sub_01347FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347fc8u); e.sf(0, nb::gamecore_sub_01347FC8(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347FC8_0x1347fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01347FC8(m, c, r); }
void lift_d1::gamecore_sub_01348008(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348008u); e.sf(0, nb::gamecore_sub_01348008(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29))); }
void gamecore_sub_01348008_0x1348008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01348008(m, c, r); }
void lift_d1::gamecore_sub_013481A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13481a0u); e.sf(0, nb::gamecore_sub_013481A0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_013481A0_0x13481a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013481A0(m, c, r); }
void lift_d1::gamecore_sub_01348218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348218u); e.sf(0, nb::gamecore_sub_01348218(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void gamecore_sub_01348218_0x1348218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01348218(m, c, r); }
void lift_d1::gamecore_sub_01348298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348298u); e.sf(0, nb::gamecore_sub_01348298(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void gamecore_sub_01348298_0x1348298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01348298(m, c, r); }
void dispVuColiDispWork_0x1348468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348468u); e.si(2, nb::dispVuColiDispWork(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::activedemoflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487b0u); e.si(2, nb::activedemoflowDemoEnd()); }
void activedemoflowDemoEnd_0x13487b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::activedemoflowDemoEnd(m, c, r); }
void a6ad::getActivedemoStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487c8u); e.si(2, nb::getActivedemoStage()); }
void getActivedemoStage_0x13487c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getActivedemoStage(m, c, r); }
void a6ad::chkActiveDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13487d8u); e.si(2, nb::chkActiveDemoStart()); }
void chkActiveDemoStart_0x13487d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkActiveDemoStart(m, c, r); }
void lift_d1::activeDemoAbort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13488c0u); nb::activeDemoAbort(); }
void activeDemoAbort_0x13488c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::activeDemoAbort(m, c, r); }
void a6ad::activeDemoCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348958u); e.si(2, nb::activeDemoCancel(e.i(4))); }
void activeDemoCancel_0x1348958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::activeDemoCancel(m, c, r); }
void lift_d1::backStageGobjSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348a20u); float r1; e.si(2, nb::backStageGobjSave(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void backStageGobjSave_0x1348a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjSave(m, c, r); }
void lift_d1::backStageGobjSaveWithPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348c30u); e.sf(0, nb::backStageGobjSaveWithPos(e.i(4), e.i(5), e.i(6), e.f(0))); }
void backStageGobjSaveWithPos_0x1348c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjSaveWithPos(m, c, r); }
void lift_d1::backStageGobjCheckEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348de8u); e.si(2, nb::backStageGobjCheckEntry(e.i(4), e.i(5))); }
void backStageGobjCheckEntry_0x1348de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjCheckEntry(m, c, r); }
void lift_d1::backStageGobjLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1348fb8u); e.si(2, nb::backStageGobjLoad(e.i(4), e.i(5), e.i(6))); }
void backStageGobjLoad_0x1348fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGobjLoad(m, c, r); }
void lift_d1::backStageCheckLoadSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349288u); e.si(2, nb::backStageCheckLoadSeg(e.i(4))); }
void backStageCheckLoadSeg_0x1349288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageCheckLoadSeg(m, c, r); }
void lift_d1::backStageCheckPointSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349318u); nb::backStageCheckPointSave(e.i(4)); }
void backStageCheckPointSave_0x1349318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageCheckPointSave(m, c, r); }
void lift_d1::backStageCheckPointLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13493e0u); nb::backStageCheckPointLoad(e.i(4)); }
void backStageCheckPointLoad_0x13493e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageCheckPointLoad(m, c, r); }
void lift_d1::backStageGetBossSaveArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13494a8u); e.si(2, nb::backStageGetBossSaveArea()); }
void backStageGetBossSaveArea_0x13494a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageGetBossSaveArea(m, c, r); }
void lift_d1::backStageInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13494b8u); nb::backStageInit(); }
void backStageInit_0x13494b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::backStageInit(m, c, r); }
void lift_d1::gamecore_sub_01349D90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349d90u); nb::gamecore_sub_01349D90(e.i(4)); }
void gamecore_sub_01349D90_0x1349d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01349D90(m, c, r); }
void lift_d1::bossStatInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1349ed8u); nb::bossStatInit(); }
void bossStatInit_0x1349ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatInit(m, c, r); }
void gamecore_sub_0134A000_0x134a000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a000u); nb::gamecore_sub_0134A000(e.i(29)); }
void gamecore_sub_0134A1D8_0x134a1d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a1d8u); e.si(2, nb::gamecore_sub_0134A1D8(e.i(29))); }
void a6ad::bossStatLayoutChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a2b0u); e.si(2, nb::bossStatLayoutChk(e.i(4))); }
void bossStatLayoutChk_0x134a2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bossStatLayoutChk(m, c, r); }
void lift_d1::bossStatSetDeadBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a338u); nb::bossStatSetDeadBoss(e.i(4)); }
void bossStatSetDeadBoss_0x134a338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatSetDeadBoss(m, c, r); }
void lift_d1::bossStatGetDeadBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a358u); e.si(2, nb::bossStatGetDeadBoss()); }
void bossStatGetDeadBoss_0x134a358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatGetDeadBoss(m, c, r); }
void a6ad::bossStatChkDeadBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a368u); e.si(2, nb::bossStatChkDeadBoss(e.i(4))); }
void bossStatChkDeadBoss_0x134a368(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bossStatChkDeadBoss(m, c, r); }
void lift_d1::bossStatBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a418u); e.si(2, nb::bossStatBootChk()); }
void bossStatBootChk_0x134a418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatBootChk(m, c, r); }
void lift_d1::bossStatGetActiveBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a480u); e.si(2, nb::bossStatGetActiveBoss()); }
void bossStatGetActiveBoss_0x134a480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatGetActiveBoss(m, c, r); }
void lift_d1::bossStatSrhSheetAliveBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a518u); e.si(2, nb::bossStatSrhSheetAliveBoss()); }
void bossStatSrhSheetAliveBoss_0x134a518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatSrhSheetAliveBoss(m, c, r); }
void lift_d1::bossStatGetBossCloudPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134a658u); nb::bossStatGetBossCloudPos(e.i(4), e.i(5)); }
void bossStatGetBossCloudPos_0x134a658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossStatGetBossCloudPos(m, c, r); }
void lift_d1::getDemoEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134b268u); e.si(2, nb::getDemoEnableFlag()); }
void getDemoEnableFlag_0x134b268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDemoEnableFlag(m, c, r); }
void a6ad::SetCaptionPauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134baf0u); e.si(2, nb::SetCaptionPauseFlag(e.i(4))); }
void SetCaptionPauseFlag_0x134baf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCaptionPauseFlag(m, c, r); }
void lift_d1::nico_ResetCharacterObjFallDownInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c0d8u); e.sl(2, nb::nico_ResetCharacterObjFallDownInfo(e.i(4))); }
void nico_ResetCharacterObjFallDownInfo_0x134c0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_ResetCharacterObjFallDownInfo(m, c, r); }
void a7ad::nico_UnparentObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c0f8u); e.si(2, nb::nico_UnparentObject(e.i(4), e.i(29))); }
void nico_UnparentObject_0x134c0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_UnparentObject(m, c, r); }
void lift_d1::nico_GetCharacterAttackedFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c258u); e.si(2, nb::nico_GetCharacterAttackedFlag(e.i(4), e.i(29))); }
void nico_GetCharacterAttackedFlag_0x134c258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_GetCharacterAttackedFlag(m, c, r); }
void lift_d1::nico_GetCharacterAttackedGPAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c280u); e.sl(2, nb::nico_GetCharacterAttackedGPAttr(e.i(4), e.l(5), e.i(29))); }
void nico_GetCharacterAttackedGPAttr_0x134c280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_GetCharacterAttackedGPAttr(m, c, r); }
void a6ad::nico_GetCharacterParentGPAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c2c8u); e.sl(2, nb::nico_GetCharacterParentGPAttr(e.i(4), e.l(5))); }
void nico_GetCharacterParentGPAttr_0x134c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_GetCharacterParentGPAttr(m, c, r); }
void lift_d1::nico_GetPlayerCharacterRidingHorseObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c308u); e.si(2, nb::nico_GetPlayerCharacterRidingHorseObject(e.i(4))); }
void nico_GetPlayerCharacterRidingHorseObject_0x134c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_GetPlayerCharacterRidingHorseObject(m, c, r); }
void a6ad::nico_InitScriptCharObjDefaultValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c348u); nb::nico_InitScriptCharObjDefaultValue(); }
void nico_InitScriptCharObjDefaultValue_0x134c348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_InitScriptCharObjDefaultValue(m, c, r); }
void a6ad::nico_CheckCharacterVColPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c350u); e.si(2, nb::nico_CheckCharacterVColPlaneAttribute(e.i(4), e.l(5), e.l(6))); }
void nico_CheckCharacterVColPlaneAttribute_0x134c350(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_CheckCharacterVColPlaneAttribute(m, c, r); }
void a6ad::nico_CheckCharacterGPColPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c3a8u); e.si(2, nb::nico_CheckCharacterGPColPlaneAttribute(e.i(4), e.l(5), e.l(6))); }
void nico_CheckCharacterGPColPlaneAttribute_0x134c3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_CheckCharacterGPColPlaneAttribute(m, c, r); }
void lift_d1::nico_timeSlow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c418u); e.sl(2, nb::nico_timeSlow(e.i(4), e.i(29))); }
void nico_timeSlow_0x134c418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_timeSlow(m, c, r); }
void lift_d1::nico_timeResume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c480u); e.sl(2, nb::nico_timeResume(e.i(4), e.i(29))); }
void nico_timeResume_0x134c480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_timeResume(m, c, r); }
void a6ad::SetDefaultStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c6d8u); e.si(2, nb::SetDefaultStageLoad(e.i(4))); }
void SetDefaultStageLoad_0x134c6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDefaultStageLoad(m, c, r); }
void lift_d1::demoscrCheckDemoFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c838u); e.si(2, nb::demoscrCheckDemoFinish()); }
void demoscrCheckDemoFinish_0x134c838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoscrCheckDemoFinish(m, c, r); }
void lift_d1::demoscrCheckDemoCutSkip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134c850u); e.si(2, nb::demoscrCheckDemoCutSkip()); }
void demoscrCheckDemoCutSkip_0x134c850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoscrCheckDemoCutSkip(m, c, r); }
void a6ad::endingflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d850u); e.si(2, nb::endingflowDemoEnd()); }
void endingflowDemoEnd_0x134d850(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::endingflowDemoEnd(m, c, r); }
void endingflowDecPlayerHpPersent_0x134d8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d8a8u); e.sf(0, nb::endingflowDecPlayerHpPersent(e.f(12), e.i(29))); }
void a7ad::endingflowSetTimePlayerHpMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d8d0u); float r1; e.si(2, nb::endingflowSetTimePlayerHpMax(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void endingflowSetTimePlayerHpMax_0x134d8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::endingflowSetTimePlayerHpMax(m, c, r); }
void lift_d1::gamecore_sub_0134D920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134d920u); e.si(2, nb::gamecore_sub_0134D920(e.i(8))); }
void gamecore_sub_0134D920_0x134d920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134D920(m, c, r); }
void lift_d1::fadeTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134da30u); nb::fadeTickProc(); }
void fadeTickProc_0x134da30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeTickProc(m, c, r); }
void lift_d1::initFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134db40u); nb::initFadeParam(e.i(4), e.f(12)); }
void initFadeParam_0x134db40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initFadeParam(m, c, r); }
void lift_d1::setFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134db68u); nb::setFadeParam(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setFadeParam_0x134db68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeParam(m, c, r); }
void lift_d1::calcFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134db98u); nb::calcFadeParam(e.i(4)); }
void calcFadeParam_0x134db98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcFadeParam(m, c, r); }
void lift_d1::checkFadeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dbe8u); float r1; e.si(2, nb::checkFadeParam(e.i(4), r1)); e.sf(0, r1); }
void checkFadeParam_0x134dbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkFadeParam(m, c, r); }
void a6ad::fadeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc10u); e.si(2, nb::fadeCheck()); }
void fadeCheck_0x134dc10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::fadeCheck(m, c, r); }
void lift_d1::fadeChkStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc20u); e.si(2, nb::fadeChkStat(e.i(4))); }
void fadeChkStat_0x134dc20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeChkStat(m, c, r); }
void a6ad::scrSetFadeColorBlack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134df50u); e.si(2, nb::scrSetFadeColorBlack()); }
void scrSetFadeColorBlack_0x134df50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scrSetFadeColorBlack(m, c, r); }
void a6ad::scrSetFadeColorWhite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134df68u); e.si(2, nb::scrSetFadeColorWhite()); }
void scrSetFadeColorWhite_0x134df68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scrSetFadeColorWhite(m, c, r); }
#endif
