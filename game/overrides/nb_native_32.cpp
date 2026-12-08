// nb_native_32.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01415158 (0x1415158)
void gamecore_sub_01415158(gptr<S8600> p1, gptr<S8602> p2, gptr<S8603> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GAMEUTIL_check_and_get_normalize_vector(fr, 0, n1, xd, nd, 0x1415190u);
    if (n2 != 1)
        return;
    const int32_t n3 = slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x14151acu);
    if (n3 == 0)
        at<float>(fr + 16) = x1;
    float x2 = at<float>(fr + 20);
    if (1.4835298f < fin(x2))
    {
        at<float>(fr + 20) = 1.4835298f;
        x2 = 1.4835298f;
    }
    float x3;
    if (fin(x2) >= -1.4835298f)
        x3 = at<float>(fr + 16);
    else
    {
        at<float>(fr + 20) = -1.4835298f;
        x3 = at<float>(fr + 16);
        x2 = -1.4835298f;
    }
    slot::GAMEUTIL_get_direction_by_yaw_pitch(fr, x3, x2, fr, xd, nd, 0x1415204u);
    const float x4 = at<float>(fr + 16);
    const float x5 = at<float>(fr + 20);
    p1->q_0000 = at<q128>(fr);
    p2->f32_0000 = x4;
    p3->f32_0000 = x5;
}

// gamecore_sub_01415AB8 (0x1415ab8)
int32_t gamecore_sub_01415AB8(int32_t n1, gptr<S2774> p1, gptr<S2775> p2, gptr<S1105> p3)
{
    float x1 = g::f32_0146c468;
    const float x2 = p3->f32_0a94;
    if (n1 <= 0)
        return -1;
    int32_t n3 = p1;
    int32_t n4 = 0;
    int32_t n2 = -1;
    for (;;)
    {
        float x3 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(n3) + 4), x2);
        const int32_t n5 = p2->i32_03d0;
        if (n5 == 1)
        {
            float xd;
            const int32_t n6 = GAMEUTIL_is_between_yaw_and_yaw(x2, at<float>(at<int32_t>(n3) + 4), p2->f32_03d4, xd);
            if (n6 == n5)
                x3 = fin(x3) + 0.08726646f;
        }
        if (fin(x3) < fin(x1))
        {
            x1 = x3;
            n2 = n4;
        }
        if (n4 + 1 >= n1)
            return n2;
        n3 += 4;
        n4 += 1;
    }
}

// gamecore_sub_01415BB8 (0x1415bb8)
int32_t gamecore_sub_01415BB8(gptr<S8630> p1, gptr<S2775> p2, gptr<S1105> p3, float x1)
{
    const int32_t n1 = p2->i32_03d0;
    if (n1 == 1)
    {
        const int32_t n2 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p3 + 1312);
        float x2;
        if (n2 != 0)
            x2 = p1->f32_0004;
        else
        {
            const int32_t n3 = GAMEUTIL_is_nearly_equal_yaw(p2->f32_03d4, p3->f32_0090, 0.034906585f);
            if (n3 == n1)
            {
                const int32_t n4 = GAMEUTIL_is_nearly_equal_pitch(x1, p3->f32_0094, 0.034906585f);
                if (n4 == n3)
                    return 0;
            }
            x2 = p1->f32_0004;
        }
        const float x3 = GAMEUTIL_get_difference_yaw_and_yaw(x2, p2->f32_03d4);
        if (fin(x3) <= fin(p2->f32_03e8) * 1.1999999f)
            return 1;
    }
    return 0;
}

// gamecore_sub_01415CA0 (0x1415ca0)
int32_t gamecore_sub_01415CA0(gptr<S8631> p1, gptr<S8632> p2, float &r_f0)
{
    const float x1 = p2->p_0000->f32_0004;
    int32_t n1;
    if (fin(x1) < fin(p1->p_0000->f32_0004))
    {
        n1 = 1;
        r_f0 = x1;
        return n1;
    }
    n1 = -1;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_01416AC8 (0x1416ac8)
int32_t gamecore_sub_01416AC8(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3)
{
    float x4, x5, x6;
    int32_t n1, n2;
    p1->f32_0000 = x1;
    if (p2->i32_0000 != 0)
    {
        GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(p1, p2->i32_001c, x1, x2, x3, p2->f32_0014, p2->f32_0018);
        x4 = p1->f32_0000;
        return GAMEUTIL_is_reach_aim_pitch_angle(p1, x1, x4, x3);
    }
    if (p2->i32_0010 != 1)
    {
        n1 = p2->i32_0004;
        if (n1 != 1)
            goto L_1416b80;
        n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(0, x1, 1.0f, x3);
        if (n2 != n1)
        {
            if (n2 != -1)
            {
                p2->i32_0004 = 0;
                n1 = 0;
            }
            else
            {
                p2->i32_0004 = 3;
                n1 = 3;
            }
        }
        else
        {
            p2->i32_0004 = 2;
            n1 = 2;
        }
    }
    else
    {
        p2->i32_0004 = 1;
        n1 = 1;
    }
L_1416b80:;
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            if (n1 != 3)
            {
                trap(0x1416bd8u);
                goto L_1416bdc;
            }
            x2 = -x2;
        }
        z2c::GAMEUTIL_increase_yaw(0, x1, x2, x5);
        p1->f32_0000 = x5;
L_1416bdc:;
    }
    else
        GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
    x6 = p1->f32_0000;
    return GAMEUTIL_is_reach_aim_yaw_angle(p1, x1, x6, x3);
}

// gamecore_sub_01416C58 (0x1416c58)
void gamecore_sub_01416C58(gptr<S1105> p1, gptr<S6571> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3, n4, n5, n6, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17;
    uint32_t n7;
    float x1;
    n3 = GAMEUTIL_get_pre_status_status_manager((uint32_t)p1 + 52);
    if (n3 == 0)
        n4 = p1->i32_0130;
    else
    {
        n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
        if (n5 == 0)
            goto L_1416cc4;
        n4 = p1->i32_0130;
    }
    if (n4 != 1)
        goto L_1416cc8;
L_1416cc4:;
    p1->i32_0030 = 1;
L_1416cc8:;
    n6 = z2c::is_reset_or_lws_movie_game_camera(n2);
    if (n6 != 1)
    {
        n7 = p1->i32_0030;
        n8 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
        if (n8 != 0)
            n9 = 1;
        else
        {
            n10 = n1 + 572 + 716;
            n11 = at<int32_t>(n1 + 572 + 728);
            n12 = n11 < 2 ? n11 : 2;
            if (n12 > 0)
            {
                n13 = 0;
                n14 = 0;
                for (;;)
                {
                    n15 = GAMEUTIL_get_data_record_info(n10, n14);
                    if (at<int32_t>(n15) == 1)
                        break;
                    if (n13 + 1 >= n12)
                        goto L_1416d50;
                    n14 = n13 + 1;
                    n13 += 1;
                }
                n16 = 1;
                goto L_1416d54;
            }
L_1416d50:;
            n16 = 0;
L_1416d54:;
            n9 = n16 == 1 ? int32_t(1) : int32_t((int32_t)(n7 == 0));
        }
        x1 = GAMEUTIL_get_object_move_noise(at<int32_t>(n1 + 572), fr);
        GAMEUTIL_set_parameter_position_filter(p1, x1);
        n17 = z2c::GAMEUTIL_doit_position_filter(p1, p2, n9);
        if (n17 == 1)
        {
            p1->i32_0030 = 0;
            return;
        }
        return;
    }
    GAMEUTIL_reset_position_filter(p1, p2);
    p1->i32_0030 = 0;
}

// gamecore_sub_01418EC0 (0x1418ec0)
void gamecore_sub_01418EC0(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = z2c::CAM_get_ground_contact_obj(n2 + 572);
    int32_t n4;
    if (n3 == 0)
        n4 = 1;
    else
    {
        const uint32_t p1 = GAMEUTIL_get_motion_kind(n3);
        n4 = p1 == 0 ? int32_t(1) : int32_t(at<int32_t>(p1 + 108) & 0xfu);
    }
    const float x2 = (uint32_t)(n4 - 1) >= 2u ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 96, n1 + 128, x2, x1, fr);
    const float x3 = n4 != 1 && n4 != 3 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 140, n1 + 172, x3, x1, fr);
    const float x4 = n4 != 1 && n4 != 4 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 184, n1 + 216, x4, x1, fr);
    const float x5 = n4 != 1 && n4 != 5 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 228, n1 + 260, x5, x1, fr);
    const float x6 = n4 != 1 && n4 != 6 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 272, n1 + 304, x6, x1, fr);
    const float x7 = n4 != 1 && n4 != 7 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 316, n1 + 348, x7, x1, fr + 32);
}

// setAspect (0x14195d8)
int32_t setAspect(uint32_t sp)
{
    const int32_t n1 = _optionWorkChk(2);
    const int32_t n2 = _optionWorkChk(6);
    set_screen_wide_and_progressive(n1, n2);
    const int32_t n3 = z2c::get_main_cameraman();
    if (n3 == 0)
        return n3;
    const int32_t n4 = z2c::get_camera_obj(n3);
    if (n4 == 0)
        return n4;
    const int32_t n5 = getDrawScreenWidth();
    const int32_t n6 = getDrawScreenHeight();
    float xd;
    z2c::set_camera_obj_screen_size(n6, n4, n5, n6, xd);
    uint32_t nd;
    return slot::update_camera_obj(n4, sp, xd, nd, 0x0u);
}

// gamecore_sub_0141B450 (0x141b450)
int32_t gamecore_sub_0141B450(gptr<S8675> p1)
{
    gamecore_sub_0141B480(p1);
    p1->i32_0020 = 0;
    return GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 36);
}

// gamecore_sub_0141B488 (0x141b488)
void gamecore_sub_0141B488(gptr<S2597> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x4);
    if (p1->i32_0004 == 0)
    {
        if (fin(x3) - x5 < 0.034906585f)
            x3 = x5 + 0.034906585f;
        uint32_t nd;
        float xd;
        const int32_t n1 = slot::CAM_is_inside_of_region_aim_angle_rot(0, 0, p1, x1, x2, x3, fr, xd, nd, 0x141b4dcu);
        if (n1 == 0)
        {
            gamecore_sub_0141B5B8(p1, 1, x1, x2);
            return;
        }
    }
}

// gamecore_sub_0141B520 (0x141b520)
float gamecore_sub_0141B520(gptr<S2597> p1, float x1, float x2, float x3)
{
    float x4, x5;
    if (p1->i32_0000 != 0)
    {
        x4 = GAMEUTIL_get_difference_pitch_and_pitch(x3, x1);
        x5 = GAMEUTIL_get_difference_pitch_and_pitch(x3, x2);
    }
    else
    {
        x4 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x1);
        x5 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x2);
    }
    if (fin(x4) < fin(x5))
        return x1;
    return x2;
}

// gamecore_sub_0141B5B8 (0x141b5b8)
void gamecore_sub_0141B5B8(gptr<S2597> p1, int32_t n1, float x1, float x2)
{
    if (p1->i32_0000 == 1 || p1->i32_0010 == 1)
        p1->i32_0004 = 1;
    else
    {
        const int32_t n2 = p1->i32_0004;
        if (n2 != 1 && n1 == 0)
            return;
        const int32_t n3 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(0, x1, 1.0f, x2);
        if (n3 != 1)
        {
            if (n3 != -1)
                p1->i32_0004 = 0;
            else
                p1->i32_0004 = 3;
        }
        else
            p1->i32_0004 = 2;
    }
}

// gamecore_sub_0141B650 (0x141b650)
void gamecore_sub_0141B650(gptr<S1105> p1)
{
    if (p1->i32_01e8 == 0)
    {
        p1->i32_0108 = 0;
        return;
    }
    z2c::CAM_get_motion_kind_interp_ratio_target(p1);
    if (p1->i32_0028 == 0)
        gamecore_sub_0141B6C0((uint32_t)p1 + 268, (uint32_t)p1 + 492);
    else
        gamecore_sub_0141B6C0((uint32_t)p1 + 268, (uint32_t)p1 + 492);
    p1->i32_0108 = 1;
}

// gamecore_sub_0141B6C0 (0x141b6c0)
void gamecore_sub_0141B6C0(gptr<S8742> p1, gptr<S8743> p2)
{
    uint32_t p5, p6;
    if ((((uint32_t)p2 | (uint32_t)p1) & 7) == 0)
    {
        uint32_t p3 = p2;
        uint32_t p4 = p1;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p3 + 8);
            const uint64_t w2 = at<uint64_t>(p3 + 16);
            const uint64_t w3 = at<uint64_t>(p3 + 24);
            at<uint64_t>(p4) = at<uint64_t>(p3);
            at<uint64_t>(p4 + 8) = w1;
            at<uint64_t>(p4 + 16) = w2;
            at<uint64_t>(p4 + 24) = w3;
            if (p3 + 32 == (uint32_t)p2 + 192)
            {
                p5 = p3 + 32;
                p6 = p4 + 32;
                break;
            }
            p3 += 32;
            p4 += 32;
        }
    }
    else
    {
        uint32_t p7 = p2;
        uint32_t p8 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p7 + 8);
            const uint64_t w5 = at<un64>(p7 + 16);
            const uint64_t w6 = at<un64>(p7 + 24);
            at<un64>(p8) = at<un64>(p7);
            at<un64>(p8 + 8) = w4;
            at<un64>(p8 + 16) = w5;
            at<un64>(p8 + 24) = w6;
            if (p7 + 32 == (uint32_t)p2 + 192)
                break;
            p7 += 32;
            p8 += 32;
        }
        p5 = p7 + 32;
        p6 = p8 + 32;
    }
    const uint64_t w7 = at<un64>(p5 + 8);
    const uint64_t w8 = at<un64>(p5 + 16);
    const int32_t n1 = at<int32_t>(p5 + 24);
    at<un64>(p6) = at<un64>(p5);
    at<un64>(p6 + 8) = w7;
    at<un64>(p6 + 16) = w8;
    at<int32_t>(p6 + 24) = n1;
}

// gamecore_sub_0141B7A0 (0x141b7a0)
void gamecore_sub_0141B7A0(gptr<S8744> p1)
{
    float xd;
    reset_double_spring_interp_cntrl((uint32_t)p1 + 352, 1.0f, xd);
    p1->f32_0180 = 1.0f;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 388, 0);
    p1->q_01a0 = g::q_001e0fd0;
    p1->q_01b0 = g::q_001e0fc0;
}

// gamecore_sub_0141B810 (0x141b810)
int32_t gamecore_sub_0141B810(gptr<S8745> p1, int32_t n1, gptr<S8732> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x141b864u);
    const float x3 = n3 != 1 ? 0.0f : fin(x1) * fin(p3->f32_175c) * fin(p4->p_2c44->f32_00ac);
    p1->q_0000 = p2->q_0000;
    set_param_double_spring_interp_common(n1 + 64, 5.0f, -1.0f, 2.5f, -1.0f);
    float x4;
    const int32_t n4 = doit_double_spring_interp_cntrl(n1 + 64, n2, x3, x2, fr, x4);
    p1->f32_0004 = fin(p1->f32_0004) + fin(x4);
    r_f0 = x4;
    return n4;
}

// gamecore_sub_0141B900 (0x141b900)
int32_t gamecore_sub_0141B900(gptr<S8746> p1, gptr<S1105> p2)
{
    if ((uint32_t)p2->p_0000->p_0004 == 2)
        return 0;
    const float x1 = fin(p1->f32_0008);
    bool b1 = x1 < 0.0f;
    if (!b1)
        b1 = 0.0f < x1;
    if (b1)
        return 1;
    const float x2 = fin(p1->f32_0010);
    const bool b2 = x2 < 0.0f;
    if (!b2)
    {
        if (0.0f >= x2)
            return 0;
        return 1;
    }
    if (b2)
        return 1;
    return 0;
}

// gamecore_sub_0141B998 (0x141b998)
int32_t gamecore_sub_0141B998(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2, n3, n4, n5;
    uint32_t nd, p2, p3;
    float xd;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = p1->p_0504;
    at<un64>(fr) = at<un64>(fr + 16);
    n2 = fr;
    n3 = at<int32_t>(fr);
    n4 = 0;
    for (;;)
    {
        if (n3 != 0)
        {
            p2 = slot::GetCharacterClass(n3, xd, nd, 0x141b9e4u);
            if (p2 == 0)
                goto L_141ba18;
            p3 = at<int32_t>(p2 + 1400);
            if (p3 == 0)
                goto L_141ba18;
            n5 = at<int32_t>(p3 + 144);
            if (n5 >= 38)
                goto L_141ba18;
            if (n5 >= 35)
                return 1;
        }
L_141ba18:;
        if (n4 + 1 >= 2)
            return 0;
        n3 = at<int32_t>(n2 + 4);
        n2 += 4;
        n4 += 1;
    }
}

// gamecore_sub_0141BB20 (0x141bb20)
void gamecore_sub_0141BB20(gptr<S1105> p1, gptr<S1105> p2, float x1)
{
    const float x2 = fin(x1);
    if (p1->p_0000 == 0 || p2->i32_1834 == 1)
    {
        const float x3 = fin(p1->f32_0008) - x2 * 0.5f;
        p1->f32_0008 = x3;
        if (x3 >= 0.0f)
            return;
        p1->f32_0008 = 0.0f;
        return;
    }
    const float x4 = p1->f32_0008;
    p1->f32_0004 = 1.0f;
    p1->f32_0008 = fin(x4) + x2;
}

// gamecore_sub_0141BB88 (0x141bb88)
void gamecore_sub_0141BB88(gptr<S1105> p1, gptr<S1105> p2, float x1, float x2, float x3)
{
    int32_t n1, n2, n3, n4, n5;
    if (p1->p_000c == 0)
        n1 = 0;
    else
    {
        n2 = gamecore_sub_0141BCF8(p2);
        if (n2 == 1)
        {
            n1 = 0;
            goto L_141bc38;
        }
        n3 = z2c::is_leave_camera_dist_to_look_at(p2);
        if (n3 == 1)
            n1 = 1;
        else
        {
            if ((uint32_t)p1->p_000c != 1)
            {
                n4 = GAMEUTIL_is_nearly_equal_yaw(p2->f32_0110, x1, p1->f32_0014);
                if (n4 == 0)
                {
                    n1 = 0;
                    goto L_141bc34;
                }
                if ((uint32_t)p1->p_000c != 3)
                {
                    n1 = 1;
                    goto L_141bc34;
                }
                n5 = GAMEUTIL_is_nearly_equal_pitch(p2->f32_0114, x2, p1->f32_0018);
                if (n5 == 0)
                {
                    n1 = 0;
                    goto L_141bc38;
                }
            }
            n1 = 1;
        }
    }
L_141bc34:;
L_141bc38:;
    if (n1 != 1)
    {
        p1->p_0010 = 0;
        return;
    }
    p1->f32_0010 = fin(p1->f32_0010) + fin(x3);
}

// gamecore_sub_0141BC78 (0x141bc78)
void gamecore_sub_0141BC78(gptr<S8753> p1, gptr<S8754> p2, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const int32_t n1 = p1->i32_001c;
    p1->i32_0024 = 0;
    int32_t n2;
    if (n1 == 0 || 0.0f >= x4 || !(x4 <= fin(p2->f32_0118)))
        n2 = 0;
    else
    {
        p1->i32_0024 = 1;
        if (p2->i32_1834 != 0)
            n2 = 0;
        else
        {
            p1->f32_0020 = fin(p1->f32_0020) + x3;
            n2 = 1;
        }
    }
    if (n2 != 0)
        return;
    const float x5 = fin(p1->f32_0020) - x3;
    p1->f32_0020 = x5;
    if (x5 >= 0.0f)
        return;
    p1->f32_0020 = 0.0f;
}

// gamecore_sub_0141BD08 (0x141bd08)
float gamecore_sub_0141BD08(int32_t n1, int32_t n2, gptr<S2692> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float xd;
    z2c::GAMEUTIL_add_local_offset_root_position(n1, fr + 16, n2, p1, fr, p1->f32_0000, p1->f32_0004, p1->f32_0008, xd);
    GAMEUTIL_get_local_quaternion(fr + 32, n2, fr);
    const int32_t n3 = p2->p_023c;
    at<q128>(fr) = p2->q_00a0;
    uint32_t nd;
    const uint32_t p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x141bd6cu);
    const int32_t n4 = p1->i32_000c;
    const float x1 = p1->f32_0024;
    const float x2 = p1->f32_0010;
    const float x3 = p1->f32_0014;
    const float x4 = p1->f32_0018;
    const float x5 = p1->f32_001c;
    const float x6 = p1->f32_0020;
    at<float>(fr + 4) = at<float>(at<int32_t>(p3 + 308) + 4);
    float x7;
    slot::GAMEUTIL_is_inside_of_region_ratio(n4, fr, fr + 16, fr + 32, x2, x3, x4, x5, x6, x1, fr, x7, nd, 0x141bda4u);
    if (fin(x7) < 0.0f)
        return 0.0f;
    return x7;
}

// gamecore_sub_0141BF48 (0x141bf48)
void gamecore_sub_0141BF48(gptr<S2874> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    lib::memset(fr, 0, 16);
    float xd;
    doit_double_spring_interp_cntrl3D(p1, fr, n1, x1, fr, xd);
}

// gamecore_sub_0141BFA8 (0x141bfa8)
void gamecore_sub_0141BFA8(int32_t n1, gptr<S8762> p1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S10027> p2 = p1->p_0000;
    lib::memset(fr, 0, 16);
    const float x2 = gamecore_sub_0141C0A8(fin(p1->f32_0040) * fin(p1->f32_1000), p1->f32_0ff0, p1->f32_0034);
    const float x3 = p1->f32_0044;
    const float x4 = p1->f32_1004;
    const float x5 = p1->f32_0ff4;
    const float x6 = p1->f32_0038;
    at<float>(fr) = x2;
    const float x7 = gamecore_sub_0141C0A8(fin(x3) * fin(x4), x5, x6);
    const float x8 = p1->f32_0048;
    const float x9 = p1->f32_00d8;
    const float x10 = p1->f32_0ff8;
    const float x11 = p1->f32_003c;
    at<float>(fr + 4) = x7;
    const float x12 = gamecore_sub_0141C0A8(fin(x8) * fin(x9), x10, x11);
    at<float>(fr + 8) = x12;
    set_param_double_spring_interp_common(n1 + 64, p2->f32_011c, p2->f32_0124, p2->f32_0120, -1.0f);
    float xd;
    doit_double_spring_interp_cntrl3D(n1 + 64, fr, n2, x1, fr, xd);
}

// gamecore_sub_0141C0F0 (0x141c0f0)
float gamecore_sub_0141C0F0(gptr<S8642> p1, gptr<S1105> p2, float x1)
{
    if (p2->i32_0564 != 0)
        x1 = -x1;
    return GAMEUTIL_doit_interp_ratio_cntrl(p1, x1);
}

// gamecore_sub_0141C110 (0x141c110)
float gamecore_sub_0141C110(int32_t n1, gptr<S1105> p1, float x1)
{
    if ((uint32_t)p1->p_1360 != 1)
        x1 = -x1;
    return GAMEUTIL_doit_interp_ratio_cntrl(n1 + 32, x1);
}

// gamecore_sub_0141C138 (0x141c138)
float gamecore_sub_0141C138(int32_t n1, gptr<S1105> p1, float x1)
{
    if (p1->i32_03b0 >= 0)
        x1 = -x1;
    return GAMEUTIL_doit_interp_ratio_cntrl(n1 + 64, x1);
}

// gamecore_sub_0141C160 (0x141c160)
float gamecore_sub_0141C160(gptr<S1105> p1)
{
    const float x1 = p1->f32_01a0;
    const float x2 = p1->p_0000->f32_0150;
    return GAMEUTIL_get_dist_ratio(x1, 0.0f, x2);
}

// gamecore_sub_0141C188 (0x141c188)
void gamecore_sub_0141C188(gptr<S2867> p1, gptr<S2924> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x3 = GAMEUTIL_get_hope_value_interp_value_cntrl(p2);
    uint32_t nd;
    float xd;
    if (fin(x3) != fin(x1))
    {
        GAMEUTIL_reset_interp_ratio_cntrl(p1);
        slot::GAMEUTIL_set_param_interp_ratio_cntrl(p1, 0.0f, 1.0f, fr, xd, nd, 0x141c1e0u);
    }
    GAMEUTIL_doit_interp_ratio_cntrl(p1, x2);
    slot::GAMEUTIL_doit_interp_value_cntrl(p2, p1, x1, fr + 48, xd, nd, 0x0u);
}

// gamecore_sub_0141C218 (0x141c218)
void gamecore_sub_0141C218(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S2827> p1, gptr<S8643> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p2->i32_1360 == 1)
    {
        float xd;
        z2c::gamecore_sub_01419248(n4, n1 + 512, n2, n3, n1, n4, fr, xd);
        const float x2 = p1->p_0000->f32_0064;
        set_param_double_spring_interp_common(n1 + 448, x2, -1.0f, fin(x2) * 0.5f, -1.0f);
        doit_double_spring_interp_cntrl3D(n1 + 448, n1 + 512, 0, x1, sp, xd);
        return;
    }
    reset_double_spring_interp_cntrl3D(n1 + 448, g::a_001e0f90);
}

// gamecore_sub_0141C4A0 (0x141c4a0)
float gamecore_sub_0141C4A0(gptr<S2916> p1, gptr<S2917> p2, float x1)
{
    const float x2 = fin(x1);
    if (x2 == 0.0f)
        return 0.0f;
    float x3;
    if (0.0f >= x2)
        x3 = GAMEUTIL_get_interp_value_interp_value_cntrl(p2);
    else
        x3 = GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
    return GAMEUTIL_mul_ratio(1, x1, x3);
}

// gamecore_sub_0141C9B8 (0x141c9b8)
float gamecore_sub_0141C9B8(int32_t n1, gptr<S8772> p1, int32_t n2)
{
    if (n1 != 1)
        return p1->f32_004c;
    return get_view_angle_lws_anime_mode_base(n2);
}

// gamecore_sub_0141C9E8 (0x141c9e8)
float gamecore_sub_0141C9E8(int32_t n1, gptr<S1105> p1, uint32_t p2)
{
    const int32_t n2 = z2c::is_view_angle_zoom_game_camera(p1);
    if (n2 != 1)
        return 1.0f;
    const float x1 = n1 != n2 ? p1->f32_13c0 : at<float>(p2 + 180);
    return x1;
}

// gamecore_sub_01420818 (0x1420818)
void gamecore_sub_01420818(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x1 = p1->f32_0228;
    const float x2 = g::f32_01467260;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    const float x3 = GAMEUTIL_get_dist_ratio(fin(x1) + fin(x2), 0.0f, 0.29999998f);
    const float x4 = 1.0f - fin(x3);
    const float x5 = p1->f32_0230;
    float x6;
    z2c::GAMEUTIL_increase_yaw(fr, p1->f32_00d0, x4 * fin(p1->f32_022c) * fin(g::f32_01467260), x6);
    const float x7 = p1->f32_00d4;
    p1->f32_00d0 = x6;
    float x8;
    z2c::GAMEUTIL_increase_pitch(fr + 4, 0, x7, x4 * fin(x5) * fin(g::f32_01467260), 1.4835298f, -1.4835298f, x8);
    const int32_t n1 = at<int32_t>(fr);
    p1->f32_00d4 = x8;
    if (n1 != 0 || at<int32_t>(fr + 4) != 0)
    {
        uint32_t nd;
        float xd;
        slot::GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x8, fr, xd, nd, 0x14208fcu);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
        return;
    }
}

// gamecore_sub_01421588 (0x1421588)
void gamecore_sub_01421588(gptr<S1105> p1, gptr<S2775> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    gptr<S10025> p3;
    float x1, x2, x3, x4, xd, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x40, x41, x42, x43, x44, x45, x46, x47;
    int32_t n2, n3, n4, n5, n7, n8, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21;
    uint32_t nd, n6, n9, p4, p5;
    p3 = p2->p_0000;
    x1 = p1->f32_0f30;
    x2 = p1->f32_0f34;
    x3 = p1->f32_00d0;
    x4 = p1->f32_00d4;
    n2 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p1 + 1312);
    if (n2 != 0)
    {
        n3 = slot::is_safety_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1421604u);
        if (n3 != 1)
        {
            z2c::get_game_camera(n1);
            n4 = is_must_reach_normal_default_angle(p1, fr);
            if (n4 != 0 && (uint32_t)p1->p_0000->p_0004 != 2)
            {
                n5 = fr + 32;
                n6 = 0;
                goto L_1421644;
            }
        }
    }
    n5 = fr + 32;
    n6 = 1;
L_1421644:;
    gamecore_sub_01426BE0(fr + 16, n5, 4, x3);
    if (n6 != 1)
        n7 = 0;
    else
    {
        n8 = p3->i32_0020;
        if (n8 != 0)
        {
            if (n8 != n6)
            {
                n7 = 0;
                goto L_14216bc;
            }
            n9 = z2c::CAM_motion_kind_act_auto_yaw_rot_target((uint32_t)p1 + 572);
            n7 = (int32_t)((n9 ^ n6) == 0);
        }
        else
        {
            n10 = p3->i32_0024;
            if (n10 != n6)
            {
                if (n10 != 2)
                {
                    n7 = 0;
                    goto L_14216bc;
                }
                n11 = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target((uint32_t)p1 + 572);
                if (n11 != n6)
                {
                    n7 = 0;
                    goto L_14216bc;
                }
            }
            n7 = 1;
        }
    }
L_14216bc:;
    if (n7 != 1)
        x5 = p3->f32_0028;
    else
    {
        p4 = z2c::get_game_camera(n1);
        x5 = p3->f32_0028;
        if (at<int32_t>(p4 + 80) != 0)
        {
            if (0.0f >= fin(x5))
                goto L_14216fc;
            z2c::CAM_interp_reset_aim_rot_common((uint32_t)p2 + 4);
            x5 = p3->f32_0028;
            goto L_14216fc;
        }
    }
L_14216fc:;
    x6 = p3->f32_002c;
    at<int32_t>(fr + 52) = (uint32_t)p1 + 5808;
    slot::CAM_set_interp_param_extend_aim_rot_common((uint32_t)p2 + 4, x5, x6, 0.29999998f, fr, xd, nd, 0x142171cu);
    x7 = p3->f32_0030;
    x8 = p3->f32_0034;
    x9 = p3->f32_0038;
    x10 = p3->f32_003c;
    x11 = p3->f32_0040;
    x12 = p3->f32_0044;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 4, n7, x3, x1, fin(x7) * 0.017453292f, fin(x8) * 0.017453292f, x9, x10, x11, x12, fr, x13, nd, 0x142176cu);
    x14 = g::f32_01467260;
    n12 = at<int32_t>(fr + 52);
    at<float>(fr + 32) = x13;
    slot::CAM_get_update_yaw_by_view_cut_avoid_cntrl(n12, p2, x3, x1, x14, fr, x15, nd, 0x142178cu);
    x16 = at<float>(fr + 32);
    at<float>(fr + 36) = x15;
    x17 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x16);
    x18 = at<float>(fr + 36);
    at<float>(fr + 16) = x17;
    x19 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x18);
    at<float>(fr + 20) = x19;
    n13 = gamecore_sub_01426C58((uint32_t)p1 + 160 + 48, 4, fr + 16, fr + 32, x3);
    at<int32_t>(fr + 48) = n13;
    gamecore_sub_01426BE0(fr + 16, fr + 32, 4, x4);
    if (n6 != 1)
        n14 = 0;
    else
    {
        n15 = p3->i32_0048;
        if (n15 != n6)
        {
            if (n15 != 2)
            {
                n14 = 0;
                goto L_1421824;
            }
            n16 = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target((uint32_t)p1 + 572);
            if (n16 != n6)
            {
                n14 = 0;
                goto L_1421824;
            }
        }
        n14 = 1;
    }
L_1421824:;
    if (n14 != 1)
        x20 = p3->f32_004c;
    else
    {
        p5 = z2c::get_game_camera(n1);
        x20 = p3->f32_004c;
        if (at<int32_t>(p5 + 80) != 0)
        {
            if (0.0f >= fin(x20))
                goto L_1421864;
            z2c::CAM_interp_reset_aim_rot_common((uint32_t)p2 + 72);
            x20 = p3->f32_004c;
            goto L_1421864;
        }
    }
L_1421864:;
    slot::CAM_set_interp_param_extend_aim_rot_common((uint32_t)p2 + 72, x20, p3->f32_0050, 0.29999998f, fr, xd, nd, 0x1421890u);
    x21 = p3->f32_0054;
    x22 = p3->f32_0058;
    x23 = p3->f32_005c;
    x24 = p3->f32_0060;
    x25 = p3->f32_0064;
    x26 = p3->f32_0068;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 72, n14, x4, x2, fin(x21) * 0.017453292f, fin(x22) * 0.017453292f, x23, x24, x25, x26, fr, x27, nd, 0x14218d4u);
    n17 = at<int32_t>(fr + 52);
    x28 = g::f32_01467260;
    at<float>(fr + 32) = x27;
    slot::CAM_get_update_pitch_by_view_cut_avoid_cntrl(n17, p1, p2, x4, x2, x28, fr, x29, nd, 0x14218f4u);
    at<float>(fr + 36) = x29;
    n18 = z2c::CAM_act_avoid_rot_obstacle_avoid_cntrl(p1, p2);
    p2->p_00d0 = n18;
    slot::CAM_set_interp_param_aim_rot_common((uint32_t)p2 + 140, 0.0f, 0.79999995f, fr, xd, nd, 0x1421920u);
    n19 = p2->p_00d0;
    x30 = p3->f32_00b4;
    x31 = p3->f32_00b8;
    x32 = p3->f32_00c8;
    x33 = p3->f32_00bc;
    x34 = p3->f32_00c0;
    x35 = p3->f32_00c4;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 140, n19, x4, x2, fin(x30) * 0.017453292f, fin(x31) * 0.017453292f, x33, x34, x35, x32, fr, x36, nd, 0x142195cu);
    x37 = g::f32_01467260;
    at<float>(fr + 40) = x36;
    slot::act_pitch_rot_camera_target_approach((uint32_t)p1 + 1696, x4, x2, x37, fr, x38, nd, 0x1421974u);
    x39 = at<float>(fr + 32);
    at<float>(fr + 44) = x38;
    x40 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x39);
    x41 = at<float>(fr + 36);
    at<float>(fr + 16) = x40;
    x42 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x41);
    x43 = at<float>(fr + 40);
    at<float>(fr + 20) = x42;
    x44 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x43);
    x45 = at<float>(fr + 44);
    at<float>(fr + 24) = x44;
    x46 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x45);
    at<float>(fr + 28) = x46;
    n20 = gamecore_sub_01426C58((uint32_t)p1 + 160 + 52, 4, fr + 16, fr + 32, x4);
    if (at<int32_t>(fr + 48) == 1)
        x47 = at<float>((uint32_t)p1 + 160 + 52);
    else
    {
        if (n20 != 1)
            return;
        x47 = at<float>((uint32_t)p1 + 160 + 52);
    }
    slot::GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x47, fr, xd, nd, 0x1421a04u);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
    n21 = at<int32_t>(fr + 48);
    p1->i32_0f3c = n20;
    p1->i32_0f38 = n21;
}

// gamecore_sub_014225A8 (0x14225a8)
void gamecore_sub_014225A8(gptr<S8834> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S10030> p3;
    float x1, x2, xd, x3, x4;
    int32_t n1, n2, n3;
    uint32_t nd;
    p3 = p1->p_0000;
    x1 = fin(p3->f32_004c) * 0.017453292f;
    x2 = fin(p3->f32_0084) * 0.017453292f;
    if (x1 < 0.0f)
        x1 = 0.0f;
    if (x2 < 0.0f)
        x2 = 0.0f;
    n1 = z2c::CAM_get_target_obj((uint32_t)p2 + 572);
    n2 = slot::GAMEUTIL_get_player_look_around_direction(fr, n1, fr, xd, nd, 0x142262cu);
    if (n2 == 1)
    {
        n3 = slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x142264cu);
        if (n3 == n2)
        {
            z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), fin(p2->f32_000c) * x1, x3);
            p1->f32_00e0 = x3;
            goto L_1422678;
        }
    }
    p1->f32_00e0 = p1->f32_00d0;
L_1422678:;
    z2c::GAMEUTIL_increase_pitch(0, 0, 0.0f, fin(p2->f32_0010) * x2, fin(p3->f32_007c) * 0.017453292f, fin(p3->f32_0080) * 0.017453292f, x4);
    p1->f32_00e4 = x4;
    set_param_double_spring_interp_common((uint32_t)p1 + 160, p3->f32_0010, fin(p3->f32_0018) * 0.017453292f, p3->f32_0014, -1.0f);
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 160, (uint32_t)p1 + 224, 0, g::f32_01467260, fr, xd);
}

// gamecore_sub_01422D38 (0x1422d38)
void gamecore_sub_01422D38(gptr<S8842> p1, gptr<S6672> p2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S10033> p3 = p2->p_0000;
    const float x1 = p1->f32_00d0;
    const float x2 = p3->f32_0010;
    const float x3 = p3->f32_0014;
    const float x4 = p1->f32_00d4;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x2, x2, x3, x3);
    const float x5 = p3->f32_0018;
    const float x6 = p3->f32_001c;
    const float x7 = p3->f32_0020;
    const float x8 = p3->f32_0024;
    const float x9 = p3->f32_0028;
    const float x10 = p3->f32_002c;
    const float x11 = p3->f32_0030;
    at<float>(fr) = p3->f32_0034;
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 0.0f, x5, x6, x7, x8, x9, x10, x11, fr);
    const float x12 = p3->f32_004c;
    const float x13 = p3->f32_0050;
    const float x14 = p3->f32_0038;
    const float x15 = p3->f32_003c;
    const float x16 = p3->f32_0040;
    const float x17 = p3->f32_0044;
    const float x18 = p3->f32_0048;
    at<float>(fr) = p3->f32_0054;
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 0.0f, x14, x15, x16, x17, x18, x12, x13, fr);
    z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 1, p3->f32_0058, p3->f32_005c, p3->f32_0060, p3->f32_0064, 0.0f, 1.0f);
    z2c::set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 1, p3->f32_0068, p3->f32_006c, p3->f32_0070, p3->f32_0074, p3->f32_0078, p3->f32_007c);
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, p3->f32_0080, p3->f32_0084, fr);
    begin_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1, x4);
    float xd;
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 0, 0, xd);
}

// gamecore_sub_01423410 (0x1423410)
void gamecore_sub_01423410(gptr<S8844> p1)
{
    p1->q_0000 = g::q_001e0fd0;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0f90;
    p1->q_0040 = g::q_001e0fd0;
    p1->q_0050 = g::q_001e0f90;
    p1->q_0060 = g::q_001e0f90;
    q128 q1 = g::q_001e0f90;
    p1->i32_008c = 4;
    p1->q_0070 = q1;
    p1->f32_00bc = 0.099999994f;
    p1->f32_00c0 = 0.39999998f;
    p1->f32_00a8 = 0.0f;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_0098 = 0;
    p1->i32_009c = 0;
    p1->i32_00a0 = 0;
    p1->f32_00a4 = 0.0f;
    p1->f32_0104 = -1.0f;
    p1->f32_00b0 = 0.0f;
    p1->f32_00ac = 0.0f;
    p1->f32_00b4 = 1.0f;
    p1->f32_00d4 = 1.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e0 = 0.0f;
    p1->f32_00ec = 0.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_0100 = 0.0f;
    p1->i32_00b8 = 0;
    p1->i32_00c4 = 0;
    p1->i32_00c8 = 0;
    p1->i32_00cc = 0;
    p1->i32_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00dc = 0;
    p1->i32_00f8 = 0;
    p1->i32_00fc = 0;
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 272, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 320, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    float xd;
    z2c::constructor_camera_lws_anime_data((uint32_t)p1 + 368, xd);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 512, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 560, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    p1->i32_0260 = 0;
}

// is_lws_fixed_point_mode (0x1425728)
int32_t is_lws_fixed_point_mode(int32_t n1)
{
    const int32_t n2 = z2c::get_fixed_point_type_camera_lws_animation();
    return gamecore_sub_01425700(n1, n2);
}

// gamecore_sub_014257B0 (0x14257b0)
void gamecore_sub_014257B0(gptr<S8882> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 == 1)
        p1->i32_0000 = 0;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x14257d8u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x14257e4u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr, xd, nd, 0x14257f0u);
    p1->i32_00d0 = 0;
}

// gamecore_sub_01425808 (0x1425808)
void gamecore_sub_01425808(gptr<S8883> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x1425830u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x142583cu);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_0098 = 0;
    q128 q1 = g::q_001e0fc0;
    p1->f32_00b0 = 0.0f;
    p1->q_00a0 = q1;
    p1->f32_00b4 = 0.0f;
}

// gamecore_sub_01425880 (0x1425880)
void gamecore_sub_01425880(gptr<S8884> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x14258b0u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x14258bcu);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 160, 0.0001f, p1->f32_0090);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 160, 1, 0, 0);
    p1->q_00e0 = g::q_001e0f90;
}

// gamecore_sub_01425918 (0x1425918)
void gamecore_sub_01425918(gptr<S8885> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->q_0020 = g::q_001e0fd0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    p1->q_0080 = g::q_001e0f90;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x142598cu);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x1425998u);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
}

// gamecore_sub_014259B8 (0x14259b8)
void gamecore_sub_014259B8(gptr<S8886> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 1)
        p1->i32_0000 = 0;
    at<int32_t>((uint32_t)p1 + 16) = 0;
    at<q128>((uint32_t)p1 + 16 + 16) = g::q_001e0fd0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    at<int32_t>((uint32_t)p1 + 16 + 96) = 0;
    at<q128>((uint32_t)p1 + 16 + 112) = g::q_001e0f90;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x1425a34u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x1425a40u);
    at<int32_t>((uint32_t)p1 + 144 + 136) = 0;
    at<int32_t>((uint32_t)p1 + 144 + 140) = 0;
    p1->i32_0128 = 0;
    p1->i32_0120 = 0;
    p1->i32_0124 = 0;
}

// gamecore_sub_01425A70 (0x1425a70)
void gamecore_sub_01425A70(gptr<S8887> p1)
{
    p1->i32_0000 = 0;
    constructor_nico_yaw_pitch_cntrl((uint32_t)p1 + 4);
}

// gamecore_sub_01425A90 (0x1425a90)
void gamecore_sub_01425A90(int32_t n1)
{
    gamecore_sub_01423410(n1);
}

// gamecore_sub_01425AA8 (0x1425aa8)
void gamecore_sub_01425AA8(int32_t n1)
{
    gamecore_sub_01423410(n1);
}

// gamecore_sub_01425B38 (0x1425b38)
int32_t gamecore_sub_01425B38(gptr<S1105> p1)
{
    const int32_t n1 = z2c::get_cur_camera_target(p1);
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
        const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1425b58u);
        if (n2 != 0)
            return 1;
    }
    return 0;
}

// gamecore_sub_01425B78 (0x1425b78)
void gamecore_sub_01425B78(gptr<S1105> p1, gptr<S1105> p2)
{
    const int32_t n1 = z2c::is_camera_target_change(p2);
    if (n1 != 1)
        return;
    p1->i32_2c40 = 5;
}

// gamecore_sub_01425BB8 (0x1425bb8)
void gamecore_sub_01425BB8(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->p_1360;
    const int32_t n3 = n2 == 0 || n2 == 8 ? 1 : 0;
    if (n3 != 1)
    {
        const int32_t n4 = z2c::CAM_get_ground_contact_obj(n1 + 572);
        GAMEUTIL_set_col_plane_info(n1 + 5184, n4, fr + 16);
        return;
    }
    GAMEUTIL_constructor_col_plane_info(n1 + 5184);
}

// gamecore_sub_01425D20 (0x1425d20)
int32_t gamecore_sub_01425D20(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_1360;
    uint32_t p2;
    if (n1 == 7)
        p2 = (uint32_t)p1 + 12912;
    else
        p2 = n1 == 8 ? (uint32_t)p1 + 13536 : (uint32_t)0;
    if (n1 == 0)
        return 1;
    if (p2 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p2 + 140);
    if (n2 == 0 || n2 == 2 || at<int32_t>(p2 + 152) != 0)
        return 1;
    return 0;
}

// gamecore_sub_01425D88 (0x1425d88)
void gamecore_sub_01425D88(gptr<S8894> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->p_1360;
    int32_t n3;
    if (n2 == 7)
        n3 = (uint32_t)p2 + 12912;
    else
        n3 = n2 == 8 ? (uint32_t)p2 + 13536 : (uint32_t)0;
    float x1;
    if (n3 == 0)
    {
        uint32_t nd;
        slot::gamecore_sub_01420930(p1, fr, x1, nd, 0x1425df0u);
    }
    else
        x1 = gamecore_sub_01426B18(n3);
    const gptr<S10036> p3 = p1->p_0000;
    set_param_double_spring_interp_common((uint32_t)p1 + 420, p3->f32_0174, p3->f32_017c, p3->f32_0178, -1.0f);
    float xd;
    if (n1 != 0 || n3 != 0)
    {
        reset_double_spring_interp_cntrl((uint32_t)p1 + 420, x1, xd);
        return;
    }
    doit_double_spring_interp_cntrl((uint32_t)p1 + 420, 0, x1, g::f32_01467260, fr + 48, xd);
}

// gamecore_sub_01425E70 (0x1425e70)
void gamecore_sub_01425E70(gptr<S8899> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->p_1360;
    int32_t n3;
    if (n2 == 7)
        n3 = (uint32_t)p2 + 12912;
    else
        n3 = n2 == 8 ? (uint32_t)p2 + 13536 : (uint32_t)0;
    float x1;
    if (n3 == 0)
    {
        const uint32_t p3 = p1->i32_0000;
        x1 = at<float>(p3 + 396);
    }
    else
        x1 = gamecore_sub_01426B20(n3);
    if (fin(x1) < 0.099999994f)
        x1 = 0.099999994f;
    if (n1 != 0 || n3 != 0)
    {
        float xd;
        reset_double_spring_interp_cntrl((uint32_t)p1 + 520, x1, xd);
        ChangeGameTimeScaleRatio(sx64(0), x1);
        return;
    }
    const uint32_t p4 = p1->i32_0000;
    set_param_double_spring_interp_common((uint32_t)p1 + 520, at<float>(p4 + 384), at<float>(p4 + 392), at<float>(p4 + 388), -1.0f);
    float x2;
    doit_double_spring_interp_cntrl((uint32_t)p1 + 520, 0, x1, g::f32_01467260, fr, x2);
    ChangeGameTimeScaleRatio(sx64(0), x2);
}

// gamecore_sub_01425F78 (0x1425f78)
void gamecore_sub_01425F78(int32_t n1, gptr<S8905> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::CAM_get_camera_space_axisXY(0, fr, (uint32_t)p1 + 320, p1->f32_01c4, fr, xd, nd, 0x1425facu);
    const float x1 = z2c::get_view_angle_camera_view_angle_cntrl((uint32_t)p1 + 456);
    z2c::set_camera_parameter_cameraman(0, n1, (uint32_t)p1 + 288, (uint32_t)p1 + 320, fr, x1);
}

// gamecore_sub_01426100 (0x1426100)
float gamecore_sub_01426100(gptr<S8907> p1, gptr<S1105> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3, nd;
    int32_t n3, n4, n5;
    float x1;
    bool b1;
    p3 = GAMEUTIL_get_motion_kind(n1);
    n3 = GAMEUTIL_get_character_type(n1);
    p1->i32_0000 = n3;
    if (p3 == 0)
        p2->p_0000 = 0;
    else
    {
        x1 = GAMEUTIL_get_1p_left_analog_input(fr, fr + 4, fr);
        n4 = at<int32_t>(p3 + 144);
        p2->p_0000 = n4;
        if (n4 == 26)
            b1 = fin(at<float>(fr)) <= 0.0f;
        else
        {
            if (n4 < 27)
            {
                if (n4 == 9)
                {
                    n5 = slot::is_pass_camera_etc_condition(2, n2 + 16, fr, x1, nd, 0x14261a4u);
                    if (n5 != 0)
                        goto L_14261f8;
                    p2->p_0000 = 0;
                    goto L_14261f8;
                }
                return x1;
            }
            if (n4 != 27)
                return x1;
            b1 = 0.0f <= fin(at<float>(fr));
        }
        if (!b1)
            x1 = 0.0f;
        else
        {
            p2->p_0000 = 37;
            x1 = 0.0f;
        }
    }
L_14261f8:;
    return x1;
}

// gamecore_sub_01426218 (0x1426218)
int32_t gamecore_sub_01426218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 == 0)
        return 1000000;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x142622cu);
    return at<int32_t>(p1 + 428);
}

// gamecore_sub_01426258 (0x1426258)
void gamecore_sub_01426258(gptr<S8914> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x1426274u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x1426280u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr, xd, nd, 0x142628cu);
    p1->i32_00d0 = 0;
}

// gamecore_sub_014262C0 (0x14262c0)
void gamecore_sub_014262C0(gptr<S2946> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0010 = 0;
    p1->q_0020 = g::q_001e0fd0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    p1->q_0080 = g::q_001e0f90;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x1426330u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x142633cu);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    p1->i32_0128 = 0;
    p1->i32_0120 = 0;
    p1->i32_0124 = 0;
}

// gamecore_sub_01426370 (0x1426370)
void gamecore_sub_01426370(int32_t n1, gptr<S6626> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    setDemoBar(0.0f, 2.0f);
    int32_t n2 = p1->i32_0080;
    if (n2 != 0)
    {
        do
        {
            int32_t n3;
            if (n2 <= 0)
            {
                gameModeSet(1);
                n3 = p1->i32_0080 + 1;
            }
            else
            {
                gameModeCls(1);
                n3 = p1->i32_0080 - 1;
            }
            p1->i32_0080 = n3;
            n2 = p1->i32_0080;
        } while (n2 != 0);
    }
    const int32_t n4 = z2c::CAM_get_target_obj(n1 + 572);
    nico_playerSetAttentionHeadActFlag(n4, 0, fr);
    gamecore_sub_01423410(p1);
}

// gamecore_sub_01426418 (0x1426418)
void gamecore_sub_01426418(int32_t n1, gptr<S6626> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    setDemoBar(0.0f, 2.0f);
    int32_t n2 = p1->i32_0080;
    if (n2 != 0)
    {
        do
        {
            int32_t n3;
            if (n2 <= 0)
            {
                gameModeSet(1);
                n3 = p1->i32_0080 + 1;
            }
            else
            {
                gameModeCls(1);
                n3 = p1->i32_0080 - 1;
            }
            p1->i32_0080 = n3;
            n2 = p1->i32_0080;
        } while (n2 != 0);
    }
    const int32_t n4 = z2c::CAM_get_target_obj(n1 + 572);
    nico_playerSetAttentionHeadActFlag(n4, 0, fr);
    gamecore_sub_01423410(p1);
}

// gamecore_sub_014264C0 (0x14264c0)
void gamecore_sub_014264C0(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gamecore_sub_01426250();
    gamecore_sub_01426258(n2 + 11332, fr);
    gamecore_sub_014262A0(n2 + 11552);
    gamecore_sub_014262B0();
    gamecore_sub_014262B8();
    gamecore_sub_014262C0(n2 + 12272, fr);
    gamecore_sub_01426368();
    float xd;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 0, 0, 0, xd);
}

// gamecore_sub_01426570 (0x1426570)
void gamecore_sub_01426570(int32_t n1, gptr<S8916> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x1426594u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x14265a0u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr, xd, nd, 0x14265acu);
    p1->i32_00d0 = 0;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 1, xd);
    z2c::reset_pitch_rot_cntrl_camera_target_approach(n1 + 1696);
}

// gamecore_sub_014265E0 (0x14265e0)
void gamecore_sub_014265E0(int32_t n1, gptr<S8917> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x142660cu);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x1426618u);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0, xd);
    p1->i32_0094 = 1;
}

// gamecore_sub_01426658 (0x1426658)
void gamecore_sub_01426658(gptr<S8918> p1, gptr<S8919> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x1 = p1->f32_00d4;
    at<float>(fr + 16) = p1->f32_00d0;
    at<float>(fr + 20) = x1;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr, xd, nd, 0x14266acu);
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr, xd, nd, 0x14266b8u);
    p2->i32_008c = 0;
    p2->i32_0090 = 0;
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 3, 0, xd);
    reset_double_spring_interp_cntrl3D((uint32_t)p2 + 160, fr);
}

// gamecore_sub_01426810 (0x1426810)
void gamecore_sub_01426810(int32_t n1, gptr<S8836> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = gamecore_sub_01427118(fr, p1, fr);
    const gptr<S10032> p2 = p1->p_0000;
    at<float>(fr + 16) = p2->f32_0010;
    at<float>(fr + 20) = p2->f32_0014;
    at<float>(fr + 24) = p2->f32_0018;
    const float x1 = p2->f32_001c;
    p1->i32_0010 = 0;
    at<float>(fr + 28) = x1;
    p1->q_0020 = g::q_001e0fd0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    p1->q_0080 = g::q_001e0f90;
    gamecore_sub_01426F40((uint32_t)p1 + 16, fr + 16, n2, fr, fr);
    uint32_t nd;
    float xd;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x14268d0u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x14268dcu);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0, xd);
}

// gamecore_sub_014269D0 (0x14269d0)
void gamecore_sub_014269D0(gptr<S8820> p1)
{
    p1->i32_1830 = 0;
    p1->i32_1834 = 0;
    p1->i32_1838 = 0;
    float xd;
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0, xd);
}

// gamecore_sub_01426A08 (0x1426a08)
void gamecore_sub_01426A08(gptr<S1105> p1, uint32_t sp)
{
    p1->i32_18c0 = 0;
    p1->i32_18c4 = 0;
    p1->i32_18c8 = 0;
    float xd;
    z2c::reset_camera_collision_data_except_slide_move_ratio((uint32_t)p1 + 6064, sp, xd);
}

// gamecore_sub_01426A30 (0x1426a30)
void gamecore_sub_01426A30(gptr<S1105> p1, gptr<S1105> p2)
{
    int32_t n1, n2, n3, n4, n5;
    float x1;
    n1 = p2->p_1360;
    n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    if (n2 != 1)
    {
        n3 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        if (n3 != 1)
        {
            n4 = 0;
            goto L_1426a88;
        }
    }
    n4 = 1;
L_1426a88:;
    if (n4 != 1)
        return;
    p1->q_00b0 = p1->q_0fd0;
    n5 = z2c::is_camera_target_debug_move();
    if (n5 == 0)
    {
        p1->q_00c0 = p1->q_0f20;
        p1->f32_00d0 = p1->f32_0f30;
        p1->f32_00d4 = p1->f32_0f34;
    }
    z2c::get_mode_common_data_filter_base_dist_to_look_at(p1, x1);
    at<float>((uint32_t)p1 + 160 + 56) = x1;
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, x1);
}

// gamecore_sub_01426B28 (0x1426b28)
void gamecore_sub_01426B28(gptr<S8832> p1, gptr<S1105> p2)
{
    int32_t n1, n2, n3, n4, n5, n6;
    n1 = p2->p_1360;
    n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    if (n2 != 1)
    {
        n3 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        if (n3 != 1)
        {
            n4 = 0;
            goto L_1426b7c;
        }
    }
    n4 = 1;
L_1426b7c:;
    if (n4 == 1)
        p1->i32_182c = 0;
    else
    {
        n5 = p1->i32_1838;
        if (n5 != 1)
        {
            n6 = p1->i32_182c;
            if (n5 != 2)
                goto L_1426bb4;
            p1->i32_182c = n6 + 1;
        }
        else
            p1->i32_182c = 0;
    }
    n6 = p1->i32_182c;
L_1426bb4:;
    if (n6 < 10)
        return;
    p2->i32_2c40 = 5;
}

// gamecore_sub_01426BE0 (0x1426be0)
void gamecore_sub_01426BE0(int32_t n1, gptr<S8923> p1, int32_t n2, float x1)
{
    lib::memset(n1, 0, n2 << 2);
    if (n2 <= 0)
        return;
    int32_t n3 = p1;
    for (;;)
    {
        at<float>(n3) = x1;
        if (n2 - 1 == 0)
            break;
        n2 -= 1;
        n3 += 4;
    }
}

// gamecore_sub_01426C58 (0x1426c58)
int32_t gamecore_sub_01426C58(gptr<S2621> p1, int32_t n1, gptr<S2623> p2, gptr<S2624> p3, float x1)
{
    float x2 = p2->f32_0000;
    p1->f32_0000 = p3->f32_0000;
    if (1 < n1)
    {
        int32_t n2 = 1;
        uint32_t n3 = 4;
        for (;;)
        {
            const float x3 = at<float>(n3 + (uint32_t)p2);
            if (fin(x2) < fin(x3))
            {
                p1->f32_0000 = at<float>(n3 + (uint32_t)p3);
                x2 = x3;
            }
            if (n2 + 1 >= n1)
                break;
            n3 = n2 + 1 << 2;
            n2 += 1;
        }
    }
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GAMEUTIL_is_nearly_equal_zero(x2, 0.0001f, xd, nd, 0x1426cd4u);
    if (n4 != 1)
        return 1;
    p1->f32_0000 = x1;
    return 0;
}

// gamecore_sub_01426D00 (0x1426d00)
void gamecore_sub_01426D00(gptr<S8924> p1, gptr<S8668> p2, gptr<S2597> p3, gptr<S1105> p4, gptr<S1105> p5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x1, x2, x3, x4;
    if (p3->i32_0088 != 0)
    {
        x1 = p4->f32_0040;
        x2 = p4->f32_0044;
        x3 = p4->f32_0048;
        x4 = p4->f32_004c;
    }
    else
    {
        x1 = p4->f32_0030;
        x2 = p4->f32_0034;
        x3 = p4->f32_0038;
        x4 = p4->f32_003c;
    }
    uint32_t nd;
    float xd;
    slot::CAM_set_interp_param_aim_rot_common(p3, 0.0f, 0.79999995f, fr, xd, nd, 0x1426d98u);
    const int32_t n1 = p4->p_0018;
    const float x5 = p5->f32_00d0;
    const float x6 = p4->f32_0010;
    const float x7 = p4->f32_0024;
    const float x8 = p4->f32_0028;
    at<float>(fr) = g::f32_01467260;
    float x9;
    slot::CAM_doit_aim_angle_rot(p3, n1, x5, x6, x7, x8, x1, x2, x3, x4, fr, x9, nd, 0x1426dccu);
    p1->f32_0000 = x9;
    float x10, x11, x12, x13;
    if (p3->i32_0088 != 0)
    {
        x10 = p4->f32_006c;
        x11 = p4->f32_0070;
        x12 = p4->f32_0074;
        x13 = p4->f32_0078;
    }
    else
    {
        x10 = p4->f32_005c;
        x11 = p4->f32_0060;
        x12 = p4->f32_0064;
        x13 = p4->f32_0068;
    }
    slot::CAM_set_interp_param_aim_rot_common((uint32_t)p3 + 68, 0.0f, 0.79999995f, fr, xd, nd, 0x1426e18u);
    const float x14 = p4->f32_0054;
    const int32_t n2 = p4->p_001c;
    const float x15 = p4->f32_0014;
    const float x16 = p5->f32_00d4;
    const float x17 = p4->f32_0050;
    at<float>(fr) = g::f32_01467260;
    float x18;
    slot::CAM_doit_aim_angle_rot((uint32_t)p3 + 68, n2, x16, x15, x17, x14, x10, x11, x12, x13, fr, x18, nd, 0x1426e4cu);
    p2->f32_0000 = x18;
}

// gamecore_sub_01426E88 (0x1426e88)
void gamecore_sub_01426E88(gptr<S8925> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    if (p1->i32_0088 == 0)
    {
        const float x1 = p3->f32_0014;
        const int32_t n1 = GAMEUTIL_is_inside_of_region_yaw(0, 0, p2->f32_0110, p3->f32_0010, p3->f32_002c);
        if (n1 != 0)
        {
            const int32_t n2 = GAMEUTIL_is_inside_of_region_pitch(0, 0, p2->f32_0114, x1, p3->f32_0058);
            if (n2 != 0)
            {
                const float x2 = fin(p1->f32_008c) + fin(g::f32_01467260);
                p1->f32_008c = x2;
                if (fin(p3->f32_0020) > x2)
                    return;
                p1->i32_0088 = 1;
                return;
            }
        }
        p1->i32_008c = 0;
    }
}

// gamecore_sub_01426F40 (0x1426f40)
void gamecore_sub_01426F40(gptr<S8926> p1, gptr<S1105> p2, int32_t n1, gptr<S2932> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    set_param_double_spring_interp_common((uint32_t)p1 + 32, p2->f32_0000, p2->f32_0008, p2->f32_0004, -1.0f);
    if (p1->i32_0000 != 0)
    {
        if (n1 == 1)
            p1->q_0010 = p3->q_0000;
        float xd;
        doit_double_spring_interp_cntrl3D((uint32_t)p1 + 32, (uint32_t)p1 + 16, 0, g::f32_01467260, fr + 48, xd);
        return;
    }
    if (n1 != 1)
        return;
    p1->i32_0000 = n1;
    p1->q_0010 = p3->q_0000;
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 32, p3);
}

// gamecore_sub_01427118 (0x1427118)
int32_t gamecore_sub_01427118(int32_t n1, gptr<S8836> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0128, fr, xd, nd, 0x1427130u);
    if (p2 == 0)
        return p2;
    at<q128>(n1) = at<q128>(at<int32_t>(p2 + 308));
    return 1;
}

// gamecore_sub_01427160 (0x1427160)
void gamecore_sub_01427160(gptr<S7058> p1)
{
    int32_t n1 = p1->i32_0080;
    if (n1 == 0)
        return;
    do
    {
        int32_t n2;
        if (n1 <= 0)
        {
            gameModeSet(1);
            n2 = p1->i32_0080 + 1;
        }
        else
        {
            gameModeCls(1);
            n2 = p1->i32_0080 - 1;
        }
        p1->i32_0080 = n2;
        n1 = p1->i32_0080;
    } while (n1 != 0);
}

// gamecore_sub_014271D0 (0x14271d0)
int32_t gamecore_sub_014271D0(gptr<S8845> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i32_0090 != 0)
        return 0;
    const int32_t n2 = p1->i32_00f8;
    if (n2 == 0)
        return 0;
    uint32_t nd;
    float xd;
    slot::boot_camera_lws_animation_by_script(n2, fr, xd, nd, 0x1427200u);
    const int32_t n3 = z2c::get_main_type_camera_lws_animation();
    p1->i32_0090 = n3;
    return 1;
}

// gamecore_sub_01427408 (0x1427408)
int32_t gamecore_sub_01427408(gptr<S8928> p1)
{
    p1->i32_0000 = 0;
    lib::memset((uint32_t)p1 + 4, 0, 72);
    lib::memset((uint32_t)p1 + 76, 0, 404);
    lib::memset((uint32_t)p1 + 480, 0, 204);
    lib::memset((uint32_t)p1 + 684, 0, 132);
    lib::memset((uint32_t)p1 + 816, 0, 208);
    lib::memset((uint32_t)p1 + 1024, 0, 228);
    lib::memset((uint32_t)p1 + 1252, 0, 228);
    return lib::memset((uint32_t)p1 + 1480, 0, 140);
}

// gamecore_sub_01428CD0 (0x1428cd0)
void gamecore_sub_01428CD0(gptr<S8956> p1, gptr<S8957> p2, gptr<S8958> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = fin(p2->f32_001c);
    float x6;
    if (0.0f >= x5)
        x6 = p2->f32_0020;
    else
    {
        const float x7 = fin(p3->f32_001c);
        if (0.0f >= x7)
            x6 = p2->f32_0020;
        else
        {
            p1->f32_001c = x4 * x5 + x3 * x7;
            x6 = p2->f32_0020;
        }
    }
    const float x8 = fin(x6);
    float x9;
    if (0.0f >= x8)
        x9 = p2->f32_0024;
    else
    {
        const float x10 = fin(p3->f32_0020);
        if (0.0f >= x10)
            x9 = p2->f32_0024;
        else
        {
            p1->f32_0020 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0024;
        }
    }
    const float x11 = fin(x9);
    float x12;
    if (0.0f >= x11)
        x12 = p2->f32_0028;
    else
    {
        const float x13 = fin(p3->f32_0024);
        if (0.0f >= x13)
            x12 = p2->f32_0028;
        else
        {
            p1->f32_0024 = x4 * x11 + x3 * x13;
            x12 = p2->f32_0028;
        }
    }
    p1->f32_0028 = x4 * fin(x12) + x3 * fin(p3->f32_0028);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    const float x14 = fin(p2->f32_0044);
    float x15;
    if (0.0f >= x14)
        x15 = p2->f32_0048;
    else
    {
        const float x16 = fin(p3->f32_0044);
        if (0.0f >= x16)
            x15 = p2->f32_0048;
        else
        {
            p1->f32_0044 = x4 * x14 + x3 * x16;
            x15 = p2->f32_0048;
        }
    }
    const float x17 = fin(x15);
    float x18;
    if (0.0f >= x17)
        x18 = p2->f32_004c;
    else
    {
        const float x19 = fin(p3->f32_0048);
        if (0.0f >= x19)
            x18 = p2->f32_004c;
        else
        {
            p1->f32_0048 = x4 * x17 + x3 * x19;
            x18 = p2->f32_004c;
        }
    }
    p1->f32_004c = x4 * fin(x18) + x3 * fin(p3->f32_004c);
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    const float x20 = fin(p2->f32_0070);
    float x21;
    if (0.0f >= x20)
        x21 = p2->f32_0074;
    else
    {
        const float x22 = fin(p3->f32_0070);
        if (0.0f >= x22)
            x21 = p2->f32_0074;
        else
        {
            p1->f32_0070 = x4 * x20 + x3 * x22;
            x21 = p2->f32_0074;
        }
    }
    const float x23 = fin(x21);
    float x24;
    if (0.0f >= x23)
        x24 = p2->f32_0078;
    else
    {
        const float x25 = fin(p3->f32_0074);
        if (0.0f >= x25)
            x24 = p2->f32_0078;
        else
        {
            p1->f32_0074 = x4 * x23 + x3 * x25;
            x24 = p2->f32_0078;
        }
    }
    p1->f32_0078 = x4 * fin(x24) + x3 * fin(p3->f32_0078);
    const float x26 = fin(p2->f32_007c);
    float x27;
    if (0.0f >= x26)
        x27 = p2->f32_0080;
    else
    {
        const float x28 = fin(p3->f32_007c);
        if (0.0f >= x28)
            x27 = p2->f32_0080;
        else
        {
            p1->f32_007c = x4 * x26 + x3 * x28;
            x27 = p2->f32_0080;
        }
    }
    p1->f32_0080 = x4 * fin(x27) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    const float x29 = fin(p2->f32_00b8);
    float x30;
    if (0.0f >= x29)
        x30 = p2->f32_00bc;
    else
    {
        const float x31 = fin(p3->f32_00b8);
        if (0.0f >= x31)
            x30 = p2->f32_00bc;
        else
        {
            p1->f32_00b8 = x4 * x29 + x3 * x31;
            x30 = p2->f32_00bc;
        }
    }
    const float x32 = fin(x30);
    float x33;
    if (0.0f >= x32)
        x33 = p2->f32_00c0;
    else
    {
        const float x34 = fin(p3->f32_00bc);
        if (0.0f >= x34)
            x33 = p2->f32_00c0;
        else
        {
            p1->f32_00bc = x4 * x32 + x3 * x34;
            x33 = p2->f32_00c0;
        }
    }
    const float x35 = fin(x33);
    float x36;
    if (0.0f >= x35)
        x36 = p2->f32_00c4;
    else
    {
        const float x37 = fin(p3->f32_00c0);
        if (0.0f >= x37)
            x36 = p2->f32_00c4;
        else
        {
            p1->f32_00c0 = x4 * x35 + x3 * x37;
            x36 = p2->f32_00c4;
        }
    }
    const float x38 = fin(x36);
    float x39;
    if (0.0f >= x38)
        x39 = p2->f32_00d4;
    else
    {
        const float x40 = fin(p3->f32_00c4);
        if (0.0f >= x40)
            x39 = p2->f32_00d4;
        else
        {
            p1->f32_00c4 = x4 * x38 + x3 * x40;
            x39 = p2->f32_00d4;
        }
    }
    const float x41 = fin(x39);
    float x42;
    if (0.0f >= x41)
        x42 = p2->f32_00d8;
    else
    {
        const float x43 = fin(p3->f32_00d4);
        if (0.0f >= x43)
            x42 = p2->f32_00d8;
        else
        {
            p1->f32_00d4 = x4 * x41 + x3 * x43;
            x42 = p2->f32_00d8;
        }
    }
    const float x44 = fin(x42);
    float x45;
    if (0.0f >= x44)
        x45 = p2->f32_00dc;
    else
    {
        const float x46 = fin(p3->f32_00d8);
        if (0.0f >= x46)
            x45 = p2->f32_00dc;
        else
        {
            p1->f32_00d8 = x4 * x44 + x3 * x46;
            x45 = p2->f32_00dc;
        }
    }
    const float x47 = fin(x45);
    float x48;
    if (0.0f >= x47)
        x48 = p2->f32_00e0;
    else
    {
        const float x49 = fin(p3->f32_00dc);
        if (0.0f >= x49)
            x48 = p2->f32_00e0;
        else
        {
            p1->f32_00dc = x4 * x47 + x3 * x49;
            x48 = p2->f32_00e0;
        }
    }
    p1->f32_00e0 = x4 * fin(x48) + x3 * fin(p3->f32_00e0);
    p1->f32_00e4 = x4 * fin(p2->f32_00e4) + x3 * fin(p3->f32_00e4);
    p1->f32_00ec = x4 * fin(p2->f32_00ec) + x3 * fin(p3->f32_00ec);
    p1->f32_00f0 = x4 * fin(p2->f32_00f0) + x3 * fin(p3->f32_00f0);
    p1->f32_00f4 = x4 * fin(p2->f32_00f4) + x3 * fin(p3->f32_00f4);
    p1->f32_00f8 = x4 * fin(p2->f32_00f8) + x3 * fin(p3->f32_00f8);
    p1->f32_0100 = x4 * fin(p2->f32_0100) + x3 * fin(p3->f32_0100);
    p1->f32_0104 = x4 * fin(p2->f32_0104) + x3 * fin(p3->f32_0104);
    p1->f32_0108 = x4 * fin(p2->f32_0108) + x3 * fin(p3->f32_0108);
    p1->f32_010c = x4 * fin(p2->f32_010c) + x3 * fin(p3->f32_010c);
    p1->f32_0110 = x4 * fin(p2->f32_0110) + x3 * fin(p3->f32_0110);
    const float x50 = fin(p2->f32_011c);
    float x51;
    if (0.0f >= x50)
        x51 = p2->f32_0120;
    else
    {
        const float x52 = fin(p3->f32_011c);
        if (0.0f >= x52)
            x51 = p2->f32_0120;
        else
        {
            p1->f32_011c = x4 * x50 + x3 * x52;
            x51 = p2->f32_0120;
        }
    }
    const float x53 = fin(x51);
    float x54;
    if (0.0f >= x53)
        x54 = p2->f32_0124;
    else
    {
        const float x55 = fin(p3->f32_0120);
        if (0.0f >= x55)
            x54 = p2->f32_0124;
        else
        {
            p1->f32_0120 = x4 * x53 + x3 * x55;
            x54 = p2->f32_0124;
        }
    }
    const float x56 = fin(x54);
    float x57;
    if (0.0f >= x56)
        x57 = p2->f32_0128;
    else
    {
        const float x58 = fin(p3->f32_0124);
        if (0.0f >= x58)
            x57 = p2->f32_0128;
        else
        {
            p1->f32_0124 = x4 * x56 + x3 * x58;
            x57 = p2->f32_0128;
        }
    }
    p1->f32_0128 = x4 * fin(x57) + x3 * fin(p3->f32_0128);
    p1->f32_012c = x4 * fin(p2->f32_012c) + x3 * fin(p3->f32_012c);
    p1->f32_0130 = x4 * fin(p2->f32_0130) + x3 * fin(p3->f32_0130);
    p1->f32_0134 = x4 * fin(p2->f32_0134) + x3 * fin(p3->f32_0134);
    p1->f32_0138 = x4 * fin(p2->f32_0138) + x3 * fin(p3->f32_0138);
    p1->f32_013c = x4 * fin(p2->f32_013c) + x3 * fin(p3->f32_013c);
    const float x59 = fin(p2->f32_0144);
    float x60;
    if (0.0f >= x59)
        x60 = p2->f32_0148;
    else
    {
        const float x61 = fin(p3->f32_0144);
        if (0.0f >= x61)
            x60 = p2->f32_0148;
        else
        {
            p1->f32_0144 = x4 * x59 + x3 * x61;
            x60 = p2->f32_0148;
        }
    }
    const float x62 = fin(x60);
    float x63;
    if (0.0f >= x62)
        x63 = p2->f32_014c;
    else
    {
        const float x64 = fin(p3->f32_0148);
        if (0.0f >= x64)
            x63 = p2->f32_014c;
        else
        {
            p1->f32_0148 = x4 * x62 + x3 * x64;
            x63 = p2->f32_014c;
        }
    }
    const float x65 = fin(x63);
    int32_t n1;
    if (0.0f >= x65)
        n1 = p3->i32_0140;
    else
    {
        const float x66 = fin(p3->f32_014c);
        if (0.0f >= x66)
            n1 = p3->i32_0140;
        else
        {
            p1->f32_014c = x4 * x65 + x3 * x66;
            n1 = p3->i32_0140;
        }
    }
    if (n1 != 1)
    {
        const float x67 = p2->f32_0150;
        p1->f32_0150 = x4 * fin(x67) + x3 * fin(p3->f32_0150);
    }
    else
        p1->f32_0150 = p2->f32_0150;
    const float x68 = fin(p2->f32_0154);
    float x69;
    if (0.0f >= x68)
        x69 = p2->f32_0158;
    else
    {
        const float x70 = fin(p3->f32_0154);
        if (0.0f >= x70)
            x69 = p2->f32_0158;
        else
        {
            p1->f32_0154 = x4 * x68 + x3 * x70;
            x69 = p2->f32_0158;
        }
    }
    const float x71 = fin(x69);
    float x72;
    if (0.0f >= x71)
        x72 = p2->f32_015c;
    else
    {
        const float x73 = fin(p3->f32_0158);
        if (0.0f >= x73)
            x72 = p2->f32_015c;
        else
        {
            p1->f32_0158 = x4 * x71 + x3 * x73;
            x72 = p2->f32_015c;
        }
    }
    const float x74 = fin(x72);
    float x75;
    if (0.0f >= x74)
        x75 = p2->f32_0160;
    else
    {
        const float x76 = fin(p3->f32_015c);
        if (0.0f >= x76)
            x75 = p2->f32_0160;
        else
        {
            p1->f32_015c = x4 * x74 + x3 * x76;
            x75 = p2->f32_0160;
        }
    }
    p1->f32_0160 = x4 * fin(x75) + x3 * fin(p3->f32_0160);
    p1->f32_0164 = x4 * fin(p2->f32_0164) + x3 * fin(p3->f32_0164);
    p1->f32_0170 = x4 * fin(p2->f32_0170) + x3 * fin(p3->f32_0170);
    const float x77 = fin(p2->f32_0174);
    float x78;
    if (0.0f >= x77)
        x78 = p2->f32_0178;
    else
    {
        const float x79 = fin(p3->f32_0174);
        if (0.0f >= x79)
            x78 = p2->f32_0178;
        else
        {
            p1->f32_0174 = x4 * x77 + x3 * x79;
            x78 = p2->f32_0178;
        }
    }
    const float x80 = fin(x78);
    float x81;
    if (0.0f >= x80)
        x81 = p2->f32_017c;
    else
    {
        const float x82 = fin(p3->f32_0178);
        if (0.0f >= x82)
            x81 = p2->f32_017c;
        else
        {
            p1->f32_0178 = x4 * x80 + x3 * x82;
            x81 = p2->f32_017c;
        }
    }
    const float x83 = fin(x81);
    float x84;
    if (0.0f >= x83)
        x84 = p2->f32_0180;
    else
    {
        const float x85 = fin(p3->f32_017c);
        if (0.0f >= x85)
            x84 = p2->f32_0180;
        else
        {
            p1->f32_017c = x4 * x83 + x3 * x85;
            x84 = p2->f32_0180;
        }
    }
    const float x86 = fin(x84);
    float x87;
    if (0.0f >= x86)
        x87 = p2->f32_0184;
    else
    {
        const float x88 = fin(p3->f32_0180);
        if (0.0f >= x88)
            x87 = p2->f32_0184;
        else
        {
            p1->f32_0180 = x4 * x86 + x3 * x88;
            x87 = p2->f32_0184;
        }
    }
    const float x89 = fin(x87);
    float x90;
    if (0.0f >= x89)
        x90 = p2->f32_0188;
    else
    {
        const float x91 = fin(p3->f32_0184);
        if (0.0f >= x91)
            x90 = p2->f32_0188;
        else
        {
            p1->f32_0184 = x4 * x89 + x3 * x91;
            x90 = p2->f32_0188;
        }
    }
    const float x92 = fin(x90);
    float x93;
    if (0.0f >= x92)
    {
        x93 = p2->f32_018c;
        p1->f32_018c = x4 * fin(x93) + x3 * fin(p3->f32_018c);
        return;
    }
    const float x94 = fin(p3->f32_0188);
    if (0.0f >= x94)
    {
        x93 = p2->f32_018c;
        p1->f32_018c = x4 * fin(x93) + x3 * fin(p3->f32_018c);
        return;
    }
    p1->f32_0188 = x4 * x92 + x3 * x94;
    x93 = p2->f32_018c;
    p1->f32_018c = x4 * fin(x93) + x3 * fin(p3->f32_018c);
}

// gamecore_sub_014296F8 (0x14296f8)
void gamecore_sub_014296F8(gptr<S8959> p1, gptr<S8960> p2, gptr<S8961> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    const float x5 = fin(p2->f32_0014);
    float x6;
    if (0.0f >= x5)
        x6 = p2->f32_0018;
    else
    {
        const float x7 = fin(p3->f32_0014);
        if (0.0f >= x7)
            x6 = p2->f32_0018;
        else if (x7 == 0.0009999999f)
            x6 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x5 + x3 * x7;
            x6 = p2->f32_0018;
        }
    }
    const float x8 = fin(x6);
    float x9;
    if (0.0f >= x8)
        x9 = p2->f32_001c;
    else
    {
        const float x10 = fin(p3->f32_0018);
        if (0.0f >= x10)
            x9 = p2->f32_001c;
        else if (x10 == 0.0009999999f)
            x9 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x8 + x3 * x10;
            x9 = p2->f32_001c;
        }
    }
    const float x11 = fin(x9);
    float x12;
    if (0.0f >= x11)
        x12 = p2->f32_0028;
    else
    {
        const float x13 = fin(p3->f32_001c);
        if (0.0f >= x13)
            x12 = p2->f32_0028;
        else
        {
            p1->f32_001c = x4 * x11 + x3 * x13;
            x12 = p2->f32_0028;
        }
    }
    const float x14 = fin(x12);
    float x15;
    if (0.0f >= x14)
        x15 = p2->f32_002c;
    else
    {
        const float x16 = fin(p3->f32_0028);
        if (0.0f >= x16)
            x15 = p2->f32_002c;
        else
        {
            p1->f32_0028 = x4 * x14 + x3 * x16;
            x15 = p2->f32_002c;
        }
    }
    p1->f32_002c = x4 * fin(x15) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    const float x17 = fin(p2->f32_004c);
    float x18;
    if (0.0f >= x17)
        x18 = p2->f32_0050;
    else
    {
        const float x19 = fin(p3->f32_004c);
        if (0.0f >= x19)
            x18 = p2->f32_0050;
        else
        {
            p1->f32_004c = x4 * x17 + x3 * x19;
            x18 = p2->f32_0050;
        }
    }
    p1->f32_0050 = x4 * fin(x18) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    p1->f32_008c = x4 * fin(p2->f32_008c) + x3 * fin(p3->f32_008c);
    p1->f32_0090 = x4 * fin(p2->f32_0090) + x3 * fin(p3->f32_0090);
    p1->f32_0094 = x4 * fin(p2->f32_0094) + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    p1->f32_00a4 = x4 * fin(p2->f32_00a4) + x3 * fin(p3->f32_00a4);
    if (p2->i32_00a8 != 1)
        return;
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
}

// gamecore_sub_01429BC0 (0x1429bc0)
void gamecore_sub_01429BC0(gptr<S8962> p1, gptr<S8963> p2, gptr<S8964> p3, float x1, float x2)
{
    float x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18;
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    p1->f32_0010 = x4 * fin(p2->f32_0010) + x3 * fin(p3->f32_0010);
    p1->f32_0014 = x4 * fin(p2->f32_0014) + x3 * fin(p3->f32_0014);
    p1->f32_0018 = x4 * fin(p2->f32_0018) + x3 * fin(p3->f32_0018);
    p1->f32_001c = x4 * fin(p2->f32_001c) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    x5 = p3->f32_0040;
    x6 = fin(x5);
    x7 = p2->f32_0040;
    x8 = fin(x7);
    x9 = x6 - x8;
    if (x9 >= 0.0f)
    {
        if (x9 > 1.8e+02f)
            goto L_1429d90;
        x10 = x4 * x8;
    }
    else
    {
        if (-1.8e+02f > x9)
            goto L_1429d90;
        x10 = x4 * x8;
    }
    x11 = x10 + x3 * x6;
    goto L_1429df4;
L_1429d90:;
    if (x8 >= 0.0f)
    {
        if (x6 >= 0.0f)
        {
            x12 = x4 * x8;
            goto L_1429dcc;
        }
        x5 = x6 + 3.6e+02f;
    }
    else
        x7 = x8 + 3.6e+02f;
    x12 = x4 * fin(x7);
L_1429dcc:;
    x13 = x12 + x3 * fin(x5);
    if (1.8e+02f >= x13)
    {
        p1->f32_0040 = x13;
        goto L_1429df8;
    }
    x11 = x13 - 3.6e+02f;
L_1429df4:;
    p1->f32_0040 = x11;
L_1429df8:;
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    p1->f32_004c = x4 * fin(p2->f32_004c) + x3 * fin(p3->f32_004c);
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    x14 = fin(p2->f32_007c);
    if (0.0f >= x14)
        x15 = p2->f32_0080;
    else
    {
        x16 = fin(p3->f32_007c);
        if (0.0f >= x16)
            x15 = p2->f32_0080;
        else if (x16 == 0.0009999999f)
            x15 = p2->f32_0080;
        else
        {
            p1->f32_007c = x4 * x14 + x3 * x16;
            x15 = p2->f32_0080;
        }
    }
    x17 = fin(x15);
    if (0.0f >= x17)
        return;
    x18 = fin(p3->f32_0080);
    if (0.0f >= x18 || x18 == 0.0009999999f)
        return;
    p1->f32_0080 = x4 * x17 + x3 * x18;
}

// gamecore_sub_0142B968 (0x142b968)
void gamecore_sub_0142B968(gptr<S8968> p1, gptr<S8969> p2, gptr<S8970> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    p1->f32_0010 = x4 * fin(p2->f32_0010) + x3 * fin(p3->f32_0010);
    p1->f32_0014 = x4 * fin(p2->f32_0014) + x3 * fin(p3->f32_0014);
    p1->f32_0018 = x4 * fin(p2->f32_0018) + x3 * fin(p3->f32_0018);
    p1->f32_001c = x4 * fin(p2->f32_001c) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    p1->f32_004c = x4 * fin(p2->f32_004c) + x3 * fin(p3->f32_004c);
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    const float x5 = fin(p2->f32_0088);
    if (0.0f >= x5)
        return;
    const float x6 = fin(p3->f32_0088);
    if (0.0f >= x6 || x6 == 0.0009999999f)
        return;
    p1->f32_0088 = x4 * x5 + x3 * x6;
}

// gamecore_sub_0142C440 (0x142c440)
void gamecore_sub_0142C440(gptr<S8981> p1, gptr<S8982> p2, gptr<S8983> p3, float x1, float x2)
{
    float x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13;
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = p3->f32_00c8;
    x6 = fin(x5);
    x7 = p2->f32_00c8;
    x8 = fin(x7);
    x9 = x6 - x8;
    if (x9 >= 0.0f)
    {
        if (x9 > 1.8e+02f)
            goto L_142c4a8;
        x10 = x4 * x8;
    }
    else
    {
        if (-1.8e+02f > x9)
            goto L_142c4a8;
        x10 = x4 * x8;
    }
    x11 = x10 + x3 * x6;
    goto L_142c50c;
L_142c4a8:;
    if (x8 >= 0.0f)
    {
        if (x6 >= 0.0f)
        {
            x12 = x4 * x8;
            goto L_142c4e4;
        }
        x5 = x6 + 3.6e+02f;
    }
    else
        x7 = x8 + 3.6e+02f;
    x12 = x4 * fin(x7);
L_142c4e4:;
    x13 = x12 + x3 * fin(x5);
    if (1.8e+02f >= x13)
    {
        p1->f32_00c8 = x13;
        p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
        return;
    }
    x11 = x13 - 3.6e+02f;
L_142c50c:;
    p1->f32_00c8 = x11;
    p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
}

// gamecore_sub_0142C530 (0x142c530)
int32_t gamecore_sub_0142C530(gptr<S8984> p1, gptr<S8985> p2)
{
    if (p2 == 0)
        return 0;
    const int32_t n2 = p1->i32_00d8;
    if (n2 != p2->i32_00d8 || p1->i32_00f4 != p2->i32_00f4)
        return 0;
    if (n2 == 1)
        return 1;
    const int32_t n3 = p1->i32_00dc;
    if (n3 != p2->i32_00dc || (uint32_t)(n3 - 100) >= 3u)
        return 0;
    if (n2 == 0 || n2 == 4 || n2 == 5 || n2 == 6)
        return 1;
    return 0;
}

// gamecore_sub_0142C5D0 (0x142c5d0)
void gamecore_sub_0142C5D0(gptr<S8945> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n5, n6, n7, n9, n10, n12, n13, n14, n15;
    uint32_t nd, p2, n8, p3, n11, p4;
    float xd, x2, x3;
    at<int32_t>(fr) = 0;
    n5 = z2c::get_cutout_mode_manager_segment_camera_place_status(fr, n3 + 4720);
    p1->i32_0008 = 0;
    if (n5 != 0)
    {
        n6 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n4, fr, xd, nd, 0x142c628u);
        if (n6 != 1)
        {
            x2 = p1->f32_000c;
            x3 = fin(x2) + fin(x1);
            p1->f32_000c = x3;
            if (1.0f > x3)
                goto L_142c778;
            n7 = at<int32_t>(fr);
            if (n1 == n2)
                goto L_142c778;
            if (n7 <= 0)
                return;
            p2 = n5;
            for (;;)
            {
                n8 = at<int32_t>(p2);
                n9 = n8 & 0x3ffffu;
                p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n9));
                if (p3 == 0)
                    n10 = 0;
                else if (p3 == at<int32_t>(g::a_001e0ed4))
                    n10 = 0;
                else
                    n10 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                if (n1 == n10)
                {
                    n11 = at<int32_t>(p2 + 4);
                    n12 = p2 + 4;
                    n13 = 1;
                    for (;;)
                    {
                        n14 = n11 & 0x3ffffu;
                        p4 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n12 - n14));
                        if (p4 == 0)
                            n15 = 0;
                        else if (p4 == at<int32_t>(g::a_001e0ed4))
                            n15 = 0;
                        else
                            n15 = at<int32_t>(p4 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
                        if (n2 == n15)
                        {
                            p1->i32_0008 = 1;
                            p1->i32_000c = 0;
                        }
                        if (n13 - 1 < 0)
                            break;
                        n11 = at<int32_t>(n12 + 4);
                        n12 += 4;
                        n13 -= 1;
                    }
                }
                if (n7 - 1 == 0)
                    goto L_142c778;
                p2 += 12;
                n7 -= 1;
            }
        }
    }
    p1->i32_000c = 0;
L_142c778:;
}

// gamecore_sub_0142C7A0 (0x142c7a0)
void gamecore_sub_0142C7A0(gptr<S8987> p1, gptr<S8988> p2, gptr<S8940> p3)
{
    int32_t n1 = p3->i32_0000;
    int32_t n2, n3;
    if (n1 <= 0)
    {
        n2 = 0;
        n3 = 0;
    }
    else
    {
        uint32_t p4 = p3->p_0004;
        float x1 = -1.0f;
        n2 = 0;
        n3 = 0;
        for (;;)
        {
            const float x2 = at<float>(p4);
            if (fin(x1) < fin(x2))
            {
                x1 = x2;
                n2 = at<int32_t>(p4 + 4);
                n3 = at<int32_t>(p4 + 8);
            }
            if (n1 - 1 == 0)
                break;
            p4 += 1628;
            n1 -= 1;
        }
    }
    p1->i32_0000 = n2;
    p2->i32_0000 = n3;
}

// gamecore_sub_0142C7F0 (0x142c7f0)
void gamecore_sub_0142C7F0(gptr<S8945> p1)
{
    const uint32_t p2 = p1->p_0664->i32_0014;
    const uint32_t n1 = at<int32_t>(p2);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    z2c::fsEffectSetParamSheetSeg(n3 + 400);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_01415158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415158u); nb::gamecore_sub_01415158(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01415158_0x1415158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415158(m, c, r); }
void lift_d1::gamecore_sub_01415AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ab8u); e.si(2, nb::gamecore_sub_01415AB8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_01415AB8_0x1415ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415AB8(m, c, r); }
void lift_d1::gamecore_sub_01415BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415bb8u); e.si(2, nb::gamecore_sub_01415BB8(e.i(4), e.i(5), e.i(6), e.f(13))); }
void gamecore_sub_01415BB8_0x1415bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415BB8(m, c, r); }
void lift_d1::gamecore_sub_01415CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ca0u); float r1; e.si(2, nb::gamecore_sub_01415CA0(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415CA0(m, c, r); }
void lift_d1::gamecore_sub_01416AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ac8u); e.si(2, nb::gamecore_sub_01416AC8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_01416AC8_0x1416ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416AC8(m, c, r); }
void lift_d1::gamecore_sub_01416C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416c58u); nb::gamecore_sub_01416C58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01416C58_0x1416c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416C58(m, c, r); }
void lift_d1::gamecore_sub_01418EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ec0u); nb::gamecore_sub_01418EC0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01418EC0_0x1418ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01418EC0(m, c, r); }
void lift_d1::setAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14195d8u); e.si(2, nb::setAspect(e.i(29))); }
void setAspect_0x14195d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAspect(m, c, r); }
void lift_d1::gamecore_sub_0141B428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b428u); e.sf(0, nb::gamecore_sub_0141B428(e.f(12), e.f(13))); }
void gamecore_sub_0141B428_0x141b428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B428(m, c, r); }
void lift_d1::gamecore_sub_0141B450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b450u); e.si(2, nb::gamecore_sub_0141B450(e.i(4))); }
void gamecore_sub_0141B450_0x141b450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B450(m, c, r); }
void lift_d1::gamecore_sub_0141B480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b480u); nb::gamecore_sub_0141B480(e.i(4)); }
void gamecore_sub_0141B480_0x141b480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B480(m, c, r); }
void lift_d1::gamecore_sub_0141B488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b488u); nb::gamecore_sub_0141B488(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_0141B488_0x141b488(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B488(m, c, r); }
void lift_d1::gamecore_sub_0141B520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b520u); e.sf(0, nb::gamecore_sub_0141B520(e.i(4), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_0141B520_0x141b520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B520(m, c, r); }
void lift_d1::gamecore_sub_0141B5B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b5b8u); nb::gamecore_sub_0141B5B8(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141B5B8_0x141b5b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B5B8(m, c, r); }
void lift_d1::gamecore_sub_0141B650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b650u); nb::gamecore_sub_0141B650(e.i(4)); }
void gamecore_sub_0141B650_0x141b650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B650(m, c, r); }
void lift_d1::gamecore_sub_0141B6C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b6c0u); nb::gamecore_sub_0141B6C0(e.i(4), e.i(7)); }
void gamecore_sub_0141B6C0_0x141b6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B6C0(m, c, r); }
void lift_d1::gamecore_sub_0141B7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b7a0u); nb::gamecore_sub_0141B7A0(e.i(4)); }
void gamecore_sub_0141B7A0_0x141b7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B7A0(m, c, r); }
void lift_d1::gamecore_sub_0141B810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b810u); float r1; e.si(2, nb::gamecore_sub_0141B810(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0141B810_0x141b810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B810(m, c, r); }
void lift_d1::gamecore_sub_0141B900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b900u); e.si(2, nb::gamecore_sub_0141B900(e.i(4), e.i(5))); }
void gamecore_sub_0141B900_0x141b900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B900(m, c, r); }
void lift_d1::gamecore_sub_0141B978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b978u); e.si(2, nb::gamecore_sub_0141B978(e.i(4))); }
void gamecore_sub_0141B978_0x141b978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B978(m, c, r); }
void lift_d1::gamecore_sub_0141B988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b988u); e.si(2, nb::gamecore_sub_0141B988(e.i(4))); }
void gamecore_sub_0141B988_0x141b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B988(m, c, r); }
void lift_d1::gamecore_sub_0141B998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b998u); e.si(2, nb::gamecore_sub_0141B998(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141B998_0x141b998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B998(m, c, r); }
void lift_d1::gamecore_sub_0141BA40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ba40u); e.si(2, nb::gamecore_sub_0141BA40(e.i(4), e.f(12))); }
void gamecore_sub_0141BA40_0x141ba40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BA40(m, c, r); }
void lift_d1::gamecore_sub_0141BB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb20u); nb::gamecore_sub_0141BB20(e.i(4), e.i(5), e.f(12)); }
void gamecore_sub_0141BB20_0x141bb20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BB20(m, c, r); }
void lift_d1::gamecore_sub_0141BB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb88u); nb::gamecore_sub_0141BB88(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void gamecore_sub_0141BB88_0x141bb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BB88(m, c, r); }
void lift_d1::gamecore_sub_0141BC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bc78u); nb::gamecore_sub_0141BC78(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141BC78_0x141bc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BC78(m, c, r); }
void lift_d1::gamecore_sub_0141BCF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bcf8u); e.si(2, nb::gamecore_sub_0141BCF8(e.i(5))); }
void gamecore_sub_0141BCF8_0x141bcf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BCF8(m, c, r); }
void lift_d1::gamecore_sub_0141BD08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bd08u); e.sf(0, nb::gamecore_sub_0141BD08(e.i(2), e.i(4), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0141BD08_0x141bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BD08(m, c, r); }
void lift_d1::gamecore_sub_0141BF48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bf48u); nb::gamecore_sub_0141BF48(e.i(4), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_0141BF48_0x141bf48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BF48(m, c, r); }
void lift_d1::gamecore_sub_0141BFA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bfa8u); nb::gamecore_sub_0141BFA8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_0141BFA8_0x141bfa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BFA8(m, c, r); }
void lift_d1::gamecore_sub_0141C0A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c0a8u); e.sf(0, nb::gamecore_sub_0141C0A8(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_0141C0A8_0x141c0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C0A8(m, c, r); }
void lift_d1::gamecore_sub_0141C0F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c0f0u); e.sf(0, nb::gamecore_sub_0141C0F0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C0F0_0x141c0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C0F0(m, c, r); }
void lift_d1::gamecore_sub_0141C110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c110u); e.sf(0, nb::gamecore_sub_0141C110(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C110_0x141c110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C110(m, c, r); }
void lift_d1::gamecore_sub_0141C138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c138u); e.sf(0, nb::gamecore_sub_0141C138(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C138_0x141c138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C138(m, c, r); }
void lift_d1::gamecore_sub_0141C160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c160u); e.sf(0, nb::gamecore_sub_0141C160(e.i(4))); }
void gamecore_sub_0141C160_0x141c160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C160(m, c, r); }
void lift_d1::gamecore_sub_0141C188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c188u); nb::gamecore_sub_0141C188(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0141C188_0x141c188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C188(m, c, r); }
void lift_d1::gamecore_sub_0141C218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c218u); nb::gamecore_sub_0141C218(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void gamecore_sub_0141C218_0x141c218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C218(m, c, r); }
void lift_d1::gamecore_sub_0141C4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c4a0u); e.sf(0, nb::gamecore_sub_0141C4A0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C4A0_0x141c4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C4A0(m, c, r); }
void lift_d1::gamecore_sub_0141C9B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9b8u); e.sf(0, nb::gamecore_sub_0141C9B8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9B8_0x141c9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C9B8(m, c, r); }
void lift_d1::gamecore_sub_0141C9E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9e8u); e.sf(0, nb::gamecore_sub_0141C9E8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9E8_0x141c9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C9E8(m, c, r); }
void lift_d1::get_player_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce48u); e.si(2, nb::get_player_collision_group_cameraman(e.i(4))); }
void get_player_collision_group_cameraman_0x141ce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_player_collision_group_cameraman(m, c, r); }
void a6ad::get_lws_animation_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce50u); e.si(2, nb::get_lws_animation_collision_group_cameraman(e.i(4))); }
void get_lws_animation_collision_group_cameraman_0x141ce50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_lws_animation_collision_group_cameraman(m, c, r); }
void lift_d1::gamecore_sub_0141D178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d178u); nb::gamecore_sub_0141D178(); }
void gamecore_sub_0141D178_0x141d178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D178(m, c, r); }
void lift_d1::gamecore_sub_0141D180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d180u); nb::gamecore_sub_0141D180(); }
void gamecore_sub_0141D180_0x141d180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D180(m, c, r); }
void lift_d1::gamecore_sub_0141D4F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d4f0u); nb::gamecore_sub_0141D4F0(); }
void gamecore_sub_0141D4F0_0x141d4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D4F0(m, c, r); }
void lift_d1::gamecore_sub_01420818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420818u); nb::gamecore_sub_01420818(e.i(4), e.i(29)); }
void gamecore_sub_01420818_0x1420818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420818(m, c, r); }
void lift_d1::gamecore_sub_01421588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1421588u); nb::gamecore_sub_01421588(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01421588_0x1421588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01421588(m, c, r); }
void lift_d1::gamecore_sub_014225A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14225a8u); nb::gamecore_sub_014225A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014225A8_0x14225a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014225A8(m, c, r); }
void lift_d1::gamecore_sub_01422D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1422d38u); nb::gamecore_sub_01422D38(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01422D38_0x1422d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01422D38(m, c, r); }
void lift_d1::gamecore_sub_01423410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423410u); nb::gamecore_sub_01423410(e.i(4)); }
void gamecore_sub_01423410_0x1423410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423410(m, c, r); }
void lift_d1::get_cur_using_lws_anime_mode_base_class(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424f38u); e.si(2, nb::get_cur_using_lws_anime_mode_base_class(e.i(4))); }
void get_cur_using_lws_anime_mode_base_class_0x1424f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_cur_using_lws_anime_mode_base_class(m, c, r); }
void lift_d1::is_view_angle_exist_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425548u); e.si(2, nb::is_view_angle_exist_lws_anime_mode_base(e.i(4))); }
void is_view_angle_exist_lws_anime_mode_base_0x1425548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_view_angle_exist_lws_anime_mode_base(m, c, r); }
void lift_d1::get_view_angle_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425568u); e.sf(0, nb::get_view_angle_lws_anime_mode_base(e.i(4))); }
void get_view_angle_lws_anime_mode_base_0x1425568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle_lws_anime_mode_base(m, c, r); }
void lift_d1::getBossInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256a0u); e.si(2, nb::getBossInterestKey()); }
void getBossInterestKey_0x14256a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossInterestKey(m, c, r); }
void lift_d1::getInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256b0u); e.si(2, nb::getInterestKey()); }
void getInterestKey_0x14256b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestKey(m, c, r); }
void lift_d1::getZoomKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256c0u); e.si(2, nb::getZoomKey()); }
void getZoomKey_0x14256c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZoomKey(m, c, r); }
void lift_d1::setBossInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256d0u); nb::setBossInterestKey(e.i(4)); }
void setBossInterestKey_0x14256d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossInterestKey(m, c, r); }
void lift_d1::setInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256e0u); nb::setInterestKey(e.i(4)); }
void setInterestKey_0x14256e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setInterestKey(m, c, r); }
void lift_d1::setZoomKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256f0u); nb::setZoomKey(e.i(4)); }
void setZoomKey_0x14256f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setZoomKey(m, c, r); }
void lift_d1::gamecore_sub_01425700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425700u); e.si(2, nb::gamecore_sub_01425700(e.i(4), e.i(5))); }
void gamecore_sub_01425700_0x1425700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425700(m, c, r); }
void a7ad::is_lws_fixed_point_mode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425728u); e.si(2, nb::is_lws_fixed_point_mode(e.i(4))); }
void is_lws_fixed_point_mode_0x1425728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::is_lws_fixed_point_mode(m, c, r); }
void lift_d1::gamecore_sub_01425788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425788u); e.si(2, nb::gamecore_sub_01425788(e.i(4))); }
void gamecore_sub_01425788_0x1425788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425788(m, c, r); }
void lift_d1::gamecore_sub_014257A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14257a8u); nb::gamecore_sub_014257A8(e.i(4)); }
void gamecore_sub_014257A8_0x14257a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014257A8(m, c, r); }
void lift_d1::gamecore_sub_014257B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14257b0u); nb::gamecore_sub_014257B0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014257B0_0x14257b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014257B0(m, c, r); }
void lift_d1::gamecore_sub_01425808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425808u); nb::gamecore_sub_01425808(e.i(4), e.i(29)); }
void gamecore_sub_01425808_0x1425808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425808(m, c, r); }
void lift_d1::gamecore_sub_01425880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425880u); nb::gamecore_sub_01425880(e.i(4), e.i(29)); }
void gamecore_sub_01425880_0x1425880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425880(m, c, r); }
void lift_d1::gamecore_sub_01425918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425918u); nb::gamecore_sub_01425918(e.i(4), e.i(29)); }
void gamecore_sub_01425918_0x1425918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425918(m, c, r); }
void lift_d1::gamecore_sub_014259B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14259b8u); nb::gamecore_sub_014259B8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014259B8_0x14259b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014259B8(m, c, r); }
void lift_d1::gamecore_sub_01425A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425a70u); nb::gamecore_sub_01425A70(e.i(4)); }
void gamecore_sub_01425A70_0x1425a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425A70(m, c, r); }
void lift_d1::gamecore_sub_01425A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425a90u); nb::gamecore_sub_01425A90(e.i(4)); }
void gamecore_sub_01425A90_0x1425a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425A90(m, c, r); }
void lift_d1::gamecore_sub_01425AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425aa8u); nb::gamecore_sub_01425AA8(e.i(4)); }
void gamecore_sub_01425AA8_0x1425aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425AA8(m, c, r); }
void lift_d1::gamecore_sub_01425AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425ac0u); nb::gamecore_sub_01425AC0(e.i(4), e.i(5)); }
void gamecore_sub_01425AC0_0x1425ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425AC0(m, c, r); }
void lift_d1::gamecore_sub_01425B38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425b38u); e.si(2, nb::gamecore_sub_01425B38(e.i(4))); }
void gamecore_sub_01425B38_0x1425b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425B38(m, c, r); }
void lift_d1::gamecore_sub_01425B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425b78u); nb::gamecore_sub_01425B78(e.i(4), e.i(5)); }
void gamecore_sub_01425B78_0x1425b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425B78(m, c, r); }
void lift_d1::gamecore_sub_01425BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425bb8u); nb::gamecore_sub_01425BB8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01425BB8_0x1425bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425BB8(m, c, r); }
void lift_d1::gamecore_sub_01425D20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425d20u); e.si(2, nb::gamecore_sub_01425D20(e.i(4))); }
void gamecore_sub_01425D20_0x1425d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425D20(m, c, r); }
void lift_d1::gamecore_sub_01425D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425d88u); nb::gamecore_sub_01425D88(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425D88_0x1425d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425D88(m, c, r); }
void lift_d1::gamecore_sub_01425E70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425e70u); nb::gamecore_sub_01425E70(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425E70_0x1425e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425E70(m, c, r); }
void lift_d1::gamecore_sub_01425F78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425f78u); nb::gamecore_sub_01425F78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01425F78_0x1425f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425F78(m, c, r); }
void lift_d1::gamecore_sub_01426100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426100u); e.sf(0, nb::gamecore_sub_01426100(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_01426100_0x1426100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426100(m, c, r); }
void lift_d1::gamecore_sub_01426218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426218u); e.si(2, nb::gamecore_sub_01426218(e.i(4), e.i(29))); }
void gamecore_sub_01426218_0x1426218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426218(m, c, r); }
void lift_d1::gamecore_sub_01426250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426250u); nb::gamecore_sub_01426250(); }
void gamecore_sub_01426250_0x1426250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426250(m, c, r); }
void lift_d1::gamecore_sub_01426258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426258u); nb::gamecore_sub_01426258(e.i(5), e.i(29)); }
void gamecore_sub_01426258_0x1426258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426258(m, c, r); }
void lift_d1::gamecore_sub_014262A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14262a0u); nb::gamecore_sub_014262A0(e.i(5)); }
void gamecore_sub_014262A0_0x14262a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014262A0(m, c, r); }
void lift_d1::gamecore_sub_014262B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14262b0u); nb::gamecore_sub_014262B0(); }
void gamecore_sub_014262B0_0x14262b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014262B0(m, c, r); }
void lift_d1::gamecore_sub_014262B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14262b8u); nb::gamecore_sub_014262B8(); }
void gamecore_sub_014262B8_0x14262b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014262B8(m, c, r); }
void lift_d1::gamecore_sub_014262C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14262c0u); nb::gamecore_sub_014262C0(e.i(5), e.i(29)); }
void gamecore_sub_014262C0_0x14262c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014262C0(m, c, r); }
void lift_d1::gamecore_sub_01426368(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426368u); nb::gamecore_sub_01426368(); }
void gamecore_sub_01426368_0x1426368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426368(m, c, r); }
void gamecore_sub_01426370_0x1426370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426370u); nb::gamecore_sub_01426370(e.i(4), e.i(5), e.i(29)); }
void lift_d1::gamecore_sub_01426418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426418u); nb::gamecore_sub_01426418(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426418_0x1426418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426418(m, c, r); }
void lift_d1::gamecore_sub_014264C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14264c0u); nb::gamecore_sub_014264C0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014264C0_0x14264c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014264C0(m, c, r); }
void lift_d1::gamecore_sub_01426570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426570u); nb::gamecore_sub_01426570(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426570_0x1426570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426570(m, c, r); }
void lift_d1::gamecore_sub_014265E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14265e0u); nb::gamecore_sub_014265E0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014265E0_0x14265e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014265E0(m, c, r); }
void lift_d1::gamecore_sub_01426658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426658u); nb::gamecore_sub_01426658(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426658_0x1426658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426658(m, c, r); }
void lift_d1::gamecore_sub_01426810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426810u); nb::gamecore_sub_01426810(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426810_0x1426810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426810(m, c, r); }
void lift_d1::gamecore_sub_014269D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14269d0u); nb::gamecore_sub_014269D0(e.i(4)); }
void gamecore_sub_014269D0_0x14269d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014269D0(m, c, r); }
void lift_d1::gamecore_sub_01426A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426a08u); nb::gamecore_sub_01426A08(e.i(4), e.i(29)); }
void gamecore_sub_01426A08_0x1426a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426A08(m, c, r); }
void lift_d1::gamecore_sub_01426A30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426a30u); nb::gamecore_sub_01426A30(e.i(4), e.i(5)); }
void gamecore_sub_01426A30_0x1426a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426A30(m, c, r); }
void lift_d1::gamecore_sub_01426B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426b18u); e.sf(0, nb::gamecore_sub_01426B18(e.i(4))); }
void gamecore_sub_01426B18_0x1426b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426B18(m, c, r); }
void lift_d1::gamecore_sub_01426B20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426b20u); e.sf(0, nb::gamecore_sub_01426B20(e.i(4))); }
void gamecore_sub_01426B20_0x1426b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426B20(m, c, r); }
void lift_d1::gamecore_sub_01426B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426b28u); nb::gamecore_sub_01426B28(e.i(4), e.i(5)); }
void gamecore_sub_01426B28_0x1426b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426B28(m, c, r); }
void lift_d1::gamecore_sub_01426BE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426be0u); nb::gamecore_sub_01426BE0(e.i(4), e.i(5), e.i(6), e.f(12)); }
void gamecore_sub_01426BE0_0x1426be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426BE0(m, c, r); }
void lift_d1::gamecore_sub_01426C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426c58u); e.si(2, nb::gamecore_sub_01426C58(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void gamecore_sub_01426C58_0x1426c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426C58(m, c, r); }
void lift_d1::gamecore_sub_01426D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426d00u); nb::gamecore_sub_01426D00(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01426D00_0x1426d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426D00(m, c, r); }
void lift_d1::gamecore_sub_01426E88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426e88u); nb::gamecore_sub_01426E88(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_01426E88_0x1426e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426E88(m, c, r); }
void lift_d1::gamecore_sub_01426F40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426f40u); nb::gamecore_sub_01426F40(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01426F40_0x1426f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426F40(m, c, r); }
void lift_d1::gamecore_sub_01427118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427118u); e.si(2, nb::gamecore_sub_01427118(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01427118_0x1427118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427118(m, c, r); }
void lift_d1::gamecore_sub_01427160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427160u); nb::gamecore_sub_01427160(e.i(4)); }
void gamecore_sub_01427160_0x1427160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427160(m, c, r); }
void lift_d1::gamecore_sub_014271D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14271d0u); e.si(2, nb::gamecore_sub_014271D0(e.i(4), e.i(29))); }
void gamecore_sub_014271D0_0x14271d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014271D0(m, c, r); }
void lift_d1::gamecore_sub_01427230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427230u); e.si(2, nb::gamecore_sub_01427230(e.i(4))); }
void gamecore_sub_01427230_0x1427230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427230(m, c, r); }
void lift_d1::gamecore_sub_01427408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427408u); e.si(2, nb::gamecore_sub_01427408(e.i(4))); }
void gamecore_sub_01427408_0x1427408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427408(m, c, r); }
void lift_d1::gamecore_sub_01428CD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428cd0u); nb::gamecore_sub_01428CD0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_01428CD0_0x1428cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01428CD0(m, c, r); }
void lift_d1::gamecore_sub_014296F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14296f8u); nb::gamecore_sub_014296F8(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_014296F8_0x14296f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014296F8(m, c, r); }
void lift_d1::gamecore_sub_01429BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1429bc0u); nb::gamecore_sub_01429BC0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_01429BC0_0x1429bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01429BC0(m, c, r); }
void lift_d1::gamecore_sub_0142B968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142b968u); nb::gamecore_sub_0142B968(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_0142B968_0x142b968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142B968(m, c, r); }
void lift_d1::gamecore_sub_0142C440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c440u); nb::gamecore_sub_0142C440(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_0142C440_0x142c440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C440(m, c, r); }
void lift_d1::gamecore_sub_0142C530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c530u); e.si(2, nb::gamecore_sub_0142C530(e.i(4), e.i(5))); }
void gamecore_sub_0142C530_0x142c530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C530(m, c, r); }
void gamecore_sub_0142C5D0_0x142c5d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c5d0u); nb::gamecore_sub_0142C5D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_0142C7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c7a0u); nb::gamecore_sub_0142C7A0(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_0142C7A0_0x142c7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C7A0(m, c, r); }
void lift_d1::gamecore_sub_0142C7F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c7f0u); nb::gamecore_sub_0142C7F0(e.i(4)); }
void gamecore_sub_0142C7F0_0x142c7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C7F0(m, c, r); }
#endif
