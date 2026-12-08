// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013BBE20 (0x13bbe20)
void gamecore_sub_013BBE20(gptr<S7960> p1, int32_t n1)
{
    float x1, x2, x3, x4, x5, x6, x7, x8, x9;
    uint32_t n2, n3, n5, n6;
    int32_t n4, n7, n8, n9, n10, n11, n12, n13;
    p1->f32_0018 = 0.63661975f;
    p1->f32_0000 = 5.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0024 = 0.63661975f;
    p1->f32_0020 = 0.63661975f;
    p1->f32_001c = 0.63661975f;
    if ((uint32_t)(n1 - 1) < 26u)
    {
        switch (n1 - 1)
        {
        case 0: case 3: case 5: case 7: case 9: case 11: case 14: case 16: case 18: case 20: case 22:
        {
            p1->f32_0000 = 0.29999998f;
            goto L_13bbebc;
        }
        case 1: case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            p1->f32_0000 = 1.0f;
            goto L_13bbebc;
        }
        case 12: case 23: case 24: case 25:
        {
            p1->f32_0000 = 0.5f;
            goto L_13bbebc;
        }
        default: __builtin_unreachable();
        }
    }
L_13bbebc:;
    if ((uint32_t)(n1 - 2) >= 25u)
        x1 = p1->f32_0008;
    else
    {
        switch (n1 - 2)
        {
        case 0: case 22:
        {
            p1->f32_0018 = 1.9098594f;
            x2 = 1.9098594f;
            goto L_13bc098;
        }
        case 1: case 2:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbef0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbef8u>();
            goto L_13bc000;
        }
        case 3: case 4:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbf24u>();
            goto L_13bbfec;
        }
        case 5: case 6: case 16: case 17:
        {
            x4 = -72.0f;
            x5 = 4e+01f;
            n4 = linkhi<0x13bbfe0u>();
            goto L_13bbfec;
        }
        case 7: case 8:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf30u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf38u>();
            goto L_13bc070;
        }
        case 9: case 10:
        {
            p1->f32_0004 = 1.8e+02f;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf58u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf64u>();
            goto L_13bc070;
        }
        case 11:
        {
            p1->f32_0018 = 0.63661975f;
            x2 = 0.63661975f;
            goto L_13bc098;
        }
        case 12: case 13:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbfa0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbfa8u>();
            goto L_13bc000;
        }
        case 14: case 15:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbfd4u>();
            goto L_13bbfec;
        }
        case 18: case 19:
        {
            p1->i32_0004 = 0;
            n7 = linkhi<0x13bc038u>();
            n8 = linkhi<0x13bc044u>();
            goto L_13bc064;
        }
        case 20: case 21:
        {
            p1->f32_0004 = 1.8e+02f;
            n7 = linkhi<0x13bc050u>();
            n8 = linkhi<0x13bc05cu>();
            goto L_13bc064;
        }
        case 23: case 24:
        {
            p1->f32_0008 = 85.0f;
            p1->f32_0010 = -85.0f;
            goto L_13bc0b8;
        }
        default: __builtin_unreachable();
        }
L_13bc064:;
        p1->f32_0008 = 65.0f;
        n5 = n7;
        x6 = -125.0f;
        n6 = n8;
L_13bc070:;
        n9 = at<int32_t>(n5 + linklo<0x13bc070u>());
        p1->f32_0010 = x6;
        p1->i32_000c = n9;
        p1->i32_0014 = at<int32_t>(n6 + linklo<0x13bc07cu>());
        goto L_13bc0b8;
L_13bbfec:;
        p1->f32_0004 = x4;
        p1->f32_0008 = x5;
        n2 = n4;
        x3 = -8e+01f;
        n3 = linkhi<0x13bbfecu>();
L_13bc000:;
        n10 = at<int32_t>(n2 + linklo<0x13bc000u>());
        p1->f32_0010 = x3;
        p1->i32_000c = n10;
        n11 = at<int32_t>(n3 + linklo<0x13bc018u>());
        p1->f32_0018 = 0.79577476f;
        p1->i32_0014 = n11;
        p1->f32_001c = 0.79577476f;
        goto L_13bc0b8;
L_13bc098:;
        p1->f32_001c = x2;
L_13bc0b8:;
        x1 = p1->f32_0008;
    }
    x7 = p1->f32_0010;
    n12 = p1->i32_000c;
    n13 = p1->i32_0014;
    x8 = p1->f32_0018;
    x9 = p1->f32_001c;
    p1->f32_0004 = -p1->f32_0004;
    p1->f32_001c = x8;
    p1->f32_0008 = -x7;
    p1->f32_0010 = -x1;
    p1->i32_000c = n13;
    p1->i32_0014 = n12;
    p1->f32_0018 = x9;
}

// init_player_expression (0x13bc100)
void init_player_expression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = nico_playerGetExpression(n1, fr);
    init_expression(n2, n1, fr);
    add_node_expression(n2, at<int32_t>(linked<0x13bc128u, 0x13bc12cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc138u, 0x13bc13cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc148u, 0x13bc14cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc158u, 0x13bc15cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc168u, 0x13bc16cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc178u, 0x13bc17cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc188u, 0x13bc18cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc198u, 0x13bc19cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1a8u, 0x13bc1acu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1b8u, 0x13bc1bcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1c8u, 0x13bc1ccu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1d8u, 0x13bc1dcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1e8u, 0x13bc1ecu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1f8u, 0x13bc1fcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc208u, 0x13bc20cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc218u, 0x13bc21cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc228u, 0x13bc22cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc238u, 0x13bc23cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc248u, 0x13bc24cu>()));
    const int32_t n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
}

// nico_playerExpression (0x13bc278)
int32_t nico_playerExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n2, n3, n4, n5, n6, n7, n8;
    uint32_t nd, p1, p2;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return n2;
    n3 = nico_playerGetSightOn(n1, fr);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13bc2ccu);
    p2 = at<int32_t>(p1 + 1400);
    n4 = p2 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(p2 + 108) >> 10 & 0x1fu);
    n5 = nico_playerGetExpression(n1, fr);
    update_type_expression(n5, n4, 0.0f, g::f32_014657d0);
    gamecore_sub_013BBE20(fr, n4);
    n6 = is_doing_nico_sight_on(n3);
    if (n6 != 1)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        x1 = get_object_local_merge_yaw_nico_sight_on(n3, fr);
        x2 = get_merge_pitch_nico_sight_on(n3);
    }
    x3 = fin(x2);
    x4 = gamecore_sub_013C9050(n1, n4, n3, fr);
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x5);
    x6 = fin(x5);
    x7 = 0.0f > x6 ? at<float>(fr + 28) : at<float>(fr + 24);
    x8 = 0.0f > x3 ? at<float>(fr + 36) : at<float>(fr + 32);
    n7 = gamecore_sub_013C9158(n4);
    if (n7 != 1)
    {
        x9 = x6 * fin(-x7);
        x10 = x3 * fin(x8);
    }
    else
    {
        x11 = GAMEUTIL_get_cur_interp_ratio_expression(n5);
        if (fin(x11) >= 1.0f)
        {
            x9 = 0.0f;
            x10 = 0.0f;
        }
        else
        {
            n4 = get_pre_type_expression(n5);
            x9 = 0.0f;
            x10 = 0.0f;
        }
    }
    n8 = gamecore_sub_013C9158(n4);
    if (n8 == 0 && (uint32_t)(n4 - 2) < 25u)
    {
        switch (n4 - 2)
        {
        case 0:
        {
            gamecore_sub_013BC5F8(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 1:
        {
            gamecore_sub_013BDFF0(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            goto L_13bc5b0;
        }
        case 3:
        {
            gamecore_sub_013BFED0(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 5:
        {
            gamecore_sub_013C2500(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 7: case 9:
        {
            gamecore_sub_013C5240(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 11:
        {
            gamecore_sub_013C91A8(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 12:
        {
            gamecore_sub_013C9390(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 14:
        {
            gamecore_sub_013C9578(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 16:
        {
            gamecore_sub_013C9760(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 18: case 20:
        {
            gamecore_sub_013C9948(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 22:
        {
            gamecore_sub_013C6E38(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 23:
        {
            gamecore_sub_013C7D98(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 24:
        {
            gamecore_sub_013C9190(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b0;
        }
        default: __builtin_unreachable();
        }
L_13bc5b0:;
    }
L_13bc5b4:;
    n2 = slot::doit_expression(n5, at<float>(fr), g::f32_014657d0, fr, xd, nd, 0x13bc5c4u);
    return n2;
}

// gamecore_sub_013BC5F8 (0x13bc5f8)
void gamecore_sub_013BC5F8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.04363323f;
    const float x8 = fin(x3) * 0.04363323f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2;
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469800;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_014697f8;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5;
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_01469810;
        w5 = asbits(0.0 - (asdouble(w2) - (double)x22 * asdouble(w4)));
    }
    else
    {
        const uint64_t w6 = g::u64_01469808;
        w5 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w6)));
    }
    uint64_t w8;
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_01469820;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_01469818;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11;
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_01469830;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_01469828;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14;
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_01469840;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_01469838;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17;
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_01469850;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
    {
        const uint64_t w18 = g::u64_01469848;
        w17 = asbits(asdouble(w14) + (double)x22 * asdouble(w18));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bca60u, 0x13bca64u>()), 1, (float)asdouble(w17), (float)asdouble(w11), (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w20;
    if (0.0f > x25)
    {
        const uint64_t w19 = g::u64_01469860;
        w20 = asbits(0.0 - (double)x24 * asdouble(w19));
    }
    else
    {
        const uint64_t w21 = g::u64_01469858;
        w20 = asbits((double)x24 * asdouble(w21));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w23;
    if (0.0f > x27)
    {
        const uint64_t w22 = g::u64_01469870;
        w23 = asbits(0.0 - (asdouble(w20) - (double)x26 * asdouble(w22)));
    }
    else
    {
        const uint64_t w24 = g::u64_01469868;
        w23 = asbits(0.0 - (asdouble(w20) + (double)x26 * asdouble(w24)));
    }
    uint64_t w26;
    if (0.0f > x25)
    {
        const uint64_t w25 = g::u64_01469880;
        w26 = asbits(0.0 - (double)x24 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_01469878;
        w26 = asbits((double)x24 * asdouble(w27));
    }
    uint64_t w29;
    if (0.0f > x27)
    {
        const uint64_t w28 = g::u64_01469890;
        w29 = asbits(asdouble(w26) - (double)x26 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_01469888;
        w29 = asbits(asdouble(w26) + (double)x26 * asdouble(w30));
    }
    uint64_t w32;
    if (0.0f > x25)
    {
        const uint64_t w31 = g::u64_014698a0;
        w32 = asbits(0.0 - (double)x24 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_01469898;
        w32 = asbits((double)x24 * asdouble(w33));
    }
    uint64_t w35;
    if (0.0f > x27)
    {
        const uint64_t w34 = g::u64_014698b0;
        w35 = asbits(asdouble(w32) - (double)x26 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_014698a8;
        w35 = asbits(asdouble(w32) + (double)x26 * asdouble(w36));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bcd58u, 0x13bcd5cu>()), 0, (float)asdouble(w35), (float)asdouble(w29), (float)asdouble(w23));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    const int32_t n1 = at<int32_t>(linked<0x13bcd78u, 0x13bcd84u>());
    uint64_t w38;
    if (0.0f > x29)
    {
        const uint64_t w37 = g::u64_014698c0;
        w38 = asbits(0.0 - (double)x28 * asdouble(w37));
    }
    else
    {
        const uint64_t w39 = g::u64_014698b8;
        w38 = asbits((double)x28 * asdouble(w39));
    }
    uint64_t w41;
    if (0.0f > x29)
    {
        const uint64_t w40 = g::u64_014698d0;
        w41 = asbits(0.0 - (double)x28 * asdouble(w40));
    }
    else
    {
        const uint64_t w42 = g::u64_014698c8;
        w41 = asbits((double)x28 * asdouble(w42));
    }
    float x30;
    if (0.0f > x29)
    {
        const uint64_t w43 = g::u64_014698d8;
        x30 = (float)((double)x28 * asdouble(w43));
    }
    else
        x30 = g::f32_014697f4;
    set_node_data_expression(p1, n1, 0, (float)asdouble(w38), (float)asdouble(w41), x30);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w45;
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_014698e8;
        w45 = asbits(0.0 - (double)x31 * asdouble(w44));
    }
    else
    {
        const uint64_t w46 = g::u64_014698e0;
        w45 = asbits((double)x31 * asdouble(w46));
    }
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w48;
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_014698f8;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x33 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_014698f0;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x33 * asdouble(w49)));
    }
    uint64_t w51;
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_01469908;
        w51 = asbits(0.0 - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_01469900;
        w51 = asbits((double)x31 * asdouble(w52));
    }
    uint64_t w54;
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469910;
        w54 = asbits(asdouble(w51) - (double)x33 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + (double)x33 * 6.5);
    uint64_t w56;
    if (0.0f > x32)
    {
        const uint64_t w55 = g::u64_01469918;
        w56 = asbits(0.0 - (double)x31 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x32 * -24.0f));
    uint64_t w58;
    if (0.0f > x34)
    {
        const uint64_t w57 = g::u64_01469928;
        w58 = asbits(asdouble(w56) - (double)x33 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_01469920;
        w58 = asbits(asdouble(w56) + (double)x33 * asdouble(w59));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd198u, 0x13bd19cu>()), 0, (float)asdouble(w58), (float)asdouble(w54), (float)asdouble(w48));
    const float x35 = at<float>(fr + 4);
    const float x36 = fin(x35);
    const int32_t n2 = at<int32_t>(linked<0x13bd1b8u, 0x13bd1c4u>());
    uint64_t w61;
    if (0.0f > x36)
    {
        const uint64_t w60 = g::u64_01469938;
        w61 = asbits(0.0 - (double)x35 * asdouble(w60));
    }
    else
    {
        const uint64_t w62 = g::u64_01469930;
        w61 = asbits((double)x35 * asdouble(w62));
    }
    uint64_t w64;
    if (0.0f > x36)
    {
        const uint64_t w63 = g::u64_01469948;
        w64 = asbits(0.0 - (double)x35 * asdouble(w63));
    }
    else
    {
        const uint64_t w65 = g::u64_01469940;
        w64 = asbits((double)x35 * asdouble(w65));
    }
    float x37;
    if (0.0f > x36)
    {
        const uint64_t w66 = g::u64_01469950;
        x37 = (float)((double)x35 * asdouble(w66));
    }
    else
        x37 = g::f32_014697f4;
    set_node_data_expression(p1, n2, 0, (float)asdouble(w61), (float)asdouble(w64), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w67;
    if (0.0f <= x39)
        w67 = 0ull;
    else
    {
        const uint64_t w68 = g::u64_01469958;
        w67 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w70;
    if (0.0f > x41)
    {
        const uint64_t w69 = g::u64_01469968;
        w70 = asbits(0.0 - (asdouble(w67) - (double)x40 * asdouble(w69)));
    }
    else
    {
        const uint64_t w71 = g::u64_01469960;
        w70 = asbits(0.0 - (asdouble(w67) + (double)x40 * asdouble(w71)));
    }
    uint64_t w73;
    if (0.0f > x39)
    {
        const uint64_t w72 = g::u64_01469978;
        w73 = asbits(0.0 - (double)x38 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469970;
        w73 = asbits((double)x38 * asdouble(w74));
    }
    uint64_t w76;
    if (0.0f > x41)
    {
        const uint64_t w75 = g::u64_01469988;
        w76 = asbits(asdouble(w73) - (double)x40 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469980;
        w76 = asbits(asdouble(w73) + (double)x40 * asdouble(w77));
    }
    uint64_t w79;
    if (0.0f > x39)
    {
        const uint64_t w78 = g::u64_01469998;
        w79 = asbits(0.0 - (double)x38 * asdouble(w78));
    }
    else
    {
        const uint64_t w80 = g::u64_01469990;
        w79 = asbits((double)x38 * asdouble(w80));
    }
    uint64_t w82;
    if (0.0f > x41)
    {
        const uint64_t w81 = g::u64_014699a8;
        w82 = asbits(asdouble(w79) - (double)x40 * asdouble(w81));
    }
    else
    {
        const uint64_t w83 = g::u64_014699a0;
        w82 = asbits(asdouble(w79) + (double)x40 * asdouble(w83));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd5c0u, 0x13bd5c4u>()), 0, (float)asdouble(w82), (float)asdouble(w76), (float)asdouble(w70));
    const float x42 = at<float>(fr + 4);
    const float x43 = fin(x42);
    const int32_t n3 = at<int32_t>(linked<0x13bd5e0u, 0x13bd5f0u>());
    float x44;
    if (0.0f <= x43)
        x44 = 0.0f;
    else
    {
        const uint64_t w84 = g::u64_014699b0;
        x44 = (float)(0.0 - (double)x42 * asdouble(w84));
    }
    float x45;
    if (0.0f <= x43)
        x45 = 0.0f;
    else
    {
        const uint64_t w85 = g::u64_014699b8;
        x45 = (float)(0.0 - (double)x42 * asdouble(w85));
    }
    set_node_data_expression(p1, n3, 0, x44, x45, 0.0f);
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w87;
    if (0.0f > x47)
    {
        const uint64_t w86 = g::u64_014699c8;
        w87 = asbits(0.0 - (double)x46 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_014699c0;
        w87 = asbits((double)x46 * asdouble(w88));
    }
    const float x48 = at<float>(fr);
    const float x49 = fin(x48);
    uint64_t w89;
    if (0.0f > x49)
        w89 = asbits(0.0 - (asdouble(w87) + 0.0));
    else
    {
        const uint64_t w90 = g::u64_014699d0;
        w89 = asbits(0.0 - (asdouble(w87) + (double)x48 * asdouble(w90)));
    }
    uint64_t w92;
    if (0.0f > x47)
    {
        const uint64_t w91 = g::u64_014699e0;
        w92 = asbits(0.0 - (double)x46 * asdouble(w91));
    }
    else
    {
        const uint64_t w93 = g::u64_014699d8;
        w92 = asbits((double)x46 * asdouble(w93));
    }
    uint64_t w94;
    if (0.0f > x49)
        w94 = asbits(asdouble(w92) + 0.0);
    else
    {
        const uint64_t w95 = g::u64_014699e8;
        w94 = asbits(asdouble(w92) + (double)x48 * asdouble(w95));
    }
    uint64_t w97;
    if (0.0f > x47)
    {
        const uint64_t w96 = g::u64_014699f8;
        w97 = asbits(0.0 - (double)x46 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_014699f0;
        w97 = asbits((double)x46 * asdouble(w98));
    }
    uint64_t w99;
    if (0.0f > x49)
        w99 = asbits(asdouble(w97) + 0.0);
    else
    {
        const uint64_t w100 = g::u64_01469a00;
        w99 = asbits(asdouble(w97) + (double)x48 * asdouble(w100));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd92cu, 0x13bd930u>()), 0, (float)asdouble(w99), (float)asdouble(w94), (float)asdouble(w89));
    const float x50 = at<float>(fr + 4);
    const float x51 = fin(x50);
    const int32_t n4 = at<int32_t>(linked<0x13bd94cu, 0x13bd958u>());
    uint64_t w102;
    if (0.0f > x51)
    {
        const uint64_t w101 = g::u64_01469a10;
        w102 = asbits(0.0 - (double)x50 * asdouble(w101));
    }
    else
    {
        const uint64_t w103 = g::u64_01469a08;
        w102 = asbits((double)x50 * asdouble(w103));
    }
    uint64_t w105;
    if (0.0f > x51)
    {
        const uint64_t w104 = g::u64_01469a20;
        w105 = asbits(0.0 - (double)x50 * asdouble(w104));
    }
    else
    {
        const uint64_t w106 = g::u64_01469a18;
        w105 = asbits((double)x50 * asdouble(w106));
    }
    float x52;
    if (0.0f > x51)
    {
        const uint64_t w107 = g::u64_01469a28;
        x52 = (float)((double)x50 * asdouble(w107));
    }
    else
        x52 = g::f32_014697f4;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w102), (float)asdouble(w105), x52);
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    const int32_t n5 = at<int32_t>(linked<0x13bda9cu, 0x13bdaa8u>());
    uint64_t w109;
    if (0.0f > x54)
    {
        const uint64_t w108 = g::u64_01469a38;
        w109 = asbits(0.0 - (double)x53 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469a30;
        w109 = asbits((double)x53 * asdouble(w110));
    }
    uint64_t w112;
    if (0.0f > x54)
    {
        const uint64_t w111 = g::u64_01469a48;
        w112 = asbits(0.0 - (double)x53 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469a40;
        w112 = asbits((double)x53 * asdouble(w113));
    }
    float x55;
    if (0.0f > x54)
    {
        const uint64_t w114 = g::u64_01469a50;
        x55 = (float)((double)x53 * asdouble(w114));
    }
    else
        x55 = g::f32_014697f4;
    set_node_data_expression(p1, n5, 0, (float)asdouble(w109), (float)asdouble(w112), x55);
    const float x56 = at<float>(fr + 4);
    const float x57 = fin(x56);
    const int32_t n6 = at<int32_t>(linked<0x13bdbecu, 0x13bdbf8u>());
    float x58;
    if (0.0f > x57)
        x58 = 0.0f;
    else
    {
        const uint64_t w115 = g::u64_01469a58;
        x58 = (float)((double)x56 * asdouble(w115));
    }
    uint64_t w117;
    if (0.0f > x57)
    {
        const uint64_t w116 = g::u64_01469a68;
        w117 = asbits(0.0 - (double)x56 * asdouble(w116));
    }
    else
    {
        const uint64_t w118 = g::u64_01469a60;
        w117 = asbits((double)x56 * asdouble(w118));
    }
    set_node_data_expression(p1, n6, 1, x58, (float)asdouble(w117), 0.0f);
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w120;
    if (0.0f > x60)
    {
        const uint64_t w119 = g::u64_01469a78;
        w120 = asbits(0.0 - (double)x59 * asdouble(w119));
    }
    else
    {
        const uint64_t w121 = g::u64_01469a70;
        w120 = asbits((double)x59 * asdouble(w121));
    }
    const float x61 = at<float>(fr);
    const float x62 = fin(x61);
    uint64_t w123;
    if (0.0f > x62)
    {
        const uint64_t w122 = g::u64_01469a88;
        w123 = asbits(0.0 - (asdouble(w120) - (double)x61 * asdouble(w122)));
    }
    else
    {
        const uint64_t w124 = g::u64_01469a80;
        w123 = asbits(0.0 - (asdouble(w120) + (double)x61 * asdouble(w124)));
    }
    uint64_t w126;
    if (0.0f > x60)
    {
        const uint64_t w125 = g::u64_01469a98;
        w126 = asbits(0.0 - (double)x59 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_01469a90;
        w126 = asbits((double)x59 * asdouble(w127));
    }
    uint64_t w129;
    if (0.0f > x62)
    {
        const uint64_t w128 = g::u64_01469aa8;
        w129 = asbits(asdouble(w126) - (double)x61 * asdouble(w128));
    }
    else
    {
        const uint64_t w130 = g::u64_01469aa0;
        w129 = asbits(asdouble(w126) + (double)x61 * asdouble(w130));
    }
    uint64_t w132;
    if (0.0f > x60)
    {
        const uint64_t w131 = g::u64_01469ab8;
        w132 = asbits(0.0 - (double)x59 * asdouble(w131));
    }
    else
    {
        const uint64_t w133 = g::u64_01469ab0;
        w132 = asbits((double)x59 * asdouble(w133));
    }
    uint64_t w135;
    if (0.0f > x62)
    {
        const uint64_t w134 = g::u64_01469ac8;
        w135 = asbits(asdouble(w132) - (double)x61 * asdouble(w134));
    }
    else
    {
        const uint64_t w136 = g::u64_01469ac0;
        w135 = asbits(asdouble(w132) + (double)x61 * asdouble(w136));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bdf98u, 0x13bdf9cu>()), 0, (float)asdouble(w135), (float)asdouble(w129), (float)asdouble(w123));
}

// gamecore_sub_013BDFF0 (0x13bdff0)
void gamecore_sub_013BDFF0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2;
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469ad8;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_01469ad0;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4;
    if (0.0f > x23)
        w4 = asbits(0.0 - (asdouble(w2) + 0.0));
    else
    {
        const uint64_t w5 = g::u64_01469ae0;
        w4 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w5)));
    }
    uint64_t w7;
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_01469af0;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469ae8;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w9;
    if (0.0f > x23)
        w9 = asbits(asdouble(w7) + 0.0);
    else
    {
        const uint64_t w10 = g::u64_01469af8;
        w9 = asbits(asdouble(w7) + (double)x22 * asdouble(w10));
    }
    uint64_t w12;
    if (0.0f > x5)
    {
        const uint64_t w11 = g::u64_01469b08;
        w12 = asbits(0.0 - (double)x2 * asdouble(w11));
    }
    else
    {
        const uint64_t w13 = g::u64_01469b00;
        w12 = asbits((double)x2 * asdouble(w13));
    }
    uint64_t w15;
    if (0.0f > x23)
    {
        const uint64_t w14 = g::u64_01469b18;
        w15 = asbits(asdouble(w12) - (double)x22 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_01469b10;
        w15 = asbits(asdouble(w12) + (double)x22 * asdouble(w16));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be428u, 0x13be42cu>()), 1, (float)asdouble(w15), (float)asdouble(w9), (float)asdouble(w4));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w18;
    if (0.0f > x25)
    {
        const uint64_t w17 = g::u64_01469b28;
        w18 = asbits(0.0 - (double)x24 * asdouble(w17));
    }
    else
    {
        const uint64_t w19 = g::u64_01469b20;
        w18 = asbits((double)x24 * asdouble(w19));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w21;
    if (0.0f > x27)
    {
        const uint64_t w20 = g::u64_01469b38;
        w21 = asbits(0.0 - (asdouble(w18) - (double)x26 * asdouble(w20)));
    }
    else
    {
        const uint64_t w22 = g::u64_01469b30;
        w21 = asbits(0.0 - (asdouble(w18) + (double)x26 * asdouble(w22)));
    }
    uint64_t w24;
    if (0.0f > x25)
    {
        const uint64_t w23 = g::u64_01469b48;
        w24 = asbits(0.0 - (double)x24 * asdouble(w23));
    }
    else
    {
        const uint64_t w25 = g::u64_01469b40;
        w24 = asbits((double)x24 * asdouble(w25));
    }
    uint64_t w27;
    if (0.0f > x27)
    {
        const uint64_t w26 = g::u64_01469b58;
        w27 = asbits(asdouble(w24) - (double)x26 * asdouble(w26));
    }
    else
    {
        const uint64_t w28 = g::u64_01469b50;
        w27 = asbits(asdouble(w24) + (double)x26 * asdouble(w28));
    }
    uint64_t w30;
    if (0.0f > x25)
    {
        const uint64_t w29 = g::u64_01469b68;
        w30 = asbits(0.0 - (double)x24 * asdouble(w29));
    }
    else
    {
        const uint64_t w31 = g::u64_01469b60;
        w30 = asbits((double)x24 * asdouble(w31));
    }
    uint64_t w33;
    if (0.0f > x27)
    {
        const uint64_t w32 = g::u64_01469b78;
        w33 = asbits(asdouble(w30) - (double)x26 * asdouble(w32));
    }
    else
    {
        const uint64_t w34 = g::u64_01469b70;
        w33 = asbits(asdouble(w30) + (double)x26 * asdouble(w34));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be720u, 0x13be724u>()), 0, (float)asdouble(w33), (float)asdouble(w27), (float)asdouble(w21));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    uint64_t w36;
    if (0.0f > x29)
    {
        const uint64_t w35 = g::u64_01469b88;
        w36 = asbits(0.0 - (double)x28 * asdouble(w35));
    }
    else
    {
        const uint64_t w37 = g::u64_01469b80;
        w36 = asbits((double)x28 * asdouble(w37));
    }
    const float x30 = at<float>(fr);
    const float x31 = fin(x30);
    uint64_t w39;
    if (0.0f > x31)
    {
        const uint64_t w38 = g::u64_01469b98;
        w39 = asbits(asdouble(w36) - (double)x30 * asdouble(w38));
    }
    else
    {
        const uint64_t w40 = g::u64_01469b90;
        w39 = asbits(asdouble(w36) + (double)x30 * asdouble(w40));
    }
    uint64_t w42;
    if (0.0f > x29)
    {
        const uint64_t w41 = g::u64_01469ba8;
        w42 = asbits(0.0 - (double)x28 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_01469ba0;
        w42 = asbits((double)x28 * asdouble(w43));
    }
    uint64_t w44;
    if (0.0f > x31)
        w44 = asbits(asdouble(w42) + 0.0);
    else
    {
        const uint64_t w45 = g::u64_01469bb0;
        w44 = asbits(asdouble(w42) + (double)x30 * asdouble(w45));
    }
    const float x32 = at<float>(fr + 4);
    const int32_t n1 = at<int32_t>(linked<0x13be8f8u, 0x13be908u>());
    const double d1 = (double)x32 * asdouble(g::u64_01469bb8);
    const uint64_t w46 = 0.0f > x29 ? asbits(d1) : asbits(0.0 - d1);
    set_node_data_expression(p1, n1, 0, (float)asdouble(w44), (float)asdouble(w39), (float)asdouble(w46));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    uint64_t w48;
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_01469bc8;
        w48 = asbits(0.0 - (double)x33 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_01469bc0;
        w48 = asbits((double)x33 * asdouble(w49));
    }
    const float x35 = at<float>(fr);
    const float x36 = fin(x35);
    uint64_t w51;
    if (0.0f > x36)
    {
        const uint64_t w50 = g::u64_01469bd8;
        w51 = asbits(0.0 - (asdouble(w48) - (double)x35 * asdouble(w50)));
    }
    else
    {
        const uint64_t w52 = g::u64_01469bd0;
        w51 = asbits(0.0 - (asdouble(w48) + (double)x35 * asdouble(w52)));
    }
    uint64_t w54;
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469be8;
        w54 = asbits(0.0 - (double)x33 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_01469be0;
        w54 = asbits((double)x33 * asdouble(w55));
    }
    uint64_t w57;
    if (0.0f > x36)
    {
        const uint64_t w56 = g::u64_01469bf8;
        w57 = asbits(asdouble(w54) - (double)x35 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469bf0;
        w57 = asbits(asdouble(w54) + (double)x35 * asdouble(w58));
    }
    uint64_t w60;
    if (0.0f > x34)
    {
        const uint64_t w59 = g::u64_01469c08;
        w60 = asbits(0.0 - (double)x33 * asdouble(w59));
    }
    else
    {
        const uint64_t w61 = g::u64_01469c00;
        w60 = asbits((double)x33 * asdouble(w61));
    }
    uint64_t w63;
    if (0.0f > x36)
    {
        const uint64_t w62 = g::u64_01469c18;
        w63 = asbits(asdouble(w60) - (double)x35 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_01469c10;
        w63 = asbits(asdouble(w60) + (double)x35 * asdouble(w64));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bec38u, 0x13bec3cu>()), 0, (float)asdouble(w63), (float)asdouble(w57), (float)asdouble(w51));
    const float x37 = at<float>(fr + 4);
    const float x38 = fin(x37);
    uint64_t w65;
    if (0.0f > x38)
        w65 = asbits((double)x37 * asdouble(g::u64_01469c28));
    else
    {
        const uint64_t w66 = g::u64_01469c20;
        w65 = asbits(0.0 - (double)x37 * asdouble(w66));
    }
    const float x39 = at<float>(fr);
    const float x40 = fin(x39);
    uint64_t w67;
    if (0.0f > x40)
        w67 = asbits(asdouble(w65) + 0.0);
    else
    {
        const uint64_t w68 = g::u64_01469c30;
        w67 = asbits(asdouble(w65) + (double)x39 * asdouble(w68));
    }
    uint64_t w70;
    if (0.0f > x38)
    {
        const uint64_t w69 = g::u64_01469c40;
        w70 = asbits(0.0 - (double)x37 * asdouble(w69));
    }
    else
    {
        const uint64_t w71 = g::u64_01469c38;
        w70 = asbits((double)x37 * asdouble(w71));
    }
    uint64_t w73;
    if (0.0f > x40)
    {
        const uint64_t w72 = g::u64_01469c50;
        w73 = asbits(asdouble(w70) - (double)x39 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469c48;
        w73 = asbits(asdouble(w70) + (double)x39 * asdouble(w74));
    }
    uint64_t w76;
    if (0.0f > x38)
    {
        const uint64_t w75 = g::u64_01469c60;
        w76 = asbits(0.0 - (double)x37 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469c58;
        w76 = asbits((double)x37 * asdouble(w77));
    }
    uint64_t w78;
    if (0.0f > x40)
        w78 = asbits(asdouble(w76) + 0.0);
    else
    {
        const uint64_t w79 = g::u64_01469c68;
        w78 = asbits(asdouble(w76) + (double)x39 * asdouble(w79));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13beedcu, 0x13beee0u>()), 0, (float)asdouble(w78), (float)asdouble(w73), (float)asdouble(w67));
    const float x41 = at<float>(fr + 4);
    const float x42 = fin(x41);
    uint64_t w81;
    if (0.0f > x42)
    {
        const uint64_t w80 = g::u64_01469c78;
        w81 = asbits(0.0 - (double)x41 * asdouble(w80));
    }
    else
    {
        const uint64_t w82 = g::u64_01469c70;
        w81 = asbits((double)x41 * asdouble(w82));
    }
    const float x43 = at<float>(fr);
    const float x44 = fin(x43);
    uint64_t w84;
    if (0.0f > x44)
    {
        const uint64_t w83 = g::u64_01469c88;
        w84 = asbits(asdouble(w81) - (double)x43 * asdouble(w83));
    }
    else
    {
        const uint64_t w85 = g::u64_01469c80;
        w84 = asbits(asdouble(w81) + (double)x43 * asdouble(w85));
    }
    uint64_t w87;
    if (0.0f > x42)
    {
        const uint64_t w86 = g::u64_01469c98;
        w87 = asbits(0.0 - (double)x41 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_01469c90;
        w87 = asbits((double)x41 * asdouble(w88));
    }
    uint64_t w90;
    if (0.0f > x44)
    {
        const uint64_t w89 = g::u64_01469ca8;
        w90 = asbits(asdouble(w87) - (double)x43 * asdouble(w89));
    }
    else
    {
        const uint64_t w91 = g::u64_01469ca0;
        w90 = asbits(asdouble(w87) + (double)x43 * asdouble(w91));
    }
    const int32_t n2 = at<int32_t>(linked<0x13bf0d0u, 0x13bf0e4u>());
    uint64_t w92;
    if (0.0f > x42)
        w92 = asbits((double)x41 * asdouble(g::u64_01469cb8));
    else
    {
        const uint64_t w93 = g::u64_01469cb0;
        w92 = asbits(0.0 - (double)x41 * asdouble(w93));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w90), (float)asdouble(w84), (float)asdouble(w92));
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n3 = at<int32_t>(linked<0x13bf164u, 0x13bf174u>());
    float x47;
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w94 = g::u64_01469cc0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w94));
    }
    float x48;
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w95 = g::u64_01469cc8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w95));
    }
    set_node_data_expression(p1, n3, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w97;
    if (0.0f > x50)
    {
        const uint64_t w96 = g::u64_01469cd8;
        w97 = asbits(0.0 - (double)x49 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_01469cd0;
        w97 = asbits((double)x49 * asdouble(w98));
    }
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w100;
    if (0.0f > x52)
    {
        const uint64_t w99 = g::u64_01469ce8;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w99)));
    }
    else
    {
        const uint64_t w101 = g::u64_01469ce0;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w101)));
    }
    uint64_t w103;
    if (0.0f > x50)
    {
        const uint64_t w102 = g::u64_01469cf8;
        w103 = asbits(0.0 - (double)x49 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_01469cf0;
        w103 = asbits((double)x49 * asdouble(w104));
    }
    uint64_t w106;
    if (0.0f > x52)
    {
        const uint64_t w105 = g::u64_01469d08;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_01469d00;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w107));
    }
    uint64_t w109;
    if (0.0f > x50)
    {
        const uint64_t w108 = g::u64_01469d18;
        w109 = asbits(0.0 - (double)x49 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469d10;
        w109 = asbits((double)x49 * asdouble(w110));
    }
    uint64_t w112;
    if (0.0f > x52)
    {
        const uint64_t w111 = g::u64_01469d28;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469d20;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w113));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf504u, 0x13bf508u>()), 0, (float)asdouble(w112), (float)asdouble(w106), (float)asdouble(w100));
    const float x53 = at<float>(fr + 4);
    const double d2 = (double)x53 * asdouble(g::u64_01469d30);
    const float x54 = at<float>(fr + 4);
    const float x55 = fin(x54);
    float x56;
    uint64_t w114;
    if (0.0f <= x55)
    {
        x56 = at<float>(fr);
        w114 = asbits(d2);
    }
    else
    {
        x56 = at<float>(fr);
        w114 = asbits(0.0 - d2);
    }
    const float x57 = fin(x56);
    uint64_t w115;
    if (0.0f > x57)
        w115 = asbits(0.0 - (asdouble(w114) + 0.0));
    else
    {
        const uint64_t w116 = g::u64_01469d38;
        w115 = asbits(0.0 - (asdouble(w114) + (double)x56 * asdouble(w116)));
    }
    uint64_t w118;
    if (0.0f > x55)
    {
        const uint64_t w117 = g::u64_01469d48;
        w118 = asbits(0.0 - (double)x54 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_01469d40;
        w118 = asbits((double)x54 * asdouble(w119));
    }
    uint64_t w121;
    if (0.0f > x57)
    {
        const uint64_t w120 = g::u64_01469d50;
        w121 = asbits(asdouble(w118) - (double)x56 * asdouble(w120));
    }
    else
        w121 = asbits(asdouble(w118) + 0.0);
    uint64_t w123;
    if (0.0f > x55)
    {
        const uint64_t w122 = g::u64_01469d60;
        w123 = asbits(0.0 - (double)x54 * asdouble(w122));
    }
    else
    {
        const uint64_t w124 = g::u64_01469d58;
        w123 = asbits((double)x54 * asdouble(w124));
    }
    uint64_t w125;
    if (0.0f > x57)
        w125 = asbits(asdouble(w123) + 0.0);
    else
    {
        const uint64_t w126 = g::u64_01469d68;
        w125 = asbits(asdouble(w123) + (double)x56 * asdouble(w126));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf784u, 0x13bf788u>()), 0, (float)asdouble(w125), (float)asdouble(w121), (float)asdouble(w115));
    const float x58 = at<float>(fr + 4);
    const float x59 = fin(x58);
    uint64_t w128;
    if (0.0f > x59)
    {
        const uint64_t w127 = g::u64_01469d78;
        w128 = asbits(0.0 - (double)x58 * asdouble(w127));
    }
    else
    {
        const uint64_t w129 = g::u64_01469d70;
        w128 = asbits((double)x58 * asdouble(w129));
    }
    const float x60 = at<float>(fr);
    const float x61 = fin(x60);
    uint64_t w130;
    if (0.0f > x61)
        w130 = asbits(0.0 - (asdouble(w128) + 0.0));
    else
    {
        const uint64_t w131 = g::u64_01469d80;
        w130 = asbits(0.0 - (asdouble(w128) + (double)x60 * asdouble(w131)));
    }
    uint64_t w133;
    if (0.0f > x59)
    {
        const uint64_t w132 = g::u64_01469d90;
        w133 = asbits(0.0 - (double)x58 * asdouble(w132));
    }
    else
    {
        const uint64_t w134 = g::u64_01469d88;
        w133 = asbits((double)x58 * asdouble(w134));
    }
    uint64_t w135;
    if (0.0f > x61)
        w135 = asbits(asdouble(w133) + 0.0);
    else
    {
        const uint64_t w136 = g::u64_01469d98;
        w135 = asbits(asdouble(w133) + (double)x60 * asdouble(w136));
    }
    uint64_t w138;
    if (0.0f > x59)
    {
        const uint64_t w137 = g::u64_01469da8;
        w138 = asbits(0.0 - (double)x58 * asdouble(w137));
    }
    else
    {
        const uint64_t w139 = g::u64_01469da0;
        w138 = asbits((double)x58 * asdouble(w139));
    }
    uint64_t w141;
    if (0.0f > x61)
    {
        const uint64_t w140 = g::u64_01469db8;
        w141 = asbits(asdouble(w138) - (double)x60 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_01469db0;
        w141 = asbits(asdouble(w138) + (double)x60 * asdouble(w142));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfa50u, 0x13bfa54u>()), 0, (float)asdouble(w141), (float)asdouble(w135), (float)asdouble(w130));
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w144;
    if (0.0f > x63)
    {
        const uint64_t w143 = g::u64_01469dc8;
        w144 = asbits(0.0 - (double)x62 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_01469dc0;
        w144 = asbits((double)x62 * asdouble(w145));
    }
    const float x64 = at<float>(fr);
    uint64_t w147;
    if (0.0f > fin(x64))
    {
        const uint64_t w146 = g::u64_01469dd8;
        w147 = asbits(asdouble(w144) - (double)x64 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_01469dd0;
        w147 = asbits(asdouble(w144) + (double)x64 * asdouble(w148));
    }
    const int32_t n4 = at<int32_t>(linked<0x13bfb58u, 0x13bfb6cu>());
    float x65;
    if (0.0f > x63)
        x65 = 0.0f;
    else
    {
        const uint64_t w149 = g::u64_01469de0;
        x65 = (float)((double)x62 * asdouble(w149));
    }
    set_node_data_expression(p1, n4, 1, x65, (float)asdouble(w147), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w151;
    if (0.0f > x67)
    {
        const uint64_t w150 = g::u64_01469df0;
        w151 = asbits(0.0 - (double)x66 * asdouble(w150));
    }
    else
    {
        const uint64_t w152 = g::u64_01469de8;
        w151 = asbits((double)x66 * asdouble(w152));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w153;
    if (0.0f > x69)
        w153 = asbits(0.0 - (asdouble(w151) + 0.0));
    else
    {
        const uint64_t w154 = g::u64_01469df8;
        w153 = asbits(0.0 - (asdouble(w151) + (double)x68 * asdouble(w154)));
    }
    uint64_t w156;
    if (0.0f > x67)
    {
        const uint64_t w155 = g::u64_01469e08;
        w156 = asbits(0.0 - (double)x66 * asdouble(w155));
    }
    else
    {
        const uint64_t w157 = g::u64_01469e00;
        w156 = asbits((double)x66 * asdouble(w157));
    }
    uint64_t w159;
    if (0.0f > x69)
    {
        const uint64_t w158 = g::u64_01469e18;
        w159 = asbits(asdouble(w156) - (double)x68 * asdouble(w158));
    }
    else
    {
        const uint64_t w160 = g::u64_01469e10;
        w159 = asbits(asdouble(w156) + (double)x68 * asdouble(w160));
    }
    uint64_t w162;
    if (0.0f > x67)
    {
        const uint64_t w161 = g::u64_01469e28;
        w162 = asbits(0.0 - (double)x66 * asdouble(w161));
    }
    else
    {
        const uint64_t w163 = g::u64_01469e20;
        w162 = asbits((double)x66 * asdouble(w163));
    }
    uint64_t w165;
    if (0.0f > x69)
    {
        const uint64_t w164 = g::u64_01469e38;
        w165 = asbits(asdouble(w162) - (double)x68 * asdouble(w164));
    }
    else
    {
        const uint64_t w166 = g::u64_01469e30;
        w165 = asbits(asdouble(w162) + (double)x68 * asdouble(w166));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfe78u, 0x13bfe7cu>()), 0, (float)asdouble(w165), (float)asdouble(w159), (float)asdouble(w153));
}

// gamecore_sub_013BFED0 (0x13bfed0)
void gamecore_sub_013BFED0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    float x22;
    uint64_t w1;
    if (0.0f > x5)
    {
        x22 = at<float>(fr);
        w1 = 0ull;
    }
    else
    {
        const uint64_t w2 = g::u64_01469e48;
        x22 = at<float>(fr);
        w1 = asbits((double)x2 * asdouble(w2));
    }
    const float x23 = fin(x22);
    uint64_t w4;
    if (0.0f > x23)
    {
        const uint64_t w3 = g::u64_01469e58;
        w4 = asbits(asdouble(w1) - (double)x22 * asdouble(w3));
    }
    else
    {
        const uint64_t w5 = g::u64_01469e50;
        w4 = asbits(asdouble(w1) + (double)x22 * asdouble(w5));
    }
    uint64_t w7;
    if (0.0f > x23)
    {
        const uint64_t w6 = g::u64_01469e68;
        w7 = asbits(0.0 - (double)x22 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469e60;
        w7 = asbits((double)x22 * asdouble(w8));
    }
    uint64_t w10;
    if (0.0f > x23)
    {
        const uint64_t w9 = g::u64_01469e78;
        w10 = asbits(0.0 - (double)x22 * asdouble(w9));
    }
    else
    {
        const uint64_t w11 = g::u64_01469e70;
        w10 = asbits((double)x22 * asdouble(w11));
    }
    float x24;
    if (0.0f > x5)
        x24 = 0.0f;
    else
    {
        const uint64_t w12 = g::u64_01469e80;
        x24 = (float)((double)x2 * asdouble(w12));
    }
    set_root_node_data_expression(p1, (float)asdouble(w7), 0.0f, 0.0f, (float)asdouble(w10), x24, (float)asdouble(w4));
    const float x25 = at<float>(fr + 4);
    const double d1 = (double)x25 * asdouble(g::u64_01469e88);
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w14;
    if (0.0f > x27)
    {
        const uint64_t w13 = g::u64_01469e90;
        w14 = asbits(0.0 - (d1 - (double)x26 * asdouble(w13)));
    }
    else
        w14 = asbits(0.0 - (d1 + 0.0));
    const float x28 = at<float>(fr + 4);
    uint64_t w16;
    if (0.0f > fin(x28))
    {
        const uint64_t w15 = g::u64_01469ea0;
        w16 = asbits(0.0 - (double)x28 * asdouble(w15));
    }
    else
    {
        const uint64_t w17 = g::u64_01469e98;
        w16 = asbits((double)x28 * asdouble(w17));
    }
    uint64_t w19;
    if (0.0f > x27)
    {
        const uint64_t w18 = g::u64_01469eb0;
        w19 = asbits(asdouble(w16) - (double)x26 * asdouble(w18));
    }
    else
    {
        const uint64_t w20 = g::u64_01469ea8;
        w19 = asbits(asdouble(w16) + (double)x26 * asdouble(w20));
    }
    const float x29 = at<float>(fr + 4);
    const double d2 = (double)x29 * asdouble(g::u64_01469eb8);
    uint64_t w22;
    if (0.0f > x27)
    {
        const uint64_t w21 = g::u64_01469ec8;
        w22 = asbits(d2 - (double)x26 * asdouble(w21));
    }
    else
    {
        const uint64_t w23 = g::u64_01469ec0;
        w22 = asbits(d2 + (double)x26 * asdouble(w23));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0498u, 0x13c049cu>()), 1, (float)asdouble(w22), (float)asdouble(w19), (float)asdouble(w14));
    const float x30 = at<float>(fr + 4);
    const float x31 = fin(x30);
    uint64_t w25;
    if (0.0f > x31)
    {
        const uint64_t w24 = g::u64_01469ed8;
        w25 = asbits(0.0 - (double)x30 * asdouble(w24));
    }
    else
    {
        const uint64_t w26 = g::u64_01469ed0;
        w25 = asbits((double)x30 * asdouble(w26));
    }
    const float x32 = at<float>(fr);
    const float x33 = fin(x32);
    uint64_t w28;
    if (0.0f > x33)
    {
        const uint64_t w27 = g::u64_01469ee8;
        w28 = asbits(0.0 - (asdouble(w25) - (double)x32 * asdouble(w27)));
    }
    else
    {
        const uint64_t w29 = g::u64_01469ee0;
        w28 = asbits(0.0 - (asdouble(w25) + (double)x32 * asdouble(w29)));
    }
    uint64_t w31;
    if (0.0f > x31)
    {
        const uint64_t w30 = g::u64_01469ef8;
        w31 = asbits(0.0 - (double)x30 * asdouble(w30));
    }
    else
    {
        const uint64_t w32 = g::u64_01469ef0;
        w31 = asbits((double)x30 * asdouble(w32));
    }
    uint64_t w34;
    if (0.0f > x33)
    {
        const uint64_t w33 = g::u64_01469f08;
        w34 = asbits(asdouble(w31) - (double)x32 * asdouble(w33));
    }
    else
    {
        const uint64_t w35 = g::u64_01469f00;
        w34 = asbits(asdouble(w31) + (double)x32 * asdouble(w35));
    }
    uint64_t w37;
    if (0.0f > x31)
    {
        const uint64_t w36 = g::u64_01469f18;
        w37 = asbits(0.0 - (double)x30 * asdouble(w36));
    }
    else
    {
        const uint64_t w38 = g::u64_01469f10;
        w37 = asbits((double)x30 * asdouble(w38));
    }
    uint64_t w40;
    if (0.0f > x33)
    {
        const uint64_t w39 = g::u64_01469f28;
        w40 = asbits(asdouble(w37) - (double)x32 * asdouble(w39));
    }
    else
    {
        const uint64_t w41 = g::u64_01469f20;
        w40 = asbits(asdouble(w37) + (double)x32 * asdouble(w41));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0790u, 0x13c0794u>()), 0, (float)asdouble(w40), (float)asdouble(w34), (float)asdouble(w28));
    const float x34 = at<float>(fr + 4);
    const float x35 = fin(x34);
    const int32_t n1 = at<int32_t>(linked<0x13c07b0u, 0x13c07bcu>());
    float x36;
    if (0.0f > x35)
        x36 = 0.0f;
    else
    {
        const uint64_t w42 = g::u64_01469f30;
        x36 = (float)((double)x34 * asdouble(w42));
    }
    bool b1 = 0.0f <= x35;
    float x37;
    if (!b1)
        x37 = 0.0f;
    else
    {
        const uint64_t w43 = g::u64_01469f38;
        b1 = 0.0f <= x35;
        x37 = (float)((double)x34 * asdouble(w43));
    }
    float x38;
    if (!b1)
        x38 = g::f32_01469e40;
    else
    {
        const uint64_t w44 = g::u64_01469f40;
        x38 = (float)(0.0 - (double)x34 * asdouble(w44));
    }
    set_node_data_expression(p1, n1, 0, x36, x37, x38);
    const float x39 = at<float>(fr + 4);
    const float x40 = fin(x39);
    float x41;
    uint64_t w45;
    if (0.0f > x40)
    {
        x41 = at<float>(fr);
        w45 = 0ull;
    }
    else
    {
        const uint64_t w46 = g::u64_01469f48;
        x41 = at<float>(fr);
        w45 = asbits((double)x39 * asdouble(w46));
    }
    const float x42 = fin(x41);
    uint64_t w48;
    if (0.0f > x42)
    {
        const uint64_t w47 = g::u64_01469f58;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x41 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_01469f50;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x41 * asdouble(w49)));
    }
    uint64_t w50;
    if (0.0f > x40)
        w50 = 0ull;
    else
    {
        const uint64_t w51 = g::u64_01469f60;
        w50 = asbits((double)x39 * asdouble(w51));
    }
    uint64_t w53;
    if (0.0f > x42)
    {
        const uint64_t w52 = g::u64_01469f68;
        w53 = asbits(asdouble(w50) - (double)x41 * asdouble(w52));
    }
    else
        w53 = asbits(asdouble(w50) + (double)x41 * -11.5);
    uint64_t w54;
    if (0.0f > x40)
        w54 = 0ull;
    else
    {
        const uint64_t w55 = g::u64_01469f70;
        w54 = asbits((double)x39 * asdouble(w55));
    }
    uint64_t w57;
    if (0.0f > x42)
    {
        const uint64_t w56 = g::u64_01469f80;
        w57 = asbits(asdouble(w54) - (double)x41 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469f78;
        w57 = asbits(asdouble(w54) + (double)x41 * asdouble(w58));
    }
    const uint64_t w59 = g::u64_01469f88;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0b18u, 0x13c0b1cu>()), 0, (float)asdouble(w57), (float)asdouble(w53), (float)asdouble(w48));
    const float x43 = at<float>(fr + 4);
    const double d3 = (double)x43 * asdouble(w59);
    const float x44 = at<float>(fr);
    const float x45 = fin(x44);
    uint64_t w60;
    if (0.0f > x45)
        w60 = asbits(0.0 - (d3 - (double)x44 * asdouble(w59)));
    else
        w60 = asbits(0.0 - (d3 + 0.0));
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w62;
    if (0.0f > x47)
    {
        const uint64_t w61 = g::u64_01469f98;
        w62 = asbits(0.0 - (double)x46 * asdouble(w61));
    }
    else
    {
        const uint64_t w63 = g::u64_01469f90;
        w62 = asbits((double)x46 * asdouble(w63));
    }
    uint64_t w65;
    if (0.0f > x45)
    {
        const uint64_t w64 = g::u64_01469fa0;
        w65 = asbits(asdouble(w62) - (double)x44 * asdouble(w64));
    }
    else
        w65 = asbits(asdouble(w62) + 0.0);
    uint64_t w67;
    if (0.0f > x47)
    {
        const uint64_t w66 = g::u64_01469fb0;
        w67 = asbits(0.0 - (double)x46 * asdouble(w66));
    }
    else
    {
        const uint64_t w68 = g::u64_01469fa8;
        w67 = asbits((double)x46 * asdouble(w68));
    }
    uint64_t w70;
    if (0.0f > x45)
    {
        const uint64_t w69 = g::u64_01469fb8;
        w70 = asbits(asdouble(w67) - (double)x44 * asdouble(w69));
    }
    else
        w70 = asbits(asdouble(w67) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0d70u, 0x13c0d74u>()), 0, (float)asdouble(w70), (float)asdouble(w65), (float)asdouble(w60));
    const float x48 = at<float>(fr + 4);
    const float x49 = fin(x48);
    uint64_t w72;
    if (0.0f > x49)
    {
        const uint64_t w71 = g::u64_01469fc8;
        w72 = asbits(0.0 - (double)x48 * asdouble(w71));
    }
    else
    {
        const uint64_t w73 = g::u64_01469fc0;
        w72 = asbits((double)x48 * asdouble(w73));
    }
    const float x50 = at<float>(fr);
    const float x51 = fin(x50);
    uint64_t w75;
    if (0.0f > x51)
    {
        const uint64_t w74 = g::u64_01469fd0;
        w75 = asbits(0.0 - (asdouble(w72) - (double)x50 * asdouble(w74)));
    }
    else
        w75 = asbits(0.0 - (asdouble(w72) + 0.0));
    uint64_t w77;
    if (0.0f > x49)
    {
        const uint64_t w76 = g::u64_01469fe0;
        w77 = asbits(0.0 - (double)x48 * asdouble(w76));
    }
    else
    {
        const uint64_t w78 = g::u64_01469fd8;
        w77 = asbits((double)x48 * asdouble(w78));
    }
    uint64_t w80;
    if (0.0f > x51)
    {
        const uint64_t w79 = g::u64_01469ff0;
        w80 = asbits(asdouble(w77) - (double)x50 * asdouble(w79));
    }
    else
    {
        const uint64_t w81 = g::u64_01469fe8;
        w80 = asbits(asdouble(w77) + (double)x50 * asdouble(w81));
    }
    uint64_t w83;
    if (0.0f > x49)
    {
        const uint64_t w82 = g::u64_0146a000;
        w83 = asbits(0.0 - (double)x48 * asdouble(w82));
    }
    else
    {
        const uint64_t w84 = g::u64_01469ff8;
        w83 = asbits((double)x48 * asdouble(w84));
    }
    uint64_t w86;
    if (0.0f > x51)
    {
        const uint64_t w85 = g::u64_0146a010;
        w86 = asbits(asdouble(w83) - (double)x50 * asdouble(w85));
    }
    else
    {
        const uint64_t w87 = g::u64_0146a008;
        w86 = asbits(asdouble(w83) + (double)x50 * asdouble(w87));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1050u, 0x13c1054u>()), 0, (float)asdouble(w86), (float)asdouble(w80), (float)asdouble(w75));
    const float x52 = at<float>(fr + 4);
    const float x53 = fin(x52);
    uint64_t w89;
    if (0.0f > x53)
    {
        const uint64_t w88 = g::u64_0146a020;
        w89 = asbits(0.0 - (double)x52 * asdouble(w88));
    }
    else
    {
        const uint64_t w90 = g::u64_0146a018;
        w89 = asbits((double)x52 * asdouble(w90));
    }
    const float x54 = at<float>(fr);
    const float x55 = fin(x54);
    uint64_t w92;
    if (0.0f > x55)
    {
        const uint64_t w91 = g::u64_0146a028;
        w92 = asbits(0.0 - (asdouble(w89) - (double)x54 * asdouble(w91)));
    }
    else
        w92 = asbits(0.0 - (asdouble(w89) + 0.0));
    uint64_t w94;
    if (0.0f > x53)
    {
        const uint64_t w93 = g::u64_0146a038;
        w94 = asbits(0.0 - (double)x52 * asdouble(w93));
    }
    else
    {
        const uint64_t w95 = g::u64_0146a030;
        w94 = asbits((double)x52 * asdouble(w95));
    }
    uint64_t w97;
    if (0.0f > x55)
    {
        const uint64_t w96 = g::u64_0146a040;
        w97 = asbits(asdouble(w94) - (double)x54 * asdouble(w96));
    }
    else
        w97 = asbits(asdouble(w94) + 0.0);
    uint64_t w99;
    if (0.0f > x53)
    {
        const uint64_t w98 = g::u64_0146a050;
        w99 = asbits(0.0 - (double)x52 * asdouble(w98));
    }
    else
    {
        const uint64_t w100 = g::u64_0146a048;
        w99 = asbits((double)x52 * asdouble(w100));
    }
    uint64_t w102;
    if (0.0f > x55)
    {
        const uint64_t w101 = g::u64_0146a058;
        w102 = asbits(asdouble(w99) - (double)x54 * asdouble(w101));
    }
    else
        w102 = asbits(asdouble(w99) + 0.0);
    const uint64_t w103 = g::u64_0146a060;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c12f8u, 0x13c12fcu>()), 0, (float)asdouble(w102), (float)asdouble(w97), (float)asdouble(w92));
    const float x56 = at<float>(fr + 4);
    const double d4 = (double)x56 * asdouble(w103);
    const float x57 = at<float>(fr);
    const float x58 = fin(x57);
    uint64_t w104;
    if (0.0f > x58)
        w104 = asbits(0.0 - (d4 - (double)x57 * asdouble(w103)));
    else
        w104 = asbits(0.0 - (d4 + 0.0));
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w106;
    if (0.0f > x60)
    {
        const uint64_t w105 = g::u64_0146a070;
        w106 = asbits(0.0 - (double)x59 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_0146a068;
        w106 = asbits((double)x59 * asdouble(w107));
    }
    uint64_t w109;
    if (0.0f > x58)
    {
        const uint64_t w108 = g::u64_0146a078;
        w109 = asbits(asdouble(w106) - (double)x57 * asdouble(w108));
    }
    else
        w109 = asbits(asdouble(w106) + (double)x57 * -7.5);
    uint64_t w111;
    if (0.0f > x60)
    {
        const uint64_t w110 = g::u64_0146a088;
        w111 = asbits(0.0 - (double)x59 * asdouble(w110));
    }
    else
    {
        const uint64_t w112 = g::u64_0146a080;
        w111 = asbits((double)x59 * asdouble(w112));
    }
    uint64_t w114;
    if (0.0f > x58)
    {
        const uint64_t w113 = g::u64_0146a090;
        w114 = asbits(asdouble(w111) - (double)x57 * asdouble(w113));
    }
    else
        w114 = asbits(asdouble(w111) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1570u, 0x13c1574u>()), 0, (float)asdouble(w114), (float)asdouble(w109), (float)asdouble(w104));
    const float x61 = at<float>(fr + 4);
    const float x62 = fin(x61);
    uint64_t w116;
    if (0.0f > x62)
    {
        const uint64_t w115 = g::u64_0146a0a0;
        w116 = asbits(0.0 - (double)x61 * asdouble(w115));
    }
    else
    {
        const uint64_t w117 = g::u64_0146a098;
        w116 = asbits((double)x61 * asdouble(w117));
    }
    const float x63 = at<float>(fr);
    const float x64 = fin(x63);
    uint64_t w119;
    if (0.0f > x64)
    {
        const uint64_t w118 = g::u64_0146a0a8;
        w119 = asbits(0.0 - (asdouble(w116) - (double)x63 * asdouble(w118)));
    }
    else
        w119 = asbits(0.0 - (asdouble(w116) + 0.0));
    uint64_t w121;
    if (0.0f > x62)
    {
        const uint64_t w120 = g::u64_0146a0b8;
        w121 = asbits(0.0 - (double)x61 * asdouble(w120));
    }
    else
    {
        const uint64_t w122 = g::u64_0146a0b0;
        w121 = asbits((double)x61 * asdouble(w122));
    }
    uint64_t w124;
    if (0.0f > x64)
    {
        const uint64_t w123 = g::u64_0146a0c0;
        w124 = asbits(asdouble(w121) - (double)x63 * asdouble(w123));
    }
    else
        w124 = asbits(asdouble(w121) + 0.0);
    uint64_t w126;
    if (0.0f > x62)
    {
        const uint64_t w125 = g::u64_0146a0d0;
        w126 = asbits(0.0 - (double)x61 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_0146a0c8;
        w126 = asbits((double)x61 * asdouble(w127));
    }
    uint64_t w129;
    if (0.0f > x64)
    {
        const uint64_t w128 = g::u64_0146a0d8;
        w129 = asbits(asdouble(w126) - (double)x63 * asdouble(w128));
    }
    else
        w129 = asbits(asdouble(w126) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1810u, 0x13c1814u>()), 0, (float)asdouble(w129), (float)asdouble(w124), (float)asdouble(w119));
    const float x65 = at<float>(fr + 4);
    uint64_t w131;
    if (0.0f > fin(x65))
    {
        const uint64_t w130 = g::u64_0146a0e8;
        w131 = asbits(0.0 - (double)x65 * asdouble(w130));
    }
    else
    {
        const uint64_t w132 = g::u64_0146a0e0;
        w131 = asbits((double)x65 * asdouble(w132));
    }
    const float x66 = at<float>(fr);
    uint64_t w134;
    if (0.0f > fin(x66))
    {
        const uint64_t w133 = g::u64_0146a0f0;
        w134 = asbits(asdouble(w131) - (double)x66 * asdouble(w133));
    }
    else
        w134 = asbits(asdouble(w131) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1904u, 0x13c1908u>()), 1, 0.0f, (float)asdouble(w134), 0.0f);
    const float x67 = at<float>(fr + 4);
    const float x68 = fin(x67);
    uint64_t w136;
    if (0.0f > x68)
    {
        const uint64_t w135 = g::u64_0146a100;
        w136 = asbits(0.0 - (double)x67 * asdouble(w135));
    }
    else
    {
        const uint64_t w137 = g::u64_0146a0f8;
        w136 = asbits((double)x67 * asdouble(w137));
    }
    const float x69 = at<float>(fr);
    const float x70 = fin(x69);
    uint64_t w139;
    if (0.0f > x70)
    {
        const uint64_t w138 = g::u64_0146a108;
        w139 = asbits(0.0 - (asdouble(w136) - (double)x69 * asdouble(w138)));
    }
    else
        w139 = asbits(0.0 - (asdouble(w136) + 0.0));
    uint64_t w141;
    if (0.0f > x68)
    {
        const uint64_t w140 = g::u64_0146a118;
        w141 = asbits(0.0 - (double)x67 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_0146a110;
        w141 = asbits((double)x67 * asdouble(w142));
    }
    uint64_t w144;
    if (0.0f > x70)
    {
        const uint64_t w143 = g::u64_0146a128;
        w144 = asbits(asdouble(w141) - (double)x69 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_0146a120;
        w144 = asbits(asdouble(w141) + (double)x69 * asdouble(w145));
    }
    uint64_t w147;
    if (0.0f > x68)
    {
        const uint64_t w146 = g::u64_0146a138;
        w147 = asbits(0.0 - (double)x67 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_0146a130;
        w147 = asbits((double)x67 * asdouble(w148));
    }
    uint64_t w150;
    if (0.0f > x70)
    {
        const uint64_t w149 = g::u64_0146a148;
        w150 = asbits(asdouble(w147) - (double)x69 * asdouble(w149));
    }
    else
    {
        const uint64_t w151 = g::u64_0146a140;
        w150 = asbits(asdouble(w147) + (double)x69 * asdouble(w151));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1be0u, 0x13c1be4u>()), 0, (float)asdouble(w150), (float)asdouble(w144), (float)asdouble(w139));
    const float x71 = at<float>(fr + 4);
    const double d5 = (double)x71 * asdouble(g::u64_0146a150);
    const float x72 = at<float>(fr);
    const float x73 = fin(x72);
    uint64_t w153;
    if (0.0f > x73)
    {
        const uint64_t w152 = g::u64_0146a158;
        w153 = asbits(0.0 - (d5 - (double)x72 * asdouble(w152)));
    }
    else
        w153 = asbits(0.0 - (d5 + 0.0));
    const float x74 = at<float>(fr + 4);
    uint64_t w155;
    if (0.0f > fin(x74))
    {
        const uint64_t w154 = g::u64_0146a168;
        w155 = asbits(0.0 - (double)x74 * asdouble(w154));
    }
    else
    {
        const uint64_t w156 = g::u64_0146a160;
        w155 = asbits((double)x74 * asdouble(w156));
    }
    uint64_t w158;
    if (0.0f > x73)
    {
        const uint64_t w157 = g::u64_0146a170;
        w158 = asbits(asdouble(w155) - (double)x72 * asdouble(w157));
    }
    else
        w158 = asbits(asdouble(w155) + 0.0);
    const uint64_t w159 = g::u64_0146a178;
    const float x75 = at<float>(fr + 4);
    const double d6 = (double)x75 * asdouble(w159);
    uint64_t w160;
    if (0.0f > x73)
        w160 = asbits(d6 - (double)x72 * asdouble(w159));
    else
    {
        const uint64_t w161 = g::u64_0146a180;
        w160 = asbits(d6 + (double)x72 * asdouble(w161));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1e1cu, 0x13c1e20u>()), 0, (float)asdouble(w160), (float)asdouble(w158), (float)asdouble(w153));
    const float x76 = at<float>(fr + 4);
    const float x77 = fin(x76);
    uint64_t w163;
    if (0.0f > x77)
    {
        const uint64_t w162 = g::u64_0146a190;
        w163 = asbits(0.0 - (double)x76 * asdouble(w162));
    }
    else
    {
        const uint64_t w164 = g::u64_0146a188;
        w163 = asbits((double)x76 * asdouble(w164));
    }
    const float x78 = at<float>(fr);
    const float x79 = fin(x78);
    uint64_t w166;
    if (0.0f > x79)
    {
        const uint64_t w165 = g::u64_0146a198;
        w166 = asbits(0.0 - (asdouble(w163) - (double)x78 * asdouble(w165)));
    }
    else
        w166 = asbits(0.0 - (asdouble(w163) + 0.0));
    uint64_t w168;
    if (0.0f > x77)
    {
        const uint64_t w167 = g::u64_0146a1a8;
        w168 = asbits(0.0 - (double)x76 * asdouble(w167));
    }
    else
    {
        const uint64_t w169 = g::u64_0146a1a0;
        w168 = asbits((double)x76 * asdouble(w169));
    }
    uint64_t w171;
    if (0.0f > x79)
    {
        const uint64_t w170 = g::u64_0146a1b8;
        w171 = asbits(asdouble(w168) - (double)x78 * asdouble(w170));
    }
    else
    {
        const uint64_t w172 = g::u64_0146a1b0;
        w171 = asbits(asdouble(w168) + (double)x78 * asdouble(w172));
    }
    const float x80 = at<float>(fr + 4);
    const double d7 = (double)x80 * asdouble(g::u64_0146a1c0);
    uint64_t w173;
    if (0.0f > x79)
        w173 = asbits(d7 + 0.0);
    else
    {
        const uint64_t w174 = g::u64_0146a1c8;
        w173 = asbits(d7 + (double)x78 * asdouble(w174));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c209cu, 0x13c20a0u>()), 0, (float)asdouble(w173), (float)asdouble(w171), (float)asdouble(w166));
    const float x81 = at<float>(fr + 4);
    const float x82 = fin(x81);
    uint64_t w176;
    if (0.0f > x82)
    {
        const uint64_t w175 = g::u64_0146a1d8;
        w176 = asbits(0.0 - (double)x81 * asdouble(w175));
    }
    else
    {
        const uint64_t w177 = g::u64_0146a1d0;
        w176 = asbits((double)x81 * asdouble(w177));
    }
    const float x83 = at<float>(fr);
    const float x84 = fin(x83);
    uint64_t w179;
    if (0.0f > x84)
    {
        const uint64_t w178 = g::u64_0146a1e8;
        w179 = asbits(0.0 - (asdouble(w176) - (double)x83 * asdouble(w178)));
    }
    else
    {
        const uint64_t w180 = g::u64_0146a1e0;
        w179 = asbits(0.0 - (asdouble(w176) + (double)x83 * asdouble(w180)));
    }
    const float x85 = at<float>(fr + 4);
    const double d8 = (double)x85 * asdouble(g::u64_0146a1f0);
    uint64_t w182;
    if (0.0f > x84)
    {
        const uint64_t w181 = g::u64_0146a200;
        w182 = asbits(d8 - (double)x83 * asdouble(w181));
    }
    else
    {
        const uint64_t w183 = g::u64_0146a1f8;
        w182 = asbits(d8 + (double)x83 * asdouble(w183));
    }
    uint64_t w185;
    if (0.0f > x82)
    {
        const uint64_t w184 = g::u64_0146a210;
        w185 = asbits(0.0 - (double)x81 * asdouble(w184));
    }
    else
    {
        const uint64_t w186 = g::u64_0146a208;
        w185 = asbits((double)x81 * asdouble(w186));
    }
    uint64_t w188;
    if (0.0f > x84)
    {
        const uint64_t w187 = g::u64_0146a220;
        w188 = asbits(asdouble(w185) - (double)x83 * asdouble(w187));
    }
    else
    {
        const uint64_t w189 = g::u64_0146a218;
        w188 = asbits(asdouble(w185) + (double)x83 * asdouble(w189));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c2354u, 0x13c2358u>()), 0, (float)asdouble(w188), (float)asdouble(w182), (float)asdouble(w179));
    const float x86 = at<float>(fr + 4);
    float x87;
    uint64_t w190;
    if (0.0f <= fin(x86))
    {
        x87 = at<float>(fr);
        w190 = 0ull;
    }
    else
    {
        const uint64_t w191 = g::u64_0146a228;
        x87 = at<float>(fr);
        w190 = asbits(0.0 - (double)x86 * asdouble(w191));
    }
    const float x88 = fin(x87);
    uint64_t w193;
    if (0.0f > x88)
    {
        const uint64_t w192 = g::u64_0146a238;
        w193 = asbits(asdouble(w190) - (double)x87 * asdouble(w192));
    }
    else
    {
        const uint64_t w194 = g::u64_0146a230;
        w193 = asbits(asdouble(w190) + (double)x87 * asdouble(w194));
    }
    const int32_t n2 = at<int32_t>(linked<0x13c2438u, 0x13c244cu>());
    uint64_t w196;
    if (0.0f > x88)
    {
        const uint64_t w195 = g::u64_0146a248;
        w196 = asbits(0.0 - (double)x87 * asdouble(w195));
    }
    else
    {
        const uint64_t w197 = g::u64_0146a240;
        w196 = asbits((double)x87 * asdouble(w197));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w196), (float)asdouble(w193), 0.0f);
}

// gamecore_sub_013C2500 (0x13c2500)
void gamecore_sub_013C2500(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2;
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_0146a260;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_0146a258;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5;
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_0146a270;
        w5 = asbits(asdouble(w2) - (double)x22 * asdouble(w4));
    }
    else
    {
        const uint64_t w6 = g::u64_0146a268;
        w5 = asbits(asdouble(w2) + (double)x22 * asdouble(w6));
    }
    uint64_t w8;
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_0146a280;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_0146a278;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11;
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_0146a290;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_0146a288;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14;
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_0146a2a0;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_0146a298;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17;
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_0146a2a8;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
        w17 = asbits(asdouble(w14) + 0.0);
    uint64_t w19;
    if (0.0f > x5)
    {
        const uint64_t w18 = g::u64_0146a2b8;
        w19 = asbits(0.0 - (double)x2 * asdouble(w18));
    }
    else
    {
        const uint64_t w20 = g::u64_0146a2b0;
        w19 = asbits((double)x2 * asdouble(w20));
    }
    uint64_t w22;
    if (0.0f > x23)
    {
        const uint64_t w21 = g::u64_0146a2c0;
        w22 = asbits(asdouble(w19) - (double)x22 * asdouble(w21));
    }
    else
        w22 = asbits(asdouble(w19) + 0.0);
    uint64_t w23;
    if (0.0f <= x5)
        w23 = 0ull;
    else
    {
        const uint64_t w24 = g::u64_0146a2c8;
        w23 = asbits(0.0 - (double)x2 * asdouble(w24));
    }
    uint64_t w26;
    if (0.0f > x23)
    {
        const uint64_t w25 = g::u64_0146a2d8;
        w26 = asbits(asdouble(w23) - (double)x22 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_0146a2d0;
        w26 = asbits(asdouble(w23) + (double)x22 * asdouble(w27));
    }
    set_root_node_data_expression(p1, (float)asdouble(w26), (float)asdouble(w22), (float)asdouble(w17), (float)asdouble(w11), 0.0f, (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w29;
    if (0.0f > x25)
    {
        const uint64_t w28 = g::u64_0146a2e8;
        w29 = asbits(0.0 - (double)x24 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_0146a2e0;
        w29 = asbits((double)x24 * asdouble(w30));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w32;
    if (0.0f > x27)
    {
        const uint64_t w31 = g::u64_0146a2f8;
        w32 = asbits(0.0 - (asdouble(w29) - (double)x26 * asdouble(w31)));
    }
    else
    {
        const uint64_t w33 = g::u64_0146a2f0;
        w32 = asbits(0.0 - (asdouble(w29) + asdouble(w33)));
    }
    const float x28 = at<float>(fr);
    const double d1 = (double)x28 * asdouble(g::u64_0146a300);
    uint64_t w35;
    if (0.0f > x25)
    {
        const uint64_t w34 = g::u64_0146a310;
        w35 = asbits(d1 - (double)x24 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_0146a308;
        w35 = asbits((double)x24 * asdouble(w36) + d1);
    }
    uint64_t w37;
    if (0.0f <= x25)
        w37 = 0ull;
    else
    {
        const uint64_t w38 = g::u64_0146a318;
        w37 = asbits(0.0 - (double)x24 * asdouble(w38));
    }
    uint64_t w39;
    if (0.0f > x27)
        w39 = asbits(asdouble(w37) + 0.0);
    else
    {
        const uint64_t w40 = g::u64_0146a320;
        w39 = asbits(asdouble(w37) + (double)x26 * asdouble(w40));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c2d14u, 0x13c2d18u>()), 1, (float)asdouble(w39), (float)asdouble(w35), (float)asdouble(w32));
    const float x29 = at<float>(fr + 4);
    const float x30 = fin(x29);
    uint64_t w42;
    if (0.0f > x30)
    {
        const uint64_t w41 = g::u64_0146a330;
        w42 = asbits(0.0 - (double)x29 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_0146a328;
        w42 = asbits((double)x29 * asdouble(w43));
    }
    const float x31 = at<float>(fr);
    const float x32 = fin(x31);
    uint64_t w45;
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_0146a340;
        w45 = asbits(0.0 - (asdouble(w42) - (double)x31 * asdouble(w44)));
    }
    else
    {
        const uint64_t w46 = g::u64_0146a338;
        w45 = asbits(0.0 - (asdouble(w42) + (double)x31 * asdouble(w46)));
    }
    uint64_t w48;
    if (0.0f > x30)
    {
        const uint64_t w47 = g::u64_0146a350;
        w48 = asbits(0.0 - (double)x29 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_0146a348;
        w48 = asbits((double)x29 * asdouble(w49));
    }
    uint64_t w51;
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_0146a360;
        w51 = asbits(asdouble(w48) - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_0146a358;
        w51 = asbits(asdouble(w48) + (double)x31 * asdouble(w52));
    }
    uint64_t w54;
    if (0.0f > x30)
    {
        const uint64_t w53 = g::u64_0146a370;
        w54 = asbits(0.0 - (double)x29 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_0146a368;
        w54 = asbits((double)x29 * asdouble(w55));
    }
    uint64_t w57;
    if (0.0f > x32)
    {
        const uint64_t w56 = g::u64_0146a380;
        w57 = asbits(asdouble(w54) - (double)x31 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_0146a378;
        w57 = asbits(asdouble(w54) + (double)x31 * asdouble(w58));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3010u, 0x13c3014u>()), 0, (float)asdouble(w57), (float)asdouble(w51), (float)asdouble(w45));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    float x35;
    uint64_t w59;
    if (0.0f > x34)
    {
        x35 = at<float>(fr);
        w59 = 0ull;
    }
    else
    {
        const uint64_t w60 = g::u64_0146a388;
        x35 = at<float>(fr);
        w59 = asbits((double)x33 * asdouble(w60));
    }
    const float x36 = fin(x35);
    uint64_t w61;
    if (0.0f > x36)
        w61 = asbits(asdouble(w59) + 0.0);
    else
    {
        const uint64_t w62 = g::u64_0146a390;
        w61 = asbits(asdouble(w59) + (double)x35 * asdouble(w62));
    }
    uint64_t w63;
    if (0.0f > x34)
        w63 = 0ull;
    else
    {
        const uint64_t w64 = g::u64_0146a398;
        w63 = asbits((double)x33 * asdouble(w64));
    }
    uint64_t w65;
    if (0.0f > x36)
        w65 = asbits(asdouble(w63) + 0.0);
    else
    {
        const uint64_t w66 = g::u64_0146a3a0;
        w65 = asbits(asdouble(w63) + (double)x35 * asdouble(w66));
    }
    const int32_t n1 = at<int32_t>(linked<0x13c317cu, 0x13c3190u>());
    float x37;
    if (0.0f > x36)
        x37 = g::f32_0146a250;
    else
    {
        const uint64_t w67 = g::u64_0146a3a8;
        x37 = (float)(0.0 - (double)x35 * asdouble(w67));
    }
    set_node_data_expression(p1, n1, 0, (float)asdouble(w65), (float)asdouble(w61), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w69;
    if (0.0f > x39)
    {
        const uint64_t w68 = g::u64_0146a3b8;
        w69 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    else
    {
        const uint64_t w70 = g::u64_0146a3b0;
        w69 = asbits((double)x38 * asdouble(w70));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w72;
    if (0.0f > x41)
    {
        const uint64_t w71 = g::u64_0146a3c8;
        w72 = asbits(0.0 - (asdouble(w69) - (double)x40 * asdouble(w71)));
    }
    else
    {
        const uint64_t w73 = g::u64_0146a3c0;
        w72 = asbits(0.0 - (asdouble(w69) + (double)x40 * asdouble(w73)));
    }
    uint64_t w75;
    if (0.0f > x39)
    {
        const uint64_t w74 = g::u64_0146a3d8;
        w75 = asbits(0.0 - (double)x38 * asdouble(w74));
    }
    else
    {
        const uint64_t w76 = g::u64_0146a3d0;
        w75 = asbits((double)x38 * asdouble(w76));
    }
    uint64_t w78;
    if (0.0f > x41)
    {
        const uint64_t w77 = g::u64_0146a3e8;
        w78 = asbits(asdouble(w75) - (double)x40 * asdouble(w77));
    }
    else
    {
        const uint64_t w79 = g::u64_0146a3e0;
        w78 = asbits(asdouble(w75) + (double)x40 * asdouble(w79));
    }
    const uint64_t w80 = g::u64_0146a3f0;
    const float x42 = at<float>(fr);
    const double d2 = (double)x42 * asdouble(w80);
    uint64_t w81;
    if (0.0f > x39)
        w81 = asbits(d2 - (double)x38 * asdouble(w80));
    else
    {
        const uint64_t w82 = g::u64_0146a3f8;
        w81 = asbits((double)x38 * asdouble(w82) + d2);
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3498u, 0x13c349cu>()), 0, (float)asdouble(w81), (float)asdouble(w78), (float)asdouble(w72));
    const float x43 = at<float>(fr + 4);
    const float x44 = fin(x43);
    uint64_t w83;
    if (0.0f <= x44)
        w83 = 0ull;
    else
    {
        const uint64_t w84 = g::u64_0146a400;
        w83 = asbits(0.0 - (double)x43 * asdouble(w84));
    }
    const float x45 = at<float>(fr);
    const float x46 = fin(x45);
    uint64_t w86;
    if (0.0f > x46)
    {
        const uint64_t w85 = g::u64_0146a408;
        w86 = asbits(0.0 - (asdouble(w83) - (double)x45 * asdouble(w85)));
    }
    else
        w86 = asbits(0.0 - (asdouble(w83) + 0.0));
    uint64_t w88;
    if (0.0f > x44)
    {
        const uint64_t w87 = g::u64_0146a418;
        w88 = asbits(0.0 - (double)x43 * asdouble(w87));
    }
    else
    {
        const uint64_t w89 = g::u64_0146a410;
        w88 = asbits((double)x43 * asdouble(w89));
    }
    uint64_t w91;
    if (0.0f > x46)
    {
        const uint64_t w90 = g::u64_0146a420;
        w91 = asbits(asdouble(w88) - (double)x45 * asdouble(w90));
    }
    else
        w91 = asbits(asdouble(w88) + 0.0);
    uint64_t w93;
    if (0.0f > x44)
    {
        const uint64_t w92 = g::u64_0146a430;
        w93 = asbits(0.0 - (double)x43 * asdouble(w92));
    }
    else
    {
        const uint64_t w94 = g::u64_0146a428;
        w93 = asbits((double)x43 * asdouble(w94));
    }
    uint64_t w96;
    if (0.0f > x46)
    {
        const uint64_t w95 = g::u64_0146a438;
        w96 = asbits(asdouble(w93) - (double)x45 * asdouble(w95));
    }
    else
        w96 = asbits(asdouble(w93) + 0.0);
    const uint64_t w97 = g::u64_0146a440;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3720u, 0x13c3724u>()), 0, (float)asdouble(w96), (float)asdouble(w91), (float)asdouble(w86));
    const float x47 = at<float>(fr);
    const double d3 = (double)x47 * asdouble(w97);
    const float x48 = at<float>(fr + 4);
    const float x49 = fin(x48);
    uint64_t w98;
    if (0.0f > x49)
        w98 = asbits(0.0 - (d3 - (double)x48 * asdouble(w97)));
    else
        w98 = asbits(0.0 - (d3 + 0.0));
    uint64_t w100;
    if (0.0f > x49)
    {
        const uint64_t w99 = g::u64_0146a450;
        w100 = asbits(0.0 - (double)x48 * asdouble(w99));
    }
    else
    {
        const uint64_t w101 = g::u64_0146a448;
        w100 = asbits((double)x48 * asdouble(w101));
    }
    const float x50 = at<float>(fr);
    const float x51 = fin(x50);
    uint64_t w103;
    if (0.0f > x51)
    {
        const uint64_t w102 = g::u64_0146a460;
        w103 = asbits(asdouble(w100) - (double)x50 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_0146a458;
        w103 = asbits(asdouble(w100) + (double)x50 * asdouble(w104));
    }
    uint64_t w106;
    if (0.0f > x49)
    {
        const uint64_t w105 = g::u64_0146a470;
        w106 = asbits(0.0 - (double)x48 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_0146a468;
        w106 = asbits((double)x48 * asdouble(w107));
    }
    uint64_t w109;
    if (0.0f > x51)
    {
        const uint64_t w108 = g::u64_0146a480;
        w109 = asbits(asdouble(w106) - (double)x50 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_0146a478;
        w109 = asbits(asdouble(w106) + (double)x50 * asdouble(w110));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c39b8u, 0x13c39bcu>()), 0, (float)asdouble(w109), (float)asdouble(w103), (float)asdouble(w98));
    const float x52 = at<float>(fr + 4);
    const float x53 = fin(x52);
    uint64_t w112;
    if (0.0f > x53)
    {
        const uint64_t w111 = g::u64_0146a490;
        w112 = asbits(0.0 - (double)x52 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_0146a488;
        w112 = asbits((double)x52 * asdouble(w113));
    }
    const float x54 = at<float>(fr);
    const float x55 = fin(x54);
    uint64_t w115;
    if (0.0f > x55)
    {
        const uint64_t w114 = g::u64_0146a4a0;
        w115 = asbits(0.0 - (asdouble(w112) - (double)x54 * asdouble(w114)));
    }
    else
    {
        const uint64_t w116 = g::u64_0146a498;
        w115 = asbits(0.0 - (asdouble(w112) + (double)x54 * asdouble(w116)));
    }
    uint64_t w118;
    if (0.0f > x53)
    {
        const uint64_t w117 = g::u64_0146a4b0;
        w118 = asbits(0.0 - (double)x52 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_0146a4a8;
        w118 = asbits((double)x52 * asdouble(w119));
    }
    uint64_t w121;
    if (0.0f > x55)
    {
        const uint64_t w120 = g::u64_0146a4c0;
        w121 = asbits(asdouble(w118) - (double)x54 * asdouble(w120));
    }
    else
    {
        const uint64_t w122 = g::u64_0146a4b8;
        w121 = asbits(asdouble(w118) + (double)x54 * asdouble(w122));
    }
    uint64_t w124;
    if (0.0f > x53)
    {
        const uint64_t w123 = g::u64_0146a4d0;
        w124 = asbits(0.0 - (double)x52 * asdouble(w123));
    }
    else
    {
        const uint64_t w125 = g::u64_0146a4c8;
        w124 = asbits((double)x52 * asdouble(w125));
    }
    uint64_t w127;
    if (0.0f > x55)
    {
        const uint64_t w126 = g::u64_0146a4e0;
        w127 = asbits(asdouble(w124) - (double)x54 * asdouble(w126));
    }
    else
    {
        const uint64_t w128 = g::u64_0146a4d8;
        w127 = asbits(asdouble(w124) + (double)x54 * asdouble(w128));
    }
    const uint64_t w129 = g::u64_0146a4e8;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3cb8u, 0x13c3cbcu>()), 0, (float)asdouble(w127), (float)asdouble(w121), (float)asdouble(w115));
    const float x56 = at<float>(fr);
    const double d4 = (double)x56 * asdouble(w129);
    const float x57 = at<float>(fr + 4);
    const float x58 = fin(x57);
    uint64_t w130;
    if (0.0f > x58)
        w130 = asbits(0.0 - (d4 - (double)x57 * asdouble(w129)));
    else
        w130 = asbits(0.0 - (d4 + 0.0));
    float x59;
    uint64_t w131;
    if (0.0f <= x58)
    {
        x59 = at<float>(fr);
        w131 = 0ull;
    }
    else
    {
        const uint64_t w132 = g::u64_0146a4f0;
        x59 = at<float>(fr);
        w131 = asbits(0.0 - (double)x57 * asdouble(w132));
    }
    uint64_t w134;
    if (0.0f > fin(x59))
    {
        const uint64_t w133 = g::u64_0146a500;
        w134 = asbits(asdouble(w131) - (double)x59 * asdouble(w133));
    }
    else
    {
        const uint64_t w135 = g::u64_0146a4f8;
        w134 = asbits(asdouble(w131) + (double)x59 * asdouble(w135));
    }
    const float x60 = at<float>(fr);
    const double d5 = (double)x60 * asdouble(g::u64_0146a508);
    uint64_t w137;
    if (0.0f > x58)
    {
        const uint64_t w136 = g::u64_0146a518;
        w137 = asbits(d5 - (double)x57 * asdouble(w136));
    }
    else
    {
        const uint64_t w138 = g::u64_0146a510;
        w137 = asbits((double)x57 * asdouble(w138) + d5);
    }
    const uint64_t w139 = g::u64_0146a520;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3ef0u, 0x13c3ef4u>()), 0, (float)asdouble(w137), (float)asdouble(w134), (float)asdouble(w130));
    const float x61 = at<float>(fr);
    const double d6 = (double)x61 * asdouble(w139);
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w140;
    if (0.0f > x63)
        w140 = asbits(0.0 - (d6 - (double)x62 * asdouble(w139)));
    else
    {
        const uint64_t w141 = g::u64_0146a528;
        w140 = asbits(0.0 - ((double)x62 * asdouble(w141) + d6));
    }
    uint64_t w143;
    if (0.0f > x63)
    {
        const uint64_t w142 = g::u64_0146a538;
        w143 = asbits(0.0 - (double)x62 * asdouble(w142));
    }
    else
    {
        const uint64_t w144 = g::u64_0146a530;
        w143 = asbits((double)x62 * asdouble(w144));
    }
    const float x64 = at<float>(fr);
    const float x65 = fin(x64);
    uint64_t w146;
    if (0.0f > x65)
    {
        const uint64_t w145 = g::u64_0146a548;
        w146 = asbits(asdouble(w143) - (double)x64 * asdouble(w145));
    }
    else
    {
        const uint64_t w147 = g::u64_0146a540;
        w146 = asbits(asdouble(w143) + (double)x64 * asdouble(w147));
    }
    uint64_t w149;
    if (0.0f > x63)
    {
        const uint64_t w148 = g::u64_0146a558;
        w149 = asbits(0.0 - (double)x62 * asdouble(w148));
    }
    else
    {
        const uint64_t w150 = g::u64_0146a550;
        w149 = asbits((double)x62 * asdouble(w150));
    }
    uint64_t w152;
    if (0.0f > x65)
    {
        const uint64_t w151 = g::u64_0146a568;
        w152 = asbits(asdouble(w149) - (double)x64 * asdouble(w151));
    }
    else
    {
        const uint64_t w153 = g::u64_0146a560;
        w152 = asbits(asdouble(w149) + (double)x64 * asdouble(w153));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c41a0u, 0x13c41a4u>()), 0, (float)asdouble(w152), (float)asdouble(w146), (float)asdouble(w140));
    const float x66 = at<float>(fr + 4);
    uint64_t w155;
    if (0.0f > fin(x66))
    {
        const uint64_t w154 = g::u64_0146a578;
        w155 = asbits(0.0 - (double)x66 * asdouble(w154));
    }
    else
    {
        const uint64_t w156 = g::u64_0146a570;
        w155 = asbits((double)x66 * asdouble(w156));
    }
    const float x67 = at<float>(fr);
    uint64_t w158;
    if (0.0f > fin(x67))
    {
        const uint64_t w157 = g::u64_0146a588;
        w158 = asbits(asdouble(w155) - (double)x67 * asdouble(w157));
    }
    else
    {
        const uint64_t w159 = g::u64_0146a580;
        w158 = asbits(asdouble(w155) + (double)x67 * asdouble(w159));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c42acu, 0x13c42b0u>()), 1, 0.0f, (float)asdouble(w158), 0.0f);
    const float x68 = at<float>(fr + 4);
    const float x69 = fin(x68);
    uint64_t w161;
    if (0.0f > x69)
    {
        const uint64_t w160 = g::u64_0146a598;
        w161 = asbits(0.0 - (double)x68 * asdouble(w160));
    }
    else
    {
        const uint64_t w162 = g::u64_0146a590;
        w161 = asbits((double)x68 * asdouble(w162));
    }
    const float x70 = at<float>(fr);
    const float x71 = fin(x70);
    uint64_t w164;
    if (0.0f > x71)
    {
        const uint64_t w163 = g::u64_0146a5a8;
        w164 = asbits(0.0 - (asdouble(w161) - (double)x70 * asdouble(w163)));
    }
    else
    {
        const uint64_t w165 = g::u64_0146a5a0;
        w164 = asbits(0.0 - (asdouble(w161) + (double)x70 * asdouble(w165)));
    }
    uint64_t w167;
    if (0.0f > x69)
    {
        const uint64_t w166 = g::u64_0146a5b8;
        w167 = asbits(0.0 - (double)x68 * asdouble(w166));
    }
    else
    {
        const uint64_t w168 = g::u64_0146a5b0;
        w167 = asbits((double)x68 * asdouble(w168));
    }
    uint64_t w170;
    if (0.0f > x71)
    {
        const uint64_t w169 = g::u64_0146a5c8;
        w170 = asbits(asdouble(w167) - (double)x70 * asdouble(w169));
    }
    else
    {
        const uint64_t w171 = g::u64_0146a5c0;
        w170 = asbits(asdouble(w167) + (double)x70 * asdouble(w171));
    }
    uint64_t w173;
    if (0.0f > x69)
    {
        const uint64_t w172 = g::u64_0146a5d8;
        w173 = asbits(0.0 - (double)x68 * asdouble(w172));
    }
    else
    {
        const uint64_t w174 = g::u64_0146a5d0;
        w173 = asbits((double)x68 * asdouble(w174));
    }
    uint64_t w176;
    if (0.0f > x71)
    {
        const uint64_t w175 = g::u64_0146a5e8;
        w176 = asbits(asdouble(w173) - (double)x70 * asdouble(w175));
    }
    else
    {
        const uint64_t w177 = g::u64_0146a5e0;
        w176 = asbits(asdouble(w173) + (double)x70 * asdouble(w177));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c45a4u, 0x13c45a8u>()), 0, (float)asdouble(w176), (float)asdouble(w170), (float)asdouble(w164));
    const float x72 = at<float>(fr + 4);
    const float x73 = fin(x72);
    uint64_t w178;
    if (0.0f <= x73)
        w178 = 0ull;
    else
    {
        const uint64_t w179 = g::u64_0146a5f0;
        w178 = asbits(0.0 - (double)x72 * asdouble(w179));
    }
    const float x74 = at<float>(fr);
    const float x75 = fin(x74);
    uint64_t w181;
    if (0.0f > x75)
    {
        const uint64_t w180 = g::u64_0146a600;
        w181 = asbits(0.0 - (asdouble(w178) - (double)x74 * asdouble(w180)));
    }
    else
    {
        const uint64_t w182 = g::u64_0146a5f8;
        w181 = asbits(0.0 - (asdouble(w178) + (double)x74 * asdouble(w182)));
    }
    const float x76 = at<float>(fr);
    const double d7 = (double)x76 * asdouble(g::u64_0146a608);
    uint64_t w184;
    if (0.0f > x73)
    {
        const uint64_t w183 = g::u64_0146a618;
        w184 = asbits(d7 - (double)x72 * asdouble(w183));
    }
    else
    {
        const uint64_t w185 = g::u64_0146a610;
        w184 = asbits((double)x72 * asdouble(w185) + d7);
    }
    uint64_t w187;
    if (0.0f > x73)
    {
        const uint64_t w186 = g::u64_0146a628;
        w187 = asbits(0.0 - (double)x72 * asdouble(w186));
    }
    else
    {
        const uint64_t w188 = g::u64_0146a620;
        w187 = asbits((double)x72 * asdouble(w188));
    }
    uint64_t w190;
    if (0.0f > x75)
    {
        const uint64_t w189 = g::u64_0146a638;
        w190 = asbits(asdouble(w187) - (double)x74 * asdouble(w189));
    }
    else
    {
        const uint64_t w191 = g::u64_0146a630;
        w190 = asbits(asdouble(w187) + (double)x74 * asdouble(w191));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4830u, 0x13c4834u>()), 0, (float)asdouble(w190), (float)asdouble(w184), (float)asdouble(w181));
    const float x77 = at<float>(fr + 4);
    const float x78 = fin(x77);
    uint64_t w193;
    if (0.0f > x78)
    {
        const uint64_t w192 = g::u64_0146a648;
        w193 = asbits(0.0 - (double)x77 * asdouble(w192));
    }
    else
    {
        const uint64_t w194 = g::u64_0146a640;
        w193 = asbits((double)x77 * asdouble(w194));
    }
    const float x79 = at<float>(fr);
    const float x80 = fin(x79);
    uint64_t w196;
    if (0.0f > x80)
    {
        const uint64_t w195 = g::u64_0146a658;
        w196 = asbits(0.0 - (asdouble(w193) - (double)x79 * asdouble(w195)));
    }
    else
    {
        const uint64_t w197 = g::u64_0146a650;
        w196 = asbits(0.0 - (asdouble(w193) + (double)x79 * asdouble(w197)));
    }
    uint64_t w199;
    if (0.0f > x78)
    {
        const uint64_t w198 = g::u64_0146a668;
        w199 = asbits(0.0 - (double)x77 * asdouble(w198));
    }
    else
    {
        const uint64_t w200 = g::u64_0146a660;
        w199 = asbits((double)x77 * asdouble(w200));
    }
    uint64_t w202;
    if (0.0f > x80)
    {
        const uint64_t w201 = g::u64_0146a678;
        w202 = asbits(asdouble(w199) - (double)x79 * asdouble(w201));
    }
    else
    {
        const uint64_t w203 = g::u64_0146a670;
        w202 = asbits(asdouble(w199) + (double)x79 * asdouble(w203));
    }
    uint64_t w205;
    if (0.0f > x78)
    {
        const uint64_t w204 = g::u64_0146a688;
        w205 = asbits(0.0 - (double)x77 * asdouble(w204));
    }
    else
    {
        const uint64_t w206 = g::u64_0146a680;
        w205 = asbits((double)x77 * asdouble(w206));
    }
    uint64_t w208;
    if (0.0f > x80)
    {
        const uint64_t w207 = g::u64_0146a698;
        w208 = asbits(asdouble(w205) - (double)x79 * asdouble(w207));
    }
    else
    {
        const uint64_t w209 = g::u64_0146a690;
        w208 = asbits(asdouble(w205) + (double)x79 * asdouble(w209));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4b28u, 0x13c4b2cu>()), 0, (float)asdouble(w208), (float)asdouble(w202), (float)asdouble(w196));
    const float x81 = at<float>(fr + 4);
    uint64_t w211;
    if (0.0f > fin(x81))
    {
        const uint64_t w210 = g::u64_0146a6a8;
        w211 = asbits(0.0 - (double)x81 * asdouble(w210));
    }
    else
    {
        const uint64_t w212 = g::u64_0146a6a0;
        w211 = asbits((double)x81 * asdouble(w212));
    }
    const float x82 = at<float>(fr);
    uint64_t w214;
    if (0.0f > fin(x82))
    {
        const uint64_t w213 = g::u64_0146a6b0;
        w214 = asbits(asdouble(w211) - (double)x82 * asdouble(w213));
    }
    else
        w214 = asbits(asdouble(w211) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4c1cu, 0x13c4c20u>()), 0, 0.0f, (float)asdouble(w214), 0.0f);
    const float x83 = at<float>(fr);
    const float x84 = fin(x83);
    const int32_t n2 = at<int32_t>(linked<0x13c4c3cu, 0x13c4c44u>());
    float x85;
    if (0.0f <= x84)
        x85 = 0.0f;
    else
    {
        const uint64_t w215 = g::u64_0146a6b8;
        x85 = (float)(0.0 - (double)x83 * asdouble(w215));
    }
    float x86;
    if (0.0f <= x84)
        x86 = 0.0f;
    else
    {
        const uint64_t w216 = g::u64_0146a6c0;
        x86 = (float)(0.0 - (double)x83 * asdouble(w216));
    }
    float x87;
    if (0.0f > x84)
    {
        const uint64_t w217 = g::u64_0146a6c8;
        x87 = (float)((double)x83 * asdouble(w217));
    }
    else
        x87 = g::f32_0146a250;
    set_node_data_expression(p1, n2, 0, x85, x86, x87);
    const float x88 = at<float>(fr + 4);
    const float x89 = fin(x88);
    uint64_t w219;
    if (0.0f > x89)
    {
        const uint64_t w218 = g::u64_0146a6d8;
        w219 = asbits(0.0 - (double)x88 * asdouble(w218));
    }
    else
    {
        const uint64_t w220 = g::u64_0146a6d0;
        w219 = asbits((double)x88 * asdouble(w220));
    }
    const float x90 = at<float>(fr);
    const float x91 = fin(x90);
    uint64_t w222;
    if (0.0f > x91)
    {
        const uint64_t w221 = g::u64_0146a6e8;
        w222 = asbits(0.0 - (asdouble(w219) - (double)x90 * asdouble(w221)));
    }
    else
    {
        const uint64_t w223 = g::u64_0146a6e0;
        w222 = asbits(0.0 - (asdouble(w219) + (double)x90 * asdouble(w223)));
    }
    uint64_t w224;
    if (0.0f <= x89)
        w224 = 0ull;
    else
    {
        const uint64_t w225 = g::u64_0146a6f0;
        w224 = asbits(0.0 - (double)x88 * asdouble(w225));
    }
    uint64_t w227;
    if (0.0f > x91)
    {
        const uint64_t w226 = g::u64_0146a700;
        w227 = asbits(asdouble(w224) - (double)x90 * asdouble(w226));
    }
    else
    {
        const uint64_t w228 = g::u64_0146a6f8;
        w227 = asbits(asdouble(w224) + (double)x90 * asdouble(w228));
    }
    uint64_t w229;
    if (0.0f <= x89)
        w229 = 0ull;
    else
    {
        const uint64_t w230 = g::u64_0146a708;
        w229 = asbits(0.0 - (double)x88 * asdouble(w230));
    }
    uint64_t w232;
    if (0.0f > x91)
    {
        const uint64_t w231 = g::u64_0146a718;
        w232 = asbits(asdouble(w229) - (double)x90 * asdouble(w231));
    }
    else
    {
        const uint64_t w233 = g::u64_0146a710;
        w232 = asbits(asdouble(w229) + (double)x90 * asdouble(w233));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4fd8u, 0x13c4fdcu>()), 0, (float)asdouble(w232), (float)asdouble(w227), (float)asdouble(w222));
    const float x92 = at<float>(fr + 4);
    uint64_t w235;
    if (0.0f > fin(x92))
    {
        const uint64_t w234 = g::u64_0146a728;
        w235 = asbits(0.0 - (double)x92 * asdouble(w234));
    }
    else
    {
        const uint64_t w236 = g::u64_0146a720;
        w235 = asbits((double)x92 * asdouble(w236));
    }
    const float x93 = at<float>(fr);
    uint64_t w238;
    if (0.0f > fin(x93))
    {
        const uint64_t w237 = g::u64_0146a730;
        w238 = asbits(asdouble(w235) - (double)x93 * asdouble(w237));
    }
    else
        w238 = asbits(asdouble(w235) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c50ccu, 0x13c50d0u>()), 0, 0.0f, (float)asdouble(w238), 0.0f);
    const float x94 = at<float>(fr + 4);
    const float x95 = fin(x94);
    const int32_t n3 = at<int32_t>(linked<0x13c50ecu, 0x13c50fcu>());
    float x96;
    if (0.0f <= x95)
        x96 = 0.0f;
    else
    {
        const uint64_t w239 = g::u64_0146a738;
        x96 = (float)(0.0 - (double)x94 * asdouble(w239));
    }
    uint64_t w241;
    if (0.0f > x95)
    {
        const uint64_t w240 = g::u64_0146a748;
        w241 = asbits(0.0 - (double)x94 * asdouble(w240));
    }
    else
    {
        const uint64_t w242 = g::u64_0146a740;
        w241 = asbits((double)x94 * asdouble(w242));
    }
    float x97;
    if (0.0f > x95)
    {
        const uint64_t w243 = g::u64_0146a750;
        x97 = (float)((double)x94 * asdouble(w243));
    }
    else
        x97 = g::f32_0146a250;
    set_node_data_expression(p1, n3, 0, x96, (float)asdouble(w241), x97);
}

// gamecore_sub_013C5240 (0x13c5240)
void gamecore_sub_013C5240(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2;
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_0146a768;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_0146a760;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4;
    if (0.0f > x23)
        w4 = asbits(asdouble(w2) + 0.0);
    else
    {
        const uint64_t w5 = g::u64_0146a770;
        w4 = asbits(asdouble(w2) + (double)x22 * asdouble(w5));
    }
    uint64_t w7;
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_0146a780;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_0146a778;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w10;
    if (0.0f > x23)
    {
        const uint64_t w9 = g::u64_0146a790;
        w10 = asbits(asdouble(w7) - (double)x22 * asdouble(w9));
    }
    else
    {
        const uint64_t w11 = g::u64_0146a788;
        w10 = asbits(asdouble(w7) + (double)x22 * asdouble(w11));
    }
    const int32_t n1 = at<int32_t>(linked<0x13c5588u, 0x13c559cu>());
    uint64_t w12;
    if (0.0f > x5)
        w12 = asbits((double)x2 * asdouble(g::u64_0146a7a0));
    else
    {
        const uint64_t w13 = g::u64_0146a798;
        w12 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    set_node_data_expression(p1, n1, 1, (float)asdouble(w10), (float)asdouble(w4), (float)asdouble(w12));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w15;
    if (0.0f > x25)
    {
        const uint64_t w14 = g::u64_0146a7b0;
        w15 = asbits(0.0 - (double)x24 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_0146a7a8;
        w15 = asbits((double)x24 * asdouble(w16));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w18;
    if (0.0f > x27)
    {
        const uint64_t w17 = g::u64_0146a7c0;
        w18 = asbits(0.0 - (asdouble(w15) - (double)x26 * asdouble(w17)));
    }
    else
    {
        const uint64_t w19 = g::u64_0146a7b8;
        w18 = asbits(0.0 - (asdouble(w15) + (double)x26 * asdouble(w19)));
    }
    const float x28 = 0.0f > x27 ? -(x27 * 3.0f) : x27 * -12.0f;
    const double d1 = (double)x28;
    uint64_t w21;
    if (0.0f > x25)
    {
        const uint64_t w20 = g::u64_0146a7c8;
        w21 = asbits(d1 - (double)x24 * asdouble(w20));
    }
    else
        w21 = asbits((double)(x25 * -24.0f) + d1);
    uint64_t w23;
    if (0.0f > x25)
    {
        const uint64_t w22 = g::u64_0146a7d8;
        w23 = asbits(0.0 - (double)x24 * asdouble(w22));
    }
    else
    {
        const uint64_t w24 = g::u64_0146a7d0;
        w23 = asbits((double)x24 * asdouble(w24));
    }
    uint64_t w26;
    if (0.0f > x27)
    {
        const uint64_t w25 = g::u64_0146a7e8;
        w26 = asbits(asdouble(w23) - (double)x26 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_0146a7e0;
        w26 = asbits(asdouble(w23) + (double)x26 * asdouble(w27));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c58c8u, 0x13c58ccu>()), 0, (float)asdouble(w26), (float)asdouble(w21), (float)asdouble(w18));
    const float x29 = at<float>(fr + 4);
    const float x30 = fin(x29);
    const int32_t n2 = at<int32_t>(linked<0x13c58e8u, 0x13c58f4u>());
    uint64_t w29;
    if (0.0f > x30)
    {
        const uint64_t w28 = g::u64_0146a7f8;
        w29 = asbits(0.0 - (double)x29 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_0146a7f0;
        w29 = asbits((double)x29 * asdouble(w30));
    }
    uint64_t w32;
    if (0.0f > x30)
    {
        const uint64_t w31 = g::u64_0146a808;
        w32 = asbits(0.0 - (double)x29 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_0146a800;
        w32 = asbits((double)x29 * asdouble(w33));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w29), (float)asdouble(w32), 0.0f);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w35;
    if (0.0f > x32)
    {
        const uint64_t w34 = g::u64_0146a810;
        w35 = asbits(0.0 - (double)x31 * asdouble(w34));
    }
    else
        w35 = asbits((double)(x32 * -24.0f));
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w37;
    if (0.0f > x34)
    {
        const uint64_t w36 = g::u64_0146a820;
        w37 = asbits(0.0 - (asdouble(w35) - (double)x33 * asdouble(w36)));
    }
    else
    {
        const uint64_t w38 = g::u64_0146a818;
        w37 = asbits(0.0 - (asdouble(w35) + (double)x33 * asdouble(w38)));
    }
    uint64_t w40;
    if (0.0f > x32)
    {
        const uint64_t w39 = g::u64_0146a830;
        w40 = asbits(0.0 - (double)x31 * asdouble(w39));
    }
    else
    {
        const uint64_t w41 = g::u64_0146a828;
        w40 = asbits((double)x31 * asdouble(w41));
    }
    uint64_t w43;
    if (0.0f > x34)
    {
        const uint64_t w42 = g::u64_0146a838;
        w43 = asbits(asdouble(w40) - (double)x33 * asdouble(w42));
    }
    else
        w43 = asbits(asdouble(w40) + (double)x33 * 6.5);
    const int32_t n3 = at<int32_t>(linked<0x13c5bd0u, 0x13c5be4u>());
    float x35;
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_0146a840;
        x35 = (float)(0.0 - (double)x31 * asdouble(w44));
    }
    else
        x35 = x32 * -24.0f;
    set_node_data_expression(p1, n3, 0, x35, (float)asdouble(w43), (float)asdouble(w37));
    const float x36 = at<float>(fr + 4);
    const float x37 = fin(x36);
    uint64_t w46;
    if (0.0f > x37)
    {
        const uint64_t w45 = g::u64_0146a850;
        w46 = asbits(0.0 - (double)x36 * asdouble(w45));
    }
    else
    {
        const uint64_t w47 = g::u64_0146a848;
        w46 = asbits((double)x36 * asdouble(w47));
    }
    const float x38 = at<float>(fr);
    const float x39 = fin(x38);
    uint64_t w49;
    if (0.0f > x39)
    {
        const uint64_t w48 = g::u64_0146a858;
        w49 = asbits(asdouble(w46) - (double)x38 * asdouble(w48));
    }
    else
        w49 = asbits(asdouble(w46) + (double)(x39 * 12.0f));
    uint64_t w51;
    if (0.0f > x37)
    {
        const uint64_t w50 = g::u64_0146a868;
        w51 = asbits(0.0 - (double)x36 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_0146a860;
        w51 = asbits((double)x36 * asdouble(w52));
    }
    uint64_t w54;
    if (0.0f > x39)
    {
        const uint64_t w53 = g::u64_0146a870;
        w54 = asbits(asdouble(w51) - (double)x38 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c5dfcu, 0x13c5e00u>()), 0, (float)asdouble(w54), (float)asdouble(w49), 0.0f);
    const float x40 = at<float>(fr + 4);
    const float x41 = fin(x40);
    uint64_t w56;
    if (0.0f > x41)
    {
        const uint64_t w55 = g::u64_0146a878;
        w56 = asbits(0.0 - (double)x40 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x41 * 11.0f));
    const float x42 = at<float>(fr);
    const float x43 = fin(x42);
    uint64_t w58;
    if (0.0f > x43)
    {
        const uint64_t w57 = g::u64_0146a888;
        w58 = asbits(asdouble(w56) - (double)x42 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_0146a880;
        w58 = asbits(asdouble(w56) + (double)x42 * asdouble(w59));
    }
    uint64_t w60;
    if (0.0f > x41)
        w60 = asbits(0.0 - (double)x40 * -15.5);
    else
    {
        const uint64_t w61 = g::u64_0146a890;
        w60 = asbits((double)x40 * asdouble(w61));
    }
    uint64_t w63;
    if (0.0f > x43)
    {
        const uint64_t w62 = g::u64_0146a8a0;
        w63 = asbits(asdouble(w60) - (double)x42 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_0146a898;
        w63 = asbits(asdouble(w60) + (double)x42 * asdouble(w64));
    }
    const int32_t n4 = at<int32_t>(linked<0x13c5fe0u, 0x13c5ff4u>());
    float x44;
    if (0.0f > x41)
    {
        const uint64_t w65 = g::u64_0146a8a8;
        x44 = (float)((double)x40 * asdouble(w65));
    }
    else
        x44 = g::f32_0146a758;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w63), (float)asdouble(w58), x44);
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n5 = at<int32_t>(linked<0x13c604cu, 0x13c605cu>());
    float x47;
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w66 = g::u64_0146a8b0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w66));
    }
    float x48;
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w67 = g::u64_0146a8b8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w67));
    }
    set_node_data_expression(p1, n5, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w69;
    if (0.0f > x50)
    {
        const uint64_t w68 = g::u64_0146a8c0;
        w69 = asbits(0.0 - (double)x49 * asdouble(w68));
    }
    else
        w69 = asbits((double)(x50 * 7.0f));
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w71;
    if (0.0f > x52)
    {
        const uint64_t w70 = g::u64_0146a8c8;
        w71 = asbits(0.0 - (asdouble(w69) - (double)x51 * asdouble(w70)));
    }
    else
        w71 = asbits(0.0 - (asdouble(w69) + 0.0));
    uint64_t w73;
    if (0.0f > x50)
    {
        const uint64_t w72 = g::u64_0146a8d8;
        w73 = asbits(0.0 - (double)x49 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_0146a8d0;
        w73 = asbits((double)x49 * asdouble(w74));
    }
    uint64_t w75;
    if (0.0f > x52)
        w75 = asbits(asdouble(w73) + (double)-x51);
    else
    {
        const uint64_t w76 = g::u64_0146a8e0;
        w75 = asbits(asdouble(w73) + (double)x51 * asdouble(w76));
    }
    uint64_t w78;
    if (0.0f > x50)
    {
        const uint64_t w77 = g::u64_0146a8f0;
        w78 = asbits(0.0 - (double)x49 * asdouble(w77));
    }
    else
    {
        const uint64_t w79 = g::u64_0146a8e8;
        w78 = asbits((double)x49 * asdouble(w79));
    }
    uint64_t w80;
    if (0.0f > x52)
        w80 = asbits(asdouble(w78) + (double)-(x52 * 4.0f));
    else
    {
        const uint64_t w81 = g::u64_0146a8f8;
        w80 = asbits(asdouble(w78) + (double)x51 * asdouble(w81));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c63a8u, 0x13c63acu>()), 0, (float)asdouble(w80), (float)asdouble(w75), (float)asdouble(w71));
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    uint64_t w83;
    if (0.0f > x54)
    {
        const uint64_t w82 = g::u64_0146a908;
        w83 = asbits(0.0 - (double)x53 * asdouble(w82));
    }
    else
    {
        const uint64_t w84 = g::u64_0146a900;
        w83 = asbits((double)x53 * asdouble(w84));
    }
    const float x55 = at<float>(fr);
    const float x56 = fin(x55);
    uint64_t w86;
    if (0.0f > x56)
    {
        const uint64_t w85 = g::u64_0146a918;
        w86 = asbits(asdouble(w83) - (double)x55 * asdouble(w85));
    }
    else
    {
        const uint64_t w87 = g::u64_0146a910;
        w86 = asbits(asdouble(w83) + (double)x55 * asdouble(w87));
    }
    uint64_t w89;
    if (0.0f > x54)
    {
        const uint64_t w88 = g::u64_0146a928;
        w89 = asbits(0.0 - (double)x53 * asdouble(w88));
    }
    else
    {
        const uint64_t w90 = g::u64_0146a920;
        w89 = asbits((double)x53 * asdouble(w90));
    }
    uint64_t w91;
    if (0.0f > x56)
        w91 = asbits(asdouble(w89) + 0.0);
    else
        w91 = asbits(asdouble(w89) + (double)x55 * -2.5);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c6580u, 0x13c6584u>()), 0, (float)asdouble(w91), (float)asdouble(w86), 0.0f);
    const float x57 = at<float>(fr + 4);
    const float x58 = fin(x57);
    uint64_t w93;
    if (0.0f > x58)
    {
        const uint64_t w92 = g::u64_0146a938;
        w93 = asbits(0.0 - (double)x57 * asdouble(w92));
    }
    else
    {
        const uint64_t w94 = g::u64_0146a930;
        w93 = asbits((double)x57 * asdouble(w94));
    }
    const float x59 = at<float>(fr);
    const float x60 = fin(x59);
    uint64_t w95;
    if (0.0f > x60)
        w95 = asbits(asdouble(w93) + 0.0);
    else
    {
        const uint64_t w96 = g::u64_0146a940;
        w95 = asbits(asdouble(w93) + (double)x59 * asdouble(w96));
    }
    uint64_t w98;
    if (0.0f > x58)
    {
        const uint64_t w97 = g::u64_0146a950;
        w98 = asbits(0.0 - (double)x57 * asdouble(w97));
    }
    else
    {
        const uint64_t w99 = g::u64_0146a948;
        w98 = asbits((double)x57 * asdouble(w99));
    }
    uint64_t w101;
    if (0.0f > x60)
    {
        const uint64_t w100 = g::u64_0146a960;
        w101 = asbits(asdouble(w98) - (double)x59 * asdouble(w100));
    }
    else
    {
        const uint64_t w102 = g::u64_0146a958;
        w101 = asbits(asdouble(w98) + (double)x59 * asdouble(w102));
    }
    const int32_t n6 = at<int32_t>(linked<0x13c6758u, 0x13c676cu>());
    const float x61 = 0.0f > x58 ? (float)((double)x57 * -11.5) : g::f32_0146a758;
    set_node_data_expression(p1, n6, 0, (float)asdouble(w101), (float)asdouble(w95), x61);
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w104;
    if (0.0f > x63)
    {
        const uint64_t w103 = g::u64_0146a970;
        w104 = asbits(0.0 - (double)x62 * asdouble(w103));
    }
    else
    {
        const uint64_t w105 = g::u64_0146a968;
        w104 = asbits((double)x62 * asdouble(w105));
    }
    const float x64 = at<float>(fr);
    const float x65 = fin(x64);
    uint64_t w107;
    if (0.0f > x65)
    {
        const uint64_t w106 = g::u64_0146a978;
        w107 = asbits(asdouble(w104) - (double)x64 * asdouble(w106));
    }
    else
        w107 = asbits(asdouble(w104) + 0.0);
    uint64_t w108;
    if (0.0f > x63)
        w108 = 0ull;
    else
    {
        const uint64_t w109 = g::u64_0146a980;
        w108 = asbits((double)x62 * asdouble(w109));
    }
    uint64_t w110;
    if (0.0f > x65)
        w110 = asbits(asdouble(w108) + 0.0);
    else
    {
        const uint64_t w111 = g::u64_0146a988;
        w110 = asbits(asdouble(w108) + (double)x64 * asdouble(w111));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c6940u, 0x13c6944u>()), 1, (float)asdouble(w110), (float)asdouble(w107), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w112;
    if (0.0f > x67)
        w112 = asbits((double)-(x67 * 3.0f));
    else
    {
        const uint64_t w113 = g::u64_0146a990;
        w112 = asbits((double)x66 * asdouble(w113));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w115;
    if (0.0f > x69)
    {
        const uint64_t w114 = g::u64_0146a9a0;
        w115 = asbits(asdouble(w112) - (double)x68 * asdouble(w114));
    }
    else
    {
        const uint64_t w116 = g::u64_0146a998;
        w115 = asbits(asdouble(w112) + (double)x68 * asdouble(w116));
    }
    uint64_t w117;
    if (0.0f > x67)
        w117 = asbits(0.0 - (double)x66 * 3.5);
    else
    {
        const uint64_t w118 = g::u64_0146a9a8;
        w117 = asbits((double)x66 * asdouble(w118));
    }
    uint64_t w120;
    if (0.0f > x69)
    {
        const uint64_t w119 = g::u64_0146a9b0;
        w120 = asbits(asdouble(w117) - (double)x68 * asdouble(w119));
    }
    else
        w120 = asbits(asdouble(w117) + (double)x68 * -4.5);
    const int32_t n7 = at<int32_t>(linked<0x13c6b18u, 0x13c6b2cu>());
    uint64_t w121;
    if (0.0f > x67)
        w121 = asbits((double)x66 * asdouble(g::u64_0146a9c0));
    else
    {
        const uint64_t w122 = g::u64_0146a9b8;
        w121 = asbits(0.0 - (double)x66 * asdouble(w122));
    }
    set_node_data_expression(p1, n7, 0, (float)asdouble(w120), (float)asdouble(w115), (float)asdouble(w121));
}

// test (0x13c6be0)
float test(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8)
{
    float x9, x10, x11, x12, x13, x14;
    double d1, d2, d3, d4, d5, d6, d7;
    uint64_t w1, w2;
    x9 = fin(x7);
    x10 = fin(x8);
    x11 = 0.0f > x10 ? -(x10 * fin(x6)) : x10 * fin(x5);
    d1 = (double)x11;
    if (0.0f > x9)
    {
        d2 = (double)x7;
        x12 = fin(-x3);
        if (cmp(d2, -0.5) <= 0)
        {
            x13 = x9 * x12;
            d3 = d2 + 0.5;
            d4 = d3 + d3;
            w1 = asbits((double)(x13 + x13) * (d4 + 1.0) - d4 * (double)(x9 * fin(-x4)) + d1);
            goto L_13c6dfc;
        }
        x14 = x9 * x12;
    }
    else
    {
        d5 = (double)x7;
        x14 = x9 * fin(x1);
        if (cmp(d5, 0.5) >= 0)
        {
            d6 = d5 - 0.5;
            d7 = d6 + d6;
            w2 = asbits((double)(x14 + x14) * (1.0 - d7) + d7 * (double)(x9 * fin(x2)));
            goto L_13c6d44;
        }
    }
    w2 = asbits((double)(x14 + x14));
L_13c6d44:;
    w1 = asbits(asdouble(w2) + asdouble(asbits(d1)));
L_13c6dfc:;
    return (float)asdouble(w1);
}

// gamecore_sub_013C6E38 (0x13c6e38)
void gamecore_sub_013C6E38(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.0f;
    const float x8 = fin(x3) * 0.0f;
    at<float>(fr + 4) = x2;
    float x9 = -x8;
    at<float>(fr) = x1;
    const float x10 = 1.15f >= x6 ? 1.15f : x1;
    const float x11 = x6 < -1.15f ? x1 : -1.15f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.0f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    const float x23 = test(20.5f, 33.429996f, 1.13f, 1.2299999f, 1.13f, 1.13f, x2, x22);
    const float x24 = test(-8.5f, -13.709999f, -9.809999f, -21.609999f, -8.309999f, -13.509999f, at<float>(fr + 4), at<float>(fr));
    const float x25 = test(-25.48f, -21.96f, 6.74f, -3.76f, -6.4599996f, 13.929999f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c70b8u, 0x13c70c0u>()), 0, x23, x24, -x25);
    const float x26 = test(-17.73f, -16.169998f, -15.7699995f, -36.37f, -10.969999f, -18.269999f, at<float>(fr + 4), at<float>(fr));
    const float x27 = test(2.08f, 6.66f, 9.059999f, 8.959999f, 6.8599997f, 6.7599998f, at<float>(fr + 4), at<float>(fr));
    const float x28 = test(-21.839998f, -24.789999f, -5.79f, 0.51f, -16.689999f, 1.31f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c71dcu, 0x13c71e4u>()), 0, x26, x27, -x28);
    const float x29 = test(9.349999f, 20.3f, 12.799999f, 21.699999f, 6.2f, 9.599999f, at<float>(fr + 4), at<float>(fr));
    const float x30 = test(-6.85f, 12.349999f, -6.6499996f, -11.549999f, 10.849999f, -7.85f, at<float>(fr + 4), at<float>(fr));
    const float x31 = test(36.179996f, 26.779999f, 10.78f, 7.58f, 4.9799995f, -11.82f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c72f8u, 0x13c7300u>()), 0, x29, x30, -x31);
    const float x32 = test(-12.62f, -12.419999f, -16.119999f, -24.32f, -14.32f, 2.1799998f, at<float>(fr + 4), at<float>(fr));
    const float x33 = test(28.339998f, 27.49f, -0.11f, -8.709999f, -8.41f, -2.81f, at<float>(fr + 4), at<float>(fr));
    const float x34 = test(-13.03f, -22.529999f, -13.929999f, -15.33f, -50.53f, 17.869999f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c741cu, 0x13c7424u>()), 0, x32, x33, -x34);
    const float x35 = test(18.089998f, 36.94f, -10.719999f, -18.16f, 2.54f, 2.54f, at<float>(fr + 4), at<float>(fr));
    const float x36 = test(13.28f, 8.129999f, 6.45f, -0.96999997f, 28.13f, 13.129999f, at<float>(fr + 4), at<float>(fr));
    const float x37 = test(0.38f, 0.39f, 0.39f, 0.67999995f, 0.39f, 0.39f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7520u, 0x13c7528u>()), 0, x35, x36, -x37);
    const float x38 = test(-1.0799999f, -7.4799995f, 18.119999f, -10.879999f, 16.72f, 9.82f, at<float>(fr + 4), at<float>(fr));
    const float x39 = test(4.47f, 4.12f, -0.88f, -52.48f, 5.72f, 10.82f, at<float>(fr + 4), at<float>(fr));
    const float x40 = test(-19.99f, -31.3f, 4.41f, 47.41f, -17.689999f, -39.39f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7644u, 0x13c764cu>()), 0, x38, x39, -x40);
    const float x41 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x42 = test(-20.039999f, -20.039999f, -11.44f, -7.74f, 4.54f, 12.66f, at<float>(fr + 4), at<float>(fr));
    const float x43 = test(45.559998f, 12.599999f, 8.599999f, 0.0f, 29.3f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7720u, 0x13c7728u>()), 1, x41, x42, -x43);
    const float x44 = test(-34.949997f, 84.009995f, 78.009995f, 0.80999994f, 37.21f, -4.1899996f, at<float>(fr + 4), at<float>(fr));
    const float x45 = test(-19.25f, -46.109997f, -26.609999f, 7.49f, -23.509998f, -0.41f, at<float>(fr + 4), at<float>(fr));
    const float x46 = test(12.15f, -41.879997f, -45.48f, 29.31f, -71.189995f, 24.32f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7840u, 0x13c7848u>()), 0, x44, x45, -x46);
    const float x47 = test(3.06f, 3.06f, 3.6599998f, 3.06f, 6.3599997f, 3.06f, at<float>(fr + 4), at<float>(fr));
    const float x48 = test(5.87f, 1.77f, 2.9699998f, 9.969999f, 0.06999999f, 9.969999f, at<float>(fr + 4), at<float>(fr));
    const float x49 = test(1.15f, 1.15f, 1.15f, 1.15f, 1.15f, 1.15f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c791cu, 0x13c7924u>()), 0, x47, x48, -x49);
    const float x50 = test(-11.4f, -6.85f, -5.35f, -11.25f, -9.75f, 2.75f, at<float>(fr + 4), at<float>(fr));
    const float x51 = test(3.9799998f, 4.7799997f, 8.879999f, -7.4199996f, 9.58f, 5.2799997f, at<float>(fr + 4), at<float>(fr));
    const float x52 = test(-11.639999f, -34.989998f, -45.089996f, -24.289999f, -20.89f, -14.19f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7a2cu, 0x13c7a34u>()), 0, x50, x51, -x52);
    const float x53 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x54 = test(1.28f, -4.22f, -8.32f, -6.22f, 4.8799996f, 14.179999f, at<float>(fr + 4), at<float>(fr));
    const float x55 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7af0u, 0x13c7af8u>()), 1, x53, x54, -x55);
}

// horse_hoist_sword (0x13c7b40)
float horse_hoist_sword(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8)
{
    float x9, x10, x11, x12, x13, x14;
    double d1, d2, d3, d4, d5, d6, d7;
    uint64_t w1, w2;
    x9 = fin(x7);
    x10 = fin(x8);
    x11 = 0.0f > x10 ? -(x10 * fin(x6)) : x10 * fin(x5);
    d1 = (double)x11;
    if (0.0f > x9)
    {
        d2 = (double)x7;
        x12 = fin(-x3);
        if (cmp(d2, -0.5) <= 0)
        {
            x13 = x9 * x12;
            d3 = d2 + 0.5;
            d4 = d3 + d3;
            w1 = asbits((double)(x13 + x13) * (d4 + 1.0) - d4 * (double)(x9 * fin(-x4)) + d1);
            goto L_13c7d5c;
        }
        x14 = x9 * x12;
    }
    else
    {
        d5 = (double)x7;
        x14 = x9 * fin(x1);
        if (cmp(d5, 0.5) >= 0)
        {
            d6 = d5 - 0.5;
            d7 = d6 + d6;
            w2 = asbits((double)(x14 + x14) * (1.0 - d7) + d7 * (double)(x9 * fin(x2)));
            goto L_13c7ca4;
        }
    }
    w2 = asbits((double)(x14 + x14));
L_13c7ca4:;
    w1 = asbits(asdouble(w2) + asdouble(asbits(d1)));
L_13c7d5c:;
    return (float)asdouble(w1);
}

// gamecore_sub_013C7D98 (0x13c7d98)
void gamecore_sub_013C7D98(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.0f;
    const float x8 = fin(x3) * 0.0f;
    at<float>(fr + 4) = x2;
    float x9 = -x8;
    at<float>(fr) = x1;
    const float x10 = 1.15f >= x6 ? 1.15f : x1;
    const float x11 = x6 < -1.15f ? x1 : -1.15f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16;
    powf_(x15, 1.0f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    const float x23 = horse_hoist_sword(10.599999f, 10.599999f, -0.88f, 0.0f, -9.5f, 14.799999f, x2, x22);
    const float x24 = horse_hoist_sword(-4.5f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x25 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7fc8u, 0x13c7fccu>()), 0, x23, x24, -x25);
    const float x26 = horse_hoist_sword(8.9f, 19.8f, 0.0f, -16.599998f, -8.599999f, 2.8999999f, at<float>(fr + 4), at<float>(fr));
    const float x27 = horse_hoist_sword(0.0f, 0.0f, -20.5f, -20.5f, -7.7f, -4.8999996f, at<float>(fr + 4), at<float>(fr));
    const float x28 = horse_hoist_sword(6.7f, 6.7f, 0.0f, 21.0f, -23.099998f, 39.399998f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c80c8u, 0x13c80d0u>()), 0, x26, x27, -x28);
    const float x29 = horse_hoist_sword(0.0f, 0.0f, -5.1f, 16.699999f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x30 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x31 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8164u, 0x13c816cu>()), 0, x29, x30, -x31);
    const float x32 = horse_hoist_sword(0.0f, -5.1f, 2.5f, -5.1f, 0.0f, 6.7f, at<float>(fr + 4), at<float>(fr));
    const float x33 = horse_hoist_sword(17.5f, 29.8f, 0.0f, 0.0f, 0.0f, 1.8f, at<float>(fr + 4), at<float>(fr));
    const float x34 = horse_hoist_sword(0.0f, 0.0f, 8.099999f, 8.099999f, -32.899998f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8220u, 0x13c8228u>()), 0, x32, x33, -x34);
    const float x35 = horse_hoist_sword(7.2f, 22.0f, -16.599998f, -25.699999f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x36 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 11.599999f, at<float>(fr + 4), at<float>(fr));
    const float x37 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c82d0u, 0x13c82d8u>()), 0, x35, x36, -x37);
    const float x38 = horse_hoist_sword(0.0f, -20.3f, -17.8f, -17.699999f, 0.0f, -18.8f, at<float>(fr + 4), at<float>(fr));
    const float x39 = horse_hoist_sword(5.2f, 7.3999996f, -10.9f, -50.899998f, 8.299999f, -4.5f, at<float>(fr + 4), at<float>(fr));
    const float x40 = horse_hoist_sword(-27.699999f, 0.0f, 0.0f, 0.0f, -29.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c83b8u, 0x13c83c0u>()), 0, x38, x39, -x40);
    const float x41 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x42 = horse_hoist_sword(0.0f, -10.4f, 27.3f, 0.0f, 48.6f, 19.3f, at<float>(fr + 4), at<float>(fr));
    const float x43 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c846cu, 0x13c8474u>()), 1, x41, x42, -x43);
    const float x44 = horse_hoist_sword(2.8f, 22.199999f, 11.69f, -18.5f, -24.3f, -17.0f, at<float>(fr + 4), at<float>(fr));
    const float x45 = horse_hoist_sword(9.799999f, -14.599999f, 21.0f, -32.3f, -2.6999998f, 25.599998f, at<float>(fr + 4), at<float>(fr));
    const float x46 = horse_hoist_sword(-31.8f, -62.199997f, -30.769999f, 15.799999f, -29.5f, 12.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8578u, 0x13c8580u>()), 0, x44, x45, -x46);
    const float x47 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x48 = horse_hoist_sword(0.0f, 13.299999f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x49 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8614u, 0x13c861cu>()), 0, x47, x48, -x49);
    const float x50 = horse_hoist_sword(0.0f, -3.6f, -13.9f, -13.9f, -12.299999f, 16.8f, at<float>(fr + 4), at<float>(fr));
    const float x51 = horse_hoist_sword(8.599999f, 17.9f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x52 = horse_hoist_sword(0.0f, 25.099998f, 13.799999f, 13.799999f, 14.799999f, 28.4f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c86f0u, 0x13c86f8u>()), 0, x50, x51, -x52);
}

// gamecore_sub_013C8748 (0x13c8748)
void gamecore_sub_013C8748(gptr<S0552> p1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const int32_t n1 = at<int32_t>(linked<0x13c875cu, 0x13c877cu>());
    const float x5 = 0.0f > x4 ? x4 * -4e+01f : x4 * -1e+01f;
    set_node_data_expression(p1, n1, 1, x5, 0.0f, 0.0f);
    const float x6 = 0.0f > x3 ? 0.0f : x3 * 14.9f;
    const float x7 = 0.0f > x4 ? x4 * -4e+01f : x4 * -1e+01f;
    const int32_t n2 = at<int32_t>(linked<0x13c8808u, 0x13c8814u>());
    const float x8 = 0.0f > x3 ? -(x3 * 18.0f) : x3 * -20.375f;
    const float x9 = 0.0f > x3 ? -(x3 * -33.5f) : x3 * 17.348f;
    set_node_data_expression(p1, n2, 0, x8, x9, -(x6 + x7));
    const int32_t n3 = at<int32_t>(linked<0x13c887cu, 0x13c888cu>());
    const float x10 = 0.0f > x3 ? -(x3 * 8.0f) : x3 * -1.7099999f;
    const float x11 = 0.0f > x3 ? 0.0f : x3 * -3.3999999f;
    const float x12 = 0.0f > x3 ? g::f32_0146a9c8 : -(x3 * -8.049999f);
    set_node_data_expression(p1, n3, 0, x10, x11, x12);
    const float x13 = x4 * -3e+01f;
    const float x14 = 0.0f > x3 ? x13 - x3 * 3.3999999f : x3 * 24.06f + x13;
    const int32_t n4 = at<int32_t>(linked<0x13c895cu, 0x13c8968u>());
    const float x15 = 0.0f > x3 ? -(x3 * 9.299999f) : x3 * -17.98f;
    const float x16 = 0.0f > x3 ? 0.0f : x3 * 7.5f;
    set_node_data_expression(p1, n4, 0, x15, x16, -x14);
    const int32_t n5 = at<int32_t>(linked<0x13c89b8u, 0x13c89c8u>());
    const float x17 = 0.0f > x3 ? -(x3 * 6.3999996f) : x3 * -14.7699995f;
    const float x18 = 0.0f > x3 ? 0.0f : x3 * 17.99f;
    set_node_data_expression(p1, n5, 0, x17, x18, 0.0f);
    const int32_t n6 = at<int32_t>(linked<0x13c8a28u, 0x13c8a34u>());
    const float x19 = 0.0f > x3 ? -(x3 * 22.599998f) : x3 * 1.6899999f;
    const float x20 = 0.0f > x3 ? -(x3 * -2.6f) : x3 * 4.97f;
    const float x21 = 0.0f > x3 ? x3 * -41.3f : -(x3 * -27.099998f);
    set_node_data_expression(p1, n6, 0, x19, x20, x21);
    const int32_t n7 = at<int32_t>(linked<0x13c8ae4u, 0x13c8af4u>());
    const float x22 = 0.0f > x3 ? 0.0f : x3 * -7.9799995f;
    set_node_data_expression(p1, n7, 0, 0.0f, x22, 0.0f);
    const float x23 = 0.0f > x3 ? -(x3 * 9.0f) : x3 * -18.939999f;
    const float x24 = 0.0f > x4 ? x4 * -1e+01f : x4 * -3e+01f;
    const int32_t n8 = at<int32_t>(linked<0x13c8b84u, 0x13c8b90u>());
    const float x25 = 0.0f > x3 ? -(x3 * 4.3999996f) : x3 * -23.419998f;
    set_node_data_expression(p1, n8, 0, x25, x23 + x24, 0.0f);
    const int32_t n9 = at<int32_t>(linked<0x13c8bd0u, 0x13c8bdcu>());
    const float x26 = 0.0f > x3 ? -(x3 * 17.599998f) : x3 * -5.8399997f;
    const float x27 = 0.0f > x3 ? -(x3 * 15.2f) : x3 * -21.196f;
    const float x28 = 0.0f > x3 ? x3 * 7.7f : -(x3 * 35.786f);
    set_node_data_expression(p1, n9, 0, x26, x27, x28);
    const int32_t n10 = at<int32_t>(linked<0x13c8c8cu, 0x13c8c9cu>());
    const float x29 = 0.0f > x3 ? -(x3 * 35.5f) : x3 * 9.19f;
    const float x30 = 0.0f > x3 ? x3 * 11.2f : -(x3 * -12.91f);
    set_node_data_expression(p1, n10, 0, x29, 0.0f, x30);
}

// get_sight_on_cntrl_param_player_expression (0x13c8d28)
void get_sight_on_cntrl_param_player_expression(int32_t n1, gptr<S7961> p1, gptr<S7962> p2, gptr<S7963> p3, gptr<S7964> p4, gptr<S7965> p5, gptr<S7966> p6, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10;
    uint32_t nd, p7, p8, p9, p10;
    float xd, x1, x2, x3, x4;
    bool b1;
    at<int32_t>(fr + 48) = n1;
    n3 = at<int32_t>(sp + 88);
    at<int32_t>(fr + 52) = n2;
    n4 = at<int32_t>(sp + 64);
    n5 = at<int32_t>(sp + 72);
    p7 = slot::GetCharacterClass(n3, xd, nd, 0x13c8d84u);
    p8 = at<int32_t>(p7 + 1400);
    n6 = p8 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(p8 + 108) >> 10 & 0x1fu);
    at<int32_t>(at<int32_t>(fr + 48)) = 0;
    b1 = n6 < 13;
    p1->i32_0000 = 2;
    p2->i32_0000 = 0;
    p3->i32_0000 = 0;
    p9 = at<int32_t>(fr + 52);
    x1 = p3->f32_0000;
    p5->f32_0000 = x1;
    p4->f32_0000 = x1;
    at<float>(p9) = x1;
    p6->f32_0000 = x1;
    at<float>(at<int32_t>(sp + 8)) = x1;
    at<float>(at<int32_t>(sp)) = x1;
    at<int32_t>(at<int32_t>(sp + 32)) = 0;
    at<int32_t>(at<int32_t>(sp + 24)) = 0;
    at<int32_t>(at<int32_t>(sp + 16)) = 0;
    at<float>(at<int32_t>(sp + 56)) = x1;
    at<float>(at<int32_t>(sp + 48)) = x1;
    at<float>(at<int32_t>(sp + 40)) = x1;
    at<float>(n4) = 89.0f;
    at<float>(n5) = -89.0f;
    at<float>(at<int32_t>(sp + 80)) = x1;
    if (b1)
    {
        if (n6 < 11)
        {
            n7 = (int32_t)(n6 < 24);
            goto L_13c8e4c;
        }
        p2->i32_0000 = 1;
    }
    n7 = (int32_t)(n6 < 24);
L_13c8e4c:;
    if (n7 == 0 || b1)
        p3->f32_0000 = 0.29999998f;
    else
        p3->f32_0000 = 0.5f;
    if (n6 < 27 && n6 >= 25)
    {
        p4->f32_0000 = 1e+01f;
        p5->f32_0000 = -1e+01f;
        p6->f32_0000 = 8e+01f;
        at<float>(at<int32_t>(fr + 52)) = -8e+01f;
    }
    if (n6 != 13)
    {
        if (n6 >= 14)
        {
            if (n6 != 24)
                goto L_13c8f1c;
        }
        else if (n6 != 2)
        {
            n8 = (int32_t)((uint32_t)(n6 - 3) < 24u);
            goto L_13c8f20;
        }
    }
    at<float>(at<int32_t>(sp)) = 3e+01f;
    at<float>(at<int32_t>(sp + 8)) = -3e+01f;
L_13c8f1c:;
    n8 = (int32_t)((uint32_t)(n6 - 3) < 24u);
L_13c8f20:;
    if (n8 == 0)
        n9 = (int32_t)(n6 < 26);
    else
    {
        switch (n6 - 3)
        {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22: case 23:
        {
            if ((uint32_t)(n6 - 25) >= 2u)
                p1->i32_0000 = 1;
            else
            {
                at<int32_t>(at<int32_t>(fr + 48)) = 1;
                p1->i32_0000 = 0;
            }
            gamecore_sub_013BBE20(fr, n6);
            x2 = at<float>(fr + 4);
            n10 = at<int32_t>(fr + 12);
            at<int32_t>(at<int32_t>(sp + 16)) = 1;
            at<float>(at<int32_t>(sp + 40)) = x2;
            if (n10 == 0)
                at<int32_t>(at<int32_t>(sp + 24)) = 1;
            if (at<int32_t>(fr + 20) != 0)
                x3 = at<float>(fr + 8);
            else
            {
                at<int32_t>(at<int32_t>(sp + 32)) = 1;
                x3 = at<float>(fr + 8);
            }
            x4 = at<float>(fr + 16);
            at<float>(n4) = x3;
            at<float>(at<int32_t>(sp + 48)) = x3;
            at<float>(n5) = x4;
            at<float>(at<int32_t>(sp + 56)) = x4;
            at<float>(n4) = fin(at<float>(n4)) + 1.0f;
            at<float>(n5) = fin(at<float>(n5)) - 1.0f;
            goto L_13c8fec;
        }
        case 10: case 21:
        {
            goto L_13c8fec;
        }
        default: __builtin_unreachable();
        }
L_13c8fec:;
        n9 = (int32_t)(n6 < 26);
    }
    if (n9 != 0)
    {
        p10 = at<int32_t>(sp + 80);
        if (n7 == 0)
        {
            at<float>(p10) = -5.0f;
            return;
        }
    }
    at<float>(at<int32_t>(sp + 80)) = 5.0f;
}

// gamecore_sub_013C9050 (0x13c9050)
float gamecore_sub_013C9050(int32_t n1, int32_t n2, gptr<S7867> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n3, n4;
    float x1;
    uint32_t p2;
    n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
    if (n2 >= 3)
    {
        if (n2 >= 13 && (n2 >= 24 || n2 < 14))
            goto L_13c90f8;
        gamecore_sub_013BBE20(fr, n2);
        add_element_expression_change(n3, n2, at<int32_t>(fr + 12), at<int32_t>(fr + 20), fin(at<float>(fr + 4)) * 0.017453292f, fin(at<float>(fr + 8)) * 0.017453292f, fin(at<float>(fr + 16)) * 0.017453292f);
    }
L_13c90f8:;
    n4 = is_doing_nico_sight_on(p1);
    if (n4 != 1)
        x1 = 0.0f;
    else
        z2c::get_object_local_base_yaw_nico_sight_on(n4, p1, 0, fr, x1);
    p2 = doit_expression_change(n3, n2, n1, x1, fr);
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// gamecore_sub_013C9158 (0x13c9158)
int32_t gamecore_sub_013C9158(uint32_t n1)
{
    if (n1 >= 24u)
        return 0;
    switch (n1)
    {
    case 0: case 1: case 4: case 6: case 8: case 10: case 12: case 15: case 17: case 19: case 21: case 23:
    {
        return 1;
    }
    case 2: case 3: case 5: case 7: case 9: case 11: case 13: case 14: case 16: case 18: case 20: case 22:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013C9190 (0x13c9190)
void gamecore_sub_013C9190(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    gamecore_sub_013C7D98(n1, x1, x2, x3, x4, sp);
}

// gamecore_sub_013C91A8 (0x13c91a8)
void gamecore_sub_013C91A8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.04363323f;
    const float x8 = fin(x4) * 0.04363323f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9390 (0x13c9390)
void gamecore_sub_013C9390(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9578 (0x13c9578)
void gamecore_sub_013C9578(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9760 (0x13c9760)
void gamecore_sub_013C9760(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9948 (0x13c9948)
void gamecore_sub_013C9948(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15;
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16;
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18;
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// player_initHangPointWork (0x13cb658)
void player_initHangPointWork(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const uint32_t p2 = at<int32_t>(linked<0x13cb694u, 0x13cb6a8u>());
    at<int32_t>(fr + 96) = at<int32_t>(at<int32_t>(linked<0x13cb65cu, 0x13cb690u>()) + 8);
    const uint32_t p3 = at<int32_t>(linked<0x13cb68cu, 0x13cb6b8u>());
    const uint32_t p4 = at<int32_t>(linked<0x13cb698u, 0x13cb6c8u>());
    at<int32_t>(fr + 100) = at<int32_t>(p2 + 8);
    const uint32_t p5 = at<int32_t>(linked<0x13cb6a4u, 0x13cb6d8u>());
    const uint32_t p6 = at<int32_t>(linked<0x13cb6acu, 0x13cb6e0u>());
    at<int32_t>(fr + 104) = at<int32_t>(p3 + 4);
    const uint32_t p7 = at<int32_t>(linked<0x13cb6bcu, 0x13cb6ecu>());
    const int32_t n1 = at<int32_t>(p4 + 4);
    at<int32_t>(fr + 112) = 1;
    at<int32_t>(fr + 116) = 1;
    at<int32_t>(fr + 108) = n1;
    const uint32_t p8 = at<int32_t>(linked<0x13cb6b4u, 0x13cb700u>());
    const uint32_t p9 = at<int32_t>(linked<0x13cb6c4u, 0x13cb710u>());
    at<int32_t>(fr + 120) = at<int32_t>(p5 + 8);
    at<int32_t>(fr + 124) = at<int32_t>(p6 + 8);
    at<int32_t>(fr + 128) = at<int32_t>(p7 + 4);
    const int32_t n2 = at<int32_t>(p8 + 4);
    at<int32_t>(fr + 140) = 1;
    at<int32_t>(fr + 132) = n2;
    at<int32_t>(fr + 136) = 1;
    const uint32_t p10 = at<int32_t>(linked<0x13cb674u, 0x13cb73cu>());
    const uint32_t p11 = at<int32_t>(linked<0x13cb6ccu, 0x13cb744u>());
    at<int32_t>(fr + 144) = at<int32_t>(p9 + 8);
    const uint32_t p12 = at<int32_t>(linked<0x13cb6d4u, 0x13cb74cu>());
    const uint32_t p13 = at<int32_t>(linked<0x13cb6e4u, 0x13cb754u>());
    at<int32_t>(fr + 148) = at<int32_t>(p10 + 8);
    const uint32_t p14 = at<int32_t>(linked<0x13cb664u, 0x13cb75cu>());
    const uint32_t p15 = at<int32_t>(linked<0x13cb66cu, 0x13cb764u>());
    at<int32_t>(fr + 152) = at<int32_t>(p11 + 4);
    const uint32_t p16 = at<int32_t>(linked<0x13cb67cu, 0x13cb76cu>());
    const int32_t n3 = at<int32_t>(p12 + 4);
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = at<int32_t>(p13 + 8);
    at<int32_t>(fr + 172) = at<int32_t>(p14 + 8);
    at<int32_t>(fr + 176) = at<int32_t>(p15 + 4);
    const int32_t n4 = at<int32_t>(p16 + 4);
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 180) = n4;
    at<int32_t>(fr + 188) = 0;
    uint32_t p17 = fr + 96;
    uint32_t p18 = fr;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p17 + 8);
        const uint64_t w2 = at<uint64_t>(p17 + 16);
        const uint64_t w3 = at<uint64_t>(p17 + 24);
        at<uint64_t>(p18) = at<uint64_t>(p17);
        at<uint64_t>(p18 + 8) = w1;
        at<uint64_t>(p18 + 16) = w2;
        at<uint64_t>(p18 + 24) = w3;
        if (p17 + 32 == fr + 192)
            break;
        p17 += 32;
        p18 += 32;
    }
    uint32_t n5 = 72;
    int32_t n6 = 3;
    for (;;)
    {
        const uint32_t p19 = fr + n5;
        const uint64_t w4 = at<un64>(p19 + 8);
        const uint64_t w5 = at<un64>(p19 + 16);
        at<un64>(n5 + 18772008) = at<un64>(p19);
        at<un64>(n5 + 18772008 + 8) = w4;
        at<un64>(n5 + 18772008 + 16) = w5;
        if (n6 - 1 == -1)
            break;
        n5 -= 24;
        n6 -= 1;
    }
    p1->p_0060 = 0;
    uint32_t nd;
    float xd;
    slot::InitTwoWayLink((uint32_t)p1 + 80, p1, xd, nd, 0x13cb844u);
    p1->p_0000 = 0;
}

// player_resetHangPointWork (0x13cb868)
void player_resetHangPointWork(gptr<S7980> p1)
{
    if (p1->i32_0000 == 0)
        return;
    p1->i32_0000 = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x0u);
}

// checkdist (0x13cb8a0)
int32_t checkdist(gptr<S7981> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x13cb8b8u);
    const float x1 = -at<float>(fr + 4);
    int32_t n2;
    if (!(fin(x1) < fin(p1->f32_0000)))
    {
        n2 = 0;
        r_f0 = x1;
        return n2;
    }
    p1->f32_0000 = x1;
    n2 = 1;
    r_f0 = x1;
    return n2;
}

// player_setEdgeHangPointGeometry (0x13cba28)
int32_t player_setEdgeHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cba48u);
    charrootdyn_setHColFindStatus(p1, n2 + 112, 0.0f, fr);
    charrootdyn_setVColFindFlag(p1, n2 + 112, 0.0f, fr);
    slot::CopyGeometryPointer(p1 + 3728, n2 + 112, xd, nd, 0x13cba7cu);
    at<int32_t>(p1 + 3696) = 1;
    float x1;
    const int32_t n3 = charrootdyn_setFallDownLandingOffset(p1, n2 + 112, sp, x1);
    r_f0 = x1;
    return n3;
}

// player_setGripHangPointGeometry (0x13cbaa8)
int32_t player_setGripHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13cbac8u);
    charrootdyn_setHColFindStatus(n3, n2 + 176, 0.0f, fr);
    charrootdyn_setVColFindFlag(n3, n2 + 176, 0.0f, fr);
    float x1;
    const int32_t n4 = charrootdyn_setFallDownLandingOffset(n3, n2 + 176, sp, x1);
    r_f0 = x1;
    return n4;
}

// nico_player_colfit_GetLower (0x13ccc30)
int32_t nico_player_colfit_GetLower(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    z2c::nico_IK_getAddSubPosition(n1, 18772144, n2, 18772144, fr);
    g::q_011e70c0 = g::q_011e70b0;
    return 18772160;
}

// nico_player_colfit_GetUpper (0x13ccc78)
int32_t nico_player_colfit_GetUpper(int32_t n1, int32_t n2, uint32_t sp)
{
    return z2c::nico_IK_getAddSubPosition(n1, 18772176, n2, g::a_001e0fd0, sp);
}

// SCRGetPlayerTiredParam (0x13cd688)
int32_t SCRGetPlayerTiredParam(int32_t n1, float &r_f0)
{
    uint32_t nd, p1, p2;
    float xd, x1, x2, x4, x5, x6;
    int32_t n2;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cd698u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        n2 = at<int32_t>(p1 + 292);
        if (n2 != 0)
        {
            p2 = at<int32_t>(p1 + 412);
            x1 = at<float>(p2 + 136);
            x2 = fin(x1);
            if (x2 >= 0.0f)
            {
                if (1e+01f >= x2)
                {
                    x1 = at<float>(p2 + 136);
                    goto L_13cd710;
                }
            }
            else if (x2 >= -1e+01f)
                goto L_13cd710;
            r_f0 = 0.099999994f;
            return p2;
L_13cd710:;
            x4 = fin(x1);
            if (x4 >= 0.0f)
            {
                if (3.0f >= x4)
                {
                    x5 = at<float>(p2 + 136);
                    goto L_13cd768;
                }
            }
            else if (x4 >= -3.0f)
            {
                x5 = at<float>(p2 + 136);
                goto L_13cd768;
            }
            r_f0 = 0.03f;
            return p2;
L_13cd768:;
            x6 = fin(x5);
            if (x6 >= 0.0f)
            {
                if (1.0f >= x6)
                {
                    n2 = p2;
                    goto L_13cd7c0;
                }
            }
            else if (x6 >= -1.0f)
            {
                n2 = p2;
                goto L_13cd7c0;
            }
            r_f0 = 0.01f;
            return p2;
        }
    }
L_13cd7c0:;
    r_f0 = 0.0f;
    return n2;
}

// SCRPoseidonShoot (0x13ce278)
int32_t SCRPoseidonShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013cd7d0);
}

// gamecore_sub_013CE4D8 (0x13ce4d8)
int32_t gamecore_sub_013CE4D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ce4e8u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x780000000ull) < 1ull);
}

// SCRFuncPoseidonResetRevolutionDirection (0x13ce680)
uint32_t SCRFuncPoseidonResetRevolutionDirection(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce690u);
    at<int32_t>(p1 + 16840) = 0;
    return p1;
}

// SCRConditionPoseidonGetRevolutionRayChack (0x13ce6a0)
int32_t SCRConditionPoseidonGetRevolutionRayChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6b0u);
    return at<int32_t>(p1 + 16816);
}

// SCRFuncPoseidonMissAttackInit (0x13ce6c0)
uint32_t SCRFuncPoseidonMissAttackInit(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6d4u);
    at<int32_t>(p1 + 16836) = n2;
    return p1;
}

// SCRFuncPoseidonMissAttackAdd (0x13ce6e8)
uint32_t SCRFuncPoseidonMissAttackAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6f8u);
    at<int32_t>(p1 + 16836) = at<int32_t>(p1 + 16836) - 1;
    return p1;
}

// SCRConditionPoseidonMissAttackCheck (0x13ce710)
int32_t SCRConditionPoseidonMissAttackCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce720u);
    return (int32_t)(at<int32_t>(p1 + 16836) < 1);
}

// SCRFuncPoseidonSetPlayerTerrLog (0x13ce738)
int32_t SCRFuncPoseidonSetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce74cu);
    const bool b1 = (uint32_t)(n2 - 1) < 2u;
    if (b1)
    {
        at<int32_t>(p1 + 16844) = n2;
        return (int32_t)(b1);
    }
    return (int32_t)(b1);
}

// SCRFuncPoseidonResetPlayerTerrLog (0x13ce770)
uint32_t SCRFuncPoseidonResetPlayerTerrLog(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce780u);
    at<int32_t>(p1 + 16844) = 0;
    return p1;
}

// SCRConditionPoseidonGetPlayerTerrLog (0x13ce790)
int32_t SCRConditionPoseidonGetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce7a4u);
    if (n2 != 1)
    {
        if (n2 != 2)
            return 0;
        return (int32_t)((at<int32_t>(p1 + 16844) ^ 2) == 0);
    }
    return (int32_t)((at<int32_t>(p1 + 16844) ^ 1) == 0);
}

// SCRFuncPoseidonAngryCountAdd (0x13ce7f0)
uint32_t SCRFuncPoseidonAngryCountAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce800u);
    at<int32_t>(p1 + 16848) = at<int32_t>(p1 + 16848) + 1;
    return p1;
}

// SCRFuncPoseidonAngryCountInit (0x13ce818)
uint32_t SCRFuncPoseidonAngryCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce828u);
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRConditionPoseidonAngryCountChack (0x13ce838)
int32_t SCRConditionPoseidonAngryCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce84cu);
    return (int32_t)(at<int32_t>(p1 + 16848) < n2);
}

// SCRConditionPoseidonDamageCoreTime (0x13ce868)
int32_t SCRConditionPoseidonDamageCoreTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce87cu);
    const float x2 = at<float>(p1 + 16856);
    int32_t n2;
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionPoseidonDamageFlagSet (0x13ce8a0)
uint32_t SCRConditionPoseidonDamageFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8b0u);
    at<int32_t>(p1 + 16828) = 1;
    return p1;
}

// SCRConditionPoseidonDamageFlagReset (0x13ce8c8)
uint32_t SCRConditionPoseidonDamageFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8d8u);
    at<int32_t>(p1 + 16856) = 0;
    at<int32_t>(p1 + 16828) = 0;
    return p1;
}

// SCRConditionPoseidonDamageCoreTimeMain (0x13ce8f0)
int32_t SCRConditionPoseidonDamageCoreTimeMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce900u);
    if (at<int32_t>(p1 + 16828) == 0)
        return 21364736;
    at<float>(p1 + 16856) = fin(at<float>(p1 + 16856)) + fin(g::f32_014657d0);
    return 21364736;
}

// SCRFuncPoseidonAngryMain (0x13cea30)
int32_t SCRFuncPoseidonAngryMain(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cea4cu);
    const bool b1 = at<int32_t>(p1 + 16848) < n2;
    if (b1)
        return (int32_t)(b1);
    const float x2 = fin(at<float>(p1 + 16860)) + fin(g::f32_014657d0);
    at<float>(p1 + 16860) = x2;
    if (fin(x1) > x2)
        return 21364736;
    at<int32_t>(p1 + 16848) = 0;
    at<int32_t>(p1 + 16860) = 0;
    return 21364736;
}

// gamecore_sub_013D15B0 (0x13d15b0)
int32_t gamecore_sub_013D15B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13d15c0u);
    return deleteUserPathWork(n2 + 16);
}

// AI_UpdateVelocityXYZ (0x13d2580)
int32_t AI_UpdateVelocityXYZ(gptr<S8038> p1, gptr<S8039> p2, gptr<S8040> p3, float &r_f0)
{
    const float x1 = p2->f32_0000;
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p3->f32_0000);
    float x5;
    bool b1;
    if (x3 >= x2)
    {
        x5 = x3 - x4 * fin(g::f32_014657e0);
        b1 = x5 < x2;
    }
    else
    {
        x5 = x3 + x4 * fin(g::f32_014657e0);
        b1 = x2 < x5;
    }
    if (b1)
        x5 = x1;
    p1->f32_0000 = x5;
    const float x6 = p2->f32_0004;
    const float x7 = fin(x6);
    const float x8 = fin(p1->f32_0004);
    const float x9 = fin(p3->f32_0004);
    float x10;
    bool b2;
    if (x8 >= x7)
    {
        x10 = x8 - x9 * fin(g::f32_014657e0);
        b2 = x10 < x7;
    }
    else
    {
        x10 = x8 + x9 * fin(g::f32_014657e0);
        b2 = x7 < x10;
    }
    if (b2)
        x10 = x6;
    at<float>((uint32_t)p1 + 4) = x10;
    const float x11 = p2->f32_0008;
    const float x12 = fin(x11);
    const float x13 = fin(p1->f32_0008);
    const float x14 = fin(p3->f32_0008);
    float x15, x16;
    bool b3;
    if (x13 >= x12)
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 - x15;
        b3 = x16 < x12;
    }
    else
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 + x15;
        b3 = x12 < x16;
    }
    if (b3)
    {
        x16 = x11;
        at<float>((uint32_t)p1 + 8) = x16;
        r_f0 = x15;
        return g::a_01465650;
    }
    at<float>((uint32_t)p1 + 8) = x16;
    r_f0 = x15;
    return g::a_01465650;
}

// AI_GetRandomSphereOfs (0x13d2690)
int32_t AI_GetRandomSphereOfs(gptr<S8041> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d26d0u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d26d8u);
    const float x7 = fin(x6);
    float x8;
    slot::iosGetRandom(x8, nd, 0x13d2704u);
    const float x9 = x3 + (fin(x2) - x3) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7 - 1.0f) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10;
    slot::iosGetTableSin(n1, x10, nd, 0x13d2748u);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11;
    slot::iosGetTableSin(n2, x11, nd, 0x13d2764u);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12;
    slot::iosGetTableSin(n1, x12, nd, 0x13d2778u);
    p1->f32_0004 = fin(x12) * x9;
    float x13;
    slot::iosGetTableSin(n1, x13, nd, 0x13d2788u);
    float x14;
    const int32_t n3 = slot::iosGetTableCos(n2, x14, nd, 0x13d2794u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

// AI_CheckNearArrow (0x13d3aa0)
int32_t AI_CheckNearArrow(int32_t n1, int32_t n2, gptr<S8073> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::chkNearStickArrow(n1, n2, p1->f32_0004, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// AI_UpdateVelocity2 (0x13d3e00)
float AI_UpdateVelocity2(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    const float x7 = g::f32_014657e0;
    const float x8 = fin(x7);
    if (fin(x4) < x8)
        x4 = x7;
    const float x9 = fin(x4);
    const float x10 = x9 >= 0.0333667f ? x4 : 0.0333667f;
    const float x11 = fin(x10);
    const float x12 = x5 - x6 - (x5 - fdiv(fin(x3), x11)) * 3.0f;
    const float x13 = fdiv(x12 + x12, x11);
    if (x9 < 0.0333667f)
        x4 = 0.0333667f;
    const float x14 = fin(x4);
    const float x15 = x6 - x5 - x13 * x14;
    return x5 + fdiv(x15 + x15, x14 * x14) * 0.5f * x8 * x8 + x13 * x8;
}

// AI_GetRandomVelocity (0x13d3ec0)
float AI_GetRandomVelocity(gptr<S8081> p1, gptr<S8082> p2, gptr<S8083> p3, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    float x6 = p3->f32_0000;
    if (fin(p2->f32_0000) > fin(x6))
        return x6;
    uint32_t nd;
    slot::iosGetRandom(x6, nd, 0x13d3f18u);
    p1->f32_0000 = (x5 + (fin(x2) - x5) * fin(x6)) * fin(x3);
    p2->f32_0000 = x4;
    p3->i32_0000 = 0;
    return x6;
}

// AI_GetRandomRange (0x13d3f60)
float AI_GetRandomRange(float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4;
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7;
    if (fin(x5) >= 0.0333667f)
    {
        x7 = fin(x5);
        return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
    }
    x5 = 0.0333667f;
    x7 = fin(x5);
    return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
}

// AI_GetAccelC3 (0x13d43f0)
float AI_GetAccelC3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7;
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
}

// AI_GetTimeFromAccelC3 (0x13d4540)
float AI_GetTimeFromAccelC3(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x2) + fin(x1);
    if (fin(x4) < 0.099999994f)
        x4 = 0.099999994f;
    const float x6 = fin(x4);
    if (fin(x3) < 0.0f)
        x3 = -x3;
    const float x7 = x5 * 9.0f * x5 + x6 * 12.0f * fin(x3);
    if (x7 < 0.0f)
        return 0.0f;
    return fdiv(x5 * -3.0f + fsqrt(x7), x6);
}

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d4a18u);
    return at<int32_t>(p1 + 1872);
}

// AI_GetInterRatioOutCut (0x13d4a60)
float AI_GetInterRatioOutCut(float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x3);
    const float x8 = fin(x2);
    const float x9 = fin(x1);
    if (x9 <= x8)
        return x4;
    if (x7 <= x9)
        return x5;
    const float x10 = x7 - x8;
    if (x10 == 0.0f)
        return x4;
    return fdiv((x9 - x8) * (fin(x5) - x6), x10) + x6;
}

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2;
    if (x1 >= 0.0f)
    {
        if (x1 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x1)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    float x4;
    if (x3 >= 0.0f)
    {
        if (x3 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x3)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    const float x5 = fin(x4);
    if (x5 >= 0.0f)
    {
        if (x5 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        r_f0 = 0.0001f;
        return 0;
    }
    if (-0.0001f < x5)
    {
        r_f0 = -0.0001f;
        return 0;
    }
    r_f0 = -0.0001f;
    return 1;
}

// AI_GetRandomCircleOfsXZ (0x13d4f38)
float AI_GetRandomCircleOfsXZ(gptr<S8142> p1, float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8;
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9;
    slot::iosGetTableCos(n1, x9, nd, 0x13d4fd0u);
    p1->i32_000c = 0;
    const float x10 = fin(x9) * x7;
    p1->f32_0008 = x10;
    return x10;
}

// AI_GetRandomCircleOfsXY (0x13d5000)
int32_t AI_GetRandomCircleOfsXY(gptr<S8143> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8;
    slot::iosGetTableCos(n1, x8, nd, 0x13d5084u);
    p1->f32_0000 = fin(x8) * x7;
    float x9;
    const int32_t n2 = slot::iosGetTableSin(n1, x9, nd, 0x13d5094u);
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    const float x10 = fin(-x9) * x7;
    p1->f32_0004 = x10;
    r_f0 = x10;
    return n2;
}

// AI_GetRandomRectOfsXY (0x13d50d0)
void AI_GetRandomRectOfsXY(gptr<S8144> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1);
    const float x8 = fin(x2);
    float x9;
    uint32_t nd;
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11;
    slot::iosGetRandom(x11, nd, 0x13d5124u);
    const float x12 = fin(x11);
    p1->i32_0008 = 0;
    const float x13 = fin(p1->f32_0000);
    p1->i32_000c = 0;
    const float x14 = (x12 + x12 - 1.0f) * x6;
    p1->f32_0004 = x14;
    if (x13 < x7)
    {
        if (x14 >= x5)
            return;
        const float x15 = x13 * fdiv(x8 - x7, x7);
        const float x16 = !(x13 < fin(p1->f32_0008)) ? x7 + x15 : fin(-x1) + x15;
        const float x17 = fin(p1->f32_0004);
        p1->f32_0000 = x16;
        const float x18 = x17 * fdiv(x6 - x5, x5);
        const float x19 = x17 >= 0.0f ? x5 + x18 : fin(-x3) + x18;
        p1->f32_0004 = x19;
    }
}

// AI_GetRandomCylinderOfs (0x13d51e8)
float AI_GetRandomCylinderOfs(gptr<S8148> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    float x7;
    uint32_t nd;
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9;
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11;
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12;
    slot::iosGetTableCos(n1, x12, nd, 0x13d5294u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13;
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14;
    slot::iosGetRandom(x14, nd, 0x13d52acu);
    const float x15 = fin(x14) - 0.5f;
    float x16 = x5 + (fin(x4) - x5) * fin(x13);
    if (x15 >= 0.0f)
    {
        p1->f32_0004 = x16;
        return x15;
    }
    x16 = -x16;
    p1->f32_0004 = x16;
    return x15;
}

// AI_CheckDamage_Bow (0x13d5330)
int32_t AI_CheckDamage_Bow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2;
    if (p1 == 0)
        n2 = 0;
    else
    {
        if (at<int32_t>(p1) != 3)
            return 0;
        const int32_t n3 = at<int32_t>(p1 + 96);
        if ((uint32_t)(n3 - 1) < 2u)
            return 1;
        if (n3 != 4)
            return 0;
        n2 = 1;
    }
    return n2;
}

// AI_CheckDamage_Impact (0x13d53d0)
int32_t AI_CheckDamage_Impact(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53e8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = z2c::GetDamagerClassDamageSheetType(p1);
        if (n2 == 4)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Sword (0x13d5430)
int32_t AI_CheckDamage_Sword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5448u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = z2c::GetDamagerClassDamageSheetType(p1);
        if (n2 == 29)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Reaction (0x13d5490)
int32_t AI_CheckDamage_Reaction(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = z2c::GetDamagerClassDamageSheetType(p1);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// gamecore_sub_013D5FC0 (0x13d5fc0)
int32_t gamecore_sub_013D5FC0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d5fd8u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d5fe4u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6;
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n6);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
            int32_t n9;
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            const int32_t n10 = AI_GetCurMotionKind(n1);
            if (n9 != n10)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D6120 (0x13d6120)
void gamecore_sub_013D6120(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, n1, n3, p2;
    float xd, x1, x2;
    int32_t n2, n4, n5, n6, n7, n8, n9, n10, n11, n12;
    gptr<S9984> p3;
    slot::isysGetThisSubThread(xd, nd, 0x13d613cu);
    n1 = p1->i32_0198;
    if (n1 >= 6u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_01ac;
        if ((uint32_t)(n2 - 1) < 3u)
            n3 = p1->i32_026c;
        else
        {
            if (n2 != 7)
            {
                n4 = 1;
                goto L_13d6190;
            }
            n3 = p1->i32_026c;
        }
        n4 = (int32_t)(n3 != 0);
L_13d6190:;
        if (n4 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 1;
        goto L_13d62ec;
    }
    case 1:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 2;
        goto L_13d62e8;
    }
    case 2:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 3;
        goto L_13d62e8;
    }
    case 3:
    {
        n6 = p1->i32_01ac;
        if ((uint32_t)(n6 - 1) < 3u)
            n7 = p1->i32_026c;
        else
        {
            if (n6 != 7)
            {
                n8 = 0;
                goto L_13d62a4;
            }
            n7 = p1->i32_026c;
        }
        if (n7 != 0 || fin(p1->p_0020->f32_0034) < fin(p1->f32_00e0))
            n8 = 0;
        else
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13d622cu);
            p2 = slot::GetCharacterClass(n9, xd, nd, 0x13d6234u);
            n10 = at<int32_t>(p2 + 4080);
            if (n10 == 0)
                n8 = 0;
            else
            {
                n11 = slot::GetCollisionDBPlane(p2 + 4088, fr, xd, nd, 0x13d6248u);
                p1->q_0240 = at<q128>(n11);
                if (n10 != 0)
                {
                    x1 = iosGetASinfExact(p1->f32_0244, fr);
                    p3 = p1->p_0020;
                    x2 = -(fin(x1) * 57.295776f - 9e+01f);
                    if (fin(p3->f32_0040) > x2)
                    {
                        n8 = 0;
                        goto L_13d62a4;
                    }
                    if (x2 <= fin(p3->f32_0044))
                    {
                        n8 = 1;
                        goto L_13d62a4;
                    }
                }
                n8 = 0;
            }
        }
L_13d62a4:;
        if (n8 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 4;
        goto L_13d62ec;
    }
    case 4:
    {
        if (fin(p1->f32_01b8) <= fin(p1->f32_01bc))
        {
            p1->i32_01a4 = 0;
            goto L_13d62ec;
        }
        return;
    }
    case 5:
    {
        n12 = gamecore_sub_013D5FC0(fr);
        if (n12 == 0)
            goto L_13d62ec;
        n5 = 6;
        goto L_13d62e8;
    }
    default: __builtin_unreachable();
    }
L_13d62e8:;
    p1->i32_01a4 = n5;
L_13d62ec:;
}

// gamecore_sub_013D6308 (0x13d6308)
void gamecore_sub_013D6308(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6320u);
    n2 = p1->i32_01a0;
    p1->i32_01b0 = 0;
    if (n2 == 1)
    {
        if (p1->i32_0190 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 1;
    }
    else if (n2 >= 2)
    {
        if (n2 == 2)
            n4 = p1->i32_0190;
        else
        {
            if (n2 != 3)
            {
                n3 = p1->i32_01a4;
                goto L_13d63bc;
            }
            n4 = p1->i32_0190;
        }
        if (n4 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_019c = n2;
        p1->i32_01b0 = 1;
    }
    else
    {
        if (n2 != 0)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        n5 = p1->i32_0190;
        if (n5 != 12)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 0;
    }
    n3 = p1->i32_01a4;
L_13d63bc:;
    if (n3 == 4 || n3 == 6)
    {
        p1->i32_019c = n3;
        p1->i32_01b0 = 1;
        n6 = p1->i32_019c;
    }
    else
        n6 = p1->i32_019c;
    if (n6 >= 5)
        return;
    n7 = AI_CheckDamage_Bow(n1, fr);
    if (n7 == 0)
    {
        n8 = AI_CheckDamage_Sword(n1, fr);
        if (n8 == 0)
        {
            n9 = z2c::AI_CheckDamage_SoundBow(n8, 0, n1);
            if (n9 == 0)
            {
                if (p1->i32_0274 == 0)
                    goto L_13d6450;
                n10 = AI_CheckDamage_Impact(n1, fr);
                if (n10 == 0)
                    goto L_13d6450;
            }
        }
    }
    p1->i32_01b0 = 1;
    p1->i32_019c = 5;
L_13d6450:;
}

// gamecore_sub_013D6DB0 (0x13d6db0)
void gamecore_sub_013D6DB0(gptr<S8174> p1)
{
    uint32_t nd, n1;
    float xd;
    int32_t n2, n3, n4, n5;
    slot::isysGetThisSubThread(xd, nd, 0x13d6dc4u);
    if (p1->i32_01ac != 8)
        return;
    n1 = p1->i32_0504;
    if (n1 >= 9u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_0500;
        if (n2 < 0)
            n3 = 0;
        else
            n3 = fin(p1->f32_00e0) < fin(p1->p_0020->f32_0048) ? 1 : 0;
        if (n3 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, n2);
        return;
    }
    case 1: case 2: case 3: case 4: case 5: case 6:
    {
        if (p1->i32_002c == 0)
        {
            n4 = p1->i32_036c;
            if (n4 != 0)
            {
                n5 = 1;
                goto L_13d6e7c;
            }
        }
        else if (!(p1->i32_0500 == p1->i32_0520))
        {
            n5 = 1;
            goto L_13d6e7c;
        }
        n5 = 0;
L_13d6e7c:;
        if (n5 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, p1->i32_0500);
        return;
    }
    case 7:
    {
        goto L_13d6ea8;
    }
    case 8:
    {
        p1->i32_01ac = p1->i32_0524;
        goto L_13d6ea8;
    }
    default: __builtin_unreachable();
    }
L_13d6ea8:;
}

// gamecore_sub_013D84F0 (0x13d84f0)
float gamecore_sub_013D84F0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d850cu);
    const uint32_t p2 = getSObjNode(n1);
    float x1;
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8590u);
        x1 = Kite_SetAnimalLayout(p1 + 896, at<int32_t>(p3 + 308), 1e+01f, 3.0f, at<float>(at<int32_t>(p1 + 32) + 20));
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 4) = -1;
        return x1;
    }
    const uint32_t n2 = at<int32_t>(linked<0x13d8528u, 0x13d852cu>());
    uint32_t p4;
    if (n2 == 0)
        p4 = at<int32_t>(p1 + 32);
    else
    {
        at<int32_t>(p1 + 628) = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 44);
        p4 = at<int32_t>(p1 + 32);
    }
    x1 = Kite_SetAnimalLayout(p1 + 896, p2 + 32, at<float>(p2 + 48), at<float>(p2 + 64), at<float>(p4 + 20));
    at<int32_t>(p1 + 8) = at<int16_t>(p2 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p2 + 80);
    return x1;
}

// gamecore_sub_013D9138 (0x13d9138)
int32_t gamecore_sub_013D9138(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9150u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d915cu);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        uint32_t p5;
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 != 0)
        {
            const uint32_t n6 = at<int32_t>(p5 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
            int32_t n8;
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n8 = 0;
            const int32_t n9 = AI_GetCurMotionKind(n1);
            if (n8 != n9)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013DA000 (0x13da000)
int32_t gamecore_sub_013DA000(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1, x2, xd, x3, x4, x5, x6, x7, x8, x9;
    int32_t n1;
    uint32_t nd, p3, p4, n2;
    x1 = p1->f32_0090;
    x2 = fdiv(fin(p1->f32_0098), fin(x1));
    if (p1->i32_0274 != 7)
        n1 = 0;
    else
    {
        if (3.0f < fin(p1->f32_0324))
        {
            r_f0 = 3.0f;
            return 0;
        }
        x1 = p1->f32_00a0;
        if (fin(x1) < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (x2 < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (0.70710665f < x2)
        {
            r_f0 = 0.70710665f;
            return 0;
        }
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da0a0u);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        if (fin(p1->f32_0094) < 2e+01f)
        {
            n1 = 0;
            x1 = 2e+01f;
        }
        else
        {
            x1 = fin(p2->f32_0010) * 0.5f;
            if (fin(p2->f32_000c) < x1)
            {
                r_f0 = x1;
                return 0;
            }
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da0e8u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da0f4u);
            if (at<int32_t>(p3 + 292) == 0)
                n2 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n1 = 0;
                    goto L_13da1ac;
                }
                x3 = p1->f32_0344;
                x4 = fin(x3);
                x5 = x4 >= 0.0f ? x3 : -x3;
                x6 = fin(x5);
                x1 = p1->f32_0340;
                x7 = fin(x1);
                if (x7 >= 0.0f)
                {
                    if (x7 >= x6)
                    {
                        n2 = 1;
                        goto L_13da1a8;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x6)
                    {
                        n1 = 1;
                        goto L_13da1ac;
                    }
                }
                if (x4 < 0.0f)
                    x3 = -x3;
                x8 = fin(x3);
                x1 = p1->f32_0348;
                x9 = fin(x1);
                if (x9 >= 0.0f)
                    n2 = x9 >= x8 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n2 = fin(x1) < x8 ? 0 : 1;
                }
            }
L_13da1a8:;
            n1 = (int32_t)(n2 != 0);
        }
    }
L_13da1ac:;
    r_f0 = x1;
    return n1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013BBE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbe20u); nb::gamecore_sub_013BBE20(e.i(4), e.i(5)); }
void gamecore_sub_013BBE20_0x13bbe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BBE20(m, c, r); }
void lift_d1::init_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc100u); nb::init_player_expression(e.i(4), e.i(29)); }
void init_player_expression_0x13bc100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_player_expression(m, c, r); }
void lift_d1::nico_playerExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc278u); e.si(2, nb::nico_playerExpression(e.i(4), e.i(29))); }
void nico_playerExpression_0x13bc278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerExpression(m, c, r); }
void lift_d1::gamecore_sub_013BC5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc5f8u); nb::gamecore_sub_013BC5F8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BC5F8_0x13bc5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BC5F8(m, c, r); }
void gamecore_sub_013BDFF0_0x13bdff0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bdff0u); nb::gamecore_sub_013BDFF0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BFED0_0x13bfed0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bfed0u); nb::gamecore_sub_013BFED0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C2500_0x13c2500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c2500u); nb::gamecore_sub_013C2500(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C5240_0x13c5240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c5240u); nb::gamecore_sub_013C5240(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void lift_d1::test(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c6be0u); e.sf(0, nb::test(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19))); }
void test_0x13c6be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::test(m, c, r); }
void lift_d1::gamecore_sub_013C6E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c6e38u); nb::gamecore_sub_013C6E38(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C6E38_0x13c6e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C6E38(m, c, r); }
void horse_hoist_sword_0x13c7b40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c7b40u); e.sf(0, nb::horse_hoist_sword(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19))); }
void gamecore_sub_013C7D98_0x13c7d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c7d98u); nb::gamecore_sub_013C7D98(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void a7ad::gamecore_sub_013C8748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c8748u); nb::gamecore_sub_013C8748(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_013C8748_0x13c8748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013C8748(m, c, r); }
void lift_d1::get_sight_on_cntrl_param_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c8d28u); nb::get_sight_on_cntrl_param_player_expression(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void get_sight_on_cntrl_param_player_expression_0x13c8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_sight_on_cntrl_param_player_expression(m, c, r); }
void lift_d1::gamecore_sub_013C9050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9050u); e.sf(0, nb::gamecore_sub_013C9050(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013C9050_0x13c9050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9050(m, c, r); }
void lift_d1::gamecore_sub_013C9158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9158u); e.si(2, nb::gamecore_sub_013C9158(e.i(4))); }
void gamecore_sub_013C9158_0x13c9158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9158(m, c, r); }
void gamecore_sub_013C9190_0x13c9190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9190u); nb::gamecore_sub_013C9190(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C91A8_0x13c91a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c91a8u); nb::gamecore_sub_013C91A8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9390_0x13c9390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9390u); nb::gamecore_sub_013C9390(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9578_0x13c9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9578u); nb::gamecore_sub_013C9578(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9760_0x13c9760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9760u); nb::gamecore_sub_013C9760(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9948_0x13c9948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9948u); nb::gamecore_sub_013C9948(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void lift_d1::player_initHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb658u); nb::player_initHangPointWork(e.i(4), e.i(29)); }
void player_initHangPointWork_0x13cb658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initHangPointWork(m, c, r); }
void lift_d1::player_resetHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb868u); nb::player_resetHangPointWork(e.i(4)); }
void player_resetHangPointWork_0x13cb868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetHangPointWork(m, c, r); }
void checkdist_0x13cb8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb8a0u); float r1; e.si(2, nb::checkdist(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::player_setEdgeHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cba28u); float r1; e.si(2, nb::player_setEdgeHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setEdgeHangPointGeometry_0x13cba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setEdgeHangPointGeometry(m, c, r); }
void lift_d1::player_setGripHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbaa8u); float r1; e.si(2, nb::player_setGripHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setGripHangPointGeometry_0x13cbaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setGripHangPointGeometry(m, c, r); }
void lift_d1::nico_player_colfit_GetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc30u); e.si(2, nb::nico_player_colfit_GetLower(e.i(2), e.i(4), e.i(29))); }
void nico_player_colfit_GetLower_0x13ccc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetLower(m, c, r); }
void lift_d1::nico_player_colfit_GetUpper(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc78u); e.si(2, nb::nico_player_colfit_GetUpper(e.i(2), e.i(4), e.i(29))); }
void nico_player_colfit_GetUpper_0x13ccc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetUpper(m, c, r); }
void a6ad::SCRGetPlayerTiredParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd688u); float r1; e.si(2, nb::SCRGetPlayerTiredParam(e.i(4), r1)); e.sf(0, r1); }
void SCRGetPlayerTiredParam_0x13cd688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetPlayerTiredParam(m, c, r); }
void lift_d1::SCRPoseidonShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce278u); e.si(2, nb::SCRPoseidonShoot(e.i(4))); }
void SCRPoseidonShoot_0x13ce278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPoseidonShoot(m, c, r); }
void a7ad::gamecore_sub_013CE4D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce4d8u); e.si(2, nb::gamecore_sub_013CE4D8(e.i(4), e.i(29))); }
void gamecore_sub_013CE4D8_0x13ce4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013CE4D8(m, c, r); }
void a7ad::SCRFuncPoseidonResetRevolutionDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce680u); e.si(2, nb::SCRFuncPoseidonResetRevolutionDirection(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetRevolutionDirection_0x13ce680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetRevolutionDirection(m, c, r); }
void a7ad::SCRConditionPoseidonGetRevolutionRayChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6a0u); e.si(2, nb::SCRConditionPoseidonGetRevolutionRayChack(e.i(4), e.i(29))); }
void SCRConditionPoseidonGetRevolutionRayChack_0x13ce6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetRevolutionRayChack(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6c0u); e.si(2, nb::SCRFuncPoseidonMissAttackInit(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonMissAttackInit_0x13ce6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackInit(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6e8u); e.si(2, nb::SCRFuncPoseidonMissAttackAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonMissAttackAdd_0x13ce6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackAdd(m, c, r); }
void a7ad::SCRConditionPoseidonMissAttackCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce710u); e.si(2, nb::SCRConditionPoseidonMissAttackCheck(e.i(4), e.i(29))); }
void SCRConditionPoseidonMissAttackCheck_0x13ce710(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonMissAttackCheck(m, c, r); }
void a7ad::SCRFuncPoseidonSetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce738u); e.si(2, nb::SCRFuncPoseidonSetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonSetPlayerTerrLog_0x13ce738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonSetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonResetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce770u); e.si(2, nb::SCRFuncPoseidonResetPlayerTerrLog(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetPlayerTerrLog_0x13ce770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetPlayerTerrLog(m, c, r); }
void a7ad::SCRConditionPoseidonGetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce790u); e.si(2, nb::SCRConditionPoseidonGetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonGetPlayerTerrLog_0x13ce790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce7f0u); e.si(2, nb::SCRFuncPoseidonAngryCountAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountAdd_0x13ce7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountAdd(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce818u); e.si(2, nb::SCRFuncPoseidonAngryCountInit(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountInit_0x13ce818(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountInit(m, c, r); }
void a7ad::SCRConditionPoseidonAngryCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce838u); e.si(2, nb::SCRConditionPoseidonAngryCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonAngryCountChack_0x13ce838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonAngryCountChack(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce868u); float r1; e.si(2, nb::SCRConditionPoseidonDamageCoreTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonDamageCoreTime_0x13ce868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTime(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8a0u); e.si(2, nb::SCRConditionPoseidonDamageFlagSet(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagSet_0x13ce8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagSet(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8c8u); e.si(2, nb::SCRConditionPoseidonDamageFlagReset(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagReset_0x13ce8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagReset(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTimeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8f0u); e.si(2, nb::SCRConditionPoseidonDamageCoreTimeMain(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageCoreTimeMain_0x13ce8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTimeMain(m, c, r); }
void a7ad::SCRFuncPoseidonAngryMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea30u); e.si(2, nb::SCRFuncPoseidonAngryMain(e.i(4), e.i(5), e.f(12), e.i(29))); }
void SCRFuncPoseidonAngryMain_0x13cea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryMain(m, c, r); }
void lift_d1::scrInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb60u); nb::scrInit(); }
void scrInit_0x13cfb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrInit(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); e.sf(0, nb::AI_InitAnimalOptimize(e.i(4))); }
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalOptimize(m, c, r); }
void lift_d1::AI_InitAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3980u); e.si(2, nb::AI_InitAnimalLayout(e.i(4))); }
void AI_InitAnimalLayout_0x13d3980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalLayout(m, c, r); }
void lift_d1::AI_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d39a0u); nb::AI_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void AI_SetAnimalLayout_0x13d39a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalLayout(m, c, r); }
void lift_d1::AI_InitAnimalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a48u); nb::AI_InitAnimalWork(e.i(4), e.i(5)); }
void AI_InitAnimalWork_0x13d3a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalWork(m, c, r); }
void lift_d1::AI_SetAnimalWorkParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a68u); nb::AI_SetAnimalWorkParam(e.i(4), e.i(5)); }
void AI_SetAnimalWorkParam_0x13d3a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalWorkParam(m, c, r); }
void lift_d1::AI_InitGexCommonWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a70u); nb::AI_InitGexCommonWork(e.i(4)); }
void AI_InitGexCommonWork_0x13d3a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitGexCommonWork(m, c, r); }
void lift_d1::AI_InitSurpriseArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a88u); nb::AI_InitSurpriseArrow(e.i(4)); }
void AI_InitSurpriseArrow_0x13d3a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitSurpriseArrow(m, c, r); }
void lift_d1::AI_SetSurprisedArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a98u); nb::AI_SetSurprisedArea(e.i(4), e.f(12)); }
void AI_SetSurprisedArea_0x13d3a98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetSurprisedArea(m, c, r); }
void lift_d1::AI_CheckNearArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3aa0u); float r1; e.si(2, nb::AI_CheckNearArrow(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckNearArrow_0x13d3aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNearArrow(m, c, r); }
void a6ad::AI_UpdateVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3e00u); e.sf(0, nb::AI_UpdateVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_UpdateVelocity2_0x13d3e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocity2(m, c, r); }
void lift_d1::AI_GetRandomVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3ec0u); e.sf(0, nb::AI_GetRandomVelocity(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomVelocity_0x13d3ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomVelocity(m, c, r); }
void lift_d1::AI_GetRandomRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3f60u); e.sf(0, nb::AI_GetRandomRange(e.f(12), e.f(13))); }
void AI_GetRandomRange_0x13d3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRange(m, c, r); }
void lift_d1::AI_GetAccelB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4008u); e.sf(0, nb::AI_GetAccelB(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelB_0x13d4008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB(m, c, r); }
void lift_d1::AI_GetAccelA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4060u); e.sf(0, nb::AI_GetAccelA(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelA_0x13d4060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA(m, c, r); }
void lift_d1::AI_GetAccelA_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40a8u); e.sf(0, nb::AI_GetAccelA_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelA_at0_0x13d40a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA_at0(m, c, r); }
void lift_d1::AI_GetAccelB_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40f0u); e.sf(0, nb::AI_GetAccelB_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelB_at0_0x13d40f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB_at0(m, c, r); }
void lift_d1::AI_GetAccelA3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4128u); e.sf(0, nb::AI_GetAccelA3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelA3_0x13d4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3(m, c, r); }
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
void lift_d1::AI_PlayerParentFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4dc0u); e.si(2, nb::AI_PlayerParentFlag(e.i(4), e.i(5), e.i(29))); }
void AI_PlayerParentFlag_0x13d4dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_PlayerParentFlag(m, c, r); }
void lift_d1::AI_CheckNormZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4df8u); float r1; e.si(2, nb::AI_CheckNormZero(e.i(4), r1)); e.sf(0, r1); }
void AI_CheckNormZero_0x13d4df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNormZero(m, c, r); }
void lift_d1::AI_GetRandomCircleOfsXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4f38u); e.sf(0, nb::AI_GetRandomCircleOfsXZ(e.i(4), e.f(12), e.f(13))); }
void AI_GetRandomCircleOfsXZ_0x13d4f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCircleOfsXZ(m, c, r); }
void AI_GetRandomCircleOfsXY_0x13d5000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5000u); float r1; e.si(2, nb::AI_GetRandomCircleOfsXY(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void lift_d1::AI_GetRandomRectOfsXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d50d0u); nb::AI_GetRandomRectOfsXY(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void AI_GetRandomRectOfsXY_0x13d50d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRectOfsXY(m, c, r); }
void lift_d1::AI_GetRandomCylinderOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d51e8u); e.sf(0, nb::AI_GetRandomCylinderOfs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomCylinderOfs_0x13d51e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCylinderOfs(m, c, r); }
void lift_d1::AI_GetNegaVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5300u); nb::AI_GetNegaVector(e.i(4), e.i(5)); }
void AI_GetNegaVector_0x13d5300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetNegaVector(m, c, r); }
void lift_d1::AI_CheckDamage_Bow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5330u); e.si(2, nb::AI_CheckDamage_Bow(e.i(5), e.i(29))); }
void AI_CheckDamage_Bow_0x13d5330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Bow(m, c, r); }
void lift_d1::AI_CheckDamage_Impact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d53d0u); e.si(2, nb::AI_CheckDamage_Impact(e.i(5), e.i(29))); }
void AI_CheckDamage_Impact_0x13d53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Impact(m, c, r); }
void lift_d1::AI_CheckDamage_Sword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5430u); e.si(2, nb::AI_CheckDamage_Sword(e.i(5), e.i(29))); }
void AI_CheckDamage_Sword_0x13d5430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Sword(m, c, r); }
void lift_d1::AI_CheckDamage_Reaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5490u); e.si(2, nb::AI_CheckDamage_Reaction(e.i(5), e.i(29))); }
void AI_CheckDamage_Reaction_0x13d5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Reaction(m, c, r); }
void a6ad::AI_DebugDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5940u); nb::AI_DebugDir(); }
void AI_DebugDir_0x13d5940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugDir(m, c, r); }
void a6ad::AI_DebugArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5948u); nb::AI_DebugArrow(); }
void AI_DebugArrow_0x13d5948(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugArrow(m, c, r); }
void a6ad::AI_DebugCylinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5950u); nb::AI_DebugCylinder(); }
void AI_DebugCylinder_0x13d5950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugCylinder(m, c, r); }
void a6ad::AIDebug_GetFirstObjOfMyGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5958u); e.si(2, nb::AIDebug_GetFirstObjOfMyGroup()); }
void AIDebug_GetFirstObjOfMyGroup_0x13d5958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetFirstObjOfMyGroup(m, c, r); }
void a6ad::AIDebug_GetAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5960u); e.si(2, nb::AIDebug_GetAnimalMode()); }
void AIDebug_GetAnimalMode_0x13d5960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalMode(m, c, r); }
void a6ad::AIDebug_CheckPlayerParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5968u); e.si(2, nb::AIDebug_CheckPlayerParent()); }
void AIDebug_CheckPlayerParent_0x13d5968(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_CheckPlayerParent(m, c, r); }
void a6ad::AIDebug_SetID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5970u); e.si(2, nb::AIDebug_SetID()); }
void AIDebug_SetID_0x13d5970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetID(m, c, r); }
void a6ad::AIDebug_GetAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5978u); e.si(2, nb::AIDebug_GetAnimalDispType()); }
void AIDebug_GetAnimalDispType_0x13d5978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispType(m, c, r); }
void a6ad::AIDebug_GetAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5980u); e.si(2, nb::AIDebug_GetAnimalDispID()); }
void AIDebug_GetAnimalDispID_0x13d5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispID(m, c, r); }
void a6ad::AIDebug_GetAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5988u); e.si(2, nb::AIDebug_GetAdvertiseLoopFlag()); }
void AIDebug_GetAdvertiseLoopFlag_0x13d5988(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertiseLoopFlag(m, c, r); }
void a6ad::AIDebug_GetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5990u); e.si(2, nb::AIDebug_GetAdvertisePauseFlag()); }
void AIDebug_GetAdvertisePauseFlag_0x13d5990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertisePauseFlag(m, c, r); }
void a6ad::AIDebug_SetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5998u); nb::AIDebug_SetAdvertisePauseFlag(); }
void AIDebug_SetAdvertisePauseFlag_0x13d5998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetAdvertisePauseFlag(m, c, r); }
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a6ad::AIDebug_AdvertisePauseKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59c0u); nb::AIDebug_AdvertisePauseKey(); }
void AIDebug_AdvertisePauseKey_0x13d59c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_AdvertisePauseKey(m, c, r); }
void a7ad::gamecore_sub_013D5FC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5fc0u); e.si(2, nb::gamecore_sub_013D5FC0(e.i(29))); }
void gamecore_sub_013D5FC0_0x13d5fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D5FC0(m, c, r); }
void gamecore_sub_013D6120_0x13d6120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6120u); nb::gamecore_sub_013D6120(e.i(4), e.i(29)); }
void gamecore_sub_013D6308_0x13d6308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6308u); nb::gamecore_sub_013D6308(e.i(4), e.i(29)); }
void gamecore_sub_013D6DB0_0x13d6db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6db0u); nb::gamecore_sub_013D6DB0(e.i(4)); }
void a7ad::gamecore_sub_013D84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d84f0u); e.sf(0, nb::gamecore_sub_013D84F0(e.i(4), e.i(29))); }
void gamecore_sub_013D84F0_0x13d84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D84F0(m, c, r); }
void a7ad::gamecore_sub_013D9138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9138u); e.si(2, nb::gamecore_sub_013D9138(e.i(29))); }
void gamecore_sub_013D9138_0x13d9138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D9138(m, c, r); }
void gamecore_sub_013DA000_0x13da000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da000u); float r1; e.si(2, nb::gamecore_sub_013DA000(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
#endif
