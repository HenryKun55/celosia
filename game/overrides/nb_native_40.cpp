// nb_native_40.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013A9060 (0x13a9060)
float gamecore_sub_013A9060(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    int32_t n2{}, n3{}, n4{}, n5{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    uint32_t nd{}, p2{};
    q128 q1{};
    bool b1{};
    n2 = p1->p_0004;
    at<float>(fr + 36) = 0.0f;
    at<float>(fr + 32) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n2, fr);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, fr, fr, xd);
    x3 = at<float>(fr + 32);
    lib::memset(fr + 16, 0, 16);
    p2 = slot::GetLayoutClass(p1->p_0004, fr, xd, nd, 0x13a90e8u);
    x4 = p1->f32_029c;
    q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x4);
    x5 = p1->f32_01d4;
    x6 = p1->f32_01d8;
    x7 = p1->f32_01dc;
    x8 = at<float>(fr + 4);
    x9 = at<float>(fr + 8);
    p1->f32_01f0 = vusub(fin(p1->f32_01d0), fin(at<float>(fr)));
    p1->f32_01f4 = vusub(fin(x5), fin(x8));
    p1->f32_01f8 = vusub(fin(x6), fin(x9));
    p1->f32_01fc = x7;
    vu.hset(2, q1.hi);
    GAMEUTIL_check_and_get_normalize_vector((uint32_t)p1 + 496, 0, (uint32_t)p1 + 496, xd);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 512, (uint32_t)p1 + 516, (uint32_t)p1 + 496, fr, xd);
    x10 = gamecore_sub_013A93A8(p1, n1, x1, x2, fr);
    x11 = GAMEUTIL_increase_yaw(0, p1->f32_0200, x10);
    n3 = p1->i32_02bc;
    p1->f32_0208 = x11;
    if (n3 == 1 || p1->i32_02c0 == 1)
    {
        x12 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c4);
        x13 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c8);
        x14 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02cc);
        GAMEUTIL_get_limit_clip_yaw_abs(0, p1->f32_0208, x12, x13, x14, x15);
        p1->f32_0208 = x15;
    }
    if (n1 != 1)
    {
        x16 = p1->f32_02b0;
        at<float>(fr + 20) = p1->f32_0204;
        if (fin(x16) != 0.0f)
            x17 = p1->f32_0280;
        else
        {
            if (fin(p1->f32_02b4) == 0.0f)
            {
                doit_double_spring_interp_cntrl((uint32_t)p1 + 556, 0, 0.0f, g::f32_014657d0, fr, xd);
                x18 = g::f32_014657d0;
                at<float>(fr + 16) = p1->f32_0208;
                doit_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16, 0, x18, fr, x19);
                n4 = p1->i32_02b8;
                goto L_13a9318;
            }
            x17 = p1->f32_0280;
        }
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x17, p1->f32_0208, x20);
        x21 = fin(x20);
        if (0.0f > x21)
        {
            x22 = p1->f32_02b4;
            b1 = fin(x22) < x21;
        }
        else
            b1 = x21 < fin(p1->f32_02b0);
        n5 = b1 ? 0 : 1;
        if (n5 == 1)
            x20 = p1->f32_0248;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 556, 0, x20, g::f32_014657d0, fr, xd);
        if (n5 != 1)
        {
            x23 = p1->f32_0280;
            at<float>(fr + 16) = x23;
        }
        else
        {
            x24 = GAMEUTIL_increase_yaw(0, p1->f32_0208, -p1->f32_0248);
            at<float>(fr + 16) = x24;
        }
        doit_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16, 0, g::f32_014657d0, fr, x19);
        n4 = p1->i32_02b8;
L_13a9318:;
        if (n4 != 1)
            return x19;
        x25 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c4);
        x26 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02d0);
        x27 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02d4);
        GAMEUTIL_get_limit_clip_yaw_abs(0, p1->f32_0280, x25, x26, x27, x19);
        p1->f32_0280 = x19;
        return x19;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0f, xd);
    at<float>(fr + 16) = x3;
    x19 = reset_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16);
    return x19;
}

// gamecore_sub_013A93A8 (0x13a93a8)
float gamecore_sub_013A93A8(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    if (n1 != 1)
    {
        n2 = p1->p_0000;
        if (n2 != 1)
        {
            x3 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0150, x4);
            x5 = fin(x4);
            if (0.34906584f <= x5)
                n3 = 1;
            else
                n3 = x5 <= -0.34906584f ? -1 : 0;
        }
        else
        {
            n4 = is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
            if (n4 != n2)
                n3 = 0;
            else
                n3 = 0.0f >= fin(x1) ? -1 : 1;
        }
        if (n3 != 1)
        {
            if (n3 != -1)
            {
                x6 = p1->f32_02a0;
                x7 = p1->f32_0228;
                x8 = fin(x7);
                if (fin(x6) < x8)
                    goto L_13a94d4;
                x6 = p1->f32_02a4;
                if (x8 >= fin(x6))
                {
                    x6 = x7;
                    goto L_13a94d4;
                }
            }
            else
                x6 = p1->f32_02ac;
        }
        else
            x6 = p1->f32_02a8;
L_13a94d4:;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 524, 0, x6, g::f32_014657d0, fr + 48, x9);
        return x9;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0f, x10);
    return x10;
}

// doit_nico_sight_on (0x13a9508)
void doit_nico_sight_on(gptr<S7867> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n1 = is_doing_nico_sight_on(p1);
    if (n1 != 1)
        return;
    tick(8);
    gamecore_sub_013A9710(p1, x2, x3, fr);
    tick(8);
    gamecore_sub_013A8BB8(p1, 0, x1, fr);
    tick(8);
    gamecore_sub_013A9060(p1, 0, x2, x3, fr);
    p1->i32_014c = 0;
    const int32_t n2 = p1->i32_0294;
    float xd{};
    if (n2 != 2)
    {
        if (n2 != n1)
            return;
        const int32_t n3 = p1->i32_02b8;
        if (n3 != n2)
            return;
        const int32_t n4 = p1->p_0004;
        at<float>(fr + 20) = 0.0f;
        at<float>(fr + 16) = 0.0f;
        tick(8);
        GAMEUTIL_get_local_directionZ(fr, n4, fr);
        tick(8);
        GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
        tick(8);
        const float x4 = GAMEUTIL_increase_yaw(0, at<float>(fr + 16), p1->f32_02c4);
        tick(8);
        const float x5 = GAMEUTIL_get_difference_yaw_and_yaw(x4, p1->f32_0200);
        if (2.2689278f <= fin(x5))
            p1->i32_014c = n3;
        return;
    }
    int32_t n5{};
    uint32_t nd{};
    if (p1->i32_0000 != n1)
    {
        tick(8);
        const float x6 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        tick(8);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x6, p1->f32_0150);
        n5 = 0.17453292f <= fin(x7) ? 1 : 0;
    }
    else
    {
        tick(8);
        const float x8 = get_base_yaw_move_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        const int32_t n6 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.00029999999f, xd, nd, 0x13a95bcu);
        n5 = n6 != 0 ? 0 : 1;
    }
    if (n5 == 1)
    {
        tick(8);
        float x9{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0280, p1->f32_0270, x9);
        const int32_t n7 = slot::GAMEUTIL_is_nearly_equal_zero(x9, 0.00029999999f, xd, nd, 0x13a962cu);
        if (n7 == 0)
        {
            if (0.0f >= fin(x9))
            {
                tick(8);
                gamecore_sub_013AA590(p1, fr);
            }
            else
            {
                tick(8);
                gamecore_sub_013AA5B8(p1, fr);
            }
        }
    }
    tick(8);
    gamecore_sub_013AA540(p1, p1->f32_0280, fr);
}

// gamecore_sub_013A9710 (0x13a9710)
void gamecore_sub_013A9710(gptr<S7874> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    float x3{}, x4{}, x5{}, x6{}, x7{}, xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{};
    x3 = fin(x1);
    if (p1->i32_014c != 1)
    {
        n1 = p1->p_0000;
        gamecore_sub_013A9A88(p1, x1, x2, fr);
        if (p1->i32_0290 != 0)
        {
            n2 = p1->p_0000;
            if (n2 != 1)
            {
                x4 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
                GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, p1->f32_0150, x5);
                x6 = fin(x5);
                n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
                if (n3 == 0)
                    n3 = p1->p_0004;
                p2 = GAMEUTIL_get_motion_kind(n3);
                if (p2 == 0)
                    n4 = 1;
                else
                    n4 = at<int32_t>(p2 + 116) != 0 ? 0 : 1;
                if (n1 != 2)
                    p1->i32_01a0 = 0;
                if (n4 != 1)
                {
                    if (x6 < 0.0f)
                        x5 = -x5;
                    x7 = GAMEUTIL_get_dist_ratio(x5, 0.17453292f, 0.6981317f);
                    if (x6 >= 0.0f)
                    {
                        if (0.17453292f >= x6)
                            goto L_13a99b8;
                    }
                    else if (x6 >= -0.17453292f)
                        goto L_13a99b8;
                    if (0.0f >= x6)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        SCRPlayableCharaTurnDirectInput(p1->p_0004, -x7);
                        goto L_13a99b0;
                    }
                    gamecore_sub_013AA5B8(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    goto L_13a99b0;
L_13a99b8:;
                    gamecore_sub_013AA6F0(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    p1->i32_01a0 = 0;
                    goto L_13a99d0;
                }
                if (x6 >= 0.0f)
                {
                    if (0.26179937f >= x6)
                        goto L_13a98f0;
                }
                else if (0.26179937f >= fin(-x5))
                    goto L_13a98f0;
                if (0.0f >= x6)
                {
                    gamecore_sub_013AA590(p1, fr);
                    goto L_13a99b0;
                }
                gamecore_sub_013AA5B8(p1, fr);
                goto L_13a99b0;
L_13a98f0:;
                gamecore_sub_013AA6F0(p1, fr);
                p1->i32_01a0 = 0;
                goto L_13a99d0;
L_13a99b0:;
                p1->i32_01a0 = 1;
L_13a99d0:;
                gamecore_sub_013AA5E0(p1, n1, 0, fr);
                n5 = p1->p_0004;
            }
            else
            {
                n6 = is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
                if (n6 == n2)
                {
                    if (0.0f < x3)
                    {
                        gamecore_sub_013AA5B8(p1, fr);
                        n5 = p1->p_0004;
                        goto L_13a99e4;
                    }
                    if (x3 < 0.0f)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        n5 = p1->p_0004;
                        goto L_13a99e4;
                    }
                }
                gamecore_sub_013AA6F0(p1, fr);
                n5 = p1->p_0004;
            }
L_13a99e4:;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 16) = 0.0f;
            GAMEUTIL_get_local_directionZ(fr, n5, fr);
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
            set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, at<float>(fr + 16));
            n7 = p1->p_0000;
        }
        else
        {
            if ((uint32_t)p1->p_0000 != 2)
                goto L_13a9a38;
            gamecore_sub_013AA5E0(p1, n1, 1, fr);
            n7 = p1->p_0000;
        }
        if (n7 == 2)
            goto L_13a9a24;
L_13a9a38:;
        set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0);
        goto L_13a9a44;
    }
    p1->p_0000 = 1;
L_13a9a24:;
    set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 1);
L_13a9a44:;
    doit_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
}

// gamecore_sub_013A9A88 (0x13a9a88)
void gamecore_sub_013A9A88(gptr<S7874> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    uint64_t w1{};
    q128 q1{};
    n1 = get_main_cameraman();
    n2 = slot::get_game_camera(n1, xd, nd, 0x13a9accu);
    n3 = is_enable_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    if (n3 == 1)
    {
        n4 = is_enable_base_pitch_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        if ((n4 != n3 || fin(x1) != 0.0f) || fin(x2) != 0.0f)
            goto L_13a9bb4;
        n5 = get_boss_interest_position_game_camera(fr, n2);
        w1 = vu.hget(3);
        if (n5 != n4)
            goto L_13a9bb4;
        get_look_at_position_game_camera(fr + 16, n2);
        x3 = at<float>(fr + 4);
        x4 = at<float>(fr + 8);
        x5 = at<float>(fr + 12);
        x6 = at<float>(fr + 20);
        x7 = at<float>(fr + 24);
        at<float>(fr + 32) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 16)));
        at<float>(fr + 36) = vusub(fin(x3), fin(x6));
        at<float>(fr + 40) = vusub(fin(x4), fin(x7));
        at<float>(fr + 44) = x5;
        n6 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n6 == n5)
        {
            n7 = GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 336, (uint32_t)p1 + 340, fr + 32, fr, xd);
            if (n7 == n6)
            {
                x8 = GAMEUTIL_increase_yaw(0, p1->f32_0150, -p1->f32_0088);
                p1->f32_0150 = x8;
                p1->p_0000 = 2;
                vu.hset(3, w1);
                return;
            }
        }
    }
L_13a9bb4:;
    q1 = g::q_001e0f90;
    p1->p_0000 = 1;
    p1->q_0150 = q1;
    w1 = q1.hi;
    vu.hset(3, w1);
}

// get_object_local_merge_yaw_nico_sight_on (0x13a9bf8)
float get_object_local_merge_yaw_nico_sight_on(gptr<S7882> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->p_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n1, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    float x1{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(fr + 16), p1->f32_0280, x1);
    const float x2 = GAMEUTIL_increase_yaw(0, x1, p1->f32_0248);
    return x2;
}

// get_radiate_direction_nico_sight_on (0x13a9c60)
void get_radiate_direction_nico_sight_on(int32_t n1, gptr<S2584> p1, uint32_t sp)
{
    const float x1 = GAMEUTIL_increase_yaw(0, p1->f32_0280, p1->f32_0248);
    const float x2 = GAMEUTIL_increase_pitch(0, 0, p1->f32_0284, 0.0f, 1.4835298f, -1.4835298f);
    GAMEUTIL_get_direction_by_yaw_pitch(n1, x1, x2, sp);
}

// is_enable_reach_src_yaw_nico_sight_on (0x13a9ce0)
int32_t is_enable_reach_src_yaw_nico_sight_on(gptr<S7883> p1, gptr<S7884> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    if (p1 != 0)
        p1->i32_0000 = 0;
    const int32_t n1 = p2->i32_02b8;
    if (n1 != 1)
        return 1;
    const int32_t n3 = p2->i32_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n3, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    const float x2 = at<float>(fr + 16);
    const float x3 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02c4);
    float x4{};
    if (p2->i32_02bc != n1)
        x4 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02d0);
    else
        x4 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02c8);
    float x6{};
    if (p2->i32_02c0 != 1)
    {
        const float x5 = p2->f32_02d4;
        x6 = GAMEUTIL_increase_yaw(0, x2, x5);
    }
    else
        x6 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02cc);
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x3, x4, x6, xd);
    int32_t n2{};
    if (n4 != 0)
        n2 = 1;
    else
    {
        if (p1 != 0)
        {
            float x7{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x7);
            float x8{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x6, x1, x8);
            const float x9 = fin(x8);
            const float x10 = fin(x7) >= 0.0f ? x7 : -x7;
            const float x11 = fin(x10);
            if (x9 >= 0.0f)
            {
                if (x11 >= x9)
                    p1->f32_0000 = x8;
                else
                    p1->f32_0000 = x7;
            }
            else if (x11 < fin(-x8))
                p1->f32_0000 = x7;
            else
                p1->f32_0000 = x8;
        }
        n2 = 0;
    }
    return n2;
}

// set_parameter_nico_sight_on (0x13a9e98)
void set_parameter_nico_sight_on(gptr<S7885> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x9 = at<float>(sp);
    const float x10 = at<float>(sp + 32);
    at<float>(fr + 108) = at<float>(sp + 280);
    at<float>(fr + 16) = x10;
    const float x11 = at<float>(sp + 56);
    const float x12 = fin(x8) * 0.017453292f;
    at<float>(fr + 20) = at<float>(sp + 48);
    const float x13 = at<float>(sp + 64);
    at<float>(fr + 24) = x11;
    const float x14 = at<float>(sp + 72);
    const float x15 = at<float>(sp + 16);
    const float x16 = at<float>(sp + 8);
    const float x17 = at<float>(sp + 24);
    const float x18 = at<float>(sp + 40);
    at<float>(fr + 28) = x13;
    at<float>(fr + 32) = x14;
    const float x19 = at<float>(sp + 120);
    at<float>(fr + 36) = at<float>(sp + 112);
    at<float>(fr + 40) = x19;
    const float x20 = at<float>(sp + 136);
    at<float>(fr + 44) = at<float>(sp + 128);
    at<float>(fr + 48) = x20;
    const float x21 = at<float>(sp + 168);
    at<float>(fr + 52) = at<float>(sp + 144);
    at<float>(fr + 56) = x21;
    const float x22 = at<float>(sp + 184);
    at<float>(fr + 60) = at<float>(sp + 176);
    at<float>(fr + 64) = x22;
    const float x23 = at<float>(sp + 200);
    at<float>(fr + 68) = at<float>(sp + 192);
    at<float>(fr + 72) = x23;
    const float x24 = at<float>(sp + 216);
    at<float>(fr + 76) = at<float>(sp + 208);
    at<float>(fr + 80) = x24;
    const float x25 = at<float>(sp + 240);
    const float x26 = at<float>(sp + 80);
    const float x27 = at<float>(sp + 88);
    const float x28 = at<float>(sp + 96);
    const float x29 = at<float>(sp + 104);
    at<float>(fr + 84) = at<float>(sp + 224);
    const float x30 = at<float>(sp + 152);
    const float x31 = at<float>(sp + 160);
    const int32_t n8 = at<int32_t>(sp + 232);
    at<float>(fr + 88) = x25;
    const float x32 = at<float>(sp + 256);
    at<float>(fr + 92) = at<float>(sp + 248);
    at<float>(fr + 96) = x32;
    const float x33 = at<float>(sp + 272);
    at<float>(fr + 100) = at<float>(sp + 264);
    at<float>(fr + 104) = x33;
    p1->i32_0290 = n1;
    p1->i32_0294 = n2;
    p1->i32_0298 = n3;
    p1->i32_02b8 = n4;
    p1->i32_02bc = n5;
    p1->i32_02c0 = n6;
    p1->f32_02a0 = fin(x2) * 0.017453292f;
    p1->f32_02ac = fin(x5) * 0.017453292f;
    p1->f32_02b0 = fin(x6) * 0.017453292f;
    p1->f32_02b4 = fin(x7) * 0.017453292f;
    p1->f32_02c4 = x12;
    p1->f32_02a4 = fin(x3) * 0.017453292f;
    p1->f32_02a8 = fin(x4) * 0.017453292f;
    p1->f32_029c = x1;
    const float x34 = GAMEUTIL_increase_yaw(0, x12, fin(x9) * 0.017453292f);
    const float x35 = p1->f32_02c4;
    p1->f32_02c8 = x34;
    const float x36 = GAMEUTIL_increase_yaw(0, x35, fin(x16) * 0.017453292f);
    const float x37 = p1->f32_02c4;
    p1->f32_02cc = x36;
    const float x38 = GAMEUTIL_increase_yaw(0, x37, fin(x15) * 0.017453292f);
    const float x39 = p1->f32_02c4;
    p1->f32_02d0 = x38;
    const float x40 = GAMEUTIL_increase_yaw(0, x39, fin(x17) * 0.017453292f);
    p1->f32_02d4 = x40;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, at<float>(fr + 16), 0.0f, x18);
    const float x41 = at<float>(fr + 20);
    const float x42 = at<float>(fr + 24);
    const float x43 = at<float>(fr + 28);
    const float x44 = at<float>(fr + 32);
    at<float>(fr) = at<float>(fr + 36);
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x41, x42, x43, x44, x26, x27, x28, x29, fr);
    float x45{};
    if (p1->i32_0290 != 0)
    {
        set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, 0.0f, 0.0f, 0.0f, 0.0f, x30, x31);
        x45 = at<float>(fr + 56);
    }
    else
    {
        set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, at<float>(fr + 40), at<float>(fr + 44), at<float>(fr + 48), at<float>(fr + 52), x30, x31);
        x45 = at<float>(fr + 56);
    }
    const float x46 = at<float>(fr + 60);
    const float x47 = at<float>(fr + 64);
    const float x48 = at<float>(fr + 68);
    const float x49 = at<float>(fr + 72);
    const float x50 = at<float>(fr + 76);
    const float x51 = at<float>(fr + 80);
    at<float>(fr) = at<float>(fr + 84);
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, x45, x46, x47, x48, x49, x50, x51, fr);
    set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n8, at<float>(fr + 88), at<float>(fr + 92), at<float>(fr + 96), at<float>(fr + 100), at<float>(fr + 104), at<float>(fr + 108));
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 8e+01f, -8e+01f, fr + 256);
}

// set_option_parameter_nico_sight_on (0x13aa1e8)
void set_option_parameter_nico_sight_on(int32_t n1, int32_t n2, int32_t n3, float x1)
{
    set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(n1 + 12, n2);
    set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(n1 + 12, n3);
    set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
    set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
}

// begin_nico_sight_on (0x13aa248)
float begin_nico_sight_on(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    tick(8);
    lib::memset(fr + 16, 0, 16);
    tick(8);
    const float x2 = gamecore_sub_013AA500(n1, fr);
    at<float>(fr + 16) = x2;
    p1->p_0008 = n2;
    p1->p_0004 = n1;
    p1->p_0000 = 1;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    tick(8);
    const float x3 = gamecore_sub_013AA500(n1, fr);
    tick(8);
    begin_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x3, 0.0f);
    p1->i32_014c = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0150 = q1;
    vu.hset(2, q1.hi);
    tick(8);
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_01b0 = q2;
    vu.hset(3, q2.hi);
    tick(8);
    gamecore_sub_013A8BB8(p1, 1, x1, fr);
    tick(8);
    const float x4 = gamecore_sub_013A9060(p1, 1, 0.0f, 0.0f, fr);
    return x4;
}

// end_nico_sight_on (0x13aa358)
int32_t end_nico_sight_on(gptr<S7886> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    return end_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
}

// get_object_local_base_yaw_nico_sight_on (0x13aa3b0)
float get_object_local_base_yaw_nico_sight_on(gptr<S7867> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->p_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n1, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    float x1{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(fr + 16), p1->f32_0280, x1);
    return x1;
}

// get_merge_yaw_nico_sight_on (0x13aa410)
float get_merge_yaw_nico_sight_on(gptr<S7890> p1)
{
    const float x1 = p1->f32_0248;
    const float x2 = p1->f32_0280;
    return GAMEUTIL_increase_yaw(0, x2, x1);
}

// get_merge_pitch_nico_sight_on (0x13aa438)
float get_merge_pitch_nico_sight_on(gptr<S7891> p1)
{
    const float x1 = p1->f32_0284;
    return GAMEUTIL_increase_pitch(0, 0, x1, 0.0f, 1.4835298f, -1.4835298f);
}

// get_hope_camera_direction_nico_sight_on (0x13aa4a8)
float get_hope_camera_direction_nico_sight_on(int32_t n1, int32_t n2, uint32_t sp)
{
    const float x1 = get_base_yaw_nico_yaw_pitch_cntrl(n2 + 12);
    const float x2 = get_base_pitch_nico_yaw_pitch_cntrl(n2 + 12);
    return GAMEUTIL_get_direction_by_yaw_pitch(n1, x1, x2, sp);
}

// gamecore_sub_013AA500 (0x13aa500)
float gamecore_sub_013AA500(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n1, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    return at<float>(fr + 16);
}

// gamecore_sub_013AA540 (0x13aa540)
void gamecore_sub_013AA540(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n1 == 0)
        n1 = p1->p_0004;
    GAMEUTIL_act_axis_rot_root_quaternion_abs(n1, g::a_001e0fb0, x1, fr + 32);
}

// gamecore_sub_013AA590 (0x13aa590)
void gamecore_sub_013AA590(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa594u, 0x13aa5a0u>()), at<int32_t>(linked<0x13aa59cu, 0x13aa5a4u>()), sp);
}

// gamecore_sub_013AA5B8 (0x13aa5b8)
void gamecore_sub_013AA5B8(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa5bcu, 0x13aa5c8u>()), at<int32_t>(linked<0x13aa5c4u, 0x13aa5ccu>()), sp);
}

// gamecore_sub_013AA5E0 (0x13aa5e0)
void gamecore_sub_013AA5E0(gptr<S7874> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    const float x1 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 16) = x1;
    const float x2 = get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 20) = x2;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w2;
    if (n1 == 2)
    {
        q128 q1 = at<q128>(fr);
        p1->q_0190 = q1;
        w1 = q1.hi;
    }
    else
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    const float x3 = g::f32_014657d0;
    vu.hset(2, w1);
    float xd{};
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 352, (uint32_t)p1 + 336, 0, x3, fr, xd);
    if (n2 == 1)
    {
        const float x4 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        float x5{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, p1->f32_0190, x5);
        update_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x5, fr);
    }
    const float x6 = get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    const float x7 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x6, p1->f32_0194);
    update_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x7, fr);
}

// gamecore_sub_013AA6F0 (0x13aa6f0)
void gamecore_sub_013AA6F0(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, 0, at<int32_t>(linked<0x13aa6f4u, 0x13aa700u>()), sp);
}

// gamecore_sub_013AA710 (0x13aa710)
void gamecore_sub_013AA710(gptr<S6497> p1, gptr<S6497> p2, int32_t n1, uint32_t sp)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(p1->p_0004);
    if (n2 != 1)
        return;
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n3 == 0)
    {
        SCRRequestMotionDirect(n3, p1->p_0004, p2, sp);
        return;
    }
    setHorseForceScriptKey(n3, n1, sp);
}

// gamecore_sub_013AA7A8 (0x13aa7a8)
int32_t gamecore_sub_013AA7A8(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, n3{}, p2{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    float xd{};
    p1 = linked<0x13aa7acu, 0x13aa7b4u>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    n3 = slot::getGameHardMode(xd, nd, 0x13aa7e8u);
    g::i32_01466884 = 0;
    n4 = (int32_t)(n3 == 0);
    g::i32_01466880 = 0;
    n5 = (int32_t)(n3 != 0);
    n6 = mcGetCompleteTimeAttack(fr, fr + 4);
    if (n1 <= 0)
        n7 = at<int32_t>(fr);
    else
    {
        p2 = n2;
        for (;;)
        {
            if (n3 != 0)
            {
                if (n5 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2 + 8);
                if (n8 != 0)
                {
                    n9 = _omakeGetFlagChk(n8);
                    n5 = n9 == 0 ? 0 : n5;
                    n8 = n9;
                }
            }
            else
            {
                if (n4 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2);
                if (n8 != 0)
                {
                    n6 = _omakeGetFlagChk(n8);
                    if (n6 != 0)
                        goto L_13aa86c;
                    n4 = 0;
                    n8 = n6;
                }
            }
            n6 = n8;
L_13aa86c:;
            if (n1 - 1 == 0)
                break;
            p2 += 20;
            n1 -= 1;
        }
        n7 = at<int32_t>(fr);
    }
    n10 = at<int32_t>(fr + 4);
    if (n7 != 0)
    {
        if (n10 == 0)
        {
            if (n4 == 0 && n5 == 0)
                goto L_13aa8c4;
            g::i32_01466884 = 1;
            at<int32_t>(fr + 4) = 1;
            n10 = 1;
        }
    }
    else
    {
        if (n4 == 0 && n5 == 0)
            goto L_13aa8c4;
        g::i32_01466880 = 1;
        at<int32_t>(fr) = 1;
        n7 = 1;
    }
L_13aa8c4:;
    n11 = mcSetCompleteTimeAttack(n6, n7, n10);
    return n11;
}

// nico_setOmakeItemFlag (0x13aa8f8)
int32_t nico_setOmakeItemFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aa90cu);
    gameflowSetPauseEnable(0);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(n2 + 192, fr, xd, nd, 0x13aa920u);
    const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aa928u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aaa04u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p5)) : int32_t(at<int32_t>(p5 + 8));
    if (n9 == 0)
        return n8;
    _omakeGetFlagSet(n9);
    return gamecore_sub_013AA7A8(fr + 16);
}

// nico_getOmakeItem (0x13aaa40)
int32_t nico_getOmakeItem(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aaa64u);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(p1 + 192, fr, xd, nd, 0x13aaa70u);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aaa78u);
    const uint32_t p3 = at<int32_t>(p2 + 420);
    const uint32_t n4 = at<int32_t>(p3 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else if (p5 == g::i32_001e0ed4)
        p6 = 0;
    else
        p6 = at<int32_t>(p5 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aab54u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p6)) : int32_t(at<int32_t>(p6 + 8));
    uint32_t n10{};
    if (n9 == 0)
        n10 = linkhi<0x13aab64u>();
    else
    {
        const int32_t n11 = n8 != 0 ? int32_t(p6 + 12) : int32_t(p6 + 4);
        const uint32_t n12 = at<int32_t>(n11);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n11 - n13));
        int32_t n14{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n14 = 0;
        const int32_t n15 = slot::SCRGetFirstObj(g::a_01465900, n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aabe4u);
        tick(8);
        const int32_t n16 = nico_CreatePlayerGetItemObject(n15, n14, fr);
        g::i32_0146687c = n16;
        n10 = linkhi<0x13aabf8u>();
    }
    tick(8);
    const int32_t n17 = _SCRSetupLWS(at<int32_t>(n10 + linklo<0x13aac00u>()), 0, at<int32_t>(p1 + 308), g::a_001e0f40, n2, fr, xd);
    tick(8);
    _SCRStartLWS(n17, -1, 3, 0, fr);
    float x1{};
    const int32_t n18 = slot::isysRequestDeleteObj(n1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n18;
}

// nico_delOmakeItem (0x13aac50)
int32_t nico_delOmakeItem(uint32_t sp, float &r_f0)
{
    tick(8);
    gameflowSetPauseEnable(1);
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::isysRequestDeleteObj(g::i32_0146687c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013AAC78 (0x13aac78)
int32_t gamecore_sub_013AAC78(gptr<S7898> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = linked<0x13aac84u, 0x13aac8cu>();
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13aacbcu, 0x13aacc8u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13aacccu);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13aacecu, 0x13aacf8u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x13aacfcu);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x13aad24u);
    at<int32_t>(p7 + 4612) = 0;
    if (g::i32_01466888 != 0)
    {
        const int32_t n1 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aad54u);
        tick(8);
        SetCharacterObjDemoMotionMode(n1, 0, 0, 1e+01f, fr);
        const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aad70u);
        const uint32_t p8 = slot::GetScriptCharacterClass(n2, xd, nd, 0x13aad78u);
        at<int32_t>(p8 + 4612) = 0;
        const int32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aad84u);
        tick(8);
        SetCharacterObjDemoMotionMode(n3, 0, 0, 1e+01f, fr);
        const int32_t n4 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aada0u);
        const uint32_t p9 = slot::GetScriptCharacterClass(n4, xd, nd, 0x13aada8u);
        at<int32_t>(p9 + 4612) = 0;
    }
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13aadb4u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x13aadbcu, 0x13aadc0u>()) + 8), fr);
    return ReleaseGame(1);
}

// demo_op1 (0x13aadf0)
int32_t demo_op1(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n1{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n7{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    float xd{}, x1{};
    n1 = linkhi<0x13aadf8u>();
    n2 = at<int32_t>(at<int32_t>(linked<0x13aadf8u, 0x13aae20u>()) + 8);
    n3 = slot::isysGetThisSubThread(xd, nd, 0x13aae2cu);
    n4 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aae40u);
    p1 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x13aae4cu);
    at<int32_t>(p1 + 724) = n4;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n3, 1);
    p2 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x13aae64u);
    tick(8);
    p3 = _SCRMallocAlign(n4, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    tick(8);
    demoManBootRequest(n2, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n5 = demoManBootChk(n2, fr);
        if (n5 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x13aae98u);
    }
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x13aaec8u);
        } while (g::i32_014657fc != 0);
    }
    p4 = n1 + linklo<0x13aaedcu>();
    tick(8);
    opflowSetDemoFrame(0.0f);
    tick(8);
    n6 = get_main_cameraman_camera_obj();
    p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aaef4u);
    p6 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x13aaf04u);
    if (at<int32_t>(p6 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x13aaf1cu);
        p8 = at<int32_t>(p7 + 732);
        n7 = at<int32_t>(p8);
        n8 = n7 & 0x3ffffu;
        p9 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n8));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            p10 = at<int32_t>(p9 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            p10 = 0;
        x1 = at<float>(p10 + 16);
    }
    p11 = n1 + linklo<0x13aaf90u>();
    tick(8);
    n9 = PlayDemoCameraOrient(n6, at<int32_t>(linked<0x13aaf94u, 0x13aafa0u>()) + 4, at<int32_t>(p5 + 308), n3, at<int32_t>(at<int32_t>(p11) + 8), x1, fr);
    at<int32_t>(p3) = n9;
    tick(8);
    n10 = get_main_cameraman();
    n11 = slot::get_game_camera(n10, xd, nd, 0x13aafd8u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n11);
    n12 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aafe8u);
    p12 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13aaff4u);
    at<int32_t>(p12 + 4612) = 1;
    p13 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab000u);
    tick(8);
    SetCharacterObjDemoMotionMode(n12, at<int32_t>(linked<0x13ab000u, 0x13ab004u>()) + 4, at<int32_t>(p13 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n12, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab030u);
    n13 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab038u);
    p14 = slot::GetScriptCharacterClass(n13, xd, nd, 0x13ab044u);
    at<int32_t>(p14 + 4612) = 1;
    p15 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab050u);
    tick(8);
    SetCharacterObjDemoMotionMode(n13, at<int32_t>(linked<0x13ab050u, 0x13ab054u>()) + 4, at<int32_t>(p15 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n13, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab080u);
    n14 = at<int32_t>(at<int32_t>(linked<0x13ab080u, 0x13ab084u>()) + 8);
    p16 = slot::GetScriptCharacterClass(n14, xd, nd, 0x13ab094u);
    at<int32_t>(p16 + 4612) = 1;
    p17 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab0a0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n14, at<int32_t>(linked<0x13ab0a0u, 0x13ab0a4u>()) + 4, at<int32_t>(p17 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n14, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab0d0u);
    n15 = at<int32_t>(at<int32_t>(linked<0x13ab0d0u, 0x13ab0d4u>()) + 8);
    p18 = slot::GetScriptCharacterClass(n15, xd, nd, 0x13ab0e4u);
    at<int32_t>(p18 + 4612) = 1;
    p19 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab0f0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n15, at<int32_t>(linked<0x13ab0f0u, 0x13ab0f4u>()) + 4, at<int32_t>(p19 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n15, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab120u);
    n16 = at<int32_t>(at<int32_t>(linked<0x13ab120u, 0x13ab124u>()) + 8);
    p20 = slot::GetScriptCharacterClass(n16, xd, nd, 0x13ab134u);
    at<int32_t>(p20 + 4612) = 1;
    p21 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab140u);
    tick(8);
    SetCharacterObjDemoMotionMode(n16, at<int32_t>(linked<0x13ab140u, 0x13ab144u>()) + 4, at<int32_t>(p21 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n16, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab170u);
    p22 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab178u);
    tick(8);
    n17 = _SCRStartLwsDemoOrient(at<int32_t>(p3), at<int32_t>(linked<0x13ab178u, 0x13ab17cu>()) + 4, at<int32_t>(p22 + 308), n3, fr);
    n18 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n17;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p11) + 8), n18, fr);
    p23 = at<int32_t>(n1 + linklo<0x13ab1acu>());
    for (;;)
    {
        tick(32);
        tick(8);
        n19 = demoManChkStart(at<int32_t>(p23 + 8), fr);
        if (n19 == 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13ab1b8u);
        p23 = at<int32_t>(n1 + linklo<0x13ab1b8u>());
    }
    tick(8);
    setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, 0, p3, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = CheckDemoCameraOrientFinished(at<int32_t>(p3));
        if (n20 != 0)
            break;
        tick(8);
        n21 = demoscrCheckDemoFinish();
        g::i32_01466888 = n21;
        if (n21 == 0)
        {
            tick(8);
            opflowSetDemoFrame(at<float>(at<int32_t>(p3) + 60));
            tick(8);
            n22 = demoscrCheckDemoCutSkip();
            p24 = n1 + linklo<0x13ab218u>();
            if (n22 != 0)
            {
                tick(8);
                n23 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p24) + 8), fr);
                if (n23 != 0)
                {
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p24) + 8), at<int32_t>(p3), fr);
                }
            }
            slot::scrRun(fr, xd, nd, 0x13ab248u);
            continue;
        }
        n24 = g::i32_01466888;
L_13ab26c:;
        if (n24 != 0)
        {
            g::i32_01465e14 = 1;
            tick(8);
            PauseGame(1, sx64(0));
            tick(8);
            fadeOut(1, 0, 0.39999998f, fr);
            tick(8);
            gamecore_sub_013AAC78(p3, fr);
        }
        tick(8);
        opflowOp1End();
        if (g::i32_01465e18 != 0)
            n25 = g::i32_01466888;
        else
        {
            for (;;)
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13ab2c8u);
                if (g::i32_01465e18 != 0)
                {
                    n25 = g::i32_01466888;
                    break;
                }
            }
        }
        if (n25 != 0)
            return n25;
        return gamecore_sub_013AAC78(p3, fr + 80);
    }
    n24 = g::i32_01466888;
    goto L_13ab26c;
}

// demo_op1_resetHorseBridle (0x13ab338)
int32_t demo_op1_resetHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab34cu);
    float x1{};
    const int32_t n8 = nico_resetHorseRidingStatusForHorse(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// demo_op1_setHorseBridle (0x13ab360)
int32_t demo_op1_setHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab380u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab38cu);
    float x1{};
    const int32_t n9 = nico_setHorseRidingStatusForHorseIndep(n7, n8, at<int32_t>(at<int32_t>(linked<0x13ab38cu, 0x13ab394u>()) + 8), g::a_01469350, at<int32_t>(at<int32_t>(linked<0x13ab390u, 0x13ab39cu>()) + 8), g::a_01469360, sp, x1);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_013AB3D0 (0x13ab3d0)
void gamecore_sub_013AB3D0(gptr<S6887> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    endingflowEndAdpcmSeq(g::i32_011e6f84, x1, fr);
    tick(8);
    PauseGame(1, sx64(0));
    uint32_t n1{};
    if (g::i32_011e6f84 == 0)
        n1 = linkhi<0x13ab410u>();
    else
    {
        tick(8);
        fadeOut(1, 0, 0.39999998f, fr);
        tick(8);
        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
        n1 = linkhi<0x13ab434u>();
    }
    const uint32_t p2 = n1 + linklo<0x13ab43cu>();
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13ab464u, 0x13ab470u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13ab474u);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13ab494u, 0x13ab4a0u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x13ab4a4u);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = linked<0x13ab4c4u, 0x13ab4d0u>();
    const uint32_t p8 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x13ab4d4u);
    at<int32_t>(p8 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p7) + 8), 0, 0, 0.0f, fr);
    const uint32_t p9 = linked<0x13ab4f4u, 0x13ab500u>();
    const uint32_t p10 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p7) + 8), xd, nd, 0x13ab504u);
    at<int32_t>(p10 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p9) + 8), 0, 0, 0.0f, fr);
    const uint32_t p11 = linked<0x13ab524u, 0x13ab530u>();
    const uint32_t p12 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p9) + 8), xd, nd, 0x13ab534u);
    at<int32_t>(p12 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p11) + 8), 0, 0, 0.0f, fr);
    const uint32_t p13 = linked<0x13ab554u, 0x13ab560u>();
    const uint32_t p14 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p11) + 8), xd, nd, 0x13ab564u);
    at<int32_t>(p14 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p13) + 8), 0, 0, 0.0f, fr);
    const uint32_t p15 = linked<0x13ab584u, 0x13ab590u>();
    const uint32_t p16 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p13) + 8), xd, nd, 0x13ab594u);
    at<int32_t>(p16 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p15) + 8), 0, 0, 0.0f, fr);
    const uint32_t p17 = linked<0x13ab5b4u, 0x13ab5c0u>();
    const uint32_t p18 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p15) + 8), xd, nd, 0x13ab5c4u);
    at<int32_t>(p18 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p17) + 8), 0, 0, 0.0f, fr);
    const uint32_t p19 = linked<0x13ab5e4u, 0x13ab5f0u>();
    const uint32_t p20 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p17) + 8), xd, nd, 0x13ab5f4u);
    at<int32_t>(p20 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p19) + 8), 0, 0, 0.0f, fr);
    const uint32_t p21 = linked<0x13ab614u, 0x13ab620u>();
    const uint32_t p22 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p19) + 8), xd, nd, 0x13ab624u);
    at<int32_t>(p22 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p21) + 8), 0, 0, 0.0f, fr);
    const uint32_t p23 = linked<0x13ab644u, 0x13ab650u>();
    const uint32_t p24 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p21) + 8), xd, nd, 0x13ab654u);
    at<int32_t>(p24 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p23) + 8), 0, 0, 0.0f, fr);
    const uint32_t p25 = linked<0x13ab674u, 0x13ab680u>();
    const uint32_t p26 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p23) + 8), xd, nd, 0x13ab684u);
    at<int32_t>(p26 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p25) + 8), 0, 0, 0.0f, fr);
    const uint32_t p27 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p25) + 8), xd, nd, 0x13ab6b4u);
    at<int32_t>(p27 + 4612) = 0;
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab6c0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n2, 0, 0, 1e+01f, fr);
    const int32_t n3 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab6dcu);
    const uint32_t p28 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13ab6e4u);
    at<int32_t>(p28 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(p1->p_0008, 0, 0, 1e+01f, fr);
    const uint32_t p29 = slot::GetScriptCharacterClass(p1->p_0008, xd, nd, 0x13ab704u);
    at<int32_t>(p29 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13ab710u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13ab718u, 0x13ab71cu>()) + 72), 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13ab72cu, 0x13ab730u>()) + 72), 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x13ab740u, 0x13ab744u>()) + 8), fr);
    tick(8);
    opflowOp2End(at<int32_t>(18771844));
    ReleaseGame(1);
}

// demo_op2 (0x13ab780)
int32_t demo_op2(uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{};
    uint32_t n5{}, p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n12{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    float xd{}, x1{};
    n1 = at<int32_t>(linked<0x13ab780u, 0x13ab790u>());
    n2 = at<int32_t>(linked<0x13ab784u, 0x13ab798u>());
    n3 = at<int32_t>(linked<0x13ab788u, 0x13ab7a0u>());
    n4 = at<int32_t>(linked<0x13ab78cu, 0x13ab7a8u>());
    n5 = linkhi<0x13ab7dcu>();
    at<int32_t>(fr + 68) = 99;
    at<int32_t>(fr + 76) = 17;
    at<int32_t>(fr + 80) = 99;
    at<int32_t>(fr + 92) = 99;
    at<int32_t>(fr + 100) = 36;
    at<int32_t>(fr + 104) = 99;
    at<int32_t>(fr + 116) = 999;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 72) = n1;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 88) = 29;
    at<int32_t>(fr + 96) = n3;
    at<int32_t>(fr + 108) = n4;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 120) = 0;
    p1 = at<int32_t>(linked<0x13ab7dcu, 0x13ab828u>());
    w1 = at<un64>(fr + 72);
    w2 = at<un64>(fr + 80);
    w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    w4 = at<un64>(fr + 104);
    w5 = at<un64>(fr + 112);
    n6 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n6;
    n7 = at<int32_t>(p1 + 8);
    n8 = slot::isysGetThisSubThread(xd, nd, 0x13ab8acu);
    n9 = slot::iosCreatePartition(g::a_001e0c88, 63, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab8c0u);
    p2 = slot::GetScriptLayoutClass(n8, fr, xd, nd, 0x13ab8ccu);
    at<int32_t>(p2 + 724) = n9;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n8, 1);
    p3 = slot::GetScriptLayoutClass(n8, fr, xd, nd, 0x13ab8e4u);
    tick(8);
    p4 = _SCRMallocAlign(n9, 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p3 + 728) = p4;
    g::i32_011e6f84 = 0;
    tick(8);
    endingflowStartAdpcmSeq(fr, 0.0f, fr);
    tick(8);
    demoManBootRequest(n7, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n10 = demoManBootChk(n7, fr);
        if (n10 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x13ab928u);
    }
    p5 = n5 + linklo<0x13ab93cu>();
    tick(8);
    opflowOp2Start();
    tick(8);
    n11 = get_main_cameraman_camera_obj();
    p6 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13ab954u);
    p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x13ab964u);
    if (at<int32_t>(p7 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x13ab97cu);
        p9 = at<int32_t>(p8 + 732);
        n12 = at<int32_t>(p9);
        n13 = n12 & 0x3ffffu;
        p10 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n13));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            p11 = at<int32_t>(p10 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            p11 = 0;
        x1 = at<float>(p11 + 16);
    }
    p12 = n5 + linklo<0x13ab9f0u>();
    tick(8);
    n14 = PlayDemoCameraOrient(n11, at<int32_t>(linked<0x13ab9f4u, 0x13aba00u>()) + 4, at<int32_t>(p6 + 308), n8, at<int32_t>(at<int32_t>(p12) + 8), x1, fr);
    at<int32_t>(p4) = n14;
    tick(8);
    n15 = get_main_cameraman();
    n16 = slot::get_game_camera(n15, xd, nd, 0x13aba30u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n16);
    n17 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aba44u);
    p13 = slot::GetScriptCharacterClass(n17, xd, nd, 0x13aba50u);
    at<int32_t>(p13 + 4612) = 1;
    p14 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13aba5cu);
    tick(8);
    SetCharacterObjDemoMotionMode(n17, at<int32_t>(linked<0x13aba5cu, 0x13aba60u>()) + 4, at<int32_t>(p14 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n17, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aba8cu);
    tick(8);
    n18 = gStatGetHorseDemoISYSObj();
    at<int32_t>(p4 + 8) = n18;
    p15 = slot::GetScriptCharacterClass(n18, xd, nd, 0x13abaa4u);
    at<int32_t>(p15 + 4612) = 1;
    p16 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abab0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x13abab0u, 0x13abab4u>()) + 4, at<int32_t>(p16 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abae0u);
    n19 = at<int32_t>(at<int32_t>(linked<0x13abae0u, 0x13abae4u>()) + 8);
    p17 = slot::GetScriptCharacterClass(n19, xd, nd, 0x13abaf4u);
    at<int32_t>(p17 + 4612) = 1;
    p18 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abb00u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x13abb00u, 0x13abb04u>()) + 4, at<int32_t>(p18 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abb30u);
    n20 = at<int32_t>(at<int32_t>(linked<0x13abb30u, 0x13abb34u>()) + 8);
    p19 = slot::GetScriptCharacterClass(n20, xd, nd, 0x13abb44u);
    at<int32_t>(p19 + 4612) = 1;
    p20 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abb50u);
    tick(8);
    SetCharacterObjDemoMotionMode(n20, at<int32_t>(linked<0x13abb50u, 0x13abb54u>()) + 4, at<int32_t>(p20 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n20, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abb80u);
    n21 = at<int32_t>(at<int32_t>(linked<0x13abb80u, 0x13abb84u>()) + 8);
    p21 = slot::GetScriptCharacterClass(n21, xd, nd, 0x13abb94u);
    at<int32_t>(p21 + 4612) = 1;
    p22 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abba0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n21, at<int32_t>(linked<0x13abba0u, 0x13abba4u>()) + 4, at<int32_t>(p22 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n21, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abbd0u);
    n22 = at<int32_t>(at<int32_t>(linked<0x13abbd0u, 0x13abbd4u>()) + 8);
    p23 = slot::GetScriptCharacterClass(n22, xd, nd, 0x13abbe4u);
    at<int32_t>(p23 + 4612) = 1;
    p24 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abbf0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n22, at<int32_t>(linked<0x13abbf0u, 0x13abbf4u>()) + 4, at<int32_t>(p24 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n22, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abc20u);
    n23 = at<int32_t>(at<int32_t>(linked<0x13abc20u, 0x13abc24u>()) + 8);
    p25 = slot::GetScriptCharacterClass(n23, xd, nd, 0x13abc34u);
    at<int32_t>(p25 + 4612) = 1;
    p26 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abc40u);
    tick(8);
    SetCharacterObjDemoMotionMode(n23, at<int32_t>(linked<0x13abc40u, 0x13abc44u>()) + 4, at<int32_t>(p26 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n23, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abc70u);
    n24 = at<int32_t>(at<int32_t>(linked<0x13abc70u, 0x13abc74u>()) + 8);
    p27 = slot::GetScriptCharacterClass(n24, xd, nd, 0x13abc84u);
    at<int32_t>(p27 + 4612) = 1;
    p28 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abc90u);
    tick(8);
    SetCharacterObjDemoMotionMode(n24, at<int32_t>(linked<0x13abc90u, 0x13abc94u>()) + 4, at<int32_t>(p28 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n24, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abcc0u);
    n25 = at<int32_t>(at<int32_t>(linked<0x13abcc0u, 0x13abcc4u>()) + 8);
    p29 = slot::GetScriptCharacterClass(n25, xd, nd, 0x13abcd4u);
    at<int32_t>(p29 + 4612) = 1;
    p30 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abce0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n25, at<int32_t>(linked<0x13abce0u, 0x13abce4u>()) + 4, at<int32_t>(p30 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n25, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abd10u);
    n26 = at<int32_t>(at<int32_t>(linked<0x13abd10u, 0x13abd14u>()) + 8);
    p31 = slot::GetScriptCharacterClass(n26, xd, nd, 0x13abd24u);
    at<int32_t>(p31 + 4612) = 1;
    p32 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abd30u);
    tick(8);
    SetCharacterObjDemoMotionMode(n26, at<int32_t>(linked<0x13abd30u, 0x13abd34u>()) + 4, at<int32_t>(p32 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n26, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abd60u);
    n27 = at<int32_t>(at<int32_t>(linked<0x13abd60u, 0x13abd64u>()) + 8);
    p33 = slot::GetScriptCharacterClass(n27, xd, nd, 0x13abd74u);
    at<int32_t>(p33 + 4612) = 1;
    p34 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abd80u);
    tick(8);
    SetCharacterObjDemoMotionMode(n27, at<int32_t>(linked<0x13abd80u, 0x13abd84u>()) + 4, at<int32_t>(p34 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n27, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abdb0u);
    n28 = at<int32_t>(at<int32_t>(linked<0x13abdb0u, 0x13abdb4u>()) + 8);
    p35 = slot::GetScriptCharacterClass(n28, xd, nd, 0x13abdc4u);
    at<int32_t>(p35 + 4612) = 1;
    p36 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abdd0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n28, at<int32_t>(linked<0x13abdd0u, 0x13abdd4u>()) + 4, at<int32_t>(p36 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n28, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abe00u);
    n29 = at<int32_t>(at<int32_t>(linked<0x13abe00u, 0x13abe04u>()) + 8);
    p37 = slot::GetScriptCharacterClass(n29, xd, nd, 0x13abe14u);
    at<int32_t>(p37 + 4612) = 1;
    p38 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abe20u);
    tick(8);
    SetCharacterObjDemoMotionMode(n29, at<int32_t>(linked<0x13abe20u, 0x13abe24u>()) + 4, at<int32_t>(p38 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n29, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abe50u);
    n30 = at<int32_t>(at<int32_t>(linked<0x13abe50u, 0x13abe54u>()) + 8);
    p39 = slot::GetScriptCharacterClass(n30, xd, nd, 0x13abe64u);
    at<int32_t>(p39 + 4612) = 1;
    p40 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abe70u);
    tick(8);
    SetCharacterObjDemoMotionMode(n30, at<int32_t>(linked<0x13abe70u, 0x13abe74u>()) + 4, at<int32_t>(p40 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n30, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abea0u);
    n31 = at<int32_t>(at<int32_t>(linked<0x13abea0u, 0x13abea4u>()) + 8);
    p41 = slot::GetScriptCharacterClass(n31, xd, nd, 0x13abeb4u);
    at<int32_t>(p41 + 4612) = 1;
    p42 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abec0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n31, at<int32_t>(linked<0x13abec0u, 0x13abec4u>()) + 4, at<int32_t>(p42 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n31, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abef0u);
    p43 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abef8u);
    tick(8);
    n32 = _SCRStartLwsDemoOrient(at<int32_t>(p4), at<int32_t>(linked<0x13abef8u, 0x13abefcu>()) + 4, at<int32_t>(p43 + 308), n8, fr);
    at<int32_t>(p4 + 4) = n32;
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13abf14u, 0x13abf20u>()) + 72), 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13abf2cu, 0x13abf30u>()) + 72), 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p12) + 8), at<int32_t>(p4), fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n8, g::a_013ab3d0, p4, fr);
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13abf70u);
        tick(8);
        n33 = inInNowLoadingEffect();
    } while (n33 != 0);
    tick(8);
    opflowOp2Start();
    for (;;)
    {
        tick(32);
        tick(8);
        n34 = CheckDemoCameraOrientFinished(at<int32_t>(p4));
        if (n34 == 0)
        {
            tick(8);
            n35 = demoscrCheckDemoFinish();
            g::i32_011e6f84 = n35 == 1 ? n35 : g::i32_011e6f84;
            if (n35 == 0)
            {
                tick(8);
                n36 = demoscrCheckDemoCutSkip();
                p44 = n5 + linklo<0x13abf9cu>();
                if (n36 != 0)
                {
                    tick(8);
                    n37 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p44) + 8), fr);
                    if (n37 == 0)
                    {
                        p45 = at<int32_t>(p4);
                        goto L_13abfc8;
                    }
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p44) + 8), at<int32_t>(p4), fr);
                }
                p45 = at<int32_t>(p4);
L_13abfc8:;
                tick(8);
                endingflowTickAdpcmSeq(at<int32_t>(p45 + 64));
                slot::scrRun(fr, xd, nd, 0x13abfd8u);
                continue;
            }
            break;
        }
L_13ac008:;
        tick(8);
        gamecore_sub_013AB3D0(p4, 0.0f, fr);
        tick(8);
        n38 = SetScriptObjDeleteCallBackFunc(n8, 0, 0, fr);
        return n38;
    }
    goto L_13ac008;
}

// demo_op2_resetHorseBridle (0x13ac050)
int32_t demo_op2_resetHorseBridle(uint32_t sp)
{
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    float xd{};
    return nico_resetHorseRidingStatusForHorse(n1, sp, xd);
}

// demo_op2_setHorseBridle (0x13ac088)
int32_t demo_op2_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac0b4u);
    const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x13ac0b4u, 0x13ac0bcu>()) + 8);
    const int32_t n4 = at<int32_t>(at<int32_t>(linked<0x13ac0b8u, 0x13ac0c0u>()) + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_01469370, n4, g::a_01469380, sp, xd);
}

// nico_SmokemanBodyTexEnd (0x13ac108)
int32_t nico_SmokemanBodyTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ac118u);
    return bootTexAlphaAnim(n1, g::a_01466890, 0.0f, -0.0075f, sp);
}

// optionMenuParamSetDefault (0x13ac140)
void optionMenuParamSetDefault(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    _optionWorkSet(17, 1);
    _optionWorkSet(3, 0);
    const int32_t n1 = _optionWorkPtr(17);
    setVibrationEnableWorkAdrs(n1);
    const int32_t n2 = getBrightness();
    _optionWorkSet(1, at<int32_t>(n2));
    const int32_t n3 = getScreenOffsetX();
    _optionWorkSet(4, at<int32_t>(n3));
    const int32_t n4 = getScreenOffsetY();
    _optionWorkSet(5, at<int32_t>(n4));
    _optionWorkSet(2, 0);
    _optionWorkSet(6, 0);
    setAspect(fr);
    const int32_t n5 = getFreeModeRevControlUD();
    _optionWorkSet(18, at<int32_t>(n5));
    const int32_t n6 = getFreeModeRevControlLR();
    _optionWorkSet(19, at<int32_t>(n6));
    const int32_t n7 = getFreeModeRevAngleVelRatio();
    _optionWorkSet(20, at<int32_t>(n7));
    const int32_t n8 = getSightOnRevCntrlUD();
    _optionWorkSet(21, at<int32_t>(n8));
    const int32_t n9 = getSightOnRevCntrlLR();
    _optionWorkSet(22, at<int32_t>(n9));
    _optionWorkSet(7, g::i32_0146597c);
    _optionWorkSet(8, g::i32_0146596c);
    _optionWorkSet(9, g::i32_01465974);
    _optionWorkSet(10, g::i32_01465970);
    _optionWorkSet(11, g::i32_01465978);
    _optionWorkSet(12, g::i32_01465980);
    _optionWorkSet(13, g::i32_01465984);
    _optionWorkSet(14, g::i32_01465988);
    _optionWorkSet(15, g::i32_01465964);
    _optionWorkSet(16, g::i32_01465968);
}

// optionMenuParamSetLoadData (0x13ac2c0)
void optionMenuParamSetLoadData(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = getBrightness();
    tick(8);
    const int32_t n2 = _optionWorkChk(1);
    at<int32_t>(n1) = n2;
    tick(8);
    const int32_t n3 = getScreenOffsetX();
    tick(8);
    const int32_t n4 = _optionWorkChk(4);
    at<int32_t>(n3) = n4;
    tick(8);
    const int32_t n5 = getScreenOffsetY();
    tick(8);
    const int32_t n6 = _optionWorkChk(5);
    at<int32_t>(n5) = n6;
    tick(8);
    setAspect(fr);
    tick(8);
    const int32_t n7 = _optionWorkChk(3);
    tick(8);
    setSoundMode(n7);
    tick(8);
    const int32_t n8 = getFreeModeRevControlUD();
    tick(8);
    const int32_t n9 = _optionWorkChk(18);
    at<int32_t>(n8) = n9;
    tick(8);
    const int32_t n10 = getFreeModeRevControlLR();
    tick(8);
    const int32_t n11 = _optionWorkChk(19);
    at<int32_t>(n10) = n11;
    tick(8);
    const int32_t n12 = getFreeModeRevAngleVelRatio();
    tick(8);
    const int32_t n13 = _optionWorkChk(20);
    at<int32_t>(n12) = n13;
    tick(8);
    const int32_t n14 = getSightOnRevCntrlUD();
    tick(8);
    const int32_t n15 = _optionWorkChk(21);
    at<int32_t>(n14) = n15;
    tick(8);
    const int32_t n16 = getSightOnRevCntrlLR();
    tick(8);
    const int32_t n17 = _optionWorkChk(22);
    at<int32_t>(n16) = n17;
    tick(8);
    const int32_t n18 = _optionWorkChk(7);
    g::i32_0146597c = n18;
    tick(8);
    const int32_t n19 = _optionWorkChk(8);
    g::i32_0146596c = n19;
    tick(8);
    const int32_t n20 = _optionWorkChk(9);
    g::i32_01465974 = n20;
    tick(8);
    const int32_t n21 = _optionWorkChk(10);
    g::i32_01465970 = n21;
    tick(8);
    const int32_t n22 = _optionWorkChk(11);
    g::i32_01465978 = n22;
    tick(8);
    const int32_t n23 = _optionWorkChk(12);
    g::i32_01465980 = n23;
    tick(8);
    const int32_t n24 = _optionWorkChk(13);
    g::i32_01465984 = n24;
    tick(8);
    const int32_t n25 = _optionWorkChk(14);
    g::i32_01465988 = n25;
    tick(8);
    const int32_t n26 = _optionWorkChk(15);
    g::i32_01465964 = n26;
    tick(8);
    const int32_t n27 = _optionWorkChk(16);
    g::i32_01465968 = n27;
    tick(8);
    const int32_t n28 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n28);
    tick(8);
    const int32_t n29 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n29);
    tick(8);
    const int32_t n30 = _optionWorkChk(12);
    setBossInterestKey(n30);
}

// gamecore_sub_013AC448 (0x13ac448)
void gamecore_sub_013AC448(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = slot::dyn(g::i32_014668b0, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac470u);
    const int32_t n2 = g::i32_014668b4;
    g::i32_011e6f88 = n1;
    const int32_t n3 = slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac47cu);
    const int32_t n4 = g::i32_014668b8;
    g::i32_011e6f8c = n3;
    const int32_t n5 = slot::dyn(n4, n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac488u);
    const int32_t n6 = g::i32_014668bc;
    g::i32_011e6f90 = n5;
    const int32_t n7 = slot::dyn(n6, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac494u);
    const int32_t n8 = g::i32_014668c0;
    g::i32_011e6f94 = n7;
    const int32_t n9 = slot::dyn(n8, n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4a0u);
    const int32_t n10 = g::i32_014668c4;
    g::i32_011e6f98 = n9;
    const int32_t n11 = slot::dyn(n10, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4acu);
    const int32_t n12 = g::i32_014668c8;
    g::i32_011e6f9c = n11;
    const int32_t n13 = slot::dyn(n12, n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4b8u);
    g::i32_011e6fa0 = n13;
    const uint64_t w1 = at<un64>(g::a_0146596c);
    const uint64_t w2 = at<un64>(g::a_01465974);
    at<un64>(g::a_011e6fa4) = at<un64>(g::a_01465964);
    at<un64>(g::a_011e6fac) = w1;
    at<un64>(g::a_011e6fb4) = w2;
    const uint64_t w3 = at<un64>(g::a_01465984);
    at<un64>(g::a_011e6fbc) = at<un64>(g::a_0146597c);
    at<un64>(g::a_011e6fc4) = w3;
    tick(8);
    const int32_t n14 = getZoomKey();
    g::i32_011e6fc4 = n14;
    tick(8);
    const int32_t n15 = getInterestKey();
    g::i32_011e6fc8 = n15;
    tick(8);
    const int32_t n16 = getBossInterestKey();
    g::i32_011e6fc0 = n16;
    const int32_t n17 = slot::dyn(g::i32_014668cc, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac53cu);
    const int32_t n18 = g::i32_014668d0;
    g::i32_011e6fcc = n17;
    const int32_t n19 = slot::dyn(n18, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac548u);
    const int32_t n20 = g::i32_014668d4;
    g::i32_011e6fd0 = n19;
    const int32_t n21 = slot::dyn(n20, n20, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac554u);
    const int32_t n22 = g::i32_014668d8;
    g::i32_011e6fd4 = n21;
    const int32_t n23 = slot::dyn(n22, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac560u);
    const int32_t n24 = g::i32_014668dc;
    g::i32_011e6fd8 = n23;
    const int32_t n25 = slot::dyn(n24, n24, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac56cu);
    g::i32_011e6fdc = n25;
}

// gamecore_sub_013AC588 (0x13ac588)
int32_t gamecore_sub_013AC588(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(g::i32_014668e8, g::i32_011e6f88, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac5bcu);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5c8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5d4u);
    slot::dyn(g::i32_014668f4, g::i32_011e6f94, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5e0u);
    slot::dyn(g::i32_014668f8, g::i32_011e6f98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5ecu);
    slot::dyn(g::i32_014668fc, g::i32_011e6f9c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5f8u);
    slot::dyn(g::i32_01466900, g::i32_011e6fa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac604u);
    const int32_t n1 = g::i32_011e6fbc;
    const uint64_t w1 = at<un64>(g::a_011e6fac);
    const uint64_t w2 = at<un64>(g::a_011e6fb4);
    at<un64>(g::a_01465964) = at<un64>(g::a_011e6fa4);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(g::a_011e6fc4);
    at<un64>(g::a_0146597c) = at<un64>(g::a_011e6fbc);
    at<un64>(g::a_01465984) = w3;
    tick(8);
    _optionWorkSet(7, n1);
    tick(8);
    _optionWorkSet(8, g::i32_011e6fac);
    tick(8);
    _optionWorkSet(9, g::i32_011e6fb4);
    tick(8);
    _optionWorkSet(10, g::i32_011e6fb0);
    tick(8);
    _optionWorkSet(11, g::i32_011e6fb8);
    tick(8);
    _optionWorkSet(12, g::i32_011e6fc0);
    tick(8);
    _optionWorkSet(13, g::i32_011e6fc4);
    tick(8);
    _optionWorkSet(14, g::i32_011e6fc8);
    tick(8);
    _optionWorkSet(15, g::i32_011e6fa4);
    tick(8);
    _optionWorkSet(16, g::i32_011e6fa8);
    tick(8);
    const int32_t n2 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n2);
    tick(8);
    const int32_t n3 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n3);
    tick(8);
    const int32_t n4 = _optionWorkChk(12);
    tick(8);
    setBossInterestKey(n4);
    slot::dyn(g::i32_01466904, g::i32_011e6fcc, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac710u);
    slot::dyn(g::i32_01466908, g::i32_011e6fd0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac71cu);
    slot::dyn(g::i32_0146690c, g::i32_011e6fd4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac728u);
    slot::dyn(g::i32_01466910, g::i32_011e6fd8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac734u);
    float x1{};
    const int32_t n5 = slot::dyn(g::i32_01466914, g::i32_011e6fdc, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x13ac740u);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013AC758 (0x13ac758)
int32_t gamecore_sub_013AC758(gptr<S1105> p1, uint32_t p2, uint32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t p4{}, nd{}, n21{}, n23{}, p5{}, p3{};
    int32_t n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n8{}, n9{}, n10{}, n11{}, n12{}, n30{}, n31{}, n32{}, n33{};
    float xd{};
    uint64_t w1{}, w2{}, w3{};
    if ((n1 & 1) != 0)
    {
        p4 = n2 << 2;
        if (n2 < 13u)
        {
            switch (n2)
            {
            case 0: case 8:
            {
                tick(8);
                n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(at<int32_t>(p4 + 21391648)));
                return n7;
            }
            case 1:
            {
                n13 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac7e4u);
                tick(8);
                n14 = SpriteMenuGetLayerNoByHash(p1, n13);
                tick(8);
                SpriteMenuSetDispFlag(p1, n14, 0);
                n15 = g::a_014694d8;
                goto L_13ac950;
            }
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10:
            {
                goto L_13ac9a0;
            }
            case 11:
            {
                n16 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac81cu);
                tick(8);
                n17 = SpriteMenuGetLayerNoByHash(p1, n16);
                tick(8);
                SpriteMenuSetDispFlag(p1, n17, 0);
                n18 = g::i32_01466958;
                n19 = 0;
                n20 = 18771936;
                for (;;)
                {
                    tick(32);
                    if (n18 != n19)
                    {
                        n21 = 1;
                        while (n21 < 16u)
                        {
                            tick(32);
                            if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                            {
                                at<int32_t>(n20) = n21;
                                goto L_13ac88c;
                            }
                            n21 += 1;
                        }
                        goto L_13ac890;
                    }
                    at<int32_t>(n20) = 0;
L_13ac88c:;
L_13ac890:;
                    if ((uint32_t)(n19 + 1) >= 16u)
                        break;
                    n19 += 1;
                    n20 += 4;
                }
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    w1 = at<un64>(g::a_01469498);
                    w2 = at<un64>(g::a_014694a0);
                    at<un64>(fr) = at<un64>(g::a_01469490);
                    at<un64>(fr + 8) = w1;
                    at<un64>(fr + 16) = w2;
                    w3 = at<un64>(g::a_014694b0);
                    at<un64>(fr + 24) = at<un64>(g::a_014694a8);
                    at<un64>(fr + 32) = w3;
                    n23 = n22 << 2;
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), 0, 0, 0, 0, fr, xd);
                    if ((uint32_t)(n22 + 1) >= 10u)
                        break;
                    n22 += 1;
                }
                n15 = g::a_014694e8;
                goto L_13ac950;
            }
            case 12:
            {
                n24 = n1;
                n25 = n2;
                goto L_13ac9e8;
            }
            default: __builtin_unreachable();
            }
L_13ac950:;
            n26 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac958u);
            tick(8);
            n27 = SpriteMenuGetLayerNoByHash(p1, n26);
            tick(8);
            SpriteMenuSetDispFlag(p1, n27, 1);
            n28 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac97cu);
            tick(8);
            n29 = SpriteMenuGetLayerNoByHash(p1, n28);
            tick(8);
            n7 = SpriteMenuSetLayer(p1, n29);
            return n7;
        }
L_13ac9a0:;
        p5 = at<int32_t>(p4 + 21391648);
        if (p5 == 0)
            return p5;
        tick(8);
        n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(p5));
        return n7;
    }
    if ((n1 & 2) == 0)
    {
        n7 = n1 & 0x200u;
        if (n7 == 0)
            return n7;
        tick(8);
        n8 = SpriteMenuGetSelectMenuMode(p1);
        if (n8 == 1)
            n7 = linkhi<0x13aca64u>();
        else
        {
            slot::sePlaySystemSound(at<int32_t>(linked<0x13aca64u, 0x13aca6cu>()), 0, fr, xd, nd, 0x13aca70u);
            n9 = slot::MakeStrHashValue(g::a_014694b8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aca7cu);
            tick(8);
            n10 = SpriteMenuGetLayerNoByHash(p1, n9);
            tick(8);
            SpriteMenuSetDispFlag(p1, n10, 0);
            n11 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acaa4u);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            tick(8);
            SpriteMenuSetDispFlag(p1, n12, 0);
            at<int32_t>(p2 + 12) = 3;
            tick(8);
            n7 = gamecore_sub_013AC588(fr, xd);
            p3 = at<int32_t>(p2 + 28);
            if (p3 != 0)
                at<int32_t>(p3) = 1;
        }
        return n7;
    }
    tick(8);
    n7 = SpriteMenuGetSelectMenuMode(p1);
    if (n7 == 1)
        return n7;
L_13ac9e8:;
    n30 = slot::MakeStrHashValue(g::a_014694b8, n24, n25, n3, n4, n5, n6, fr, xd, nd, 0x13ac9f4u);
    tick(8);
    n31 = SpriteMenuGetLayerNoByHash(p1, n30);
    tick(8);
    SpriteMenuSetDispFlag(p1, n31, 0);
    n32 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aca1cu);
    tick(8);
    n33 = SpriteMenuGetLayerNoByHash(p1, n32);
    tick(8);
    SpriteMenuSetDispFlag(p1, n33, 0);
    at<int32_t>(p2 + 12) = 3;
    tick(8);
    n7 = gamecore_sub_013AC588(fr, xd);
    return n7;
}

// gamecore_sub_013ACB00 (0x13acb00)
uint64_t gamecore_sub_013ACB00(gptr<S1105> p1, gptr<S6004> p2, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
            return sx64(linkhi<0x13acc18u>());
        slot::sePlaySystemSound(at<int32_t>(linked<0x13acc18u, 0x13acc20u>()), n2, fr, xd, nd, 0x13acc2cu);
        const int32_t n3 = g::i32_011e6f90;
        g::i32_011e6f8c = g::i32_011e6f8c + p2->i32_0004;
        g::i32_011e6f90 = n3 + p2->i32_0008;
        p2->i32_0004 = 0;
        p2->i32_0008 = 0;
        const int32_t n4 = slot::MakeStrHashValue(g::a_014694d8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13acc68u);
        tick(8);
        const int32_t n5 = SpriteMenuGetLayerNoByHash(p1, n4);
        tick(8);
        SpriteMenuSetDispFlag(p1, n5, 0);
        const int32_t n6 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acc8cu);
        tick(8);
        const int32_t n7 = SpriteMenuGetLayerNoByHash(p1, n6);
        tick(8);
        SpriteMenuSetDispFlag(p1, n7, 1);
        const int32_t n8 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13accb0u);
        tick(8);
        const int32_t n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        tick(8);
        SpriteMenuSetLayer(p1, n9);
        slot::dyn(g::i32_014668ec, g::i32_011e6f8c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13accdcu);
        slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13acce8u);
        return iosGsChangeScreenOffset(slot::reg(9));
    }
    slot::sePlaySystemSound(at<int32_t>(linked<0x13acb24u, 0x13acb2cu>()), n2, fr, xd, nd, 0x13acb38u);
    const int32_t n10 = g::i32_011e6f90;
    g::i32_011e6f8c = g::i32_011e6f8c + p2->i32_0004;
    g::i32_011e6f90 = n10 + p2->i32_0008;
    p2->i32_0004 = 0;
    p2->i32_0008 = 0;
    const int32_t n11 = slot::MakeStrHashValue(g::a_014694d8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13acb74u);
    tick(8);
    const int32_t n12 = SpriteMenuGetLayerNoByHash(p1, n11);
    tick(8);
    SpriteMenuSetDispFlag(p1, n12, 0);
    const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acb98u);
    tick(8);
    const int32_t n14 = SpriteMenuGetLayerNoByHash(p1, n13);
    tick(8);
    SpriteMenuSetDispFlag(p1, n14, 1);
    const int32_t n15 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acbbcu);
    tick(8);
    const int32_t n16 = SpriteMenuGetLayerNoByHash(p1, n15);
    tick(8);
    SpriteMenuSetLayer(p1, n16);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13acbe8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13acbf4u);
    return iosGsChangeScreenOffset(slot::reg(9));
}

// gamecore_sub_013ACD18 (0x13acd18)
int32_t gamecore_sub_013ACD18(int32_t n1, gptr<S7899> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 != 0)
        {
            const int32_t n9 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acef4u);
            const int32_t n10 = SpriteMenuGetLayerNoByHash(n1, n9);
            SpriteMenuSetDispFlag(n1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acf1cu);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
            SpriteMenuSetLayer(n1, n12);
            p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
            const int32_t n13 = getProgressiveMode();
            if (at<int32_t>(n13) != 0)
            {
                const int32_t n14 = getProgressiveMode();
                at<int32_t>(n14) = 0;
                graphFrameBufferReInitializeRequest();
            }
            g::i32_011e6f98 = 0;
            return SpriteMenuSetSelectSubMenuId(n1, 0);
        }
    }
    else
    {
        if (n3 != 0)
        {
            if (n3 == 1)
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ace44u);
                const int32_t n24 = SpriteMenuGetLayerNoByHash(n1, n23);
                SpriteMenuSetDispFlag(n1, n24, 0);
                const int32_t n25 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ace6cu);
                const int32_t n26 = SpriteMenuGetLayerNoByHash(n1, n25);
                SpriteMenuSetLayer(n1, n26);
                p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
                const int32_t n27 = getProgressiveMode();
                if (at<int32_t>(n27) != 0)
                {
                    const int32_t n28 = getProgressiveMode();
                    at<int32_t>(n28) = 0;
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(n1, 0);
            }
            return 1;
        }
        const int32_t n15 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acd6cu);
        const int32_t n16 = SpriteMenuGetLayerNoByHash(n1, n15);
        SpriteMenuSetDispFlag(n1, n16, 0);
        controllerAlertDisable(1);
        const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acd9cu);
        const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
        SpriteMenuSetDispFlag(n1, n18, 1);
        const int32_t n19 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acdc0u);
        const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
        SpriteMenuSetLayer(n1, n20);
        SpriteMenuSetSelectMenuId(n1, 0);
        p1->f32_0014 = g::f32_014657b8;
        const int32_t n21 = getProgressiveMode();
        if (at<int32_t>(n21) != 1)
        {
            const int32_t n22 = getProgressiveMode();
            at<int32_t>(n22) = 1;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 1;
        n8 = SpriteMenuSetSelectSubMenuId(n1, 1);
        p1->f32_0018 = g::f32_014657b8;
    }
    return n8;
}

// gamecore_sub_013ACFB0 (0x13acfb0)
int32_t gamecore_sub_013ACFB0(int32_t n1, gptr<S7570> p1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n4{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n4 = n2 & 2;
        if (n4 == 0)
            return n4;
        controllerAlertDisable(0);
        const int32_t n5 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad138u);
        const int32_t n6 = SpriteMenuGetLayerNoByHash(n1, n5);
        SpriteMenuSetDispFlag(n1, n6, 0);
        const int32_t n7 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad160u);
        const int32_t n8 = SpriteMenuGetLayerNoByHash(n1, n7);
        SpriteMenuSetLayer(n1, n8);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n9 = getProgressiveMode();
        if (at<int32_t>(n9) != 0)
        {
            const int32_t n10 = getProgressiveMode();
            at<int32_t>(n10) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 == 0)
    {
        controllerAlertDisable(0);
        const int32_t n11 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad05cu);
        const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
        SpriteMenuSetDispFlag(n1, n12, 0);
        const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad084u);
        const int32_t n14 = SpriteMenuGetLayerNoByHash(n1, n13);
        SpriteMenuSetLayer(n1, n14);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n15 = getProgressiveMode();
        if (at<int32_t>(n15) != 0)
        {
            const int32_t n16 = getProgressiveMode();
            at<int32_t>(n16) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 != 1)
        return 1;
    controllerAlertDisable(0);
    const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acff4u);
    const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
    SpriteMenuSetDispFlag(n1, n18, 0);
    const int32_t n19 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad01cu);
    const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
    SpriteMenuSetLayer(n1, n20);
    n4 = p1->i32_0010 & 0xfffffffbu;
    p1->i32_0010 = n4;
    return n4;
}

// gamecore_sub_013AD208 (0x13ad208)
int32_t gamecore_sub_013AD208(gptr<S1105> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{};
    uint32_t n10{}, nd{}, p2{}, n21{}, n23{}, n25{};
    float xd{};
    bool b1{}, b2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    if ((n1 & 1) == 0)
    {
        n8 = n1 & 2;
        if (n8 != 0)
        {
            n9 = 0;
            for (;;)
            {
                n10 = n9 << 2;
                n11 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n10 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
                b1 = (uint32_t)(n9 + 1) < 10u;
                w1 = at<un64>(g::a_01469498);
                w2 = at<un64>(g::a_014694a0);
                at<un64>(fr) = at<un64>(g::a_01469490);
                at<un64>(fr + 8) = w1;
                at<un64>(fr + 16) = w2;
                w3 = at<un64>(g::a_014694a8);
                w4 = at<un64>(g::a_014694b0);
                at<un64>(fr + 24) = w3;
                at<un64>(fr + 32) = w4;
                at<int32_t>(at<int32_t>(fr + n10)) = at<int32_t>((n11 << 2) + 18771936);
                if (!b1)
                    break;
                n9 += 1;
                n4 = (uint32_t)w3;
            }
            n12 = slot::MakeStrHashValue(g::a_014694e8, (int32_t)(b1), 0, (uint32_t)w3, 0, 0, 0, fr, xd, nd, 0x13ad6a4u);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            SpriteMenuSetDispFlag(p1, n13, 0);
            n14 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6ccu);
            n15 = SpriteMenuGetLayerNoByHash(p1, n14);
            SpriteMenuSetDispFlag(p1, n15, 1);
            n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6f0u);
            n17 = SpriteMenuGetLayerNoByHash(p1, n16);
            n8 = SpriteMenuSetLayer(p1, n17);
        }
        return n8;
    }
    if (n2 == 10)
    {
        p2 = at<int32_t>(linked<0x13ad328u, 0x13ad330u>());
        w5 = at<un64>(p2 + 8);
        w6 = at<un64>(p2 + 16);
        w7 = at<un64>(p2 + 24);
        at<un64>(g::a_011e6fa4) = at<un64>(p2);
        at<un64>(g::a_011e6fac) = w5;
        at<un64>(g::a_011e6fb4) = w6;
        at<un64>(g::a_011e6fbc) = w7;
        at<un64>(g::a_011e6fc4) = at<un64>(p2 + 32);
        n18 = g::i32_01466958;
        n19 = 0;
        n20 = 18771936;
        for (;;)
        {
            if (n18 != n19)
            {
                n21 = 1;
                for (;;)
                {
                    if (n21 >= 16u)
                        goto L_13ad3e4;
                    if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                        break;
                    n21 += 1;
                }
                at<int32_t>(n20) = n21;
            }
            else
                at<int32_t>(n20) = 0;
L_13ad3e4:;
            if ((uint32_t)(n19 + 1) >= 16u)
                break;
            n19 += 1;
            n20 += 4;
        }
        n22 = 0;
        for (;;)
        {
            w8 = at<un64>(g::a_01469498);
            w9 = at<un64>(g::a_014694a0);
            at<un64>(fr) = at<un64>(g::a_01469490);
            at<un64>(fr + 8) = w8;
            at<un64>(fr + 16) = w9;
            w10 = at<un64>(g::a_014694b0);
            at<un64>(fr + 24) = at<un64>(g::a_014694a8);
            at<un64>(fr + 32) = w10;
            n23 = n22 << 2;
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), (uint32_t)w10, n5, n6, n7, fr, xd);
            b2 = (uint32_t)(n22 + 1) < 10u;
            if (!b2)
                break;
            n22 += 1;
        }
        return (int32_t)(b2);
    }
    if (n2 == 11)
    {
        n24 = 0;
        for (;;)
        {
            n25 = n24 << 2;
            n26 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n25 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
            w11 = at<un64>(g::a_01469498);
            w12 = at<un64>(g::a_014694a0);
            at<un64>(fr + 48) = at<un64>(g::a_01469490);
            at<un64>(fr + 56) = w11;
            at<un64>(fr + 64) = w12;
            w13 = at<un64>(g::a_014694b0);
            at<un64>(fr + 72) = at<un64>(g::a_014694a8);
            at<un64>(fr + 80) = w13;
            at<int32_t>(at<int32_t>(fr + 48 + n25)) = at<int32_t>((n26 << 2) + 18771936);
            if ((uint32_t)(n24 + 1) >= 10u)
                break;
            n24 += 1;
            n3 = g::a_01469490;
        }
        n27 = slot::MakeStrHashValue(g::a_014694e8, (uint32_t)w12, g::a_01469490, 0, 0, 0, 0, fr, xd, nd, 0x13ad574u);
        n28 = SpriteMenuGetLayerNoByHash(p1, n27);
        SpriteMenuSetDispFlag(p1, n28, 0);
        n29 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad59cu);
        n30 = SpriteMenuGetLayerNoByHash(p1, n29);
        SpriteMenuSetDispFlag(p1, n30, 1);
        n31 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad5c0u);
        n32 = SpriteMenuGetLayerNoByHash(p1, n31);
        n8 = SpriteMenuSetLayer(p1, n32);
        return n8;
    }
    n33 = slot::MakeStrHashValue(g::a_01469568, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad264u);
    n34 = SpriteMenuGetLayerNoByHash(p1, n33);
    SpriteMenuSetDispFlag(p1, n34, 1);
    n35 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad288u);
    n36 = SpriteMenuGetLayerNoByHash(p1, n35);
    SpriteMenuSetLayer(p1, n36);
    w14 = at<un64>(g::a_01469498);
    w15 = at<un64>(g::a_014694a0);
    at<un64>(fr + 96) = at<un64>(g::a_01469490);
    at<un64>(fr + 104) = w14;
    at<un64>(fr + 112) = w15;
    w16 = at<un64>(g::a_014694b0);
    at<un64>(fr + 120) = at<un64>(g::a_014694a8);
    at<un64>(fr + 128) = w16;
    n8 = SpriteMenuSetSelectMenuId(p1, at<int32_t>((at<int32_t>(at<int32_t>(fr + (n2 << 2) + 96)) << 2) + 21391704));
    return n8;
}

// gamecore_sub_013AD738 (0x13ad738)
int32_t gamecore_sub_013AD738(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::MakeStrHashValue(g::a_014694e8, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad784u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n8);
    const int32_t n9 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 56) << 11 >> 22) << 2) + 21391768), 0, 0, 0, 0, 0, fr, xd);
    uint32_t n10 = 0;
    int32_t n11 = g::a_01466998;
    while (n10 < 10u)
    {
        const int32_t n12 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), 0, 0, 0, 0, 0, fr, xd);
        if (n12 == n1)
        {
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), n9, 0, 0, 0, 0, fr, xd);
            break;
        }
        n10 += 1;
        n11 += 4;
    }
    float x1{};
    const int32_t n13 = SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 52 + 4) << 11 >> 22) << 2) + g::a_01466998), n1, 0, 0, 0, 0, fr + 80, x1);
    r_f0 = x1;
    return n13;
}

// gamecore_sub_013AD860 (0x13ad860)
uint64_t gamecore_sub_013AD860(gptr<S1105> p1, int32_t n1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n4 = SpriteMenuGetSelectLayer(p1);
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad8a4u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(p1, n5);
    if (n4 != n6)
    {
        tick(8);
        const int32_t n7 = SpriteMenuGetSelectLayer(p1);
        const int32_t n8 = slot::MakeStrHashValue(g::a_014694d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad900u);
        tick(8);
        const int32_t n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        if (n7 != n9)
        {
            tick(8);
            const int32_t n10 = SpriteMenuGetSelectLayer(p1);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad958u);
            tick(8);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            if (n10 != n12)
            {
                tick(8);
                const int32_t n13 = SpriteMenuGetSelectLayer(p1);
                const int32_t n14 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad9b8u);
                tick(8);
                const int32_t n15 = SpriteMenuGetLayerNoByHash(p1, n14);
                if (n13 != n15)
                {
                    tick(8);
                    const int32_t n16 = SpriteMenuGetSelectLayer(p1);
                    const int32_t n17 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ada1cu);
                    tick(8);
                    const int32_t n18 = SpriteMenuGetLayerNoByHash(p1, n17);
                    if (n16 != n18)
                    {
                        tick(8);
                        const int32_t n19 = SpriteMenuGetSelectLayer(p1);
                        const int32_t n20 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ada7cu);
                        tick(8);
                        int32_t n21 = SpriteMenuGetLayerNoByHash(p1, n20);
                        if (n19 != n21)
                            return sx64(n21);
                        n21 = n2 & 3;
                        if (n21 == 0)
                            return sx64(n21);
                        const int32_t n22 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adaa4u);
                        tick(8);
                        const int32_t n23 = SpriteMenuGetLayerNoByHash(p1, n22);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n23, 0);
                        const int32_t n24 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adac8u);
                        tick(8);
                        const int32_t n25 = SpriteMenuGetLayerNoByHash(p1, n24);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n25, 1);
                        const int32_t n26 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adaecu);
                        tick(8);
                        const int32_t n27 = SpriteMenuGetLayerNoByHash(p1, n26);
                        tick(8);
                        SpriteMenuSetLayer(p1, n27);
                        return sx64(gamecore_sub_013AD738(p1, n3, 0, 0, 0, 0, 0, 0, sp, xd));
                    }
                    return sx64(gamecore_sub_013AD208(p1, n2, n3, 0, 0, 0, 0, 0, sp));
                }
                return sx64(gamecore_sub_013ACFB0(p1, n1, n2, n3, sp));
            }
            return sx64(gamecore_sub_013ACD18(p1, n1, n2, n3, 0, 0, 0, 0, sp));
        }
        return gamecore_sub_013ACB00(p1, n1, n2, 0, sp);
    }
    return sx64(gamecore_sub_013AC758(p1, n1, n2, n3, 0, 0, 0, 0, sp));
}

// gamecore_sub_013ADB50 (0x13adb50)
int32_t gamecore_sub_013ADB50(gptr<S1105> p1, uint32_t p2, uint32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n4 = n1 & 1;
    if (n4 == 0)
    {
        n4 = n1 & 0x30u;
        if (n4 == 0)
            return n4;
        tick(8);
        n5 = SpriteMenuGetSelectLayer(p1);
        n6 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adba8u);
        tick(8);
        n4 = SpriteMenuGetLayerNoByHash(p1, n6);
        if (n5 != n4)
            return n4;
        if (n2 == 3)
        {
            if (g::i32_0146692c != 0)
            {
                tick(8);
                n7 = SpriteMenuGetSelectSubMenuId(p1);
                at<int32_t>(g::i32_0146692c) = n7;
            }
            tick(8);
            SpriteMenuSetSelectMenuMode(p1, 0);
            if (at<int32_t>(at<int32_t>(g::a_0146692c)) != 1)
            {
                at<float>(p2 + 20) = fin(g::f32_014657b8) - 3.0f + 1.0f;
                tick(8);
                n8 = getProgressiveMode();
                if (at<int32_t>(n8) != 0)
                {
                    tick(8);
                    n9 = getProgressiveMode();
                    at<int32_t>(n9) = 0;
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(p1, 0);
            }
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
            n10 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adc84u);
            tick(8);
            n11 = SpriteMenuGetLayerNoByHash(p1, n10);
            tick(8);
            SpriteMenuSetLayer(p1, n11);
            n12 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adca4u);
            tick(8);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            tick(8);
            SpriteMenuSetDispFlag(p1, n13, 1);
            return SpriteMenuSetSelectMenuId(p1, 1);
        }
        if (n2 >= 4)
        {
            if (n2 != 8)
            {
                p3 = n2 << 2;
                goto L_13add58;
            }
        }
        else if (n2 != 0)
        {
            p3 = n2 << 2;
            goto L_13add58;
        }
        p4 = at<int32_t>((n2 << 2) + 21391648);
        if (p4 != 0)
            at<int32_t>(p4) = n3;
        return gamecore_sub_013AC588(fr + 48, xd);
L_13add58:;
        if (at<int32_t>(p3 + 21391648) == 0)
            return p3;
        tick(8);
        n4 = SpriteMenuGetSelectSubMenuId(p1);
        at<int32_t>(at<int32_t>(p3 + 21391648)) = n4;
    }
    return n4;
}

// gamecore_sub_013ADDA0 (0x13adda0)
float gamecore_sub_013ADDA0(gptr<S1105> p1, uint32_t p2, gptr<S4937> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n36{}, n37{}, n38{}, n40{};
    uint32_t nd{}, n22{}, p4{}, n33{}, n34{}, n35{}, p5{}, p6{}, n39{}, p7{};
    float xd{}, x1{};
    tick(8);
    n1 = SpriteMenuGetSelectLayer(p1);
    n2 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adddcu);
    tick(8);
    n3 = SpriteMenuGetLayerNoByHash(p1, n2);
    if (n1 != n3)
    {
        tick(8);
        n4 = SpriteMenuGetSelectLayer(p1);
        n5 = slot::MakeStrHashValue(g::a_014694d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aded8u);
        tick(8);
        n6 = SpriteMenuGetLayerNoByHash(p1, n5);
        if (n4 == n6)
        {
            tick(8);
            n22 = SpriteMenuGetPadEvent(p1);
            n23 = p3->i32_0004;
            n24 = p3->i32_0008;
            if ((n22 & 4) == 0)
                n25 = n24;
            else
            {
                p3->i32_0008 = n24 - 1;
                n25 = n24 - 1;
            }
            if ((n22 & 8) != 0)
            {
                p3->i32_0008 = n25 + 1;
                n25 += 1;
            }
            if ((n22 & 0x10u) == 0)
                n26 = n23;
            else
            {
                p3->i32_0004 = n23 - 1;
                n26 = n23 - 1;
            }
            if ((n22 & 0x20u) != 0)
            {
                p3->i32_0004 = n26 + 1;
                n26 += 1;
            }
            n27 = g::i32_011e6f8c;
            if (n27 + n26 >= -10)
                n28 = n27 + n26;
            else
            {
                n26 = -10 - n27;
                p3->i32_0004 = n26;
                n27 = g::i32_011e6f8c;
                n28 = n27 + n26;
            }
            if (n28 < 11)
                n29 = g::i32_011e6f90;
            else
            {
                n26 = 10 - n27;
                p3->i32_0004 = n26;
                n29 = g::i32_011e6f90;
            }
            if (n29 + n25 >= -10)
                n30 = n29 + n25;
            else
            {
                n31 = -10 - n29;
                p3->i32_0008 = n31;
                n29 = g::i32_011e6f90;
                n30 = n29 + n31;
            }
            if (n30 >= 11)
                p3->i32_0008 = 10 - n29;
            slot::dyn(g::i32_014668ec, g::i32_011e6f8c + n26, n26, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ae000u);
            n32 = g::i32_011e6f90;
            slot::dyn(g::i32_014668f0, n32 + p3->i32_0008, n32, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x13ae014u);
            if (n23 != p3->i32_0004 || !(n24 == p3->i32_0008))
            {
                iosGsChangeScreenOffset(slot::reg(9));
                return 0.0f;
            }
            return x1;
        }
        tick(8);
        n7 = SpriteMenuGetSelectLayer(p1);
        n8 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae060u);
        tick(8);
        n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        if (n7 != n9)
        {
            tick(8);
            n10 = SpriteMenuGetSelectLayer(p1);
            n11 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae08cu);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            if (n10 != n12)
            {
                tick(8);
                n13 = SpriteMenuGetSelectLayer(p1);
                n14 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae0bcu);
                tick(8);
                n15 = SpriteMenuGetLayerNoByHash(p1, n14);
                if (n13 == n15)
                {
                    x1 = fin(g::f32_014657b8) - fin(p3->f32_0018);
                    if (15.0f <= x1)
                    {
                        tick(8);
                        controllerAlertDisable(0);
                        n16 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae108u);
                        tick(8);
                        n17 = SpriteMenuGetLayerNoByHash(p1, n16);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n17, 0);
                        n18 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae12cu);
                        tick(8);
                        n19 = SpriteMenuGetLayerNoByHash(p1, n18);
                        tick(8);
                        SpriteMenuSetLayer(p1, n19);
                        p3->i32_0010 = p3->i32_0010 & 0xfffffffbu;
                        p3->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
                        tick(8);
                        n20 = getProgressiveMode();
                        if (at<int32_t>(n20) != 0)
                        {
                            tick(8);
                            n21 = getProgressiveMode();
                            at<int32_t>(n21) = 0;
                            tick(8);
                            graphFrameBufferReInitializeRequest();
                        }
                        g::i32_011e6f98 = 0;
                        SpriteMenuSetSelectSubMenuId(p1, 0);
                        return 0.0f;
                    }
                }
            }
        }
    }
    else
    {
        p4 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
        n33 = at<int32_t>(p4 + 8);
        if ((n33 & 0xfu) != 0 && (n33 >> 4 & 0x3ffu) != 0)
        {
            n34 = at<int32_t>(p4 + 4);
            n35 = 0;
            n36 = 0;
            for (;;)
            {
                tick(32);
                p5 = n34 + n35;
                p6 = at<int32_t>(p5);
                n37 = at<int32_t>(p6 + 20);
                if (n37 != -1)
                {
                    n38 = at<int32_t>(p6 + 24);
                    if (n38 == -1)
                    {
                        n39 = n33 >> 4;
                        n40 = n33;
                        goto L_13adea4;
                    }
                    if ((at<int32_t>(p6 + 16) & 0x100u) != 0)
                    {
                        n39 = n33 >> 4;
                        n40 = n33;
                        goto L_13adea4;
                    }
                    p7 = at<int32_t>((n37 << 2) + g::a_01466920);
                    if (p7 == 0)
                    {
                        n39 = n33 >> 4;
                        n40 = n33;
                        goto L_13adea4;
                    }
                    if (at<int32_t>(p7) == n38)
                    {
                        at<float>(p5 + 16) = 1.0f;
                        x1 = 1.0f;
                    }
                    else
                    {
                        at<float>(p5 + 16) = 0.5f;
                        x1 = 0.5f;
                    }
                    n33 = at<int32_t>(p4 + 8);
                }
                n39 = n33 >> 4;
                n40 = n33;
L_13adea4:;
                if (!(n36 + 1 < (int32_t)(n39 & 0x3ffu)))
                    break;
                n34 = at<int32_t>(p4 + 4);
                n35 += 28;
                n33 = n40;
                n36 += 1;
            }
        }
    }
    return x1;
}

// gamecore_sub_013AE1E8 (0x13ae1e8)
int32_t gamecore_sub_013AE1E8(gptr<S1105> p1, int32_t n1, gptr<S7900> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    uint32_t nd{};
    n7 = p2->i32_000c;
    if (n7 == 2)
    {
        tick(8);
        gamecore_sub_013ADDA0(p1, n1, p2, fr);
        n8 = 0;
    }
    else if (n7 >= 3)
    {
        if (n7 != 3)
            return 0;
        tick(8);
        n9 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n9 != 0)
        {
            n8 = 0;
            goto L_13ae39c;
        }
        p2->i32_000c = 0;
        n8 = 1;
    }
    else
    {
        if (n7 != 1)
            return 0;
        n10 = slot::MakeStrHashValue(g::a_014694b8, p2, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ae274u);
        tick(8);
        n11 = SpriteMenuGetLayerNoByHash(p1, n10);
        tick(8);
        SpriteSubMenuSetPadEventCallback(p1, n11, g::a_013adb50);
        tick(8);
        SpriteMenuSetLayerPriorityAllLayer(p1, 4);
        n12 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae2acu);
        tick(8);
        n13 = SpriteMenuGetLayerNoByHash(p1, n12);
        tick(8);
        SpriteMenuSetLayerPriority(p1, n13, 3);
        tick(8);
        SpriteMenuSetSliderValueByHashStr(p1, g::a_014694b8, g::a_01469580, at<int32_t>(g::i32_01466920), 0, 0, 0, 0, fr);
        tick(8);
        SpriteMenuSetSliderValueByHashStr(p1, g::a_014694b8, g::a_014695a0, at<int32_t>(g::i32_01466940), 0, 0, 0, 0, fr);
        n14 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae308u);
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(p1, n14);
        tick(8);
        SpriteMenuSetDispFlag(p1, n15, 1);
        n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae32cu);
        tick(8);
        n17 = SpriteMenuGetLayerNoByHash(p1, n16);
        tick(8);
        SpriteMenuSetDispFlag(p1, n17, 1);
        n18 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae350u);
        tick(8);
        n19 = SpriteMenuGetLayerNoByHash(p1, n18);
        tick(8);
        SpriteMenuSetLayer(p1, n19);
        p2->i32_000c = 2;
        n8 = 0;
    }
L_13ae39c:;
    return n8;
}

// optionMenuScript (0x13ae3c8)
int32_t optionMenuScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ae3fcu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr + 32, n1, 0, 0, 0, 0, 0, 0, fr);
    const float x1 = g::f32_014657b8;
    const uint32_t p2 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 12) = 1;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 16) = 0;
    at<float>(fr + 24) = x1;
    at<float>(fr + 20) = fin(x1) - 3.0f;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 28) = p2;
    if (p2 != 0)
        at<int32_t>(p2) = 0;
    tick(8);
    gamecore_sub_013AC448(fr);
    const int32_t n3 = slot::texSearchMopByName(g::a_014695c0, 0, 0, 0, 0, fr, xd, nd, 0x13ae47cu);
    float x2 = 0.0f;
    for (;;)
    {
        tick(32);
        const uint32_t n4 = 3.0f <= fin(g::f32_014657b8) - fin(at<float>(fr + 20)) ? 1 : 0;
        tick(8);
        const int32_t n5 = gamecore_sub_013AE1E8(n2, p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n5 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 40), n2, n4 | at<int32_t>(fr + 16), g::a_013ad860, fr, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ae49cu);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ae4a8u);
        float x3{};
        slot::texAnimationOne(n3, x2, g::f32_014657c0, fr, x3, nd, 0x13ae4b8u);
        slot::scrRun(fr, xd, nd, 0x13ae4c0u);
        x2 = x3;
    }
    tick(8);
    const int32_t n6 = ScrSpriteParamEnd(fr + 32, 1, fr);
    return n6;
}

// gamecore_sub_013AE538 (0x13ae538)
int32_t gamecore_sub_013AE538()
{
    return _optionWorkChk(1);
}

// gamecore_sub_013AE550 (0x13ae550)
int32_t gamecore_sub_013AE550()
{
    return _optionWorkChk(4);
}

// gamecore_sub_013AE568 (0x13ae568)
int32_t gamecore_sub_013AE568()
{
    return _optionWorkChk(5);
}

// gamecore_sub_013AE580 (0x13ae580)
int32_t gamecore_sub_013AE580()
{
    return _optionWorkChk(2);
}

// gamecore_sub_013AE598 (0x13ae598)
int32_t gamecore_sub_013AE598()
{
    return _optionWorkChk(6);
}

// gamecore_sub_013AE5B0 (0x13ae5b0)
int32_t gamecore_sub_013AE5B0()
{
    return _optionWorkChk(17);
}

// gamecore_sub_013AE5C8 (0x13ae5c8)
int32_t gamecore_sub_013AE5C8()
{
    return _optionWorkChk(22);
}

// gamecore_sub_013AE5E0 (0x13ae5e0)
int32_t gamecore_sub_013AE5E0()
{
    return _optionWorkChk(21);
}

// gamecore_sub_013AE5F8 (0x13ae5f8)
int32_t gamecore_sub_013AE5F8()
{
    return _optionWorkChk(19);
}

// gamecore_sub_013AE610 (0x13ae610)
int32_t gamecore_sub_013AE610()
{
    return _optionWorkChk(18);
}

// gamecore_sub_013AE628 (0x13ae628)
int32_t gamecore_sub_013AE628()
{
    return _optionWorkChk(20);
}

// gamecore_sub_013AE640 (0x13ae640)
int32_t gamecore_sub_013AE640(int32_t n1)
{
    _optionWorkSet(1, n1);
    const int32_t n2 = getBrightness();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE678 (0x13ae678)
int32_t gamecore_sub_013AE678(int32_t n1)
{
    _optionWorkSet(4, n1);
    const int32_t n2 = getScreenOffsetX();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE6B0 (0x13ae6b0)
int32_t gamecore_sub_013AE6B0(int32_t n1)
{
    _optionWorkSet(5, n1);
    const int32_t n2 = getScreenOffsetY();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE6E8 (0x13ae6e8)
int32_t gamecore_sub_013AE6E8(int32_t n1, uint32_t sp)
{
    _optionWorkSet(2, n1);
    return setAspect(sp);
}

// gamecore_sub_013AE718 (0x13ae718)
int32_t gamecore_sub_013AE718(int32_t n1, uint32_t sp)
{
    _optionWorkSet(6, n1);
    return setAspect(sp);
}

// gamecore_sub_013AE748 (0x13ae748)
void gamecore_sub_013AE748(int32_t n1)
{
    _optionWorkSet(17, n1);
}

// gamecore_sub_013AE768 (0x13ae768)
int32_t gamecore_sub_013AE768(int32_t n1)
{
    _optionWorkSet(22, n1);
    const int32_t n2 = getSightOnRevCntrlLR();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE7A0 (0x13ae7a0)
int32_t gamecore_sub_013AE7A0(int32_t n1)
{
    _optionWorkSet(21, n1);
    const int32_t n2 = getSightOnRevCntrlUD();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE7D8 (0x13ae7d8)
int32_t gamecore_sub_013AE7D8(int32_t n1)
{
    _optionWorkSet(19, n1);
    const int32_t n2 = getFreeModeRevControlLR();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE810 (0x13ae810)
int32_t gamecore_sub_013AE810(int32_t n1)
{
    _optionWorkSet(18, n1);
    const int32_t n2 = getFreeModeRevControlUD();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE848 (0x13ae848)
int32_t gamecore_sub_013AE848(int32_t n1)
{
    _optionWorkSet(20, n1);
    const int32_t n2 = getFreeModeRevAngleVelRatio();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE880 (0x13ae880)
int32_t gamecore_sub_013AE880()
{
    return _optionWorkChk(3);
}

// gamecore_sub_013AE898 (0x13ae898)
int32_t gamecore_sub_013AE898(int32_t n1)
{
    tick(8);
    _optionWorkSet(3, n1);
    return setSoundMode(n1);
}

// OptionMenuStart (0x13ae8c8)
int32_t OptionMenuStart(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n5 = _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13ae8ccu, 0x13ae8d8u>()), 0, 0, n1, 0, n2, n3, n4, sp, x1);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013AE8F8 (0x13ae8f8)
int32_t gamecore_sub_013AE8F8(gptr<S1105> p1, gptr<S4912> p2, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p3{}, nd{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n8{}, n15{}, n16{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{};
    float xd{};
    bool b1{};
    tick(8);
    p3 = GetSpriteMenuClass(p1);
    if ((n1 & 1) == 0)
    {
        if ((n1 & 0x202u) == 0)
            n3 = linkhi<0x13aec00u>();
        else
        {
            slot::sePlaySystemSound(at<int32_t>(linked<0x13aec00u, 0x13aec08u>()), 0, fr, xd, nd, 0x13aec0cu);
            n4 = slot::getGameClearCnt(xd, nd, 0x13aec14u);
            if (n4 > 0)
            {
                tick(8);
                n5 = GetNumOmakeItem(fr);
                if (n5 > 0)
                {
                    n6 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aec38u);
                    tick(8);
                    n7 = SpriteMenuGetLayerNoByHash(p1, n6);
                    goto L_13aec68;
                }
            }
            n14 = slot::MakeStrHashValue(g::a_014695e8, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13aec58u);
            tick(8);
            n7 = SpriteMenuGetLayerNoByHash(p1, n14);
L_13aec68:;
            tick(8);
            SpriteMenuSetDispFlag(p1, n7, 0);
            p4 = p2->i32_0010;
            p2->i32_0000 = 7;
            at<int32_t>(p4) = 0;
            n3 = 7;
        }
    }
    else
    {
        n15 = slot::MakeStrHashValue(g::a_014695e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae944u);
        tick(8);
        n16 = SpriteMenuGetLayerNoByHash(p1, n15);
        if (at<int32_t>(p3 + 12) == n16)
        {
            if (n2 == 0)
            {
                n28 = slot::MakeStrHashValue(g::a_014695e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae980u);
                tick(8);
                n29 = SpriteMenuGetLayerNoByHash(p1, n28);
                tick(8);
                SpriteMenuSetDispFlag(p1, n29, 0);
                p2->i32_0000 = 3;
                p2->p_0008 = 0;
                return OptionMenuStart((uint32_t)p2 + 8, (uint32_t)p2 + 12, 0, 0, sp, xd);
            }
            if (n2 == 2)
            {
                p2->i32_0000 = 4;
                n30 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae9e8u);
                tick(8);
                n31 = SpriteMenuGetLayerNoByHash(p1, n30);
                tick(8);
                SpriteMenuSetDispFlag(p1, n31, 1);
                n32 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aea0cu);
                tick(8);
                n33 = SpriteMenuGetLayerNoByHash(p1, n32);
                tick(8);
                SpriteMenuSetLayer(p1, n33);
                return SpriteMenuSetSelectMenuId(p1, 1);
            }
            return 2;
        }
        n17 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aea5cu);
        tick(8);
        n3 = SpriteMenuGetLayerNoByHash(p1, n17);
        if (at<int32_t>(p3 + 12) == n3)
        {
            b1 = n2 < 2;
            if (n2 == 1)
            {
                n18 = slot::MakeStrHashValue(g::a_01469610, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeb10u);
                tick(8);
                n19 = SpriteMenuGetLayerNoByHash(p1, n18);
                tick(8);
                SpriteMenuSetDispFlag(p1, n19, 1);
                n20 = slot::MakeStrHashValue(g::a_01469610, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeb34u);
                tick(8);
                n21 = SpriteMenuGetLayerNoByHash(p1, n20);
                tick(8);
                SpriteMenuSetLayer(p1, n21);
                p2->i32_0000 = 5;
                return SetItemMenuDisp(p1, 0, 0, 0, 0, 0, 0, sp);
            }
            if (!b1)
            {
                if (n2 == 2)
                {
                    p2->i32_0000 = 4;
                    n22 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeb90u);
                    tick(8);
                    n23 = SpriteMenuGetLayerNoByHash(p1, n22);
                    tick(8);
                    SpriteMenuSetDispFlag(p1, n23, 1);
                    n24 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aebb4u);
                    tick(8);
                    n25 = SpriteMenuGetLayerNoByHash(p1, n24);
                    tick(8);
                    SpriteMenuSetLayer(p1, n25);
                    return SpriteMenuSetSelectMenuId(p1, 1);
                }
                return 2;
            }
            if (n2 == 0)
            {
                n26 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aeab0u);
                tick(8);
                n27 = SpriteMenuGetLayerNoByHash(p1, n26);
                tick(8);
                SpriteMenuSetDispFlag(p1, n27, 0);
                p2->i32_0000 = 3;
                p2->p_0008 = 0;
                return OptionMenuStart((uint32_t)p2 + 8, (uint32_t)p2 + 12, 0, 0, sp, xd);
            }
            return (int32_t)(b1);
        }
    }
    return n3;
}

// gamecore_sub_013AECA8 (0x13aeca8)
int32_t gamecore_sub_013AECA8(int32_t n1, gptr<S3036> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n19{}, n20{}, n18{}, n21{}, n15{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n30{}, n34{}, n29{}, n31{}, n32{}, n28{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n43{}, n42{}, n45{}, n47{}, n44{}, n46{}, n41{};
    uint32_t nd{};
    float xd{};
    gptr<S1105> p2{};
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 == 0)
            return n8;
        n9 = slot::MakeStrHashValue(g::a_01469600, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13aede0u);
        tick(8);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        tick(8);
        SpriteMenuSetDispFlag(n1, n10, 0);
        n11 = slot::getGameClearCnt(xd, nd, 0x13aee04u);
        if (n11 > 0)
        {
            tick(8);
            n12 = GetNumOmakeItem(fr);
            if (n12 > 0)
            {
                n13 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aee28u);
                tick(8);
                n14 = SpriteMenuGetLayerNoByHash(n1, n13);
                goto L_13aee58;
            }
        }
        n21 = slot::MakeStrHashValue(g::a_014695e8, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x13aee48u);
        tick(8);
        n14 = SpriteMenuGetLayerNoByHash(n1, n21);
L_13aee58:;
        tick(8);
        SpriteMenuSetDispFlag(n1, n14, 1);
        n22 = slot::getGameClearCnt(xd, nd, 0x13aee6cu);
        if (n22 <= 0)
            goto L_13aeea8;
        tick(8);
        n23 = GetNumOmakeItem(fr);
        if (n23 <= 0)
            goto L_13aeea8;
    }
    else
    {
        if (n3 == 0)
        {
            tick(8);
            fadeOut(0, 1, 1.0f, fr);
            p2 = p1->p_0010;
            p1->i32_0000 = 6;
            p1->i32_0004 = 0;
            p2->p_0000 = 1;
            n8 = 6;
            goto L_13aeed0;
        }
        if (n3 != 1)
            return 1;
        n24 = slot::getGameClearCnt(xd, nd, 0x13aed18u);
        if (n24 > 0)
        {
            tick(8);
            n25 = GetNumOmakeItem(fr);
            if (n25 > 0)
            {
                n26 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aed3cu);
                tick(8);
                n27 = SpriteMenuGetLayerNoByHash(n1, n26);
                goto L_13aed68;
            }
        }
        n34 = slot::MakeStrHashValue(g::a_014695e8, n28, n29, n30, n31, n32, n33, fr, xd, nd, 0x13aed58u);
        tick(8);
        n27 = SpriteMenuGetLayerNoByHash(n1, n34);
L_13aed68:;
        tick(8);
        SpriteMenuSetDispFlag(n1, n27, 1);
        n35 = slot::MakeStrHashValue(g::a_01469600, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aed80u);
        tick(8);
        n36 = SpriteMenuGetLayerNoByHash(n1, n35);
        tick(8);
        SpriteMenuSetDispFlag(n1, n36, 0);
        n37 = slot::getGameClearCnt(xd, nd, 0x13aeda4u);
        if (n37 <= 0)
            goto L_13aeea8;
        tick(8);
        n38 = GetNumOmakeItem(fr);
        if (n38 <= 0)
            goto L_13aeea8;
    }
    n39 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aee90u);
    tick(8);
    n40 = SpriteMenuGetLayerNoByHash(n1, n39);
    goto L_13aeec0;
L_13aeea8:;
    n47 = slot::MakeStrHashValue(g::a_014695e8, n41, n42, n43, n44, n45, n46, fr, xd, nd, 0x13aeeb0u);
    tick(8);
    n40 = SpriteMenuGetLayerNoByHash(n1, n47);
L_13aeec0:;
    tick(8);
    SpriteMenuSetLayer(n1, n40);
    p1->i32_0000 = 2;
    n8 = 2;
L_13aeed0:;
    return n8;
}

// gamecore_sub_013AEEE8 (0x13aeee8)
int32_t gamecore_sub_013AEEE8(int32_t n1, gptr<S7902> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n19{}, n20{}, n18{}, n21{}, n15{}, n22{}, n23{}, n24{}, n25{}, n30{}, n26{}, n27{}, n29{}, n31{}, n32{}, n28{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 == 0)
            return n8;
        n9 = slot::MakeStrHashValue(g::a_01469610, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13aef38u);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        SpriteMenuSetDispFlag(n1, n10, 0);
        n11 = slot::getGameClearCnt(xd, nd, 0x13aef5cu);
        if (n11 > 0)
        {
            n12 = GetNumOmakeItem(fr);
            if (n12 > 0)
            {
                n13 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aef80u);
                n14 = SpriteMenuGetLayerNoByHash(n1, n13);
                goto L_13aefb0;
            }
        }
        n21 = slot::MakeStrHashValue(g::a_014695e8, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x13aefa0u);
        n14 = SpriteMenuGetLayerNoByHash(n1, n21);
L_13aefb0:;
        SpriteMenuSetDispFlag(n1, n14, 1);
        n22 = slot::getGameClearCnt(xd, nd, 0x13aefc4u);
        if (n22 > 0)
        {
            n23 = GetNumOmakeItem(fr);
            if (n23 > 0)
            {
                n24 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aefe8u);
                n25 = SpriteMenuGetLayerNoByHash(n1, n24);
                goto L_13af018;
            }
        }
        n32 = slot::MakeStrHashValue(g::a_014695e8, n26, n27, n28, n29, n30, n31, fr, xd, nd, 0x13af008u);
        n25 = SpriteMenuGetLayerNoByHash(n1, n32);
L_13af018:;
        SpriteMenuSetLayer(n1, n25);
        p1->i32_0000 = 2;
        return 2;
    }
    return SelectOmakeItem(n1, n3, n3, n4, n5, n6, n7, sp);
}

// gamecore_sub_013AF040 (0x13af040)
int32_t gamecore_sub_013AF040(gptr<S1105> p1, gptr<S6969> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n8{}, n15{}, n16{}, n17{}, n18{}, n24{}, n22{}, n19{}, n20{}, n25{}, n23{}, n21{}, n26{}, n27{}, n28{}, n29{}, n30{}, n34{}, n31{}, n32{}, n35{}, n36{}, n33{}, n37{}, n38{};
    uint32_t nd{};
    float xd{};
    gptr<S9964> p3{};
    n1 = p2->i32_0000;
    if ((uint32_t)(n1 - 1) >= 7u)
        n2 = 0;
    else
    {
        switch (n1 - 1)
        {
        case 0:
        {
            goto L_13af1e0;
        }
        case 1: case 3: case 4:
        {
            n2 = 0;
            goto L_13af220;
        }
        case 2:
        {
            if (p2->i32_000c == 0)
            {
                n3 = p2->i32_0008;
                if (n3 == 0)
                    return 0;
                n4 = slot::getGameClearCnt(xd, nd, 0x13af120u);
                if (n4 > 0)
                {
                    n5 = GetNumOmakeItem(fr);
                    if (n5 > 0)
                    {
                        n6 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af144u);
                        n7 = SpriteMenuGetLayerNoByHash(p1, n6);
                        goto L_13af170;
                    }
                }
                n14 = slot::MakeStrHashValue(g::a_014695e8, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13af160u);
                n7 = SpriteMenuGetLayerNoByHash(p1, n14);
L_13af170:;
                SpriteMenuSetDispFlag(p1, n7, 1);
                n15 = slot::getGameClearCnt(xd, nd, 0x13af184u);
                if (n15 > 0)
                {
                    n16 = GetNumOmakeItem(fr);
                    if (n16 > 0)
                    {
                        n17 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af1a8u);
                        n18 = SpriteMenuGetLayerNoByHash(p1, n17);
                        goto L_13af1d8;
                    }
                }
                n25 = slot::MakeStrHashValue(g::a_014695e8, n19, n20, n21, n22, n23, n24, fr, xd, nd, 0x13af1c8u);
                n18 = SpriteMenuGetLayerNoByHash(p1, n25);
L_13af1d8:;
                SpriteMenuSetLayer(p1, n18);
                goto L_13af1e0;
            }
            n26 = slot::getGameClearCnt(xd, nd, 0x13af09cu);
            if (n26 > 0)
            {
                n27 = GetNumOmakeItem(fr);
                if (n27 > 0)
                {
                    n28 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af0c0u);
                    n29 = SpriteMenuGetLayerNoByHash(p1, n28);
                    goto L_13af0f0;
                }
            }
            n36 = slot::MakeStrHashValue(g::a_014695e8, n30, n31, n32, n33, n34, n35, fr, xd, nd, 0x13af0e0u);
            n29 = SpriteMenuGetLayerNoByHash(p1, n36);
L_13af0f0:;
            SpriteMenuSetDispFlag(p1, n29, 0);
            p3 = p2->p_0010;
            p2->i32_0000 = 7;
            p3->i32_0000 = 0;
            n2 = 0;
            goto L_13af220;
        }
        case 5:
        {
            n37 = fadeChkStat(2);
            if (n37 == 0)
                return 0;
            p2->i32_0000 = 0;
            goto L_13af21c;
        }
        case 6:
        {
            n38 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
            if (n38 != 0)
                return 0;
            p2->i32_0000 = 0;
            goto L_13af21c;
        }
        default: __builtin_unreachable();
        }
L_13af21c:;
        n2 = 1;
        goto L_13af220;
L_13af1e0:;
        p2->i32_0000 = 2;
        n2 = 0;
    }
L_13af220:;
    return n2;
}

// pauseMenuScript (0x13af240)
int32_t pauseMenuScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n11{}, n12{}, n10{}, n7{}, n13{}, n9{}, n8{}, n14{}, n15{}, n16{}, n17{}, n24{}, n22{}, n19{}, n20{}, n18{}, n23{}, n21{}, n25{}, n26{}, n27{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13af264u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr + 32, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::getGameClearCnt(xd, nd, 0x13af28cu);
    if (n3 > 0)
    {
        tick(8);
        n4 = GetNumOmakeItem(fr);
        if (n4 > 0)
        {
            n5 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af2b0u);
            tick(8);
            n6 = SpriteMenuGetLayerNoByHash(n2, n5);
            goto L_13af2e0;
        }
    }
    n13 = slot::MakeStrHashValue(g::a_014695e8, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x13af2d0u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n13);
L_13af2e0:;
    tick(8);
    SpriteMenuSetDispFlag(n2, n6, 1);
    n14 = slot::getGameClearCnt(xd, nd, 0x13af2f4u);
    if (n14 > 0)
    {
        tick(8);
        n15 = GetNumOmakeItem(fr);
        if (n15 > 0)
        {
            n16 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af318u);
            tick(8);
            n17 = SpriteMenuGetLayerNoByHash(n2, n16);
            goto L_13af348;
        }
    }
    n24 = slot::MakeStrHashValue(g::a_014695e8, n18, n19, n20, n21, n22, n23, fr, xd, nd, 0x13af338u);
    tick(8);
    n17 = SpriteMenuGetLayerNoByHash(n2, n24);
L_13af348:;
    tick(8);
    SpriteMenuSetLayer(n2, n17);
    n25 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 16) = n25;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr) = 1;
    at<int32_t>(fr + 12) = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        n26 = gamecore_sub_013AF040(n2, fr, fr);
        if (n26 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 40), n2, at<int32_t>(fr + 8) == 0 ? 0 : at<int32_t>(fr + 4), g::a_013af3f8, fr, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13af398u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13af3a4u);
        slot::scrRun(fr, xd, nd, 0x13af3acu);
    }
    tick(8);
    n27 = ScrSpriteParamEnd(fr + 32, 1, fr);
    return n27;
}

// gamecore_sub_013AF3F8 (0x13af3f8)
int32_t gamecore_sub_013AF3F8(int32_t n1, gptr<S7902> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0000;
    const bool b1 = n7 < 5;
    const int32_t n8 = (int32_t)(b1);
    if (n7 == 4)
        return gamecore_sub_013AECA8(n1, p1, n2, n3, n8, n4, n5, n6, sp);
    if (!b1)
    {
        if (n7 == 5)
        {
            tick(8);
            const int32_t n9 = gamecore_sub_013AEEE8(n1, p1, n2, n3, n8, n4, n5, n6, fr);
            return n9;
        }
        return 5;
    }
    if (n7 == 2)
        return gamecore_sub_013AE8F8(n1, p1, n2, n3, sp);
    return 2;
}

// PauseMenuStart (0x13af470)
void PauseMenuStart(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13af474u, 0x13af480u>()), 0, 0, n1, 0, n2, n3, n4, sp, xd);
}

// physicalOp (0x13af4a0)
void physicalOp(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13af4f0u);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 51, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13af504u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x13af510u);
    at<int32_t>(p1 + 724) = n2;
    at<int32_t>(fr + 240) = 0;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x13af52cu);
    tick(8);
    n3 = _SCRMallocAlign(n2, 0, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = n3;
    slot::scrRunM(1, fr, xd, nd, 0x13af550u);
    n4 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13af568u);
    tick(8);
    SCRPlayerGetWeapon(5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    SCRPlayerGetWeapon(4, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRPlayerGetWeapon(1, 0, 0, 0, 0, 0, 0, fr);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13af58cu);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13af598u);
    tick(8);
    n5 = _SCRSetupLWS(at<int32_t>(linked<0x13af598u, 0x13af5a0u>()), 0, at<int32_t>(p3 + 308), at<int32_t>(p4 + 316), n1, fr, xd);
    p5 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13af5c0u);
    at<q128>(fr) = at<q128>(at<int32_t>(p5 + 308));
    q1 = at<q128>(at<int32_t>(p5 + 316));
    at<q128>(fr + 208) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    _SCRStartLWS(n5, -1, 2, 0, fr);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    if (n4 != 0)
    {
        n6 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13af600u);
        at<int32_t>(fr + 240) = n6;
    }
    x1 = -3.0f;
    at<int32_t>(fr + 244) = fr + 80;
    n7 = at<int32_t>(fr + 240);
    p6 = at<int32_t>(fr + 244);
    x2 = 0.0f;
    for (;;)
    {
        tick(32);
        if (n4 != 0)
        {
            vu.hset(2, w1);
            vu.hset(3, w2);
            tick(8);
            n8 = sendArrowInfo(n4, fr);
            if (n8 != 1)
            {
                p7 = at<int32_t>(fr + 240);
                q2 = at<q128>(at<int32_t>(p7 + 308));
                at<q128>(fr + 16) = q2;
                p8 = n7 + 48;
                x3 = fin(at<float>(p8));
                x4 = fin(at<float>(p8 + 4));
                x5 = fin(at<float>(p8 + 8));
                x6 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
                w2 = q2.hi;
            }
            else
            {
                tick(8);
                sendArrowPos(fr + 16, n4, fr);
                w2 = vu.hget(3);
                x6 = 1e+02f;
            }
            p9 = fr + 16;
            x7 = at<float>(p9 + 4);
            x8 = at<float>(p9 + 8);
            x9 = at<float>(p9 + 12);
            p10 = fr;
            x10 = at<float>(p10 + 4);
            x11 = at<float>(p10 + 8);
            x12 = at<float>(p10 + 12);
            p11 = fr + 32;
            at<float>(p11) = vusub(fin(at<float>(p9)), fin(at<float>(p10)));
            at<float>(p11 + 4) = vusub(fin(x7), fin(x10));
            at<float>(p11 + 8) = vusub(fin(x8), fin(x11));
            at<float>(p11 + 12) = vusub(fin(x9), fin(x12));
            x13 = fin(g::f32_014657d0);
            if (!(x2 < x6 * fin(at<float>(at<int32_t>(linked<0x13af6c4u, 0x13af6c8u>()) + 4))) || 0.5f >= x6)
            {
                x2 = x2 + x1 * x13;
                if (x2 >= 0.0f)
                {
                    p12 = at<int32_t>(fr + 244);
                    goto L_13af714;
                }
                x2 = 0.0f;
            }
            else
                x2 = x2 + 3.0f * x13;
            p12 = at<int32_t>(fr + 244);
L_13af714:;
            p13 = at<int32_t>(p5 + 316);
            x14 = vuadd(0.0f, 1.0f);
            x15 = vuadd(0.0f, 1.0f);
            x16 = vuadd(0.0f, 1.0f);
            x17 = fin(at<float>(p13 + 12));
            x18 = vumul(fin(at<float>(p13 + 4)), x16);
            x19 = vumul(fin(at<float>(p13 + 8)), x14);
            x20 = vumul(fin(at<float>(p13)), x15);
            x21 = vuadd(x18, vumul(0.0f, 0.0f));
            x22 = vuadd(x19, vumul(0.0f, 0.0f));
            x23 = vuadd(x20, vumul(0.0f, 0.0f));
            x24 = vuadd(x18, vumul(x21, x14));
            x25 = vuadd(x19, vumul(x22, x15));
            x26 = vuadd(x20, vumul(x23, x16));
            x27 = vumul(x21, x24);
            x28 = vumul(x22, x25);
            x29 = vumul(x23, x26);
            x30 = vumul(x22, x26);
            x31 = vumul(x23, x24);
            x32 = vumul(x21, x25);
            at<float>(p12) = vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14)));
            at<float>(p12 + 4) = vusub(x31, vumul(x25, x17));
            at<float>(p12 + 8) = vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f));
            at<float>(p12 + 12) = 0.0f;
            at<float>(p12 + 16) = vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f));
            at<float>(p12 + 20) = vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15)));
            at<float>(p12 + 24) = vusub(x32, vumul(x26, x17));
            at<float>(p12 + 28) = 0.0f;
            at<float>(p12 + 32) = vusub(x30, vumul(x24, x17));
            at<float>(p12 + 36) = vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f));
            at<float>(p12 + 40) = vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16)));
            at<float>(p12 + 44) = 0.0f;
            p14 = fr;
            x33 = at<float>(p14 + 4);
            x34 = at<float>(p14 + 8);
            at<float>(p12 + 48) = at<float>(p14);
            at<float>(p12 + 52) = x33;
            at<float>(p12 + 56) = x34;
            at<float>(p12 + 60) = 1.0f;
            x35 = x2 * fin(g::f32_014657d0);
            x36 = g::f32_001e0fc4;
            x37 = g::f32_001e0fc8;
            x38 = g::f32_001e0fcc;
            p15 = fr + 64;
            at<float>(p15) = vumul(fin(g::f32_001e0fc0), x35);
            at<float>(p15 + 4) = vumul(fin(x36), x35);
            at<float>(p15 + 8) = vumul(fin(x37), x35);
            at<float>(p15 + 12) = vumul(fin(x38), x35);
            at<int32_t>(fr + 76) = 0;
            at<int32_t>(fr + 244) = p6;
            p16 = fr + 64;
            x39 = fin(at<float>(p16));
            x40 = fin(at<float>(p16 + 4));
            x41 = fin(at<float>(p16 + 8));
            x42 = fin(at<float>(p16 + 12));
            x43 = at<float>(p6 + 4);
            x44 = at<float>(p6 + 8);
            x45 = at<float>(p6 + 12);
            x46 = at<float>(p6 + 20);
            x47 = at<float>(p6 + 24);
            x48 = at<float>(p6 + 28);
            x49 = at<float>(p6 + 36);
            x50 = at<float>(p6 + 40);
            x51 = at<float>(p6 + 44);
            x52 = at<float>(p6 + 52);
            x53 = at<float>(p6 + 56);
            x54 = at<float>(p6 + 60);
            p17 = fr + 64;
            at<float>(p17) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x39), vumul(fin(at<float>(p6 + 16)), x40)), vumul(fin(at<float>(p6 + 32)), x41)), vumul(fin(at<float>(p6 + 48)), x42));
            at<float>(p17 + 4) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
            at<float>(p17 + 8) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
            at<float>(p17 + 12) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
            p18 = fr + 64;
            x55 = at<float>(p18 + 4);
            x56 = at<float>(p18 + 8);
            x57 = at<float>(p18 + 12);
            p19 = fr;
            x58 = at<float>(p19 + 4);
            x59 = at<float>(p19 + 8);
            x60 = at<float>(p19 + 12);
            p20 = fr;
            at<float>(p20) = vuadd(fin(at<float>(p18)), fin(at<float>(p19)));
            at<float>(p20 + 4) = vuadd(fin(x55), fin(x58));
            at<float>(p20 + 8) = vuadd(fin(x56), fin(x59));
            at<float>(p20 + 12) = vuadd(fin(x57), fin(x60));
            vu.hset(2, w1);
            vu.hset(3, w2);
            slot::iosInverseMatrix(fr + 144, p6, xd, nd, 0x13af804u);
            p21 = fr + 32;
            x61 = fin(at<float>(p21));
            x62 = fin(at<float>(p21 + 4));
            x63 = fin(at<float>(p21 + 8));
            x64 = fin(at<float>(p21 + 12));
            x65 = at<float>(fr + 148);
            x66 = at<float>(fr + 152);
            x67 = at<float>(fr + 156);
            x68 = at<float>(fr + 164);
            x69 = at<float>(fr + 168);
            x70 = at<float>(fr + 172);
            x71 = at<float>(fr + 180);
            x72 = at<float>(fr + 184);
            x73 = at<float>(fr + 188);
            x74 = at<float>(fr + 196);
            x75 = at<float>(fr + 200);
            x76 = at<float>(fr + 204);
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x61), vumul(fin(at<float>(fr + 160)), x62)), vumul(fin(at<float>(fr + 176)), x63)), vumul(fin(at<float>(fr + 192)), x64));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(fin(x74), x64));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(fin(x75), x64));
            at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x67), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(fin(x76), x64));
            x77 = fin(at<float>(at<int32_t>(linked<0x13af834u, 0x13af838u>()) + 4));
            tick(8);
            x78 = SCRGetXZAngle(fr + 48, fr);
            x79 = x77 * fin(g::f32_014657d0);
            x80 = fdiv(fin(x78) * 1.8e+02f, 3.1415925f);
            if (x80 >= 0.0f)
            {
                if (x79 >= x80)
                {
                    x81 = g::f32_014657d0;
                    goto L_13af8c0;
                }
            }
            else if (x79 >= -x80)
            {
                x81 = g::f32_014657d0;
                goto L_13af8c0;
            }
            x82 = x77 * fin(g::f32_014657d0);
            if (x80 >= 0.0f)
                goto L_13af8c4;
            x82 = -x82;
            goto L_13af8c4;
L_13af8c0:;
            x82 = x80 * fin(x81);
L_13af8c4:;
            p22 = at<int32_t>(p5 + 316);
            vu.hset(2, w1);
            vu.hset(3, w2);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 224, 0 - (toint(fdiv(x82 * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x13af904u);
            x83 = fin(at<float>(p22));
            x84 = fin(at<float>(p22 + 4));
            x85 = fin(at<float>(p22 + 8));
            x86 = fin(at<float>(p22 + 12));
            x87 = fin(at<float>(fr + 224));
            x88 = fin(at<float>(fr + 228));
            x89 = fin(at<float>(fr + 232));
            x90 = fin(at<float>(fr + 236));
            at<float>(fr + 208) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
            at<float>(fr + 212) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
            at<float>(fr + 216) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
            at<float>(fr + 220) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
        }
        x91 = g::f32_014657c8;
        vu.hset(2, w1);
        vu.hset(3, w2);
        slot::iosGetSinf(fin(x91) * 8.0f, x92, nd, 0x13af964u);
        x93 = fin(g::f32_014657c8);
        if (fin(x92) * 0.25f * x2 >= 0.0f)
        {
            slot::iosGetSinf(x93 * 8.0f, x94, nd, 0x13af998u);
            x95 = fin(x94) * 0.25f * x2 + 0.5f;
        }
        else
        {
            slot::iosGetSinf(x93 * 8.0f, x96, nd, 0x13af980u);
            x95 = 0.5f - fin(x96) * 0.25f * x2;
        }
        at<float>(fr + 4) = x95;
        tick(8);
        SCRSetLWSGeometry(n5, 0, fr, fr + 208, fr, xd);
        slot::scrRunM(1, fr, xd, nd, 0x13af9c8u);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
}

// gamecore_sub_013AF9D0 (0x13af9d0)
int32_t gamecore_sub_013AF9D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t p1{}, p2{}, p3{}, p4{}, n5{}, p5{}, nd{}, p6{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{};
    float xd{};
    tick(8);
    p1 = bossStatGetActiveBoss();
    if (p1 != 0)
    {
        n2 = at<int32_t>(p1 + 224) & 0x3ffffu;
        p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 224 - n2));
        if (p2 == 0)
            n3 = 0;
        else
            n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        if (n3 != 0)
        {
            n4 = at<int32_t>(p1 + 224) & 0x3ffffu;
            p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 224 - n4));
            if (p3 == 0)
                p4 = 0;
            else
                p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
            if (at<int32_t>(p4 + 8) != 0)
            {
                n5 = at<int32_t>(p1 + 228);
                n6 = n5 & 0x3ffffu;
                p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 228 - n6));
                if (p5 != 0 && p5 != g::i32_001e0ed4)
                    n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
                else
                    n7 = 0;
                if (n7 == 0)
                    goto L_13afb1c;
                p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13afafcu);
                tick(8);
                n8 = CheckPositionInsideOfJudgeVolumeObject(fr, at<int32_t>(p4 + 8), p1 + 228, at<int32_t>(p6 + 308), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                return n8;
            }
        }
    }
L_13afb1c:;
    return 0;
}

// gamecore_sub_013AFB38 (0x13afb38)
void gamecore_sub_013AFB38(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, n4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{};
    gptr<S9965> p3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13afb5cu);
    GAMEUTIL_get_1p_left_analog_input(fr, fr + 4, fr);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13afb74u);
    x1 = at<float>(fr);
    if (at<int32_t>(linked<0x13afb40u, 0x13afb58u>()) != at<int32_t>(p2 + 1872))
    {
        x2 = at<float>(fr + 4);
        p1->f32_015c = x1;
        p1->f32_0160 = x2;
        p1->i32_0154 = 0;
        p1->i32_0158 = 0;
        return;
    }
    x3 = at<float>(fr);
    x4 = at<float>(fr + 4);
    if (fin(p1->f32_015c) * fin(x3) <= 0.0f)
    {
        if (0.7f >= fin(fabs_(x3)))
        {
            x5 = p1->f32_0160;
            goto L_13afbd8;
        }
        n2 = p1->i32_0154;
        x4 = at<float>(fr + 4);
        p1->f32_015c = x3;
        p1->i32_0154 = n2 + 1;
        p1->f32_0160 = x4;
    }
    x5 = p1->f32_0160;
L_13afbd8:;
    if (fin(x5) * fin(x4) <= 0.0f)
    {
        if (0.7f >= fin(fabs_(x4)))
            goto L_13afc24;
        n3 = p1->i32_0154;
        p1->f32_015c = x3;
        p1->f32_0160 = x4;
        p1->i32_0154 = n3 + 1;
    }
L_13afc24:;
    n4 = g::i32_0118d688;
    if ((n4 & 0x40u) == 0)
        n5 = n4 & 0x10u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n4 = g::i32_0118d688;
        n5 = n4 & 0x10u;
    }
    if (n5 == 0)
        n6 = n4 & 0x80u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n4 = g::i32_0118d688;
        n6 = n4 & 0x80u;
    }
    if (n6 == 0)
        n7 = n4 & 0x20u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n7 = g::i32_0118d688 & 0x20u;
    }
    if (n7 != 0)
        p1->i32_0154 = p1->i32_0154 + 1;
    x6 = p1->f32_0154;
    p3 = p1->p_0184;
    x7 = fin(p1->f32_0158) + fin(g::f32_014657d0);
    p1->f32_0158 = x7;
    if (fin(p3->f32_0048) < x7 + (float)asint(x6) * fin(p3->f32_0044))
        return;
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13afcd0u, 0x13afcd8u>()) + 4), fr, xd, nd, 0x13afce4u);
}

// gamecore_sub_013AFD20 (0x13afd20)
void gamecore_sub_013AFD20(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n8{}, n9{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n10{}, n11{}, n12{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13afd60u);
    x2 = g::f32_01469644;
    n2 = slot::isysGroupForFirst(g::a_014658f4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13afd7cu);
    w1 = vu.hget(2);
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        n3 = at<int32_t>(n2);
        n4 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13afda0u);
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13afdacu);
            p4 = at<int32_t>(p3 + 308);
            p5 = at<int32_t>(p2 + 308);
            x3 = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
            x4 = vusub(fin(at<float>(p5 + 4)), fin(at<float>(p4 + 4)));
            x5 = vusub(fin(at<float>(p5 + 8)), fin(at<float>(p4 + 8)));
            x1 = vusub(fin(at<float>(p5 + 12)), fin(at<float>(p4 + 12)));
            x6 = vumul(x4, x4);
            x7 = vumul(x5, x5);
            w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32;
            x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0));
            x9 = fin(x8);
            if (x9 < 1.0f && x9 < fin(x2))
            {
                x2 = x8;
                n4 = n3;
            }
            vu.hset(2, w1);
            n5 = slot::isysGroupForNext(n2, xd, nd, 0x13afe00u);
            if (n5 == 0)
                break;
            n3 = at<int32_t>(n5);
            n2 = n5;
        }
    }
    if (n3 != 0)
    {
        vu.hset(2, w1);
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13afe1cu);
        w1 = vu.hget(2);
    }
    if (n4 == 0)
    {
        vu.hset(2, w1);
        n6 = slot::isysGroupForFirst(g::a_014658f0, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13afe7cu);
        w2 = vu.hget(2);
        if (n6 == 0)
            n7 = 0;
        else
        {
            n8 = linkhi<0x13afe90u>();
            n9 = linkhi<0x13afe94u>();
            n7 = at<int32_t>(n6);
            for (;;)
            {
                tick(32);
                vu.hset(2, w2);
                p6 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13afea8u);
                if (at<int8_t>(p6 + 440) != 0)
                {
                    p7 = slot::GetCharacterClass(n7, xd, nd, 0x13afec0u);
                    if (!(at<int32_t>(n8 + linklo<0x13afec0u>()) == at<int32_t>(p7 + 1872)))
                    {
                        p8 = slot::GetCharacterClass(n7, xd, nd, 0x13afed8u);
                        if (at<int32_t>(n9 + linklo<0x13afed8u>()) != at<int32_t>(p8 + 1872))
                            goto L_13aff3c;
                    }
                    p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13afef0u);
                    p10 = at<int32_t>(p6 + 308);
                    p11 = at<int32_t>(p9 + 308);
                    x10 = vusub(fin(at<float>(p10)), fin(at<float>(p11)));
                    x11 = vusub(fin(at<float>(p10 + 4)), fin(at<float>(p11 + 4)));
                    x12 = vusub(fin(at<float>(p10 + 8)), fin(at<float>(p11 + 8)));
                    x1 = vusub(fin(at<float>(p10 + 12)), fin(at<float>(p11 + 12)));
                    x13 = vumul(x11, x11);
                    x14 = vumul(x12, x12);
                    w2 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x1)) << 32;
                    x15 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x13), x14)) | 0));
                    x16 = fin(x15);
                    if (x16 >= 1.0f || x16 >= fin(x2))
                        goto L_13aff3c;
                    x2 = x15;
                    n4 = n7;
                }
L_13aff3c:;
                vu.hset(2, w2);
                n10 = slot::isysGroupForNext(n6, xd, nd, 0x13aff44u);
                if (n10 == 0)
                    break;
                n7 = at<int32_t>(n10);
                n6 = n10;
            }
        }
        if (n7 != 0)
        {
            vu.hset(2, w2);
            slot::isysGroupForExit(n7, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aff60u);
            w2 = vu.hget(2);
        }
        if (n4 != 0)
        {
            p1->i32_0148 = n4;
            n11 = at<int32_t>(at<int32_t>(linked<0x13aff64u, 0x13aff70u>()) + 4);
            vu.hset(2, w2);
            slot::CharaCtrlSetScriptCtrlStatus(n1, n11, fr, xd, nd, 0x13aff7cu);
        }
        vu.set(31, x1);
        vu.hset(2, w2);
        return;
    }
    p1->i32_0148 = n4;
    n12 = at<int32_t>(at<int32_t>(linked<0x13afe20u, 0x13afe30u>()) + 4);
    vu.set(31, x1);
    vu.hset(2, w1);
    slot::CharaCtrlSetScriptCtrlStatus(n1, n12, fr + 96, xd, nd, 0x0u);
}

// gamecore_sub_013AFFB0 (0x13affb0)
void gamecore_sub_013AFFB0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n7{}, n8{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13affd0u);
    p2 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13affdcu);
    n2 = linked<0x13affe0u, 0x13affe4u>();
    tick(8);
    n3 = chkMotionList(at<int32_t>(p2), n2);
    if (n3 == 0)
    {
        p1->p_0080 = 0;
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x13b00e8u);
        if (at<int8_t>(p3 + 864) == 0)
            return;
        tick(8);
        n4 = chkMotionList(at<int32_t>(p2 + 4), n2);
        if (n4 == 0)
            return;
        tick(8);
        n5 = chkMotionList(at<int32_t>(p2), n2);
        if (n5 != 0)
            return;
        n6 = p1->p_0070;
        p1->p_0070 = p1->i32_007c;
        gamecore_sub_013B4720(n1, n6, sp);
        return;
    }
    if (p1->p_0080 != 0)
        return;
    n7 = g::i32_0118d688;
    if ((n7 & 1 << (g::i32_01465968 & 0x1fu)) == 0)
    {
        if ((n7 & 1 << (g::i32_01465964 & 0x1fu)) == 0)
        {
            n8 = linkhi<0x13b0070u>();
            n9 = 0;
            goto L_13b00a4;
        }
        tick(8);
        n10 = is_doing_nico_sight_on((uint32_t)p1 + 400);
        if (n10 != 1)
            n11 = p1->i32_007c;
        else
        {
            tick(8);
            end_nico_sight_on((uint32_t)p1 + 400);
            n11 = p1->i32_007c;
        }
        tick(8);
        n12 = selectWeaponBefore(n11, 0, 0, 0, 0, 0, 0, fr);
        p1->i32_007c = n12;
    }
    else
    {
        tick(8);
        n13 = is_doing_nico_sight_on((uint32_t)p1 + 400);
        if (n13 != 1)
            n14 = p1->i32_007c;
        else
        {
            tick(8);
            end_nico_sight_on((uint32_t)p1 + 400);
            n14 = p1->i32_007c;
        }
        tick(8);
        n15 = selectWeaponNext(n14, 0, 0, 0, 0, 0, 0, fr);
        p1->i32_007c = n15;
    }
    n8 = linkhi<0x13b00a0u>();
    n9 = 1;
L_13b00a4:;
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n8 + linklo<0x13b00a8u>()) + 4), fr, xd, nd, 0x13b00b4u);
    if (n9 == 0)
        return;
    slot::sePlaySystemSound(at<int32_t>(linked<0x13b00b8u, 0x13b00c0u>()), slot::reg(11), fr + 48, xd, nd, 0x0u);
}

// gamecore_sub_013B0168 (0x13b0168)
void gamecore_sub_013B0168(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13b0188u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b0194u);
    const int32_t n2 = at<int32_t>(p2 + 1872);
    if (n2 == at<int32_t>(linked<0x13b0198u, 0x13b01a0u>()) || !(n2 != at<int32_t>(linked<0x13b01acu, 0x13b01b0u>())))
    {
        const float x2 = fin(-p1->p_0184->f32_0034);
        const uint32_t p3 = g::a_001e0fb0;
        const float x3 = at<float>(p3 + 4);
        const float x4 = at<float>(p3 + 8);
        const float x5 = at<float>(p3 + 12);
        const uint32_t p4 = fr;
        at<float>(p4) = vumul(fin(at<float>(p3)), x2);
        at<float>(p4 + 4) = vumul(fin(x3), x2);
        at<float>(p4 + 8) = vumul(fin(x4), x2);
        at<float>(p4 + 12) = x5;
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b01e4u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = fr;
        const float x6 = at<float>(p7 + 4);
        const float x7 = at<float>(p7 + 8);
        const float x8 = at<float>(p6 + 4);
        const float x9 = at<float>(p6 + 8);
        const float x10 = vuadd(fin(at<float>(p7 + 12)), fin(at<float>(p6 + 12)));
        const uint32_t p8 = fr;
        at<float>(p8) = vuadd(fin(at<float>(p7)), fin(at<float>(p6)));
        at<float>(p8 + 4) = vuadd(fin(x6), fin(x8));
        at<float>(p8 + 8) = vuadd(fin(x7), fin(x9));
        at<float>(p8 + 12) = x10;
        at<float>(fr + 12) = 1.0f;
        const uint32_t p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b020cu);
        const int32_t n3 = at<int32_t>(p9 + 308);
        vu.set(31, x10);
        tick(8);
        const int32_t n4 = CheckUnderVariableXZSurface(fr + 16, n3, fr, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        x1 = vu.get(31);
        if (n4 != 0)
        {
            const uint32_t p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b023cu);
            const uint32_t p11 = at<int32_t>(p10 + 308);
            const float x11 = at<float>(fr + 84);
            const float x12 = at<float>(fr + 88);
            const float x13 = at<float>(fr + 92);
            const float x14 = at<float>(p11 + 4);
            const float x15 = at<float>(p11 + 8);
            const float x16 = at<float>(p11 + 12);
            at<float>(fr + 96) = vusub(fin(at<float>(fr + 80)), fin(at<float>(p11)));
            at<float>(fr + 100) = vusub(fin(x11), fin(x14));
            at<float>(fr + 104) = vusub(fin(x12), fin(x15));
            at<float>(fr + 108) = vusub(fin(x13), fin(x16));
            const float x17 = fin(at<float>(fr + 96));
            const float x18 = fin(at<float>(fr + 100));
            const float x19 = fin(at<float>(fr + 104));
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)));
            const float x20 = fin(p1->p_0184->f32_0038);
            if (x20 * x20 < vusqrt(x1))
            {
                const uint32_t p12 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b0298u);
                const int32_t n5 = at<int32_t>(p12 + 308);
                vu.set(31, x1);
                const int32_t n6 = slot::SCRGetCollision(fr + 112, n5, fr + 80, g::a_01465880, fr, xd, nd, 0x13b02acu);
                x1 = vu.get(31);
                if (n6 == 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b02b4u, 0x13b02b8u>()) + 4), fr, xd, nd, 0x13b02c4u);
            }
        }
        vu.set(31, x1);
        return;
    }
    vu.set(31, x1);
}

// gamecore_sub_013B02E0 (0x13b02e0)
void gamecore_sub_013B02E0(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p7{}, n3{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n4{};
    gptr<S9965> p6{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13b0304u);
    n2 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13b0314u);
    if (n2 == 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b031cu, 0x13b047cu>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b0328u);
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13b0334u);
    p4 = at<int32_t>(p3 + 308);
    p5 = at<int32_t>(p2 + 308);
    x1 = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
    x2 = vusub(fin(at<float>(p5 + 8)), fin(at<float>(p4 + 8)));
    x3 = vusub(fin(at<float>(p5 + 12)), fin(at<float>(p4 + 12)));
    x4 = vusqrt(vuadd(vumul(x1, x1), vumul(x2, x2)));
    p6 = p1->p_0184;
    if (!(x4 <= fin(p6->f32_0050)))
    {
        x5 = p6->f32_004c;
        if (x4 > fin(x5))
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b0390u, 0x13b03b4u>()) + 4), fr, xd, nd, 0x13b03c0u);
            goto L_13b03c0;
        }
        p7 = at<int32_t>(linked<0x13b0394u, 0x13b039cu>());
    }
    else
        p7 = at<int32_t>(linked<0x13b0374u, 0x13b0380u>());
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p7 + 4), fr, xd, nd, 0x13b03a8u);
L_13b03c0:;
    if (x4 >= 3.0f)
        n3 = linkhi<0x13b03d0u>();
    else
    {
        p8 = slot::GetCharacterClass(n2, xd, nd, 0x13b03e0u);
        if (at<int32_t>(linked<0x13b03d4u, 0x13b03e0u>()) != at<int32_t>(p8 + 1872))
            n3 = linkhi<0x13b03f0u>();
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b03f4u, 0x13b03fcu>()) + 4), fr, xd, nd, 0x13b0408u);
            n3 = linkhi<0x13b0408u>();
        }
    }
    p9 = slot::GetCharacterClass(n2, xd, nd, 0x13b0414u);
    if (!(at<int32_t>(n3 + linklo<0x13b0414u>()) == at<int32_t>(p9 + 1872)))
    {
        p10 = slot::GetCharacterClass(n2, xd, nd, 0x13b0430u);
        if (at<int32_t>(linked<0x13b042cu, 0x13b0430u>()) != at<int32_t>(p10 + 1872))
        {
            vu.set(31, x3);
            return;
        }
    }
    n4 = at<int32_t>(at<int32_t>(linked<0x13b0444u, 0x13b044cu>()) + 4);
    vu.set(31, x3);
    slot::CharaCtrlSetScriptCtrlStatus(n1, n4, fr + 48, xd, nd, 0x0u);
}

// gamecore_sub_013B04C8 (0x13b04c8)
int32_t gamecore_sub_013B04C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13b04dcu);
    tick(8);
    int32_t n1 = _omakeSelectFlagChk(7);
    const gptr<S9993> p2 = p1->p_0060;
    if (n1 == 0)
    {
        gptr<S3258> p3{};
        if (p2 == 0)
            p3 = p1->p_0064;
        else if (p1->u8_0074 != 0)
        {
            tick(8);
            n1 = SetScriptAnimationObjAccessSwitch(p2, 1, 0, 0, 0, 0, 0, fr);
            p3 = p1->p_0064;
        }
        else
        {
            n1 = p1->p_0068;
            if (n1 != 0)
                p3 = p1->p_0064;
            else
            {
                tick(8);
                n1 = SetScriptAnimationObjAccessSwitch(p2, 1, 0, 0, 0, 0, 0, fr);
                p3 = p1->p_0064;
            }
        }
        if (p3 == 0)
            return n1;
        if (p1->u8_0075 != 0)
            return SetScriptAnimationObjAccessSwitch(p3, 1, 0, 0, 0, 0, 0, fr + 16);
        n1 = p1->p_006c;
        if (n1 != 0)
            return n1;
        return SetScriptAnimationObjAccessSwitch(p3, 1, 0, 0, 0, 0, 0, fr + 16);
    }
    gptr<S3258> p4{};
    if (p2 == 0)
        p4 = p1->p_0064;
    else if (p1->u8_0074 != 0)
    {
        tick(8);
        n1 = SetScriptAnimationObjAccessSwitch(p2, 0, 0, 0, 0, 0, 0, fr);
        p4 = p1->p_0064;
    }
    else
    {
        n1 = p1->p_0068;
        if (n1 != 0)
            p4 = p1->p_0064;
        else
        {
            tick(8);
            n1 = SetScriptAnimationObjAccessSwitch(p2, 0, 0, 0, 0, 0, 0, fr);
            p4 = p1->p_0064;
        }
    }
    if (p4 == 0)
        return n1;
    if (p1->u8_0075 != 0)
        return SetScriptAnimationObjAccessSwitch(p4, 0, 0, 0, 0, 0, 0, fr + 16);
    n1 = p1->p_006c;
    if (n1 != 0)
        return n1;
    return SetScriptAnimationObjAccessSwitch(p4, 0, 0, 0, 0, 0, 0, fr + 16);
}

// gamecore_sub_013B0600 (0x13b0600)
void gamecore_sub_013B0600(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{};
    float xd{}, x1{}, x2{}, x4{}, x3{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n6{}, n10{}, n7{}, n5{}, n8{}, n9{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13b0624u);
    if (p1->u8_0095 == 0)
        x1 = p1->f32_0088;
    else if (p1->p_0090 == 0)
        x1 = p1->f32_0088;
    else
    {
        p1->i8_0094 = 0;
        p1->p_0088 = 0;
        p1->i8_0095 = 0;
        p1->i32_008c = 0;
        x1 = p1->f32_0088;
    }
    x2 = fin(x1);
    if (0.0f >= x2)
        n2 = p1->u8_0094;
    else
    {
        p1->f32_0088 = x2 + fin(g::f32_014657d0);
        n2 = p1->u8_0094;
    }
    if (n2 != 0)
        n3 = p1->u8_0095;
    else
    {
        if (0.0f < fin(p1->f32_0088) && (uint32_t)p1->p_0070 == 9)
        {
            tick(8);
            n4 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b069cu, 0x13b06acu>()), n1, at<int32_t>(linked<0x13b0698u, 0x13b06a0u>()), fr, xd);
            p1->i32_008c = n4;
            tick(8);
            _SCRStartLWS(n4, -1, 5, 0, fr);
            p1->i8_0094 = 1;
            n2 = 1;
        }
        if (n2 == 0)
            return;
        n3 = p1->u8_0095;
    }
    if (n3 != 0)
        n11 = p1->i32_008c;
    else
    {
        if (!(fin(p1->f32_0084) - fin(p1->p_0184->f32_0070) <= fin(p1->f32_0088)))
        {
            tick(8);
            n12 = GAMEUTIL_is_swimming_now(n1);
            if (n12 == 0)
            {
                n13 = p1->i32_0150;
                if (n13 != 0)
                {
                    p2 = slot::GetLayoutClass(n13, fr, xd, nd, 0x13b0760u);
                    at<q128>(fr + 80) = at<q128>(at<int32_t>(p2 + 308));
                    q1 = at<q128>(fr + 80);
                    w1 = q1.lo;
                    w2 = q1.hi;
                }
                else
                {
                    slot::GetMotionNodeQuaternionPos(fr + 112, fr + 80, n1, at<int32_t>(at<int32_t>(linked<0x13b072cu, 0x13b0734u>()) + 8), 1, fr, xd, nd, 0x13b0750u);
                    q2 = at<q128>(fr + 80);
                    w1 = q2.lo;
                    w2 = q2.hi;
                }
                at<q128>(fr + 96) = q128{w1, w2};
                at<float>(fr + 100) = fin(at<float>(fr + 100)) + 2e+01f;
                vu.hset(2, w2);
                tick(8);
                n14 = CheckUnderVariableXZSurface(fr, fr + 96, fr + 80, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                if (n14 == 0)
                {
                    n11 = p1->i32_008c;
                    goto L_13b07b8;
                }
                tick(8);
                torchExtinguished(n1, fr);
                n11 = p1->i32_008c;
                goto L_13b07b8;
            }
        }
        tick(8);
        torchExtinguished(n1, fr);
        n11 = p1->i32_008c;
    }
L_13b07b8:;
    if (n11 == 0)
        return;
    n15 = p1->i32_0150;
    if (n15 == 0)
    {
        if ((uint32_t)p1->p_0070 == 9)
        {
            tick(8);
            SetGeometryPointerNodePosState(fr + 64, n1, at<int32_t>(at<int32_t>(linked<0x13b0848u, 0x13b0850u>()) + 8), g::a_001e0f40, g::a_001e0fd0);
            tick(8);
            SCRSetLWSGeometry(p1->i32_008c, fr + 64, g::a_001e0fd0, g::a_001e0f40, fr, xd);
        }
        else
        {
            n16 = p1->i32_008c;
            p1->i8_0094 = 0;
            p1->p_0088 = 0;
            p1->i32_0084 = 0;
            p1->i8_0095 = 0;
            if (n16 != 0)
            {
                slot::isysRequestDeleteObj(n16, n15, n5, n6, n7, n8, n9, n10, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, nd, 0x13b0838u);
                p1->i32_008c = 0;
            }
            at<int32_t>((uint32_t)p1 + 132 + 12) = 0;
        }
        return;
    }
    tick(8);
    SetGeometryPointerNodePosState(fr, n15, 0, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    SCRSetLWSGeometry(p1->i32_008c, fr, g::a_001e0fd0, g::a_001e0f40, fr, xd);
}

// gamecore_sub_013B08B0 (0x13b08b0)
void gamecore_sub_013B08B0(int32_t n1, gptr<S7908> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, n4{}, n5{};
    float xd{};
    uint64_t w1{}, w2{};
    if (p1->i32_0170 == 0)
        p1->u64_0178 = 0ull;
    else
        p1->i32_0170 = 0;
    tick(8);
    n2 = _SCRGetCollisionTwoBoneRay((uint32_t)p1 + 160, at<int32_t>(at<int32_t>(linked<0x13b08f4u, 0x13b08fcu>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b08f8u, 0x13b0904u>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr);
    if (n2 == 0)
        return;
    w1 = slot::GetGeometryPointerCharColAttr((uint32_t)p1 + 160, fr, xd, nd, 0x13b093cu);
    if ((w1 & 8ull) != 0ull)
        n3 = at<int32_t>((uint32_t)p1 + 160 + 64);
    else
    {
        w2 = w1 & 0x7c00ull;
        if (w2 != 0x2000ull)
        {
            if (w2 == 0x3800ull)
            {
                n3 = at<int32_t>((uint32_t)p1 + 160 + 64);
                goto L_13b0984;
            }
            if ((w1 & 0x3f800000000000ull) != 0x24000000000000ull)
            {
                if ((w1 & 0xf80000008ull) != 0x700000000ull)
                    n4 = linkhi<0x13b0aa4u>();
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b0aa8u, 0x13b0ab0u>()) + 4), fr, xd, nd, 0x13b0abcu);
                    n4 = linkhi<0x13b0abcu>();
                }
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n4 + linklo<0x13b0ac4u>()) + 4), fr + 64, xd, nd, 0x0u);
                return;
            }
        }
        n3 = at<int32_t>((uint32_t)p1 + 160 + 64);
    }
L_13b0984:;
    if (n3 != 1)
        n5 = linkhi<0x13b098cu>();
    else
    {
        n6 = slot::GetGeometryPointerObject((uint32_t)p1 + 160, xd, nd, 0x13b0998u);
        tick(8);
        n7 = getSelectWeapon();
        tick(8);
        SendCharaAttackMsg(n1, n6, (uint32_t)p1 + 160, 0, (float)n7, fr);
        at<int32_t>((uint32_t)p1 + 160 + 64) = 0;
        n5 = linkhi<0x13b09c0u>();
    }
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n5 + linklo<0x13b09c8u>()) + 4), fr, xd, nd, 0x13b09d4u);
    n8 = slot::GetGeometryPointerObject((uint32_t)p1 + 160, xd, nd, 0x13b09dcu);
    n9 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13b09ecu);
    if (n8 != n9)
        return;
    tick(8);
    n10 = SCRGetBossPartsDamageFromColAttr((uint32_t)w1, n8, fr);
    tick(8);
    n11 = SCRGetBackStageBossPartsDamageFromColAttr((uint32_t)w1, n8, fr);
    if (n10 != 0)
    {
        tick(8);
        n12 = SCRGetBossWork(n8, fr);
        tick(8);
        n13 = IsBossDeathNextAttack(n8, n12, n10, n11, 0, fr);
        if (n13 != 0)
        {
            slot::CopyGeometryPointer((uint32_t)p1 + 240, (uint32_t)p1 + 160, xd, nd, 0x13b0a48u);
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b0a48u, 0x13b0a4cu>()) + 4), fr + 64, xd, nd, 0x0u);
            return;
        }
    }
}

// gamecore_sub_013B0B18 (0x13b0b18)
void gamecore_sub_013B0B18(int32_t n1, gptr<S7909> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(31);
    float x2 = vu.get(104);
    float x3 = vu.get(115);
    const uint32_t fr = sp - 256;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{};
    uint32_t p2{}, n2{}, p3{}, p4{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    int32_t n3{}, n4{};
    q128 q1{}, q2{}, q3{};
    uint64_t w9{}, w10{}, w11{}, w12{}, w13{};
    x4 = fin(x3);
    if (p1->i32_0000 == 1)
    {
        p2 = p1->i32_0050;
        if (p2 != 0)
        {
            n2 = at<int32_t>(p2 + 36);
            n3 = n2 & 0x3ffffu;
            p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 36 - n3));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            if (p4 == 0)
                goto L_13b0e9c;
            p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b0bbcu);
            slot::GetGeometryPointerQuatPos(fr + 144, (uint32_t)p1 + 16, fr, xd, nd, 0x13b0bd0u);
            x1 = vu.get(31);
            x5 = vuadd(0.0f, 1.0f);
            x6 = vuadd(0.0f, 1.0f);
            x7 = vuadd(0.0f, 1.0f);
            x8 = fin(at<float>(fr + 156));
            x9 = vumul(fin(at<float>(fr + 148)), x7);
            x10 = vumul(fin(at<float>(fr + 152)), x5);
            x11 = vumul(fin(at<float>(fr + 144)), x6);
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x10, vumul(0.0f, 0.0f));
            x14 = vuadd(x11, vumul(0.0f, 0.0f));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vuadd(x10, vumul(x13, x6));
            x17 = vuadd(x11, vumul(x14, x7));
            x18 = vumul(x12, x15);
            x19 = vumul(x13, x16);
            x20 = vumul(x14, x17);
            x21 = vumul(x13, x17);
            x22 = vumul(x14, x15);
            x23 = vumul(x12, x16);
            at<float>(fr + 16) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
            at<float>(fr + 20) = vusub(x22, vumul(x16, x8));
            at<float>(fr + 24) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
            at<float>(fr + 36) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
            at<float>(fr + 40) = vusub(x23, vumul(x17, x8));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vusub(x21, vumul(x15, x8));
            at<float>(fr + 52) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 56) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
            at<float>(fr + 60) = 0.0f;
            x24 = at<float>(fr + 164);
            x25 = at<float>(fr + 168);
            at<float>(fr + 64) = at<float>(fr + 160);
            at<float>(fr + 68) = x24;
            at<float>(fr + 72) = x25;
            at<float>(fr + 76) = 1.0f;
            x26 = vusub(0.0f, 1.0f);
            x27 = vumul(fin(at<float>(fr + 64)), x26);
            x28 = vumul(fin(at<float>(fr + 68)), x26);
            x29 = vumul(fin(at<float>(fr + 72)), x26);
            x3 = vusub(x4, x4);
            q1 = at<q128>(fr + 16);
            q2 = at<q128>(fr + 32);
            q3 = at<q128>(fr + 48);
            w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
            w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
            w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
            w2 = q3.lo >> 32 | w9 >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
            w4 = q3.hi >> 32 | w10 >> 32 << 32;
            x30 = asfloat((uint32_t)w11);
            x31 = asfloat((uint32_t)(w11 >> 32));
            x32 = asfloat((uint32_t)w1);
            x33 = asfloat((uint32_t)(w1 >> 32));
            x34 = asfloat((uint32_t)w5);
            x35 = asfloat((uint32_t)(w5 >> 32));
            x36 = asfloat((uint32_t)w2);
            x37 = asfloat((uint32_t)(w2 >> 32));
            x2 = asfloat((uint32_t)w12);
            x38 = asfloat((uint32_t)(w12 >> 32));
            x39 = asfloat((uint32_t)w3);
            x40 = asfloat((uint32_t)(w3 >> 32));
            x41 = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x40), x29)), vumul(1.0f, x3));
            at<float>(fr + 80) = x30;
            at<float>(fr + 84) = x31;
            at<float>(fr + 88) = x32;
            at<float>(fr + 92) = x33;
            at<float>(fr + 96) = x34;
            at<float>(fr + 100) = x35;
            at<float>(fr + 104) = x36;
            at<float>(fr + 108) = x37;
            at<float>(fr + 112) = x2;
            at<float>(fr + 116) = x38;
            at<float>(fr + 120) = x39;
            at<float>(fr + 124) = x40;
            at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x30), x27), vumul(fin(x34), x28)), vumul(fin(x2), x29)), vumul(0.0f, x3));
            at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x38), x29)), vumul(0.0f, x3));
            at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x39), x29)), vumul(0.0f, x3));
            at<float>(fr + 140) = vuadd(vusub(x41, x41), 1.0f);
            n4 = at<int32_t>(p4);
            if (n4 == 3)
            {
                p6 = at<int32_t>(p5 + 308);
                x42 = at<float>(p6 + 4);
                x43 = at<float>(p6 + 8);
                x44 = at<float>(p6 + 12);
                x45 = at<float>(fr + 68);
                x46 = at<float>(fr + 72);
                p7 = fr;
                at<float>(p7) = vusub(fin(at<float>(p6)), fin(at<float>(fr + 64)));
                at<float>(p7 + 4) = vusub(fin(x42), fin(x45));
                at<float>(p7 + 8) = vusub(fin(x43), fin(x46));
                at<float>(p7 + 12) = x44;
                p8 = fr;
                x47 = fin(at<float>(p8));
                x48 = fin(at<float>(p8 + 4));
                x49 = fin(at<float>(p8 + 8));
                x50 = at<float>(p8 + 12);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x47, x47)), vumul(1.0f, vumul(x48, x48))), vumul(1.0f, vumul(x49, x49)));
                x51 = vursqrt(1.0f, x1);
                p9 = fr;
                at<float>(p9) = vumul(x47, x51);
                at<float>(p9 + 4) = vumul(x48, x51);
                at<float>(p9 + 8) = vumul(x49, x51);
                at<float>(p9 + 12) = x50;
                x52 = fin(at<float>(p4 + 12));
                p10 = fr;
                x53 = at<float>(p10 + 4);
                x54 = at<float>(p10 + 8);
                x55 = at<float>(p10 + 12);
                p11 = fr;
                at<float>(p11) = vumul(fin(at<float>(p10)), x52);
                at<float>(p11 + 4) = vumul(fin(x53), x52);
                at<float>(p11 + 8) = vumul(fin(x54), x52);
                at<float>(p11 + 12) = x55;
                w7 = w2;
                w8 = w4;
                goto L_13b0e9c;
            }
            if (n4 >= 4)
            {
                if (n4 == 4)
                {
                    p12 = at<int32_t>(p5 + 308);
                    x56 = at<float>(p12 + 4);
                    x57 = at<float>(p12 + 8);
                    x58 = at<float>(p12 + 12);
                    x59 = at<float>(fr + 68);
                    x60 = at<float>(fr + 72);
                    p13 = fr;
                    at<float>(p13) = vusub(fin(at<float>(p12)), fin(at<float>(fr + 64)));
                    at<float>(p13 + 4) = vusub(fin(x56), fin(x59));
                    at<float>(p13 + 8) = vusub(fin(x57), fin(x60));
                    at<float>(p13 + 12) = x58;
                    at<int32_t>(fr + 12) = 0;
                    p14 = fr;
                    x61 = fin(at<float>(p14));
                    x62 = fin(at<float>(p14 + 4));
                    x63 = fin(at<float>(p14 + 8));
                    x64 = fin(at<float>(p14 + 12));
                    x65 = at<float>(fr + 84);
                    x66 = at<float>(fr + 88);
                    x67 = at<float>(fr + 92);
                    x68 = at<float>(fr + 100);
                    x69 = at<float>(fr + 104);
                    x70 = at<float>(fr + 108);
                    x71 = at<float>(fr + 116);
                    x72 = at<float>(fr + 120);
                    x73 = at<float>(fr + 124);
                    x74 = at<float>(fr + 132);
                    x75 = at<float>(fr + 136);
                    x76 = at<float>(fr + 140);
                    at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x61), vumul(fin(at<float>(fr + 96)), x62)), vumul(fin(at<float>(fr + 112)), x63)), vumul(fin(at<float>(fr + 128)), x64));
                    at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(fin(x74), x64));
                    at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(fin(x75), x64));
                    at<float>(fr + 204) = vuadd(vuadd(vuadd(vumul(fin(x67), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(fin(x76), x64));
                    at<int32_t>(fr + 196) = 0;
                    x77 = fin(at<float>(fr + 192));
                    x78 = fin(at<float>(fr + 196));
                    x79 = fin(at<float>(fr + 200));
                    x80 = at<float>(fr + 204);
                    x1 = vuadd(vuadd(vumul(1.0f, vumul(x77, x77)), vumul(1.0f, vumul(x78, x78))), vumul(1.0f, vumul(x79, x79)));
                    x81 = vursqrt(1.0f, x1);
                    at<float>(fr + 192) = vumul(x77, x81);
                    at<float>(fr + 196) = vumul(x78, x81);
                    at<float>(fr + 200) = vumul(x79, x81);
                    at<float>(fr + 204) = x80;
                    x82 = fin(at<float>(p4 + 12));
                    x83 = at<float>(fr + 196);
                    x84 = at<float>(fr + 200);
                    x85 = at<float>(fr + 204);
                    at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), x82);
                    at<float>(fr + 196) = vumul(fin(x83), x82);
                    at<float>(fr + 200) = vumul(fin(x84), x82);
                    at<float>(fr + 204) = x85;
                    at<float>(fr + 196) = at<float>(p4 + 8);
                    x86 = fin(at<float>(fr + 192));
                    x87 = fin(at<float>(fr + 196));
                    x88 = fin(at<float>(fr + 200));
                    x89 = fin(at<float>(fr + 204));
                    x90 = at<float>(fr + 20);
                    x91 = at<float>(fr + 24);
                    x92 = at<float>(fr + 28);
                    x93 = at<float>(fr + 36);
                    x94 = at<float>(fr + 40);
                    x95 = at<float>(fr + 44);
                    x96 = at<float>(fr + 52);
                    x97 = at<float>(fr + 56);
                    x98 = at<float>(fr + 60);
                    x99 = at<float>(fr + 68);
                    x100 = at<float>(fr + 72);
                    x101 = at<float>(fr + 76);
                    p15 = fr;
                    at<float>(p15) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x86), vumul(fin(at<float>(fr + 32)), x87)), vumul(fin(at<float>(fr + 48)), x88)), vumul(fin(at<float>(fr + 64)), x89));
                    at<float>(p15 + 4) = vuadd(vuadd(vuadd(vumul(fin(x90), x86), vumul(fin(x93), x87)), vumul(fin(x96), x88)), vumul(fin(x99), x89));
                    at<float>(p15 + 8) = vuadd(vuadd(vuadd(vumul(fin(x91), x86), vumul(fin(x94), x87)), vumul(fin(x97), x88)), vumul(fin(x100), x89));
                    at<float>(p15 + 12) = vuadd(vuadd(vuadd(vumul(fin(x92), x86), vumul(fin(x95), x87)), vumul(fin(x98), x88)), vumul(fin(x101), x89));
                    w7 = w2;
                    w8 = w4;
                    goto L_13b0e9c;
                }
                w7 = w2;
                w8 = w4;
                goto L_13b0e9c;
            }
            if (n4 == 2)
            {
                at<float>(fr + 192) = at<float>(p4 + 4);
                at<float>(fr + 196) = at<float>(p4 + 8);
                x102 = at<float>(p4 + 12);
                at<int32_t>(fr + 204) = 0;
                at<float>(fr + 200) = x102;
                w13 = at<uint64_t>(fr + 200);
                at<uint64_t>(fr + 176) = at<uint64_t>(fr + 192);
                at<uint64_t>(fr + 184) = w13;
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w2);
                vu.hset(15, w4);
                ExchangeLWVector(fr + 176, fr + 176);
                x103 = fin(at<float>(fr + 176));
                x104 = fin(at<float>(fr + 180));
                x105 = fin(at<float>(fr + 184));
                x106 = fin(at<float>(fr + 188));
                x107 = at<float>(fr + 20);
                x108 = at<float>(fr + 24);
                x109 = at<float>(fr + 28);
                x110 = at<float>(fr + 36);
                x111 = at<float>(fr + 40);
                x112 = at<float>(fr + 44);
                x113 = at<float>(fr + 52);
                x114 = at<float>(fr + 56);
                x115 = at<float>(fr + 60);
                x116 = at<float>(fr + 68);
                x117 = at<float>(fr + 72);
                x118 = at<float>(fr + 76);
                p16 = fr;
                at<float>(p16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x103), vumul(fin(at<float>(fr + 32)), x104)), vumul(fin(at<float>(fr + 48)), x105)), vumul(fin(at<float>(fr + 64)), x106));
                at<float>(p16 + 4) = vuadd(vuadd(vuadd(vumul(fin(x107), x103), vumul(fin(x110), x104)), vumul(fin(x113), x105)), vumul(fin(x116), x106));
                at<float>(p16 + 8) = vuadd(vuadd(vuadd(vumul(fin(x108), x103), vumul(fin(x111), x104)), vumul(fin(x114), x105)), vumul(fin(x117), x106));
                at<float>(p16 + 12) = vuadd(vuadd(vuadd(vumul(fin(x109), x103), vumul(fin(x112), x104)), vumul(fin(x115), x105)), vumul(fin(x118), x106));
                w7 = w2;
                w8 = w4;
                goto L_13b0e9c;
            }
            w7 = w2;
            w8 = w4;
            goto L_13b0ea0;
        }
    }
L_13b0e9c:;
L_13b0ea0:;
    vu.set(31, x1);
    vu.set(104, x2);
    vu.set(115, x3);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
}

// gamecore_sub_013B0EB8 (0x13b0eb8)
int32_t gamecore_sub_013B0EB8(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 368;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, n5{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b0ef4u);
    tick(8);
    gamecore_sub_013B08B0(n1, p1, fr);
    x1 = vu.get(115);
    tick(8);
    x2 = getPlayerHp();
    at<int32_t>(p1 + 384) = 0;
    p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x13b0f1cu);
    n2 = at<int32_t>(p2);
    if (n2 == 1)
    {
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b0fe4u);
        slot::GetGeometryPointerPosition(fr, p2 + 16, fr, xd, nd, 0x13b0ff4u);
        w1 = vu.hget(2);
        p4 = at<int32_t>(p3 + 308);
        x3 = at<float>(p4 + 4);
        x4 = at<float>(p4 + 8);
        x5 = at<float>(p4 + 12);
        x6 = at<float>(fr + 4);
        x7 = at<float>(fr + 8);
        x8 = at<float>(fr + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p4)), fin(at<float>(fr)));
        at<float>(fr + 20) = vusub(fin(x3), fin(x6));
        at<float>(fr + 24) = vusub(fin(x4), fin(x7));
        at<float>(fr + 28) = vusub(fin(x5), fin(x8));
        x9 = fin(at<float>(fr + 16));
        x10 = fin(at<float>(fr + 20));
        x11 = fin(at<float>(fr + 24));
        x12 = at<float>(fr + 28);
        x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
        x14 = vursqrt(1.0f, x13);
        at<float>(fr + 32) = vumul(x9, x14);
        at<float>(fr + 36) = vumul(x10, x14);
        at<float>(fr + 40) = vumul(x11, x14);
        at<float>(fr + 44) = x12;
        x15 = fin(at<float>(p2 + 100)) * fin(at<float>(at<int32_t>(p1 + 388) + 60)) + 1.0f;
        x16 = at<float>(fr + 36);
        x17 = at<float>(fr + 40);
        x18 = at<float>(fr + 44);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 32)), x15);
        at<float>(fr + 20) = vumul(fin(x16), x15);
        at<float>(fr + 24) = vumul(fin(x17), x15);
        at<float>(fr + 28) = x18;
        n3 = slot::GetDamagerClassDamageSheetType(p2, xd, nd, 0x13b106cu);
        if (n3 != 2)
        {
            n4 = at<int32_t>(p2 + 80);
            if (n4 != 0 && 0.0f < fin(at<float>(p2 + 100)))
            {
                p5 = slot::GetCharacterClass(n1, xd, nd, 0x13b10b4u);
                tick(8);
                addPlayerHp(-at<float>(p2 + 100), fr);
                p6 = at<int32_t>(p2 + 80);
                n5 = at<int32_t>(p6 + 40);
                n6 = n5 & 0x3ffffu;
                p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 40 - n6));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                    n7 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                else
                    n7 = 0;
                if (n7 != 0)
                {
                    vu.set(31, x13);
                    slot::ExecEff(p6 + 40, n1, n1, 0, 0, fr, xd, nd, 0x13b1148u);
                    w1 = vu.hget(2);
                    x1 = vu.get(115);
                }
                x19 = fin(x1);
                if (at<int32_t>(p1 + 3480) == 0 && !(at<int32_t>(p5 + 1872) == at<int32_t>(linked<0x13b1150u, 0x13b1158u>())))
                {
                    n8 = at<int32_t>(at<int32_t>(p2 + 80) + 32);
                    if ((uint32_t)(n8 - 33) < 7u)
                    {
                        switch (n8 - 33)
                        {
                        case 0:
                        {
                            p8 = fr + 16;
                            x20 = fin(at<float>(p8));
                            x21 = fin(at<float>(p8 + 8));
                            x22 = vumul(x21, x21);
                            w1 = (uint64_t)(uint32_t)asint(x22) | sx64(asint(at<float>(p8 + 12))) << 32;
                            if (!(9.999999e-05f < fin(asfloat((uint32_t)(asint(vuadd(vumul(x20, x20), x22)) | 0)))))
                                goto L_13b1608;
                            p9 = at<int32_t>(p3 + 316);
                            x23 = vuadd(0.0f, 1.0f);
                            x24 = vuadd(0.0f, 1.0f);
                            x25 = vuadd(0.0f, 1.0f);
                            x26 = fin(at<float>(p9 + 12));
                            x27 = vumul(fin(at<float>(p9 + 4)), x25);
                            x28 = vumul(fin(at<float>(p9 + 8)), x23);
                            x29 = vumul(fin(at<float>(p9)), x24);
                            x30 = vuadd(x27, vumul(0.0f, 0.0f));
                            x31 = vuadd(x28, vumul(0.0f, 0.0f));
                            x32 = vuadd(x29, vumul(0.0f, 0.0f));
                            x33 = vuadd(x27, vumul(x30, x23));
                            x34 = vuadd(x28, vumul(x31, x24));
                            x35 = vuadd(x29, vumul(x32, x25));
                            x36 = vumul(x30, x33);
                            x37 = vumul(x31, x34);
                            x38 = vumul(x32, x35);
                            x39 = vumul(x31, x35);
                            x40 = vumul(x32, x33);
                            x41 = vumul(x30, x34);
                            at<float>(fr + 48) = vusub(x23, vuadd(vumul(x37, x25), vumul(x36, x23)));
                            at<float>(fr + 52) = vusub(x40, vumul(x34, x26));
                            at<float>(fr + 56) = vuadd(vumul(vuadd(x39, vumul(x33, x26)), x24), vumul(0.0f, 0.0f));
                            at<float>(fr + 60) = 0.0f;
                            at<float>(fr + 64) = vuadd(vumul(vuadd(x40, vumul(x34, x26)), x25), vumul(0.0f, 0.0f));
                            at<float>(fr + 68) = vusub(x24, vuadd(vumul(x38, x23), vumul(x37, x24)));
                            at<float>(fr + 72) = vusub(x41, vumul(x35, x26));
                            at<float>(fr + 76) = 0.0f;
                            at<float>(fr + 80) = vusub(x39, vumul(x33, x26));
                            at<float>(fr + 84) = vuadd(vumul(vuadd(x41, vumul(x35, x26)), x23), vumul(0.0f, 0.0f));
                            at<float>(fr + 88) = vusub(x25, vuadd(vumul(x36, x24), vumul(x38, x25)));
                            at<float>(fr + 92) = 0.0f;
                            at<float>(fr + 96) = 0.0f;
                            at<float>(fr + 100) = 0.0f;
                            at<float>(fr + 104) = 0.0f;
                            at<float>(fr + 108) = 1.0f;
                            x42 = vusub(0.0f, 1.0f);
                            x43 = vumul(fin(at<float>(fr + 96)), x42);
                            x44 = vumul(fin(at<float>(fr + 100)), x42);
                            x45 = vumul(fin(at<float>(fr + 104)), x42);
                            x1 = vusub(x19, x19);
                            q1 = at<q128>(fr + 48);
                            q2 = at<q128>(fr + 64);
                            q3 = at<q128>(fr + 80);
                            w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                            w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                            w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
                            w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
                            w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
                            w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
                            w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
                            w9 = q3.lo >> 32 | w2 >> 32 << 32;
                            w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
                            w11 = q3.hi >> 32 | w3 >> 32 << 32;
                            x46 = asfloat((uint32_t)w4);
                            x47 = asfloat((uint32_t)(w4 >> 32));
                            x48 = asfloat((uint32_t)w8);
                            x49 = asfloat((uint32_t)(w8 >> 32));
                            x50 = asfloat((uint32_t)w5);
                            x51 = asfloat((uint32_t)(w5 >> 32));
                            x52 = asfloat((uint32_t)w9);
                            x53 = asfloat((uint32_t)(w9 >> 32));
                            x54 = asfloat((uint32_t)w6);
                            x55 = asfloat((uint32_t)(w6 >> 32));
                            x56 = asfloat((uint32_t)w10);
                            x57 = asfloat((uint32_t)(w10 >> 32));
                            x58 = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x53), x44)), vumul(fin(x57), x45)), vumul(1.0f, x1));
                            at<float>(fr + 48) = x46;
                            at<float>(fr + 52) = x47;
                            at<float>(fr + 56) = x48;
                            at<float>(fr + 60) = x49;
                            at<float>(fr + 64) = x50;
                            at<float>(fr + 68) = x51;
                            at<float>(fr + 72) = x52;
                            at<float>(fr + 76) = x53;
                            at<float>(fr + 80) = x54;
                            at<float>(fr + 84) = x55;
                            at<float>(fr + 88) = x56;
                            at<float>(fr + 92) = x57;
                            at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(x46), x43), vumul(fin(x50), x44)), vumul(fin(x54), x45)), vumul(0.0f, x1));
                            at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x51), x44)), vumul(fin(x55), x45)), vumul(0.0f, x1));
                            at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x52), x44)), vumul(fin(x56), x45)), vumul(0.0f, x1));
                            at<float>(fr + 108) = vuadd(vusub(x58, x58), 1.0f);
                            p10 = fr + 32;
                            x59 = fin(at<float>(p10));
                            x60 = fin(at<float>(p10 + 4));
                            x61 = fin(at<float>(p10 + 8));
                            x62 = fin(at<float>(p10 + 12));
                            x63 = at<float>(fr + 52);
                            x64 = at<float>(fr + 56);
                            x65 = at<float>(fr + 60);
                            x66 = at<float>(fr + 68);
                            x67 = at<float>(fr + 72);
                            x68 = at<float>(fr + 76);
                            x69 = at<float>(fr + 84);
                            x70 = at<float>(fr + 88);
                            x71 = at<float>(fr + 92);
                            x72 = at<float>(fr + 100);
                            x73 = at<float>(fr + 104);
                            x74 = at<float>(fr + 108);
                            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x59), vumul(fin(at<float>(fr + 64)), x60)), vumul(fin(at<float>(fr + 80)), x61)), vumul(fin(at<float>(fr + 96)), x62));
                            at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x63), x59), vumul(fin(x66), x60)), vumul(fin(x69), x61)), vumul(fin(x72), x62));
                            at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x64), x59), vumul(fin(x67), x60)), vumul(fin(x70), x61)), vumul(fin(x73), x62));
                            at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x65), x59), vumul(fin(x68), x60)), vumul(fin(x71), x61)), vumul(fin(x74), x62));
                            at<int32_t>(fr + 116) = 0;
                            x75 = fin(at<float>(fr + 112));
                            x76 = fin(at<float>(fr + 116));
                            x77 = fin(at<float>(fr + 120));
                            x78 = at<float>(fr + 124);
                            x79 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77))));
                            at<float>(fr + 112) = vumul(x75, x79);
                            at<float>(fr + 116) = vumul(x76, x79);
                            at<float>(fr + 120) = vumul(x77, x79);
                            at<float>(fr + 124) = x78;
                            x80 = at<float>(fr + 116);
                            x81 = at<float>(fr + 120);
                            x82 = at<float>(fr + 124);
                            at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), -1.0f);
                            at<float>(fr + 116) = vumul(fin(x80), -1.0f);
                            at<float>(fr + 120) = vumul(fin(x81), -1.0f);
                            at<float>(fr + 124) = x82;
                            vu.hset(2, w1);
                            vu.hset(8, w8);
                            vu.hset(9, w9);
                            vu.hset(10, w10);
                            vu.hset(11, w11);
                            vu.hset(12, w5);
                            vu.hset(13, w7);
                            vu.hset(14, w9);
                            vu.hset(15, w11);
                            tick(8);
                            GetYRotQuaternionFromDir(fr + 128, fr + 112, xd);
                            n9 = at<int32_t>(p3 + 316);
                            n10 = fr + 128;
                            w12 = w9;
                            w13 = w11;
                            goto L_13b15c4;
                        }
                        case 1:
                        {
                            n11 = g::a_001e0fa0;
                            goto L_13b1390;
                        }
                        case 2:
                        {
                            n11 = g::a_001e0ff0;
                            goto L_13b1390;
                        }
                        case 3:
                        {
                            n11 = g::a_001e0fb0;
                            goto L_13b1390;
                        }
                        case 4:
                        {
                            n11 = g::a_001e1000;
                            goto L_13b1390;
                        }
                        case 5:
                        {
                            n11 = g::a_001e0fc0;
                            goto L_13b1390;
                        }
                        case 6:
                        {
                            n11 = g::a_001e1010;
                            goto L_13b1390;
                        }
                        default: __builtin_unreachable();
                        }
L_13b1390:;
                        slot::GetGeometryPointerQuatPos(fr + 144, p2 + 16, fr, xd, nd, 0x13b139cu);
                        w1 = vu.hget(2);
                        x83 = vuadd(0.0f, 1.0f);
                        x84 = vuadd(0.0f, 1.0f);
                        x85 = vuadd(0.0f, 1.0f);
                        x86 = fin(at<float>(fr + 156));
                        x87 = vumul(fin(at<float>(fr + 148)), x85);
                        x88 = vumul(fin(at<float>(fr + 152)), x83);
                        x89 = vumul(fin(at<float>(fr + 144)), x84);
                        x90 = vuadd(x87, vumul(0.0f, 0.0f));
                        x91 = vuadd(x88, vumul(0.0f, 0.0f));
                        x92 = vuadd(x89, vumul(0.0f, 0.0f));
                        x93 = vuadd(x87, vumul(x90, x83));
                        x94 = vuadd(x88, vumul(x91, x84));
                        x95 = vuadd(x89, vumul(x92, x85));
                        x96 = vumul(x90, x93);
                        x97 = vumul(x91, x94);
                        x98 = vumul(x92, x95);
                        x99 = vumul(x91, x95);
                        x100 = vumul(x92, x93);
                        x101 = vumul(x90, x94);
                        at<float>(fr + 64) = vusub(x83, vuadd(vumul(x97, x85), vumul(x96, x83)));
                        at<float>(fr + 68) = vusub(x100, vumul(x94, x86));
                        at<float>(fr + 72) = vuadd(vumul(vuadd(x99, vumul(x93, x86)), x84), vumul(0.0f, 0.0f));
                        at<float>(fr + 76) = 0.0f;
                        at<float>(fr + 80) = vuadd(vumul(vuadd(x100, vumul(x94, x86)), x85), vumul(0.0f, 0.0f));
                        at<float>(fr + 84) = vusub(x84, vuadd(vumul(x98, x83), vumul(x97, x84)));
                        at<float>(fr + 88) = vusub(x101, vumul(x95, x86));
                        at<float>(fr + 92) = 0.0f;
                        at<float>(fr + 96) = vusub(x99, vumul(x93, x86));
                        at<float>(fr + 100) = vuadd(vumul(vuadd(x101, vumul(x95, x86)), x83), vumul(0.0f, 0.0f));
                        at<float>(fr + 104) = vusub(x85, vuadd(vumul(x96, x84), vumul(x98, x85)));
                        at<float>(fr + 108) = 0.0f;
                        x102 = at<float>(fr + 164);
                        x103 = at<float>(fr + 168);
                        at<float>(fr + 112) = at<float>(fr + 160);
                        at<float>(fr + 116) = x102;
                        at<float>(fr + 120) = x103;
                        at<float>(fr + 124) = 1.0f;
                        x104 = fin(at<float>(n11));
                        x105 = fin(at<float>(n11 + 4));
                        x106 = fin(at<float>(n11 + 8));
                        x107 = fin(at<float>(n11 + 12));
                        x108 = at<float>(fr + 68);
                        x109 = at<float>(fr + 72);
                        x110 = at<float>(fr + 76);
                        x111 = at<float>(fr + 84);
                        x112 = at<float>(fr + 88);
                        x113 = at<float>(fr + 92);
                        x114 = at<float>(fr + 100);
                        x115 = at<float>(fr + 104);
                        x116 = at<float>(fr + 108);
                        x117 = at<float>(fr + 116);
                        x118 = at<float>(fr + 120);
                        x119 = at<float>(fr + 124);
                        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x104), vumul(fin(at<float>(fr + 80)), x105)), vumul(fin(at<float>(fr + 96)), x106)), vumul(fin(at<float>(fr + 112)), x107));
                        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x108), x104), vumul(fin(x111), x105)), vumul(fin(x114), x106)), vumul(fin(x117), x107));
                        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x109), x104), vumul(fin(x112), x105)), vumul(fin(x115), x106)), vumul(fin(x118), x107));
                        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x110), x104), vumul(fin(x113), x105)), vumul(fin(x116), x106)), vumul(fin(x119), x107));
                        p11 = at<int32_t>(p3 + 316);
                        x120 = vuadd(0.0f, 1.0f);
                        x121 = vuadd(0.0f, 1.0f);
                        x122 = vuadd(0.0f, 1.0f);
                        x123 = fin(at<float>(p11 + 12));
                        x124 = vumul(fin(at<float>(p11 + 4)), x122);
                        x125 = vumul(fin(at<float>(p11 + 8)), x120);
                        x126 = vumul(fin(at<float>(p11)), x121);
                        x127 = vuadd(x124, vumul(0.0f, 0.0f));
                        x128 = vuadd(x125, vumul(0.0f, 0.0f));
                        x129 = vuadd(x126, vumul(0.0f, 0.0f));
                        x130 = vuadd(x124, vumul(x127, x120));
                        x131 = vuadd(x125, vumul(x128, x121));
                        x132 = vuadd(x126, vumul(x129, x122));
                        x133 = vumul(x127, x130);
                        x134 = vumul(x128, x131);
                        x135 = vumul(x129, x132);
                        x136 = vumul(x128, x132);
                        x137 = vumul(x129, x130);
                        x138 = vumul(x127, x131);
                        at<float>(fr + 176) = vusub(x120, vuadd(vumul(x134, x122), vumul(x133, x120)));
                        at<float>(fr + 180) = vusub(x137, vumul(x131, x123));
                        at<float>(fr + 184) = vuadd(vumul(vuadd(x136, vumul(x130, x123)), x121), vumul(0.0f, 0.0f));
                        at<float>(fr + 188) = 0.0f;
                        at<float>(fr + 192) = vuadd(vumul(vuadd(x137, vumul(x131, x123)), x122), vumul(0.0f, 0.0f));
                        at<float>(fr + 196) = vusub(x121, vuadd(vumul(x135, x120), vumul(x134, x121)));
                        at<float>(fr + 200) = vusub(x138, vumul(x132, x123));
                        at<float>(fr + 204) = 0.0f;
                        at<float>(fr + 208) = vusub(x136, vumul(x130, x123));
                        at<float>(fr + 212) = vuadd(vumul(vuadd(x138, vumul(x132, x123)), x120), vumul(0.0f, 0.0f));
                        at<float>(fr + 216) = vusub(x122, vuadd(vumul(x133, x121), vumul(x135, x122)));
                        at<float>(fr + 220) = 0.0f;
                        at<float>(fr + 224) = 0.0f;
                        at<float>(fr + 228) = 0.0f;
                        at<float>(fr + 232) = 0.0f;
                        at<float>(fr + 236) = 1.0f;
                        x139 = vusub(0.0f, 1.0f);
                        x140 = vumul(fin(at<float>(fr + 224)), x139);
                        x141 = vumul(fin(at<float>(fr + 228)), x139);
                        x142 = vumul(fin(at<float>(fr + 232)), x139);
                        x1 = vusub(x19, x19);
                        q4 = at<q128>(fr + 176);
                        q5 = at<q128>(fr + 192);
                        q6 = at<q128>(fr + 208);
                        w14 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                        w15 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                        w16 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
                        w5 = q4.lo >> 32 | q5.lo >> 32 << 32;
                        w17 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
                        w7 = q4.hi >> 32 | q5.hi >> 32 << 32;
                        w8 = (uint64_t)(uint32_t)q6.lo | w14 << 32;
                        w9 = q6.lo >> 32 | w14 >> 32 << 32;
                        w10 = (uint64_t)(uint32_t)q6.hi | w15 << 32;
                        w11 = q6.hi >> 32 | w15 >> 32 << 32;
                        x143 = asfloat((uint32_t)w16);
                        x144 = asfloat((uint32_t)(w16 >> 32));
                        x145 = asfloat((uint32_t)w8);
                        x146 = asfloat((uint32_t)(w8 >> 32));
                        x147 = asfloat((uint32_t)w5);
                        x148 = asfloat((uint32_t)(w5 >> 32));
                        x149 = asfloat((uint32_t)w9);
                        x150 = asfloat((uint32_t)(w9 >> 32));
                        x151 = asfloat((uint32_t)w17);
                        x152 = asfloat((uint32_t)(w17 >> 32));
                        x153 = asfloat((uint32_t)w10);
                        x154 = asfloat((uint32_t)(w10 >> 32));
                        x155 = vuadd(vuadd(vuadd(vumul(fin(x146), x140), vumul(fin(x150), x141)), vumul(fin(x154), x142)), vumul(1.0f, x1));
                        at<float>(fr + 176) = x143;
                        at<float>(fr + 180) = x144;
                        at<float>(fr + 184) = x145;
                        at<float>(fr + 188) = x146;
                        at<float>(fr + 192) = x147;
                        at<float>(fr + 196) = x148;
                        at<float>(fr + 200) = x149;
                        at<float>(fr + 204) = x150;
                        at<float>(fr + 208) = x151;
                        at<float>(fr + 212) = x152;
                        at<float>(fr + 216) = x153;
                        at<float>(fr + 220) = x154;
                        at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(x143), x140), vumul(fin(x147), x141)), vumul(fin(x151), x142)), vumul(0.0f, x1));
                        at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x144), x140), vumul(fin(x148), x141)), vumul(fin(x152), x142)), vumul(0.0f, x1));
                        at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x145), x140), vumul(fin(x149), x141)), vumul(fin(x153), x142)), vumul(0.0f, x1));
                        at<float>(fr + 236) = vuadd(vusub(x155, x155), 1.0f);
                        x156 = fin(at<float>(fr + 48));
                        x157 = fin(at<float>(fr + 52));
                        x158 = fin(at<float>(fr + 56));
                        x159 = fin(at<float>(fr + 60));
                        x160 = at<float>(fr + 180);
                        x161 = at<float>(fr + 184);
                        x162 = at<float>(fr + 188);
                        x163 = at<float>(fr + 196);
                        x164 = at<float>(fr + 200);
                        x165 = at<float>(fr + 204);
                        x166 = at<float>(fr + 212);
                        x167 = at<float>(fr + 216);
                        x168 = at<float>(fr + 220);
                        x169 = at<float>(fr + 228);
                        x170 = at<float>(fr + 232);
                        x171 = at<float>(fr + 236);
                        at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 176)), x156), vumul(fin(at<float>(fr + 192)), x157)), vumul(fin(at<float>(fr + 208)), x158)), vumul(fin(at<float>(fr + 224)), x159));
                        at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x160), x156), vumul(fin(x163), x157)), vumul(fin(x166), x158)), vumul(fin(x169), x159));
                        at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x161), x156), vumul(fin(x164), x157)), vumul(fin(x167), x158)), vumul(fin(x170), x159));
                        at<float>(fr + 252) = vuadd(vuadd(vuadd(vumul(fin(x162), x156), vumul(fin(x165), x157)), vumul(fin(x168), x158)), vumul(fin(x171), x159));
                        at<int32_t>(fr + 244) = 0;
                        x172 = fin(at<float>(fr + 240));
                        x173 = fin(at<float>(fr + 244));
                        x174 = fin(at<float>(fr + 248));
                        x175 = at<float>(fr + 252);
                        x176 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x172, x172)), vumul(1.0f, vumul(x173, x173))), vumul(1.0f, vumul(x174, x174))));
                        at<float>(fr + 240) = vumul(x172, x176);
                        at<float>(fr + 244) = vumul(x173, x176);
                        at<float>(fr + 248) = vumul(x174, x176);
                        at<float>(fr + 252) = x175;
                        x177 = at<float>(fr + 244);
                        x178 = at<float>(fr + 248);
                        x179 = at<float>(fr + 252);
                        at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), -1.0f);
                        at<float>(fr + 244) = vumul(fin(x177), -1.0f);
                        at<float>(fr + 248) = vumul(fin(x178), -1.0f);
                        at<float>(fr + 252) = x179;
                        vu.hset(8, w8);
                        vu.hset(9, w9);
                        vu.hset(10, w10);
                        vu.hset(11, w11);
                        vu.hset(12, w5);
                        vu.hset(13, w7);
                        vu.hset(14, w9);
                        vu.hset(15, w11);
                        tick(8);
                        GetYRotQuaternionFromDir(fr + 256, fr + 240, xd);
                        n9 = at<int32_t>(p3 + 316);
                        n10 = fr + 256;
                        w12 = w9;
                        w13 = w11;
L_13b15c4:;
                        x180 = fin(at<float>(n9));
                        x181 = fin(at<float>(n9 + 4));
                        x182 = fin(at<float>(n9 + 8));
                        x183 = fin(at<float>(n9 + 12));
                        x184 = fin(at<float>(n10));
                        x185 = fin(at<float>(n10 + 4));
                        x186 = fin(at<float>(n10 + 8));
                        x187 = fin(at<float>(n10 + 12));
                        at<float>(n10) = vuadd(vuadd(vumul(x184, x183), vumul(x180, x187)), vusub(vumul(x185, x182), vumul(x181, x186)));
                        at<float>(n10 + 4) = vuadd(vuadd(vumul(x185, x183), vumul(x181, x187)), vusub(vumul(x186, x180), vumul(x182, x184)));
                        at<float>(n10 + 8) = vuadd(vuadd(vumul(x186, x183), vumul(x182, x187)), vusub(vumul(x184, x181), vumul(x180, x185)));
                        at<float>(n10 + 12) = vusub(vumul(x183, x187), vuadd(vuadd(vumul(x180, x184), vumul(x181, x185)), vumul(x182, x186)));
                        vu.hset(2, w1);
                        vu.hset(8, w8);
                        vu.hset(9, w9);
                        vu.hset(10, w10);
                        vu.hset(11, w11);
                        vu.hset(12, w5);
                        vu.hset(13, w7);
                        vu.hset(14, w12);
                        vu.hset(15, w13);
                        tick(8);
                        SetLayoutClassRootQuaternion(p3, n10, fr);
                        w18 = vu.hget(2);
                        at<int32_t>(p1 + 384) = 1;
                        w1 = w18;
                    }
                }
L_13b1608:;
                vu.hset(2, w1);
                n12 = slot::GetDamagerClassDamageSheetType(p2, xd, nd, 0x13b1610u);
                if (n12 >= 10 && n12 == 13)
                {
                    tick(8);
                    addPlayerHp(fin(-at<float>(p2 + 100)) * fin(g::f32_014657d0), fr);
                }
            }
        }
        else
        {
            tick(8);
            setPlayerHp(0.0f, fr);
        }
        vu.hset(2, w1);
        vu.set(115, x1);
        tick(8);
        gamecore_sub_013B0B18(n1, p2, fr);
        n13 = at<int32_t>(p1 + 308);
    }
    else if (n2 != 2)
        n13 = at<int32_t>(p1 + 308);
    else
    {
        n14 = at<int32_t>(p2 + 96);
        if (n14 != -3)
        {
            if (n14 != -4)
                n13 = at<int32_t>(p1 + 308);
            else
            {
                tick(8);
                addPlayerHp(-at<float>(p2 + 92), fr);
                n13 = at<int32_t>(p1 + 308);
            }
        }
        else
        {
            p12 = at<int32_t>(p1 + 388);
            x188 = fin(at<float>(p2 + 92));
            x189 = fin(at<float>(p12 + 48));
            if (x189 > x188)
            {
                x190 = fin(at<float>(p12 + 44));
                if (x190 >= x188)
                    n13 = at<int32_t>(p1 + 308);
                else
                {
                    tick(8);
                    addPlayerHp(fdiv(-(x188 - x190) * 1e+02f, x189 - x190), fr);
                    n13 = at<int32_t>(p1 + 308);
                }
            }
            else
            {
                tick(8);
                setPlayerHp(0.0f, fr);
                n13 = at<int32_t>(p1 + 308);
            }
        }
    }
    if (n13 == 0)
    {
        tick(8);
        x191 = getPlayerHp();
        if (fin(x191) <= 0.0f)
        {
            if (g::i32_01465e48 == 0)
            {
                tick(8);
                setPlayerHp(0.01f, fr);
            }
            else
            {
                at<int32_t>(p1 + 308) = 1;
                tick(8);
                gameflowGameOver();
            }
        }
    }
    tick(8);
    x192 = getPlayerHp();
    if (fin(x192) <= 0.0f && g::i32_01465e48 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b16ccu, 0x13b16d4u>()) + 4), fr, xd, nd, 0x13b16e0u);
    tick(8);
    x193 = getPlayerHp();
    if (0.0f < fin(x193))
    {
        n15 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1700u);
        if (at<int32_t>(n15) != 0)
        {
            n16 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1714u);
            if (fin(at<float>(at<int32_t>(n16) + 180)) < 0.0f)
            {
                at<int32_t>(p1 + 316) = 0;
                goto L_13b1758;
            }
        }
        tick(8);
        x194 = getPlayerHp();
        if (fin(x194) >= fin(x2))
            at<float>(p1 + 316) = fin(at<float>(p1 + 316)) + fin(g::f32_014657d0);
        else
            at<int32_t>(p1 + 316) = 0;
L_13b1758:;
        n17 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1760u);
        if (at<int32_t>(n17) != 0)
        {
            n18 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1778u);
            if (0.0f < fin(at<float>(at<int32_t>(n18) + 180)))
            {
                p13 = at<int32_t>(p1 + 388);
                if (!(fin(at<float>(p13 + 92)) < fin(at<float>(p1 + 316))))
                    goto L_13b1858;
                x195 = fin(at<float>(p13 + 88));
                x196 = g::f32_014657d0;
                n19 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b17b4u);
                if (at<int32_t>(n19) == 0)
                    x197 = x195 * 0.0f;
                else
                {
                    n20 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b17c8u);
                    x197 = fin(at<float>(at<int32_t>(n20) + 180)) * x195;
                }
                tick(8);
                addPlayerHp(x197 * fin(x196), fr);
                goto L_13b1858;
            }
        }
        n21 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b17f0u);
        if (at<int32_t>(n21) != 0)
        {
            n22 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1808u);
            if (fin(at<float>(at<int32_t>(n22) + 180)) < 0.0f)
            {
                x198 = g::f32_014657d0;
                x199 = fin(at<float>(at<int32_t>(p1 + 388) + 96));
                n23 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1830u);
                if (at<int32_t>(n23) == 0)
                    x200 = x199 * 0.0f;
                else
                {
                    n24 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1844u);
                    x200 = fin(at<float>(at<int32_t>(n24) + 180)) * x199;
                }
                tick(8);
                addPlayerHp(x200 * fin(x198), fr);
            }
        }
    }
L_13b1858:;
    tick(8);
    x201 = getPlayerHpRatio(fr);
    if (!(fin(x201) <= fin(at<float>(at<int32_t>(p1 + 388) + 12))))
        x202 = at<float>(p1 + 312);
    else
    {
        tick(8);
        n25 = nico_GetPlayerCharacterRidingHorseObject(n1);
        if (n25 != 0)
            x202 = at<float>(p1 + 312);
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b1884u, 0x13b188cu>()) + 4), fr, xd, nd, 0x13b1898u);
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b1898u, 0x13b189cu>()) + 4), fr, xd, nd, 0x13b18acu);
            x202 = at<float>(p1 + 312);
        }
    }
    x203 = fin(x202);
    if (x203 < 0.0f)
    {
        tick(8);
        addPlayerGrip(x203 * fin(at<float>(at<int32_t>(p1 + 388))), fr);
        tick(8);
        x204 = getPlayerGrip();
        if (fin(x204) == 0.0f)
            at<float>(p1 + 320) = at<float>(at<int32_t>(p1 + 388) + 8);
    }
    p14 = slot::GetCharacterClass(n1, xd, nd, 0x13b18f8u);
    if (at<int8_t>(p14 + 866) == 0)
        n26 = 0;
    else
    {
        tick(8);
        SCRGetCharNodePos(fr, n1, at<int32_t>(linked<0x13b1900u, 0x13b1908u>()), fr, xd);
        x205 = fin(at<float>(at<int32_t>(p1 + 388) + 36));
        x206 = g::f32_001e0fb4;
        x207 = g::f32_001e0fb8;
        x208 = g::f32_001e0fbc;
        at<float>(fr + 16) = vumul(fin(g::f32_001e0fb0), x205);
        at<float>(fr + 20) = vumul(fin(x206), x205);
        at<float>(fr + 24) = vumul(fin(x207), x205);
        at<float>(fr + 28) = vumul(fin(x208), x205);
        x209 = at<float>(fr + 20);
        x210 = at<float>(fr + 24);
        x211 = at<float>(fr + 28);
        p15 = fr;
        x212 = at<float>(p15 + 4);
        x213 = at<float>(p15 + 8);
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p15)));
        at<float>(fr + 20) = vuadd(fin(x209), fin(x212));
        at<float>(fr + 24) = vuadd(fin(x210), fin(x213));
        at<float>(fr + 28) = x211;
        at<float>(fr + 28) = 1.0f;
        n27 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1968u);
        if (at<int32_t>(n27) == 0)
            p16 = at<int32_t>(p1 + 388);
        else
        {
            n28 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1980u);
            if (fin(at<float>(at<int32_t>(n28) + 184)) < 0.0f)
            {
                tick(8);
                n29 = ClipCollisionVariableXZSurface(0, fr + 16, fr, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                if (n29 == 0)
                {
                    p17 = slot::GetCharacterClass(n1, xd, nd, 0x13b19c0u);
                    if (!(3.0f <= fin(at<float>(p17 + 4300))))
                    {
                        x214 = at<float>(p1 + 320);
                        n26 = 0;
                        goto L_13b1ab4;
                    }
                }
                at<int32_t>(p1 + 364) = 1;
                x215 = fin(g::f32_014657d0);
                n30 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b19e4u);
                if (at<int32_t>(n30) == 0)
                    x216 = x215 * 0.0f;
                else
                {
                    n31 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b19f8u);
                    x216 = fin(at<float>(at<int32_t>(n31) + 184)) * x215;
                }
                tick(8);
                addPlayerGrip(x216, fr);
                x214 = at<float>(p1 + 320);
                n26 = 1;
                goto L_13b1ab4;
            }
            p16 = at<int32_t>(p1 + 388);
        }
        x217 = fin(at<float>(p16 + 40));
        x218 = g::f32_001e0fb4;
        x219 = g::f32_001e0fb8;
        x220 = g::f32_001e0fbc;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fb0), x217);
        at<float>(fr + 36) = vumul(fin(x218), x217);
        at<float>(fr + 40) = vumul(fin(x219), x217);
        at<float>(fr + 44) = vumul(fin(x220), x217);
        x221 = at<float>(fr + 36);
        x222 = at<float>(fr + 40);
        x223 = at<float>(fr + 44);
        p18 = fr;
        x224 = at<float>(p18 + 4);
        x225 = at<float>(p18 + 8);
        at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(p18)));
        at<float>(fr + 36) = vuadd(fin(x221), fin(x224));
        at<float>(fr + 40) = vuadd(fin(x222), fin(x225));
        at<float>(fr + 44) = x223;
        at<float>(fr + 44) = 1.0f;
        tick(8);
        n32 = CheckUnderVariableXZSurface(0, fr + 16, fr + 32, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        if (n32 == 0)
        {
            p19 = slot::GetCharacterClass(n1, xd, nd, 0x13b1a7cu);
            if (!(3.0f <= fin(at<float>(p19 + 4300))))
            {
                x214 = at<float>(p1 + 320);
                n26 = 0;
                goto L_13b1ab4;
            }
        }
        p20 = at<int32_t>(p1 + 388);
        at<int32_t>(p1 + 364) = 1;
        tick(8);
        addPlayerGrip(fin(-fabs_(at<float>(p20 + 16))) * fin(g::f32_014657d0), fr);
        n26 = 1;
    }
    x214 = at<float>(p1 + 320);
L_13b1ab4:;
    x226 = fin(x214);
    if (0.0f < x226)
    {
        x227 = x226 - fin(g::f32_014657d0);
        at<float>(p1 + 320) = x227;
        if (x227 < 0.0f)
            at<float>(p1 + 320) = 0.0f;
    }
    if (n26 == 0)
    {
        n33 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1aecu);
        if (at<int32_t>(n33) != 0)
        {
            n34 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1b04u);
            if (fin(at<float>(at<int32_t>(n34) + 176)) < 0.0f)
            {
                x228 = fin(g::f32_014657d0);
                x229 = at<float>(at<int32_t>(p1 + 388));
                n35 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1b2cu);
                if (at<int32_t>(n35) == 0)
                    x230 = x228 * 0.0f;
                else
                {
                    n36 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1b40u);
                    x230 = x228 * fin(at<float>(at<int32_t>(n36) + 176));
                }
                tick(8);
                addPlayerGrip(x230 * fin(x229), fr);
                tick(8);
                x231 = getPlayerGrip();
                if (fin(x231) != 0.0f)
                    goto L_13b1c68;
                at<float>(p1 + 320) = at<float>(at<int32_t>(p1 + 388) + 8);
                goto L_13b1c68;
            }
        }
        tick(8);
        x232 = getPlayerGrip();
        tick(8);
        x233 = getPlayerMaxGrip();
        if (fin(x232) <= fin(x233))
        {
            if (at<int32_t>(p1 + 364) == 0)
            {
                n37 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1bf0u);
                if (at<int32_t>(n37) != 0)
                {
                    n38 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1c08u);
                    if (0.0f < fin(at<float>(at<int32_t>(n38) + 176)) && 0.0f <= fin(at<float>(p1 + 312)))
                    {
                        x234 = g::f32_014657d0;
                        x235 = fin(at<float>(at<int32_t>(p1 + 388) + 4));
                        n39 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1c40u);
                        if (at<int32_t>(n39) == 0)
                            x236 = x235 * 0.0f;
                        else
                        {
                            n40 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13b1c54u);
                            x236 = fin(at<float>(at<int32_t>(n40) + 176)) * x235;
                        }
                        tick(8);
                        addPlayerGrip(x236 * fin(x234), fr);
                    }
                }
            }
            else
            {
                tick(8);
                addPlayerGrip(fin(fabs_(at<float>(at<int32_t>(p1 + 388) + 20))) * fin(g::f32_014657d0), fr);
                at<int32_t>(p1 + 320) = 0;
                tick(8);
                x237 = getPlayerGrip();
                tick(8);
                x238 = getPlayerMaxGrip();
                if (fin(x237) == fin(x238))
                    at<int32_t>(p1 + 364) = 0;
            }
        }
    }
L_13b1c68:;
    at<int32_t>(p1 + 312) = 0;
    tick(8);
    x239 = getPlayerGrip();
    if (fin(x239) <= 0.0f)
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b1c7cu, 0x13b1c84u>()) + 4), fr, xd, nd, 0x13b1c90u);
    tick(8);
    x240 = getNowPowerRatio();
    tick(8);
    setrollup(x240, fr);
    tick(8);
    player_updateSlipEffect(n1, p1 + 7272, fr);
    w19 = vu.hget(3);
    tick(8);
    n41 = get_main_cameraman();
    n42 = slot::get_game_camera(n41, xd, nd, 0x13b1cbcu);
    tick(8);
    n43 = is_hit_leave_plane_game_camera(n42, fr);
    if (n43 != 0)
    {
        p21 = slot::GetCharacterClass(n1, xd, nd, 0x13b1cd4u);
        p22 = at<int32_t>(p21 + 308);
        at<float>(p21 + 1308) = 1e+03f;
        at<float>(p21 + 1312) = 1e+03f;
        q7 = at<q128>(p22);
        at<q128>(p21 + 4272) = q7;
        at<float>(p21 + 4276) = fin(at<float>(p21 + 4276)) + 1e+03f;
        w19 = q7.hi;
    }
    vu.hset(3, w19);
    p23 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b1d04u);
    p24 = slot::GetCharacterClass(n1, xd, nd, 0x13b1d10u);
    n44 = at<int32_t>(p24 + 292);
    if (at<int32_t>(p23 + 7288) != 0)
    {
        if (n44 == 0)
        {
            at<int32_t>(p23 + 7288) = n44;
            goto L_13b1d58;
        }
        if ((at<uint64_t>(p23 + 7296) & 1ull) == 0ull)
        {
            at<int32_t>(p23 + 7288) = n44;
            goto L_13b1d58;
        }
        if ((at<uint64_t>(p24 + 1680) & 1ull) != 0ull)
        {
            at<int32_t>(p23 + 7288) = n44;
            goto L_13b1d58;
        }
        tick(8);
        ResetCharacterObjGeoDynamics(n1);
        w19 = vu.hget(3);
        n44 = at<int32_t>(p24 + 292);
    }
    at<int32_t>(p23 + 7288) = n44;
L_13b1d58:;
    at<uint64_t>(p23 + 7296) = at<uint64_t>(p24 + 1680);
    vu.hset(3, w19);
    tick(8);
    player_AvoidDangerCliff(n1, p1 + 7088, fr);
    tick(8);
    n45 = player_updateAttrStatusAndFindHangPosWithFallDown(n1, p1 + 6848, at<int32_t>(p1 + 3480), fr, x241);
    r_f0 = x241;
    return n45;
}

// nico_createPlayerParachute (0x13b1db8)
uint64_t nico_createPlayerParachute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b1ddcu);
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b1de8u);
    const int32_t n2 = at<int32_t>(p2 + 7264);
    if (n2 != 0)
    {
        tick(8);
        unloadObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
        at<int32_t>(p2 + 7264) = 0;
    }
    tick(8);
    nico_ResetCharacterObjFallDownInfo(n1);
    const uint32_t p3 = at<int32_t>(linked<0x13b1e0cu, 0x13b1e10u>());
    tick(8);
    getStageLayoutGeometryPointer(fr + 64, n1, p3 + 16, fr);
    at<float>(fr + 176) = at<float>(p3 + 48);
    at<float>(fr + 180) = at<float>(p3 + 52);
    const float x1 = at<float>(p3 + 56);
    at<float>(fr + 188) = 1.0f;
    at<float>(fr + 184) = x1;
    const uint64_t w1 = at<uint64_t>(fr + 184);
    at<uint64_t>(fr + 160) = at<uint64_t>(fr + 176);
    at<uint64_t>(fr + 168) = w1;
    at<float>(fr + 128) = -at<float>(p3 + 24);
    at<float>(fr + 132) = at<float>(p3 + 28);
    const float x2 = at<float>(p3 + 32);
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 136) = -x2;
    slot::GetQuaternionByDegEulerYXZ(fr + 144, at<float>(p3 + 36), -at<float>(p3 + 40), at<float>(p3 + 44), fr, xd, nd, 0x13b1e9cu);
    at<int32_t>(fr + 12) = fr + 160;
    at<int32_t>(fr + 4) = fr + 128;
    at<int32_t>(fr + 8) = fr + 144;
    at<int32_t>(fr + 32) = fr + 64;
    at<int32_t>(fr) = 0;
    const int32_t n3 = at<int32_t>(p3 + 8);
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 16) = n3;
    const float x3 = at<float>(p3 + 64);
    at<float>(fr + 24) = x3;
    at<int32_t>(fr + 28) = at<int32_t>(p3 + 68);
    const uint32_t n4 = at<int32_t>(p3 + 4);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n5));
    int32_t n6{};
    if (p4 == 0)
        n6 = 0;
    else if (p4 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    at<int32_t>(fr + 36) = n6;
    at<int32_t>(fr + 44) = 1;
    at<int32_t>(fr + 40) = 0;
    const int32_t n7 = at<int32_t>(p3 + 20);
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 48) = n7;
    at<int32_t>(fr + 56) = 0;
    tick(8);
    const int32_t n8 = loadObj(p3 + 4, fr, g::a_001e0c88, 0, 0, 4, x3, fr);
    at<int32_t>(p1 + 7264) = n8;
    tick(8);
    const uint64_t w2 = nico_ResetCharacterObjFallDownInfo(n1);
    return w2;
}

// gamecore_sub_013B1F98 (0x13b1f98)
void gamecore_sub_013B1F98(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13b1fc0u);
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x13b1fc8u);
    tick(8);
    setPlayerHp(x1, fr);
    tick(8);
    const float x2 = getPlayerMaxGrip();
    tick(8);
    setPlayerGrip(x2, fr);
    p1->p_0020 = 0;
    p1->p_006c = 1;
    p1->p_0068 = 1;
    p1->i8_0074 = 0;
    p1->i8_0075 = 0;
    p1->p_0060 = 0;
    p1->p_0064 = 0;
    p1->p_0070 = 1;
    p1->i32_007c = 1;
    p1->p_0080 = 0;
    tick(8);
    const int32_t n2 = SCRSetupWeaponPlayer(n1, 1, fr);
    p1->i32_0078 = n2;
    tick(8);
    SetCharacterObjParentPointXZFitGpChangeJudgeFunc(n1, g::a_013b5cc8, 2);
    tick(8);
    SetCharacterObjParentPlaneDiscontinuousJudgeFunc(n1, g::a_013b5fb0);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b2048u);
    at<int32_t>(p2 + 3264) = g::a_013b56e8;
    p1->i32_0170 = 0;
    p1->u64_0178 = 0ull;
    p1->i32_0164 = 0;
    p1->i32_013c = 0;
    p1->i32_0144 = 0;
    p1->i32_0148 = 0;
    p1->i32_014c = 0;
    p1->i32_0150 = 0;
    p1->i32_0140 = 0;
    p1->i32_016c = 0;
    p1->i32_0180 = 0;
    p1->i32_0138 = 0;
    p1->p_0134 = 0;
    g::i32_01466884 = 0;
    g::i32_01465e48 = 1;
    g::i32_01466880 = 0;
    p1->p_0068 = 0;
    p1->p_006c = 0;
    tick(8);
    initWeapon();
    tick(8);
    SCRPlayerGetWeapon(1, 0, 0, 0, 0, 0, 0, fr);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x13b20bcu);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p3 + 64));
    p1->i32_0188 = 0;
    p1->p_0184 = n3;
    tick(8);
    constructor_nico_sight_on((uint32_t)p1 + 400);
    tick(8);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 1136, 0.0001f);
    tick(8);
    set_param_double_spring_interp_common((uint32_t)p1 + 1136, 4.0f, -1.0f, 2.0f, -1.0f);
    tick(8);
    reset_double_spring_interp_cntrl((uint32_t)p1 + 1136, 1.0f, xd);
    q128 q1 = g::q_001e0f40;
    p1->q_0490 = q1;
    q128 q2 = g::q_001e0fd0;
    p1->i32_04b0 = 0;
    p1->q_04a0 = q2;
    vu.hset(2, q2.hi);
    vu.hset(5, q1.hi);
    tick(8);
    constructor_motion_ik_interest((uint32_t)p1 + 1216);
    tick(8);
    constructor_motion_ik_interest((uint32_t)p1 + 1360);
    tick(8);
    init_player_expression(n1, fr);
    p1->i32_0d8c = 0;
    tick(8);
    DirectTurn_Reset((uint32_t)p1 + 3488);
    tick(8);
    ColCont_Reset((uint32_t)p1 + 3520);
    tick(8);
    ColCont2_Init((uint32_t)p1 + 3536);
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_013b5e08, n1);
    p1->i32_0d90 = 0;
    p1->i8_0d9c = 0;
    p1->i8_0d9d = 0;
    p1->i32_0d94 = 0;
    p1->i8_0051 = 0;
    p1->i8_0050 = 0;
    p1->p_00e0 = 0;
    p1->p_0090 = 0;
    p1->i8_0094 = 0;
    p1->p_0088 = 0;
    p1->i32_0084 = 0;
    p1->i8_0095 = 0;
    p1->i32_008c = 0;
    g::i32_014669cc = 0;
    tick(8);
    initPowerWork();
    tick(8);
    SetCharacterObjControlCallBackFunc(n1, g::a_013b0eb8);
    p1->i32_1c78 = 0;
    p1->u64_1c80 = 0ull;
}

// nico_player1 (0x13b2208)
void nico_player1(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n16{}, p12{}, n22{}, n23{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, n36{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{};
    gptr<S9965> p13{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13b2248u);
    at<int32_t>(fr + 16) = (uint32_t)p1 + 3584;
    tick(8);
    gamecore_sub_013B1F98(p1, fr);
    at<int32_t>(fr + 12) = (uint32_t)p1 + 3520;
    at<int32_t>(fr + 20) = (uint32_t)p1 + 1168;
    at<int32_t>(fr + 24) = (uint32_t)p1 + 1184;
    at<int32_t>(fr + 8) = (uint32_t)p1 + 160;
    for (;;)
    {
        tick(32);
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b2288u);
        tick(8);
        n2 = nico_GetPlayerCharacterRidingHorseObject(n1);
        if (n2 != 0)
        {
            p3 = slot::GetCharacterClass(n2, xd, nd, 0x13b22a8u);
            if (at<int32_t>(p3 + 4464) != 0)
            {
                p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13b22bcu);
                n3 = slot::StageManagerCheckAreaExist(at<int32_t>(p4 + 308), xd, nd, 0x13b22c4u);
                if (n3 == 0)
                {
                    at<int8_t>(p2 + 1332) = 0;
                    goto L_13b22d4;
                }
            }
        }
        at<int8_t>(p2 + 1332) = 1;
L_13b22d4:;
        slot::MVHIST_Update(at<int32_t>(fr + 16), n1, fr, xd, nd, 0x13b22e4u);
        n4 = slot::isysGetThisSubThread(xd, nd, 0x13b22ecu);
        p5 = slot::GetCharacterClass(n4, xd, nd, 0x13b22f8u);
        n5 = at<int32_t>(p5 + 1872);
        if (n5 == at<int32_t>(linked<0x13b22f8u, 0x13b22fcu>()) || n5 == at<int32_t>(linked<0x13b2308u, 0x13b230cu>()) || n5 == at<int32_t>(linked<0x13b2314u, 0x13b2318u>()) || n5 == at<int32_t>(linked<0x13b2320u, 0x13b2324u>()))
            n6 = 1;
        else
            n6 = (int32_t)((n5 ^ at<int32_t>(linked<0x13b232cu, 0x13b2330u>())) == 0);
        tick(8);
        ColCont_Update(at<int32_t>(fr + 12), n4, n6, fr);
        tick(8);
        ColCont2_Update((uint32_t)p1 + 3536, n4, fr);
        g::u64_014669c0 = at<uint64_t>((uint32_t)p1 + 3536);
        g::i32_014669c8 = p1->i32_0de0;
        tick(8);
        gamecore_sub_013B0600(p1, fr);
        if (p1->i32_0188 != 1)
            slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b2380u, 0x13b23dcu>()) + 4), fr, xd, nd, 0x13b23e8u);
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b2380u, 0x13b2388u>()) + 4), fr, xd, nd, 0x13b2394u);
            tick(8);
            p6 = GetPlayerControlButtonContext();
            tick(8);
            n7 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p6 + 12));
            if (n7 == 0)
                p1->i32_0188 = 0;
        }
        tick(8);
        p7 = GAMEUTIL_get_motion_kind(n1);
        if (p7 != 0 && ((uint32_t)at<int32_t>(p7 + 108) >> 9 & 1) == 1)
            slot::GetMotionNodeQuaternionPos(at<int32_t>(fr + 20), at<int32_t>(fr + 24), n1, 65536, 1, fr, xd, nd, 0x13b2420u);
        tick(8);
        gamecore_sub_013B5FF0(n1, p1);
        n8 = slot::isysGetThisSubThread(xd, nd, 0x13b2434u);
        at<int32_t>(fr) = 0;
        tick(8);
        n9 = chkPossessWeapon(9);
        if (n9 == 0)
        {
            p8 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13b2454u);
            tick(8);
            n10 = SearchNearestObjByGroup(g::a_014658e0, at<int32_t>(p8 + 308), fr, fr + 4, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            x1 = at<float>(fr + 4);
            if (n10 != 0)
            {
                x2 = fin(p1->p_0184->f32_0074);
                if (fin(x1) < x2 * x2)
                {
                    p1->i32_0d90 = n10;
                    slot::CharaCtrlSetScriptCtrlStatus(n8, at<int32_t>(at<int32_t>(linked<0x13b2494u, 0x13b2498u>()) + 4), fr, xd, nd, 0x13b24a4u);
                }
            }
        }
        tick(8);
        gamecore_sub_013AFD20(p1, fr);
        x3 = vu.get(31);
        tick(8);
        gamecore_sub_013AFB38(p1, fr);
        n11 = slot::isysGetThisSubThread(xd, nd, 0x13b24bcu);
        p9 = slot::GetAnimationClass(n11, fr, xd, nd, 0x13b24c8u);
        p10 = linked<0x13b24c8u, 0x13b24d0u>();
        n12 = at<int32_t>(p10 + 12);
        n13 = at<int32_t>(p10 + 16);
        if (n12 > 0)
        {
            n14 = at<int32_t>(p9);
            p11 = n13;
            n15 = 0;
            for (;;)
            {
                tick(32);
                n16 = at<int32_t>(p11);
                n17 = n16 & 0x3ffffu;
                p12 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 - n17));
                if (p12 == 0)
                    n18 = 0;
                else if (p12 == at<int32_t>(g::a_001e0ed4))
                    n18 = 0;
                else
                    n18 = at<int32_t>(p12 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                if (n14 == n18)
                {
                    x4 = fin(at<float>(p9 + 44));
                    x5 = fin(at<float>(p11 + 4));
                    x6 = at<float>(p9 + 8);
                    if (fin(at<float>(p9 + 12)) * x4 < x5 && x5 <= fin(x6) * x4)
                        break;
                }
                if (n15 + 1 >= n12)
                    goto L_13b2590;
                p11 += 8;
                n15 += 1;
            }
            n19 = at<int32_t>(fr + 8);
            n20 = at<int32_t>(linked<0x13b257cu, 0x13b23bcu>());
            vu.set(31, x3);
            slot::ExecEff(n20, 0, n11, 0, n19, fr, xd, nd, 0x13b23d0u);
        }
L_13b2590:;
        n21 = slot::isysGetThisSubThread(xd, nd, 0x13b2598u);
        n22 = 1 << (g::i32_0146597c & 0x1fu);
        if ((g::i32_0118d688 & n22) == 0)
        {
            n23 = g::i32_0118d680;
            if ((n23 & n22) == 0)
                p1->i32_0164 = 0;
            else
            {
                x7 = fin(p1->f32_0164) - fin(g::f32_014657d0);
                p1->f32_0164 = x7;
                if (x7 <= 0.0f)
                    x7 = 0.0f;
                p1->f32_0164 = x7;
            }
        }
        else
            p1->f32_0164 = 0.19999999f;
        if ((g::i32_01465d30 & 1) == 0 && 0.0f < fin(p1->f32_0164) && (g::i32_0118d688 & 1 << (g::i32_0146596c & 0x1fu)) != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n21, at<int32_t>(at<int32_t>(linked<0x13b2650u, 0x13b2654u>()) + 4), fr, xd, nd, 0x13b2664u);
        tick(8);
        gamecore_sub_013AFFB0(p1, fr);
        tick(8);
        gamecore_sub_013B2D60(n1, p1, fr);
        tick(8);
        gamecore_sub_013B0168(p1, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13b2688u);
        n24 = slot::isysGetThisSubThread(xd, nd, 0x13b2690u);
        p13 = p1->p_0184;
        n25 = slot::updatePowerWork(n24, p13->f32_0018, p13->f32_001c, p13->f32_0020, fr, xd, nd, 0x13b26acu);
        if (n25 != 0)
        {
            tick(8);
            x8 = getAttackPowerRatio();
            if (fin(x8) >= 0.32999998f)
            {
                tick(8);
                x9 = getAttackPowerRatio();
                if (fin(x9) >= 0.65999997f)
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n24, at<int32_t>(at<int32_t>(linked<0x13b26fcu, 0x13b2724u>()) + 4), fr, xd, nd, 0x13b2730u);
                    goto L_13b2730;
                }
                p14 = at<int32_t>(linked<0x13b2700u, 0x13b2704u>());
            }
            else
                p14 = at<int32_t>(linked<0x13b26d0u, 0x13b26dcu>());
            slot::CharaCtrlSetScriptCtrlStatus(n24, at<int32_t>(p14 + 4), fr, xd, nd, 0x13b2714u);
        }
L_13b2730:;
        n26 = slot::isysGetThisSubThread(xd, nd, 0x13b2738u);
        n27 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13b2744u);
        if (n27 != 0)
        {
            tick(8);
            n28 = bossStatBootChk();
            if (n28 > 0)
            {
                tick(8);
                p15 = bossStatGetActiveBoss();
                slot::CharaCtrlSetScriptCtrlStatus(n26, at<int32_t>(at<int32_t>(linked<0x13b2768u, 0x13b2770u>()) + 4), fr, xd, nd, 0x13b2780u);
                if (p15 != 0)
                {
                    p16 = slot::GetLayoutClass(n26, fr, xd, nd, 0x13b2790u);
                    p17 = slot::GetLayoutClass(n27, fr, xd, nd, 0x13b279cu);
                    p18 = at<int32_t>(p17 + 308);
                    p19 = at<int32_t>(p16 + 308);
                    x10 = vusub(fin(at<float>(p19)), fin(at<float>(p18)));
                    x11 = vusub(fin(at<float>(p19 + 8)), fin(at<float>(p18 + 8)));
                    if (vusqrt(vuadd(vumul(x10, x10), vumul(x11, x11))) <= fin(at<float>(p15 + 220)))
                        slot::CharaCtrlSetScriptCtrlStatus(n26, at<int32_t>(at<int32_t>(linked<0x13b27d4u, 0x13b27dcu>()) + 4), fr, xd, nd, 0x13b27e8u);
                }
            }
        }
        tick(8);
        gamecore_sub_013B02E0(p1, fr);
        n29 = slot::isysGetThisSubThread(xd, nd, 0x13b27f8u);
        tick(8);
        n30 = _omakeSelectFlagChk(24);
        if (n30 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n29, at<int32_t>(at<int32_t>(linked<0x13b280cu, 0x13b2810u>()) + 4), fr, xd, nd, 0x13b2820u);
        tick(8);
        gamecore_sub_013B04C8(p1, fr);
        n31 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13b2830u);
        tick(8);
        n32 = get_main_cameraman();
        n33 = slot::get_game_camera(n32, xd, nd, 0x13b2840u);
        tick(8);
        n34 = get_object_interest_mode_target_game_camera(n33);
        if (n31 != 0)
        {
            tick(8);
            n35 = gamecore_sub_013AF9D0(n1, fr);
            if (n35 != 0)
            {
                if (n34 != 0)
                    n36 = linkhi<0x13b2884u>();
                else
                {
                    tick(8);
                    set_object_interest_mode_target_game_camera(n33, 1);
                    n36 = linkhi<0x13b2894u>();
                }
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n36 + linklo<0x13b289cu>()) + 4), fr);
                goto L_13b28a8;
            }
        }
        if (n34 == 1)
        {
            tick(8);
            set_object_interest_mode_target_game_camera(n33, 0);
        }
L_13b28a8:;
        slot::scrRunM(1, fr, xd, nd, 0x13b28b0u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13b28b8u);
    }
}

// SCRPlayerLandingRotateBounding (0x13b28c0)
uint32_t SCRPlayerLandingRotateBounding(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b28e0u);
    const int32_t n2 = slot::rand_(fr, xd, nd, 0x13b28e8u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint((fdiv((float)(uint16_t)n2, 32767.0f) - 1.0f) * 8192.0f) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13b294cu);
    const float x3 = fin(g::f32_001e0f40);
    const float x4 = fin(g::f32_001e0f44);
    const float x5 = fin(g::f32_001e0f48);
    const float x6 = fin(g::f32_001e0f4c);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = fin(at<float>(fr + 28));
    const float x11 = vusub(vumul(x6, x10), vuadd(vuadd(vumul(x3, x7), vumul(x4, x8)), vumul(x5, x9)));
    const float x12 = vuadd(vuadd(vumul(x7, x6), vumul(x3, x10)), vusub(vumul(x8, x5), vumul(x4, x9)));
    const float x13 = vuadd(vuadd(vumul(x8, x6), vumul(x4, x10)), vusub(vumul(x9, x3), vumul(x5, x7)));
    const float x14 = vuadd(vuadd(vumul(x9, x6), vumul(x5, x10)), vusub(vumul(x7, x4), vumul(x3, x8)));
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x15 = fin(at<float>(p2));
    const float x16 = fin(at<float>(p2 + 4));
    const float x17 = fin(at<float>(p2 + 8));
    const float x18 = fin(at<float>(p2 + 12));
    at<float>(p2) = vuadd(vuadd(vumul(x15, x11), vumul(x12, x18)), vusub(vumul(x16, x14), vumul(x13, x17)));
    at<float>(p2 + 4) = vuadd(vuadd(vumul(x16, x11), vumul(x13, x18)), vusub(vumul(x17, x12), vumul(x14, x15)));
    at<float>(p2 + 8) = vuadd(vuadd(vumul(x17, x11), vumul(x14, x18)), vusub(vumul(x15, x13), vumul(x12, x16)));
    at<float>(p2 + 12) = vusub(vumul(x11, x18), vuadd(vuadd(vumul(x12, x15), vumul(x13, x16)), vumul(x14, x17)));
    const uint32_t p3 = at<int32_t>(p1 + 412);
    const float x19 = fin(at<float>(p1 + 48));
    const float x20 = fin(at<float>(p1 + 52));
    const float x21 = fin(at<float>(p1 + 56));
    const float x22 = fin(g::f32_001e0fb0);
    const float x23 = fin(g::f32_001e0fb4);
    const float x24 = fin(g::f32_001e0fb8);
    at<float>(p3 + 64) = vusub(vumul(x20, x24), vumul(x23, x21));
    at<float>(p3 + 68) = vusub(vumul(x21, x22), vumul(x24, x19));
    at<float>(p3 + 72) = vusub(vumul(x19, x23), vumul(x22, x20));
    at<float>(p3 + 76) = vusub(x2, x2);
    const uint32_t p4 = at<int32_t>(p1 + 412);
    const float x25 = fin(at<float>(p4 + 64));
    const float x26 = fin(at<float>(p4 + 68));
    const float x27 = fin(at<float>(p4 + 72));
    const float x28 = at<float>(p4 + 76);
    const float x29 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27))));
    at<float>(p4 + 64) = vumul(x25, x29);
    at<float>(p4 + 68) = vumul(x26, x29);
    at<float>(p4 + 72) = vumul(x27, x29);
    at<float>(p4 + 76) = x28;
    const float x30 = fin(at<float>(p1 + 48));
    const float x31 = fin(at<float>(p1 + 56));
    const uint32_t p5 = at<int32_t>(p1 + 412);
    at<float>(p5 + 80) = fsqrt(x30 * x30 + x31 * x31);
    at<float>(p1 + 52) = fin(at<float>(p1 + 52)) * -0.29999998f;
    at<float>(p1 + 48) = fin(at<float>(p1 + 48)) * 0.79999995f;
    const float x32 = fin(at<float>(p1 + 56)) * 0.79999995f;
    at<float>(p1 + 56) = x32;
    r_f0 = x32;
    return p5;
}

// gamecore_sub_013B2A88 (0x13b2a88)
int32_t gamecore_sub_013B2A88(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b2aa4u);
    const int32_t n2 = at<int32_t>(p1 + 100);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2ae8u);
        else if (at<int32_t>(p1 + 108) == 0)
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2ad8u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n3 = at<int32_t>(p1 + 96);
    }
    if (n3 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2b38u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b2b24u);
        at<int32_t>(p1 + 96) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int8_t>(p1 + 96 + 20) = 0;
    }
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b2b50u);
    if (!(at<int32_t>(p2 + 4380) == at<int32_t>(linked<0x13b2b50u, 0x13b2b58u>())) && at<int32_t>(p1 + 96 + 24) == 0)
    {
        tick(8);
        const int32_t n4 = SCRSetupWeaponPlayer(n1, at<int32_t>(p1 + 96 + 16), fr);
        at<int32_t>(p1 + 96 + 24) = n4;
    }
    tick(8);
    const int32_t n5 = is_doing_nico_sight_on(p1 + 400);
    if (n5 != 1)
        return n5;
    return end_nico_sight_on(p1 + 400);
}

// gamecore_sub_013B2BD0 (0x13b2bd0)
uint64_t gamecore_sub_013B2BD0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b2be8u);
    const uint32_t p2 = slot::GetScriptClass(at<int32_t>(p1 + 332), fr, xd, nd, 0x13b2bf4u);
    const uint32_t p3 = at<int32_t>(p2 + 72);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    int32_t n3{};
    if (p5 == 0)
        n3 = at<int32_t>(p1 + 332);
    else
    {
        if (fin(at<float>(p5)) != 0.0f)
            slot::sePlaySystemSound(at<int32_t>(linked<0x13b2c54u, 0x13b2c5cu>()), slot::reg(11), fr, xd, nd, 0x13b2c60u);
        if (fin(at<float>(p5 + 4)) != 0.0f)
            slot::sePlaySystemSound(at<int32_t>(linked<0x13b2c6cu, 0x13b2c74u>()), slot::reg(11), fr, xd, nd, 0x13b2c78u);
        tick(8);
        addPlayerMaxHp(at<float>(p5), fr);
        float x1{};
        slot::getPlayerMaxHp(fr, x1, nd, 0x13b2c88u);
        const float x2 = 1e+02f - fin(x1);
        if (0.0f < x2)
        {
            tick(8);
            addPlayerMaxHp(x2, fr);
        }
        tick(8);
        addPlayerMaxGrip(at<float>(p5 + 4), fr);
        tick(8);
        addPlayerHp(at<float>(p5 + 8), fr);
        tick(8);
        addPlayerGrip(at<float>(p5 + 12), fr);
        n3 = at<int32_t>(p1 + 332);
    }
    const uint32_t p6 = slot::GetCharacterClass(n3, xd, nd, 0x13b2cd0u);
    uint64_t w1{};
    if (at<int32_t>(linked<0x13b2cc4u, 0x13b2cccu>()) == at<int32_t>(p6 + 1872))
    {
        tick(8);
        const uint32_t p7 = getSObjNodeBySubObj(at<int32_t>(p1 + 332));
        slot::SetLayoutObjAccessSwitch(at<int32_t>(p1 + 332), 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13b2d10u);
        tick(8);
        w1 = CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(p1 + 332), at<int32_t>(at<int32_t>(linked<0x13b2d10u, 0x13b2d14u>()) + 4), fr);
        if (p7 == 0)
        {
            at<int32_t>(p1 + 332) = 0;
            at<int32_t>(p1 + 328) = 0;
            return w1;
        }
        tick(8);
        tailsFlagSet(at<int16_t>(p7 + 80), at<int32_t>(p7 + 12), 0);
        tick(8);
        setTailCutTime(fr);
        at<int32_t>(p1 + 332) = 0;
        at<int32_t>(p1 + 328) = 0;
        return w1;
    }
    tick(8);
    nico_setFruitsFlag(at<int32_t>(p1 + 332));
    const int32_t n4 = slot::isysRequestDeleteObj(at<int32_t>(p1 + 332), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13b2cf0u);
    at<int32_t>(p1 + 332) = 0;
    w1 = sx64(n4);
    at<int32_t>(p1 + 328) = 0;
    return w1;
}

// gamecore_sub_013B2D60 (0x13b2d60)
void gamecore_sub_013B2D60(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 64;
    q128 q1 = p1->q_0030;
    const int32_t n2 = p1->u8_0050;
    p1->q_0040 = q1;
    p1->i8_0051 = n2;
    vu.hset(2, q1.hi);
    tick(8);
    const int32_t n3 = is_doing_nico_sight_on((uint32_t)p1 + 400);
    float xd{};
    if (n3 != 1)
    {
        tick(8);
        reset_double_spring_interp_cntrl((uint32_t)p1 + 1136, 1.0f, xd);
        q128 q2 = g::q_001e0fd0;
        p1->i8_0050 = 0;
        p1->q_0030 = q2;
        vu.hset(3, q2.hi);
        tick(8);
        sprWeaponSetMarker(0, 0, 0);
        w1 = q2.hi;
        vu.hset(3, w1);
        return;
    }
    tick(8);
    GAMEUTIL_get_1p_left_analog_input_extend(fr, fr + 4, 0, 0.29999998f, fr);
    uint64_t w2{};
    if (p1->i32_0180 != 0)
        w2 = q1.hi;
    else
    {
        tick(8);
        gamecore_sub_013B3050(n1, p1, fr);
        tick(8);
        const float x1 = GetWeaponRange();
        tick(8);
        doit_nico_sight_on((uint32_t)p1 + 400, x1, at<float>(fr), at<float>(fr + 4), fr);
        w2 = vu.hget(2);
        w1 = vu.hget(3);
    }
    vu.hset(2, w2);
    tick(8);
    gamecore_sub_013B2E90((uint32_t)p1 + 48, p1, fr);
    p1->i8_0050 = n3;
    uint32_t nd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b2e28u);
    tick(8);
    sprWeaponSetMarker((uint32_t)p1 + 48, at<int32_t>(p2 + 308), 1);
    p1->i32_0188 = n3;
    vu.hset(3, w1);
}

// gamecore_sub_013B2E90 (0x13b2e90)
void gamecore_sub_013B2E90(gptr<S7910> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    at<float>(fr + 64) = 0.0f;
    const float x1 = get_merge_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 412, fr);
    const int32_t n1 = is_enable_reach_src_yaw_nico_sight_on(fr + 64, (uint32_t)p2 + 400, x1, fr);
    float x2{};
    if (n1 != 0)
        x2 = 1.0f;
    else
    {
        float x3 = at<float>(fr + 64);
        if (fin(x3) < 0.0f)
            x3 = -x3;
        const float x4 = GAMEUTIL_get_dist_ratio(x3, 0.17453292f, 0.6108652f);
        x2 = 1.0f - fin(x4);
    }
    float xd{};
    doit_double_spring_interp_cntrl((uint32_t)p2 + 1136, 0, x2, g::f32_014657d0, fr, xd);
    get_predict_hit_position_nico_sight_on(fr + 32, (uint32_t)p2 + 400);
    get_radiate_direction_nico_sight_on(fr + 48, (uint32_t)p2 + 400, fr);
    const float x5 = vusub(fin(p2->f32_04a0), fin(at<float>(fr + 32)));
    const float x6 = vusub(fin(p2->f32_04a4), fin(at<float>(fr + 36)));
    const float x7 = vusub(fin(p2->f32_04a8), fin(at<float>(fr + 40)));
    const float x8 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    const float x9 = at<float>(fr + 52);
    const float x10 = at<float>(fr + 56);
    const float x11 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x8);
    at<float>(fr + 52) = vumul(fin(x9), x8);
    at<float>(fr + 56) = vumul(fin(x10), x8);
    at<float>(fr + 60) = x11;
    const float x12 = p2->f32_04a4;
    const float x13 = p2->f32_04a8;
    const float x14 = p2->f32_04ac;
    const float x15 = at<float>(fr + 52);
    const float x16 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_04a0), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x12), fin(x15));
    at<float>(fr + 24) = vuadd(fin(x13), fin(x16));
    at<float>(fr + 28) = x14;
    const float x17 = fin(p2->f32_048c);
    const float x18 = at<float>(fr + 36);
    const float x19 = at<float>(fr + 40);
    const float x20 = at<float>(fr + 44);
    const float x21 = at<float>(fr + 20);
    const float x22 = at<float>(fr + 24);
    const float x23 = vusub(1.0f, x17);
    const uint32_t p3 = fr;
    at<float>(p3) = vuadd(vumul(fin(at<float>(fr + 32)), x17), vumul(fin(at<float>(fr + 16)), x23));
    at<float>(p3 + 4) = vuadd(vumul(fin(x18), x17), vumul(fin(x21), x23));
    at<float>(p3 + 8) = vuadd(vumul(fin(x19), x17), vumul(fin(x22), x23));
    at<float>(p3 + 12) = x20;
    const float x24 = p2->f32_04ac;
    const uint32_t p4 = fr;
    const float x25 = at<float>(p4 + 12);
    const float x26 = vusub(fin(p2->f32_04a0), fin(at<float>(p4)));
    const float x27 = vusub(fin(p2->f32_04a4), fin(at<float>(p4 + 4)));
    const float x28 = vusub(fin(p2->f32_04a8), fin(at<float>(p4 + 8)));
    const float x29 = vumul(x27, x27);
    q128 q1 = at<q128>(fr);
    uint64_t w1{}, w2{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x26, x26), x29), vumul(x28, x28))) | 0))) >= 0.01f)
    {
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        at<q128>(fr) = at<q128>(fr + 32);
        q128 q2 = at<q128>(fr);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    p1->f32_000c = 1.0f;
    vu.set(31, vusub(fin(x24), fin(x25)));
    vu.set(35, x23);
    vu.hset(2, w2);
}

// gamecore_sub_013B3050 (0x13b3050)
void gamecore_sub_013B3050(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 416;
    const gptr<S9965> p2 = p1->p_0184;
    at<float>(fr + 328) = 0.0f;
    const float x1 = p2->f32_00b4;
    const float x2 = p2->f32_0080;
    at<float>(fr + 324) = 0.0f;
    at<int32_t>(fr) = fr + 288;
    const float x3 = fin(x1) * 0.5f;
    at<int32_t>(fr + 8) = fr + 292;
    at<int32_t>(fr + 16) = fr + 296;
    at<int32_t>(fr + 24) = fr + 300;
    at<int32_t>(fr + 32) = fr + 304;
    at<int32_t>(fr + 40) = fr + 308;
    at<int32_t>(fr + 48) = fr + 312;
    const float x4 = fin(x2) * 0.5f;
    at<float>(fr + 344) = 0.0f;
    at<float>(fr + 348) = 0.0f;
    at<float>(fr + 352) = 0.0f;
    at<float>(fr + 356) = 0.0f;
    at<float>(fr + 360) = 0.0f;
    at<float>(fr + 288) = 0.0f;
    at<float>(fr + 292) = 0.0f;
    at<int32_t>(fr + 56) = fr + 316;
    at<int32_t>(fr + 64) = fr + 320;
    at<int32_t>(fr + 72) = fr + 324;
    at<int32_t>(fr + 80) = fr + 328;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 336) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 88) = n1;
    at<float>(fr + 308) = 0.0f;
    at<float>(fr + 312) = 0.0f;
    at<float>(fr + 316) = 0.0f;
    at<float>(fr + 320) = 0.0f;
    at<int32_t>(fr + 304) = 0;
    get_sight_on_cntrl_param_player_expression(fr + 332, fr + 336, fr + 340, fr + 344, fr + 348, fr + 352, fr + 356, fr + 360, fr);
    const float x5 = at<float>(fr + 324);
    const float x6 = at<float>(fr + 312);
    const float x7 = at<float>(fr + 316);
    const gptr<S9965> p3 = p1->p_0184;
    at<float>(fr + 16) = at<float>(fr + 320);
    at<float>(fr) = x6;
    at<float>(fr + 8) = x7;
    at<float>(fr + 24) = x5;
    const float x8 = at<float>(fr + 328);
    const int32_t n2 = at<int32_t>(fr + 332);
    at<float>(fr + 32) = p3->f32_0078;
    const int32_t n3 = at<int32_t>(fr + 336);
    const float x9 = p3->f32_007c;
    at<float>(fr + 48) = x8;
    at<float>(fr + 56) = x4;
    at<float>(fr + 40) = x9;
    at<float>(fr + 64) = -x4;
    const float x10 = at<float>(fr + 344);
    const int32_t n4 = at<int32_t>(fr + 340);
    at<float>(fr + 72) = p3->f32_0084;
    const float x11 = at<float>(fr + 348);
    const float x12 = at<float>(fr + 352);
    const float x13 = at<float>(fr + 356);
    const float x14 = at<float>(fr + 360);
    const float x15 = at<float>(fr + 288);
    const float x16 = at<float>(fr + 292);
    const int32_t n5 = at<int32_t>(fr + 296);
    const int32_t n6 = at<int32_t>(fr + 300);
    const int32_t n7 = at<int32_t>(fr + 304);
    const float x17 = at<float>(fr + 308);
    at<float>(fr + 80) = p3->f32_0088;
    at<float>(fr + 88) = p3->f32_008c;
    at<float>(fr + 96) = p3->f32_0090;
    at<float>(fr + 104) = p3->f32_0094;
    at<float>(fr + 112) = p3->f32_0098;
    at<float>(fr + 120) = p3->f32_009c;
    at<float>(fr + 128) = p3->f32_00a0;
    at<float>(fr + 136) = p3->f32_00a4;
    at<float>(fr + 144) = p3->f32_00a8;
    at<float>(fr + 152) = p3->f32_00ac;
    const float x18 = p3->f32_00b0;
    at<float>(fr + 168) = x3;
    at<float>(fr + 176) = -x3;
    at<float>(fr + 160) = x18;
    at<float>(fr + 184) = p3->f32_00b8;
    at<float>(fr + 192) = p3->f32_00bc;
    at<float>(fr + 200) = p3->f32_00c0;
    at<float>(fr + 208) = p3->f32_00c4;
    at<float>(fr + 216) = p3->f32_00c8;
    at<float>(fr + 224) = p3->f32_00cc;
    at<int32_t>(fr + 232) = 1;
    at<float>(fr + 240) = p3->f32_00d0;
    at<float>(fr + 248) = p3->f32_00d4;
    at<float>(fr + 256) = p3->f32_00d8;
    at<float>(fr + 264) = p3->f32_00dc;
    at<float>(fr + 272) = p3->f32_00e0;
    at<float>(fr + 280) = p3->f32_00e4;
    set_parameter_nico_sight_on((uint32_t)p1 + 400, n2, n3, n4, n5, n6, n7, 1, x10, x11, x12, x13, x14, x15, x16, x17, fr);
    const int32_t n8 = GAMEUTIL_get_sight_on_reverse_cntrlLR_bool();
    const int32_t n9 = GAMEUTIL_get_sight_on_reverse_cntrlUD_bool();
    const float x19 = GAMEUTIL_get_sight_on_angle_vel_ratio_float();
    set_option_parameter_nico_sight_on((uint32_t)p1 + 400, n8, n9, x19);
}

// gamecore_sub_013B3310 (0x13b3310)
int32_t gamecore_sub_013B3310(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b332cu);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3348u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3388u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3378u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 112);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b33d8u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b33c4u);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = at<int32_t>(p1 + 112);
    }
    uint32_t n6{};
    int32_t n7{};
    if (n5 != 4)
    {
        if (n5 != 6)
        {
            n6 = linkhi<0x13b3420u>();
            n7 = at<int32_t>(linked<0x13b340cu, 0x13b3424u>());
        }
        else
        {
            n6 = linkhi<0x13b3414u>();
            n7 = at<int32_t>(linked<0x13b3410u, 0x13b341cu>());
        }
    }
    else
    {
        n6 = linkhi<0x13b33fcu>();
        n7 = at<int32_t>(linked<0x13b33f8u, 0x13b3404u>());
    }
    tick(8);
    const int32_t n8 = _SCRSetupLWSWithTargetNodeParent(n7, n1, at<int32_t>(n6 + linklo<0x13b3430u>()), fr, xd);
    at<int32_t>(p1 + 96) = n8;
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b343cu, 0x13b344cu>()), n1, at<int32_t>(linked<0x13b3438u, 0x13b3440u>()), fr, xd);
    const int32_t n10 = at<int32_t>(p1 + 96);
    at<int32_t>(p1 + 100) = n9;
    tick(8);
    _SCRStartLWS(n10, -1, 3, p1 + 104, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 100), -1, 3, p1 + 108, fr);
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B3498 (0x13b3498)
int32_t gamecore_sub_013B3498(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b34b4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b34d0u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3510u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3500u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 112);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3560u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b354cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = at<int32_t>(p1 + 112);
    }
    uint32_t n6{};
    int32_t n7{};
    if (n5 != 4)
    {
        if (n5 != 6)
        {
            n6 = linkhi<0x13b35a8u>();
            n7 = at<int32_t>(linked<0x13b3594u, 0x13b35acu>());
        }
        else
        {
            n6 = linkhi<0x13b359cu>();
            n7 = at<int32_t>(linked<0x13b3598u, 0x13b35a4u>());
        }
    }
    else
    {
        n6 = linkhi<0x13b3584u>();
        n7 = at<int32_t>(linked<0x13b3580u, 0x13b358cu>());
    }
    tick(8);
    const int32_t n8 = _SCRSetupLWSWithTargetNodeParent(n7, n1, at<int32_t>(n6 + linklo<0x13b35b8u>()), fr, xd);
    at<int32_t>(p1 + 96) = n8;
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b35c4u, 0x13b35d4u>()), n1, at<int32_t>(linked<0x13b35c0u, 0x13b35c8u>()), fr, xd);
    const int32_t n10 = at<int32_t>(p1 + 96);
    at<int32_t>(p1 + 100) = n9;
    tick(8);
    _SCRStartLWS(n10, -1, 5, p1 + 104, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 100), -1, 5, p1 + 108, fr);
    at<int8_t>(p1 + 117) = 1;
    at<int8_t>(p1 + 116) = 1;
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B3630 (0x13b3630)
int32_t gamecore_sub_013B3630(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3650u);
    const float x1 = at<float>(p1 + 52);
    const float x2 = at<float>(p1 + 56);
    const float x3 = at<float>(p1 + 60);
    const float x4 = at<float>(p1 + 1188);
    const float x5 = at<float>(p1 + 1192);
    const float x6 = at<float>(p1 + 1196);
    at<float>(fr) = vusub(fin(at<float>(p1 + 48)), fin(at<float>(p1 + 1184)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    const float x9 = fin(at<float>(fr + 8));
    const float x10 = at<float>(fr + 12);
    float x11 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
    const float x12 = vursqrt(1.0f, x11);
    at<float>(fr) = vumul(x7, x12);
    at<float>(fr + 4) = vumul(x8, x12);
    at<float>(fr + 8) = vumul(x9, x12);
    at<float>(fr + 12) = x10;
    const int32_t n2 = at<int32_t>(p1 + 100);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b36d8u);
            x11 = vu.get(31);
        }
        else if (at<int32_t>(p1 + 108) == 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b36c4u);
            x11 = vu.get(31);
        }
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n3 = at<int32_t>(p1 + 96);
    }
    uint32_t n4{};
    if (n3 == 0)
        n4 = linkhi<0x13b36f0u>();
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3728u);
            x11 = vu.get(31);
        }
        else if (at<int32_t>(p1 + 96 + 8) == 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3714u);
            x11 = vu.get(31);
        }
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n4 = linkhi<0x13b3738u>();
    }
    const int32_t n5 = at<int32_t>(n4 + linklo<0x13b3740u>());
    const int32_t n6 = at<int32_t>(linked<0x13b373cu, 0x13b374cu>());
    vu.set(31, x11);
    tick(8);
    const int32_t n7 = _SCRSetupLWSWithTargetNodeParent(n6, n1, n5, fr, xd);
    at<int32_t>(p1 + 100) = n7;
    tick(8);
    _SCRStartLWS(n7, -1, 4, p1 + 108, fr);
    at<int8_t>(p1 + 117) = 1;
    tick(8);
    gamecore_sub_013B04C8(p1, fr);
    tick(8);
    const int32_t n8 = SCRSetupArrow1ByPlayer2(at<int32_t>(p1 + 112), fr, p1 + 1184, fr);
    return n8;
}

// gamecore_sub_013B37A8 (0x13b37a8)
int32_t gamecore_sub_013B37A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b37c4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b37e0u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3820u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3810u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    if (n4 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3870u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b385cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
    }
    at<int32_t>(p1 + 112) = 5;
    tick(8);
    const int32_t n5 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b388cu, 0x13b3894u>()), n1, at<int32_t>(linked<0x13b3884u, 0x13b389cu>()), fr, xd);
    at<int32_t>(p1 + 96) = n5;
    tick(8);
    _SCRStartLWS(n5, -1, 3, p1 + 104, fr);
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B38D8 (0x13b38d8)
int32_t gamecore_sub_013B38D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b38f4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3910u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3950u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3940u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    uint32_t n5{};
    if (n4 == 0)
        n5 = linkhi<0x13b3968u>();
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b39a0u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b398cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = linkhi<0x13b39b0u>();
    }
    tick(8);
    const int32_t n6 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b39b4u, 0x13b39c4u>()), n1, at<int32_t>(n5 + linklo<0x13b39b8u>()), fr, xd);
    at<int32_t>(p1 + 96) = n6;
    tick(8);
    _SCRStartLWS(n6, -1, 5, p1 + 104, fr);
    at<int8_t>(p1 + 116) = 1;
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B3A08 (0x13b3a08)
int32_t gamecore_sub_013B3A08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3a24u);
    tick(8);
    _SCRGetCollisionTwoBoneRay(n2 + 160, at<int32_t>(at<int32_t>(linked<0x13b3a24u, 0x13b3a2cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b3a28u, 0x13b3a34u>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr);
    const uint64_t w1 = slot::GetGeometryPointerCharColAttr(n2 + 160, fr, xd, nd, 0x13b3a68u);
    if ((w1 & 8ull) == 0ull)
    {
        tick(8);
        resetAttackPower();
    }
    at<int32_t>(n2 + 160 + 64) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 160, xd, nd, 0x13b3a8cu);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, n2 + 160, 0, (float)n4, fr);
    at<int32_t>(n2 + 160 + 64) = 0;
    return n5;
}

// gamecore_sub_013B3AD0 (0x13b3ad0)
int32_t gamecore_sub_013B3AD0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3aecu);
    tick(8);
    _SCRGetCollisionTwoBoneRay(n2 + 160, at<int32_t>(at<int32_t>(linked<0x13b3aecu, 0x13b3af4u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b3af0u, 0x13b3afcu>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr);
    const uint64_t w1 = slot::GetGeometryPointerCharColAttr(n2 + 160, fr, xd, nd, 0x13b3b30u);
    if ((w1 & 8ull) == 0ull)
    {
        tick(8);
        resetAttackPower();
    }
    at<int32_t>(n2 + 160 + 64) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 160, xd, nd, 0x13b3b54u);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, n2 + 160, 5, (float)n4, fr);
    at<int32_t>(n2 + 160 + 64) = 0;
    return n5;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013A9060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9060u); e.sf(0, nb::gamecore_sub_013A9060(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A9060_0x13a9060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9060(m, c, r); }
void lift_d1::gamecore_sub_013A93A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a93a8u); e.sf(0, nb::gamecore_sub_013A93A8(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A93A8_0x13a93a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A93A8(m, c, r); }
void lift_d1::doit_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9508u); nb::doit_nico_sight_on(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void doit_nico_sight_on_0x13a9508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A9710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9710u); nb::gamecore_sub_013A9710(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9710_0x13a9710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9710(m, c, r); }
void lift_d1::gamecore_sub_013A9A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9a88u); nb::gamecore_sub_013A9A88(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9A88_0x13a9a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9A88(m, c, r); }
void lift_d1::get_object_local_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9bf8u); e.sf(0, nb::get_object_local_merge_yaw_nico_sight_on(e.i(4), e.i(29))); }
void get_object_local_merge_yaw_nico_sight_on_0x13a9bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_object_local_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_radiate_direction_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9c60u); nb::get_radiate_direction_nico_sight_on(e.i(4), e.i(5), e.i(29)); }
void get_radiate_direction_nico_sight_on_0x13a9c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_radiate_direction_nico_sight_on(m, c, r); }
void lift_d1::is_enable_reach_src_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9ce0u); e.si(2, nb::is_enable_reach_src_yaw_nico_sight_on(e.i(4), e.i(5), e.f(12), e.i(29))); }
void is_enable_reach_src_yaw_nico_sight_on_0x13a9ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_enable_reach_src_yaw_nico_sight_on(m, c, r); }
void lift_d1::set_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9e98u); nb::set_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_parameter_nico_sight_on_0x13a9e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_parameter_nico_sight_on(m, c, r); }
void lift_d1::set_option_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa1e8u); nb::set_option_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12)); }
void set_option_parameter_nico_sight_on_0x13aa1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_option_parameter_nico_sight_on(m, c, r); }
void lift_d1::begin_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa248u); e.sf(0, nb::begin_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void begin_nico_sight_on_0x13aa248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_nico_sight_on(m, c, r); }
void lift_d1::end_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa358u); e.si(2, nb::end_nico_sight_on(e.i(4))); }
void end_nico_sight_on_0x13aa358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_sight_on(m, c, r); }
void lift_d1::is_doing_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa380u); e.si(2, nb::is_doing_nico_sight_on(e.i(4))); }
void is_doing_nico_sight_on_0x13aa380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_doing_nico_sight_on(m, c, r); }
void a6ad::get_ofst_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa390u); e.sf(0, nb::get_ofst_yaw_nico_sight_on(e.i(4))); }
void get_ofst_yaw_nico_sight_on_0x13aa390(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_yaw_nico_sight_on(m, c, r); }
void a6ad::get_ofst_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa398u); e.sf(0, nb::get_ofst_pitch_nico_sight_on()); }
void get_ofst_pitch_nico_sight_on_0x13aa398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_pitch_nico_sight_on(m, c, r); }
void a6ad::get_base_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa3a8u); e.sf(0, nb::get_base_yaw_nico_sight_on(e.i(4))); }
void get_base_yaw_nico_sight_on_0x13aa3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_base_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_object_local_base_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa3b0u); e.sf(0, nb::get_object_local_base_yaw_nico_sight_on(e.i(4), e.i(29))); }
void get_object_local_base_yaw_nico_sight_on_0x13aa3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_object_local_base_yaw_nico_sight_on(m, c, r); }
void a6ad::get_base_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa408u); e.sf(0, nb::get_base_pitch_nico_sight_on(e.i(4))); }
void get_base_pitch_nico_sight_on_0x13aa408(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_base_pitch_nico_sight_on(m, c, r); }
void a7ad::get_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa410u); e.sf(0, nb::get_merge_yaw_nico_sight_on(e.i(4))); }
void get_merge_yaw_nico_sight_on_0x13aa410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::get_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_merge_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa438u); e.sf(0, nb::get_merge_pitch_nico_sight_on(e.i(4))); }
void get_merge_pitch_nico_sight_on_0x13aa438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_pitch_nico_sight_on(m, c, r); }
void a6ad::get_hope_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa478u); e.sf(0, nb::get_hope_yaw_nico_sight_on(e.i(4))); }
void get_hope_yaw_nico_sight_on_0x13aa478(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_yaw_nico_sight_on(m, c, r); }
void a6ad::get_hope_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa480u); e.sf(0, nb::get_hope_pitch_nico_sight_on(e.i(4))); }
void get_hope_pitch_nico_sight_on_0x13aa480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_pitch_nico_sight_on(m, c, r); }
void a6ad::get_snipe_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa488u); nb::get_snipe_position_nico_sight_on(e.i(4), e.i(5)); }
void get_snipe_position_nico_sight_on_0x13aa488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_snipe_position_nico_sight_on(m, c, r); }
void lift_d1::get_predict_hit_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa498u); e.si(2, nb::get_predict_hit_position_nico_sight_on(e.i(4), e.i(5))); }
void get_predict_hit_position_nico_sight_on_0x13aa498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_predict_hit_position_nico_sight_on(m, c, r); }
void lift_d1::get_hope_camera_direction_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa4a8u); e.sf(0, nb::get_hope_camera_direction_nico_sight_on(e.i(4), e.i(5), e.i(29))); }
void get_hope_camera_direction_nico_sight_on_0x13aa4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_hope_camera_direction_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013AA500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa500u); e.sf(0, nb::gamecore_sub_013AA500(e.i(4), e.i(29))); }
void gamecore_sub_013AA500_0x13aa500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA500(m, c, r); }
void lift_d1::gamecore_sub_013AA540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa540u); nb::gamecore_sub_013AA540(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_013AA540_0x13aa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA540(m, c, r); }
void gamecore_sub_013AA590_0x13aa590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa590u); nb::gamecore_sub_013AA590(e.i(4), e.i(29)); }
void gamecore_sub_013AA5B8_0x13aa5b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5b8u); nb::gamecore_sub_013AA5B8(e.i(4), e.i(29)); }
void gamecore_sub_013AA5E0_0x13aa5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5e0u); nb::gamecore_sub_013AA5E0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA6F0_0x13aa6f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa6f0u); nb::gamecore_sub_013AA6F0(e.i(4), e.i(29)); }
void gamecore_sub_013AA710_0x13aa710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa710u); nb::gamecore_sub_013AA710(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA7A8_0x13aa7a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa7a8u); e.si(2, nb::gamecore_sub_013AA7A8(e.i(29))); }
void nico_setOmakeItemFlag_0x13aa8f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa8f8u); e.si(2, nb::nico_setOmakeItemFlag(e.i(4), e.i(29))); }
void nico_getOmakeItem_0x13aaa40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aaa40u); float r1; e.si(2, nb::nico_getOmakeItem(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_delOmakeItem_0x13aac50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac50u); float r1; e.si(2, nb::nico_delOmakeItem(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013AAC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac78u); e.si(2, nb::gamecore_sub_013AAC78(e.i(5), e.i(29))); }
void gamecore_sub_013AAC78_0x13aac78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AAC78(m, c, r); }
void lift_d1::demo_op1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aadf0u); e.si(2, nb::demo_op1(e.i(29))); }
void demo_op1_0x13aadf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1(m, c, r); }
void lift_d1::demo_op1_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab338u); float r1; e.si(2, nb::demo_op1_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_resetHorseBridle_0x13ab338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_resetHorseBridle(m, c, r); }
void lift_d1::demo_op1_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab360u); float r1; e.si(2, nb::demo_op1_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_setHorseBridle_0x13ab360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_setHorseBridle(m, c, r); }
void lift_d1::gamecore_sub_013AB3D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab3d0u); nb::gamecore_sub_013AB3D0(e.i(5), e.f(0), e.i(29)); }
void gamecore_sub_013AB3D0_0x13ab3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AB3D0(m, c, r); }
void lift_d1::demo_op2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab780u); e.si(2, nb::demo_op2(e.i(29))); }
void demo_op2_0x13ab780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2(m, c, r); }
void lift_d1::demo_op2_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac050u); e.si(2, nb::demo_op2_resetHorseBridle(e.i(29))); }
void demo_op2_resetHorseBridle_0x13ac050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_resetHorseBridle(m, c, r); }
void lift_d1::demo_op2_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac088u); e.si(2, nb::demo_op2_setHorseBridle(e.i(29))); }
void demo_op2_setHorseBridle_0x13ac088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_setHorseBridle(m, c, r); }
void lift_d1::nico_SmokemanBodyTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac108u); e.si(2, nb::nico_SmokemanBodyTexEnd(e.i(29))); }
void nico_SmokemanBodyTexEnd_0x13ac108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmokemanBodyTexEnd(m, c, r); }
void lift_d1::optionMenuParamSetDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac140u); nb::optionMenuParamSetDefault(e.i(29)); }
void optionMenuParamSetDefault_0x13ac140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetDefault(m, c, r); }
void lift_d1::optionMenuParamSetLoadData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac2c0u); nb::optionMenuParamSetLoadData(e.i(29)); }
void optionMenuParamSetLoadData_0x13ac2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetLoadData(m, c, r); }
void lift_d1::gamecore_sub_013AC448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac448u); nb::gamecore_sub_013AC448(e.i(29)); }
void gamecore_sub_013AC448_0x13ac448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC448(m, c, r); }
void lift_d1::gamecore_sub_013AC588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac588u); float r1; e.si(2, nb::gamecore_sub_013AC588(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AC588_0x13ac588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC588(m, c, r); }
void lift_d1::gamecore_sub_013AC758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac758u); e.si(2, nb::gamecore_sub_013AC758(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AC758_0x13ac758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC758(m, c, r); }
void lift_d1::gamecore_sub_013ACB00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acb00u); e.sl(2, nb::gamecore_sub_013ACB00(e.i(4), e.i(5), e.i(6), e.i(11), e.i(29))); }
void gamecore_sub_013ACB00_0x13acb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ACB00(m, c, r); }
void gamecore_sub_013ACD18_0x13acd18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acd18u); e.si(2, nb::gamecore_sub_013ACD18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013ACFB0_0x13acfb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acfb0u); e.si(2, nb::gamecore_sub_013ACFB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD208_0x13ad208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad208u); e.si(2, nb::gamecore_sub_013AD208(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013AD738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad738u); float r1; e.si(2, nb::gamecore_sub_013AD738(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AD738_0x13ad738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013AD738(m, c, r); }
void lift_d1::gamecore_sub_013AD860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad860u); e.sl(2, nb::gamecore_sub_013AD860(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD860_0x13ad860(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AD860(m, c, r); }
void lift_d1::gamecore_sub_013ADB50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13adb50u); e.si(2, nb::gamecore_sub_013ADB50(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013ADB50_0x13adb50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ADB50(m, c, r); }
void lift_d1::gamecore_sub_013ADDA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13adda0u); e.sf(0, nb::gamecore_sub_013ADDA0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013ADDA0_0x13adda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ADDA0(m, c, r); }
void lift_d1::gamecore_sub_013AE1E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae1e8u); e.si(2, nb::gamecore_sub_013AE1E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AE1E8_0x13ae1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE1E8(m, c, r); }
void lift_d1::optionMenuScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae3c8u); e.si(2, nb::optionMenuScript(e.i(4), e.i(29))); }
void optionMenuScript_0x13ae3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuScript(m, c, r); }
void lift_d1::gamecore_sub_013AE538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae538u); e.si(2, nb::gamecore_sub_013AE538()); }
void gamecore_sub_013AE538_0x13ae538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE538(m, c, r); }
void lift_d1::gamecore_sub_013AE550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae550u); e.si(2, nb::gamecore_sub_013AE550()); }
void gamecore_sub_013AE550_0x13ae550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE550(m, c, r); }
void lift_d1::gamecore_sub_013AE568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae568u); e.si(2, nb::gamecore_sub_013AE568()); }
void gamecore_sub_013AE568_0x13ae568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE568(m, c, r); }
void lift_d1::gamecore_sub_013AE580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae580u); e.si(2, nb::gamecore_sub_013AE580()); }
void gamecore_sub_013AE580_0x13ae580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE580(m, c, r); }
void lift_d1::gamecore_sub_013AE598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae598u); e.si(2, nb::gamecore_sub_013AE598()); }
void gamecore_sub_013AE598_0x13ae598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE598(m, c, r); }
void lift_d1::gamecore_sub_013AE5B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5b0u); e.si(2, nb::gamecore_sub_013AE5B0()); }
void gamecore_sub_013AE5B0_0x13ae5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5B0(m, c, r); }
void lift_d1::gamecore_sub_013AE5C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5c8u); e.si(2, nb::gamecore_sub_013AE5C8()); }
void gamecore_sub_013AE5C8_0x13ae5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5C8(m, c, r); }
void lift_d1::gamecore_sub_013AE5E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5e0u); e.si(2, nb::gamecore_sub_013AE5E0()); }
void gamecore_sub_013AE5E0_0x13ae5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5E0(m, c, r); }
void lift_d1::gamecore_sub_013AE5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5f8u); e.si(2, nb::gamecore_sub_013AE5F8()); }
void gamecore_sub_013AE5F8_0x13ae5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5F8(m, c, r); }
void lift_d1::gamecore_sub_013AE610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae610u); e.si(2, nb::gamecore_sub_013AE610()); }
void gamecore_sub_013AE610_0x13ae610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE610(m, c, r); }
void lift_d1::gamecore_sub_013AE628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae628u); e.si(2, nb::gamecore_sub_013AE628()); }
void gamecore_sub_013AE628_0x13ae628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE628(m, c, r); }
void lift_d1::gamecore_sub_013AE640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae640u); e.si(2, nb::gamecore_sub_013AE640(e.i(4))); }
void gamecore_sub_013AE640_0x13ae640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE640(m, c, r); }
void lift_d1::gamecore_sub_013AE678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae678u); e.si(2, nb::gamecore_sub_013AE678(e.i(4))); }
void gamecore_sub_013AE678_0x13ae678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE678(m, c, r); }
void lift_d1::gamecore_sub_013AE6B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae6b0u); e.si(2, nb::gamecore_sub_013AE6B0(e.i(4))); }
void gamecore_sub_013AE6B0_0x13ae6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE6B0(m, c, r); }
void lift_d1::gamecore_sub_013AE6E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae6e8u); e.si(2, nb::gamecore_sub_013AE6E8(e.i(4), e.i(29))); }
void gamecore_sub_013AE6E8_0x13ae6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE6E8(m, c, r); }
void lift_d1::gamecore_sub_013AE718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae718u); e.si(2, nb::gamecore_sub_013AE718(e.i(4), e.i(29))); }
void gamecore_sub_013AE718_0x13ae718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE718(m, c, r); }
void lift_d1::gamecore_sub_013AE748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae748u); nb::gamecore_sub_013AE748(e.i(4)); }
void gamecore_sub_013AE748_0x13ae748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE748(m, c, r); }
void lift_d1::gamecore_sub_013AE768(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae768u); e.si(2, nb::gamecore_sub_013AE768(e.i(4))); }
void gamecore_sub_013AE768_0x13ae768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE768(m, c, r); }
void lift_d1::gamecore_sub_013AE7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae7a0u); e.si(2, nb::gamecore_sub_013AE7A0(e.i(4))); }
void gamecore_sub_013AE7A0_0x13ae7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE7A0(m, c, r); }
void lift_d1::gamecore_sub_013AE7D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae7d8u); e.si(2, nb::gamecore_sub_013AE7D8(e.i(4))); }
void gamecore_sub_013AE7D8_0x13ae7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE7D8(m, c, r); }
void lift_d1::gamecore_sub_013AE810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae810u); e.si(2, nb::gamecore_sub_013AE810(e.i(4))); }
void gamecore_sub_013AE810_0x13ae810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE810(m, c, r); }
void lift_d1::gamecore_sub_013AE848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae848u); e.si(2, nb::gamecore_sub_013AE848(e.i(4))); }
void gamecore_sub_013AE848_0x13ae848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE848(m, c, r); }
void lift_d1::gamecore_sub_013AE880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae880u); e.si(2, nb::gamecore_sub_013AE880()); }
void gamecore_sub_013AE880_0x13ae880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE880(m, c, r); }
void gamecore_sub_013AE898_0x13ae898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae898u); e.si(2, nb::gamecore_sub_013AE898(e.i(4))); }
void lift_d1::OptionMenuStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae8c8u); float r1; e.si(2, nb::OptionMenuStart(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void OptionMenuStart_0x13ae8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OptionMenuStart(m, c, r); }
void lift_d1::gamecore_sub_013AE8F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae8f8u); e.si(2, nb::gamecore_sub_013AE8F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AE8F8_0x13ae8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE8F8(m, c, r); }
void lift_d1::gamecore_sub_013AECA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aeca8u); e.si(2, nb::gamecore_sub_013AECA8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AECA8_0x13aeca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AECA8(m, c, r); }
void gamecore_sub_013AEEE8_0x13aeee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aeee8u); e.si(2, nb::gamecore_sub_013AEEE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_013AF040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af040u); e.si(2, nb::gamecore_sub_013AF040(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_013AF040_0x13af040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AF040(m, c, r); }
void lift_d1::pauseMenuScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af240u); e.si(2, nb::pauseMenuScript(e.i(4), e.i(29))); }
void pauseMenuScript_0x13af240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pauseMenuScript(m, c, r); }
void lift_d1::gamecore_sub_013AF3F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af3f8u); e.si(2, nb::gamecore_sub_013AF3F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AF3F8_0x13af3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AF3F8(m, c, r); }
void lift_d1::PauseMenuStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af470u); nb::PauseMenuStart(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void PauseMenuStart_0x13af470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseMenuStart(m, c, r); }
void physicalOp_0x13af4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af4a0u); nb::physicalOp(e.i(29)); }
void lift_d1::gamecore_sub_013AF9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af9d0u); e.si(2, nb::gamecore_sub_013AF9D0(e.i(4), e.i(29))); }
void gamecore_sub_013AF9D0_0x13af9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AF9D0(m, c, r); }
void lift_d1::gamecore_sub_013AFB38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13afb38u); nb::gamecore_sub_013AFB38(e.i(4), e.i(29)); }
void gamecore_sub_013AFB38_0x13afb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AFB38(m, c, r); }
void lift_d1::gamecore_sub_013AFD20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13afd20u); nb::gamecore_sub_013AFD20(e.i(4), e.i(29)); }
void gamecore_sub_013AFD20_0x13afd20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AFD20(m, c, r); }
void lift_d1::gamecore_sub_013AFFB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13affb0u); nb::gamecore_sub_013AFFB0(e.i(4), e.i(29)); }
void gamecore_sub_013AFFB0_0x13affb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AFFB0(m, c, r); }
void lift_d1::gamecore_sub_013B0168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b0168u); nb::gamecore_sub_013B0168(e.i(4), e.i(29)); }
void gamecore_sub_013B0168_0x13b0168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B0168(m, c, r); }
void lift_d1::gamecore_sub_013B02E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b02e0u); nb::gamecore_sub_013B02E0(e.i(4), e.i(29)); }
void gamecore_sub_013B02E0_0x13b02e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B02E0(m, c, r); }
void lift_d1::gamecore_sub_013B04C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b04c8u); e.si(2, nb::gamecore_sub_013B04C8(e.i(4), e.i(29))); }
void gamecore_sub_013B04C8_0x13b04c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B04C8(m, c, r); }
void lift_d1::gamecore_sub_013B0600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b0600u); nb::gamecore_sub_013B0600(e.i(4), e.i(29)); }
void gamecore_sub_013B0600_0x13b0600(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B0600(m, c, r); }
void lift_d1::gamecore_sub_013B08B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b08b0u); nb::gamecore_sub_013B08B0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B08B0_0x13b08b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B08B0(m, c, r); }
void lift_d1::gamecore_sub_013B0B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b0b18u); nb::gamecore_sub_013B0B18(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B0B18_0x13b0b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B0B18(m, c, r); }
void lift_d1::gamecore_sub_013B0EB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b0eb8u); float r1; e.si(2, nb::gamecore_sub_013B0EB8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013B0EB8_0x13b0eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B0EB8(m, c, r); }
void nico_createPlayerParachute_0x13b1db8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b1db8u); e.sl(2, nb::nico_createPlayerParachute(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B1F98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b1f98u); nb::gamecore_sub_013B1F98(e.i(4), e.i(29)); }
void gamecore_sub_013B1F98_0x13b1f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B1F98(m, c, r); }
void lift_d1::nico_player1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2208u); nb::nico_player1(e.i(4), e.i(29)); }
void nico_player1_0x13b2208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player1(m, c, r); }
void SCRPlayerLandingRotateBounding_0x13b28c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b28c0u); float r1; e.si(2, nb::SCRPlayerLandingRotateBounding(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013B2A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2a88u); e.si(2, nb::gamecore_sub_013B2A88(e.i(4), e.i(29))); }
void gamecore_sub_013B2A88_0x13b2a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B2A88(m, c, r); }
void gamecore_sub_013B2BD0_0x13b2bd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2bd0u); e.sl(2, nb::gamecore_sub_013B2BD0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B2D60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2d60u); nb::gamecore_sub_013B2D60(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B2D60_0x13b2d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B2D60(m, c, r); }
void lift_d1::gamecore_sub_013B2E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b2e90u); nb::gamecore_sub_013B2E90(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B2E90_0x13b2e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B2E90(m, c, r); }
void lift_d1::gamecore_sub_013B3050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3050u); nb::gamecore_sub_013B3050(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B3050_0x13b3050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3050(m, c, r); }
void lift_d1::gamecore_sub_013B3310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3310u); e.si(2, nb::gamecore_sub_013B3310(e.i(4), e.i(29))); }
void gamecore_sub_013B3310_0x13b3310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3310(m, c, r); }
void lift_d1::gamecore_sub_013B3498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3498u); e.si(2, nb::gamecore_sub_013B3498(e.i(4), e.i(29))); }
void gamecore_sub_013B3498_0x13b3498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3498(m, c, r); }
void lift_d1::gamecore_sub_013B3630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3630u); e.si(2, nb::gamecore_sub_013B3630(e.i(4), e.i(29))); }
void gamecore_sub_013B3630_0x13b3630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3630(m, c, r); }
void gamecore_sub_013B37A8_0x13b37a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b37a8u); e.si(2, nb::gamecore_sub_013B37A8(e.i(4), e.i(29))); }
void gamecore_sub_013B38D8_0x13b38d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b38d8u); e.si(2, nb::gamecore_sub_013B38D8(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3a08u); e.si(2, nb::gamecore_sub_013B3A08(e.i(4), e.i(29))); }
void gamecore_sub_013B3A08_0x13b3a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3A08(m, c, r); }
void lift_d1::gamecore_sub_013B3AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3ad0u); e.si(2, nb::gamecore_sub_013B3AD0(e.i(4), e.i(29))); }
void gamecore_sub_013B3AD0_0x13b3ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3AD0(m, c, r); }
#endif
