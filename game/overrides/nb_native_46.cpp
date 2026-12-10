// nb_native_46.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01416AC8 (0x1416ac8)
int32_t gamecore_sub_01416AC8(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{};
    int32_t n1{}, n2{};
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
    int32_t n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t n7{};
    float x1{};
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
        n17 = GAMEUTIL_doit_position_filter(p1, p2, n9);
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

// CAM_doit_subjective_target_visibility_and_update_cam_data (0x1416dc0)
int32_t CAM_doit_subjective_target_visibility_and_update_cam_data(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p4{}, p5{}, p6{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w1{}, w2{};
    q128 q1{};
    at<int32_t>(fr + 72) = n1;
    at<int32_t>(fr + 76) = n2;
    p4 = slot::get_game_camera(n3, xd, nd, 0x1416e2cu);
    at<int32_t>(fr + 80) = at<int32_t>(p4 + 4960);
    tick(8);
    lib::memset(fr, 0, 16);
    p1->i32_0130 = 0;
    at<float>(fr + 12) = 1.0f;
    tick(8);
    n4 = gamecore_sub_01416FF8(fr + 16, p2, p1, p3, n3, fr);
    x3 = vu.get(31);
    x4 = vu.get(35);
    w1 = vu.hget(8);
    if (n4 != 1)
    {
        tick(8);
        n5 = GAMEUTIL_set_data_by_dynamics_collision_info((uint32_t)p1 + 176, fr + 16, 0, fr, xd);
        x3 = vu.get(31);
        x4 = vu.get(35);
        w2 = vu.hget(2);
        tick(8);
        n6 = z2c::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(n5, p4);
        if (n6 != 0)
            n7 = p1->i32_0130;
        else
        {
            if (at<int32_t>(p4 + 4960) != 1)
                n8 = p1->p_0044;
            else
            {
                tick(8);
                n9 = is_must_reach_normal_default_angle(p2, fr);
                if (n9 != 0)
                {
                    n7 = p1->i32_0130;
                    goto L_1416f64;
                }
                n8 = p1->p_0044;
            }
            if (n8 != 0)
                n7 = p1->i32_0130;
            else
            {
                tick(8);
                n10 = z2c::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(fr + 64, fr + 68, at<int32_t>(fr + 76), p1, (uint32_t)p2 + 96, x1, xd);
                if (n10 != 1)
                    n7 = p1->i32_0130;
                else
                {
                    n11 = slot::GAMEUTIL_is_nearly_equal_zero(fin(at<float>(fr + 64)) - 1.0f, 0.0009999999f, xd, nd, 0x1416f20u);
                    x5 = fin(at<float>(fr + 64));
                    if (n11 != n10)
                    {
                        p5 = (uint32_t)p2 + 96;
                        x6 = at<float>(p5 + 4);
                        x7 = at<float>(p5 + 8);
                        x8 = at<float>(p5 + 12);
                        x9 = p1->f32_0004;
                        x10 = p1->f32_0008;
                        x4 = vusub(1.0f, x5);
                        p6 = fr;
                        at<float>(p6) = vuadd(vumul(fin(at<float>(p5)), x5), vumul(fin(p1->f32_0000), x4));
                        at<float>(p6 + 4) = vuadd(vumul(fin(x6), x5), vumul(fin(x9), x4));
                        at<float>(p6 + 8) = vuadd(vumul(fin(x7), x5), vumul(fin(x10), x4));
                        at<float>(p6 + 12) = x8;
                        x3 = asfloat((uint32_t)(w1 >> 32));
                    }
                    else
                    {
                        q1 = at<q128>((uint32_t)p2 + 96);
                        at<q128>(fr) = q1;
                        w2 = q1.hi;
                    }
                    p1->i32_0130 = 1;
                    n7 = p1->i32_0130;
                }
            }
        }
L_1416f64:;
        n12 = at<int32_t>(fr + 72);
        if (n7 != 0)
            goto L_1416f84;
        if (p1->p_0044 != 0)
            goto L_1416f88;
        p1->p_0044 = 2;
    }
    else
    {
        tick(8);
        GAMEUTIL_reset_collision_info((uint32_t)p1 + 176, fr, xd);
        w2 = vu.hget(2);
        p1->p_0044 = 0;
        n7 = p1->i32_0130;
    }
    n12 = at<int32_t>(fr + 72);
L_1416f84:;
L_1416f88:;
    n13 = at<int32_t>(fr + 80);
    vu.hset(2, w2);
    vu.set(31, x3);
    vu.set(35, x4);
    tick(8);
    x11 = gamecore_sub_014171D8(n12, p1, p2, n13, n7, fr, n3, x2, fr);
    tick(8);
    x12 = GAMEUTIL_doit_status_manager((uint32_t)p1 + 52, p1->p_0044, 0, x11, x2);
    r_f0 = x12;
    return p1->i32_0130;
}

// gamecore_sub_01416FF8 (0x1416ff8)
int32_t gamecore_sub_01416FF8(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S1105> p2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 288;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{};
    int32_t n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    q128 q1{};
    uint32_t nd{}, n8{};
    uint64_t w2{}, w3{};
    bool b1{};
    at<int32_t>(fr + 180) = n1;
    at<float>(fr + 176) = 1.0f;
    tick(8);
    z2c::get_rewind_begin_dist_to_target_camera_dist_to_look_at(n2 + 4592, 1.0f, x1);
    x2 = fin(x1);
    tick(8);
    n4 = z2c::is_acting_rewind_camera_dist_to_look_at(n2 + 4592);
    if (n4 != 1)
        n5 = 0;
    else
    {
        x3 = p2->f32_0004;
        x4 = p2->f32_0008;
        x5 = p2->f32_000c;
        x6 = p1->f32_0004;
        x7 = p1->f32_0008;
        at<float>(fr + 16) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
        at<float>(fr + 20) = vusub(fin(x3), fin(x6));
        at<float>(fr + 24) = vusub(fin(x4), fin(x7));
        at<float>(fr + 28) = x5;
        tick(8);
        n6 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, fr + 176, fr + 16, xd);
        x8 = at<float>(fr + 176);
        if (n6 != 1 || fin(x8) >= x2)
            n5 = 0;
        else
        {
            x9 = at<float>(fr + 20);
            x10 = at<float>(fr + 24);
            x11 = at<float>(fr + 28);
            at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x2);
            at<float>(fr + 36) = vumul(fin(x9), x2);
            at<float>(fr + 40) = vumul(fin(x10), x2);
            at<float>(fr + 44) = x11;
            x12 = p1->f32_0004;
            x13 = p1->f32_0008;
            x14 = p1->f32_000c;
            x15 = at<float>(fr + 36);
            x16 = at<float>(fr + 40);
            at<float>(fr) = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 32)));
            at<float>(fr + 4) = vuadd(fin(x12), fin(x15));
            at<float>(fr + 8) = vuadd(fin(x13), fin(x16));
            at<float>(fr + 12) = x14;
            n5 = 1;
        }
    }
    if (n5 != 0)
        n7 = at<int32_t>(n2 + 572 + 712);
    else
    {
        q1 = p2->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
        n7 = at<int32_t>(n2 + 572 + 712);
    }
    vu.hset(2, w1);
    n8 = slot::camera_collision_check_direct(fr + 96, p1, fr, n3, 0, 0, n7, 1, fr, xd, nd, 0x1417108u);
    x17 = vu.get(31);
    w2 = vu.hget(2);
    b1 = n8 == 0;
    if (b1)
        n9 = 1;
    else
    {
        tick(8);
        ConvertFromCollisionPointToDynamics(fr + 48, fr + 96, fr);
        x17 = vu.get(31);
        w2 = vu.hget(2);
        if (b1)
            n9 = 1;
        else
        {
            tick(8);
            n10 = z2c::is_acting_rewind_camera_dist_to_look_at(n2 + 4592);
            if (n10 != 1)
                n11 = at<int32_t>(fr + 180);
            else
            {
                x18 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 48)));
                x19 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 52)));
                x20 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 56)));
                x17 = vusub(fin(p1->f32_000c), fin(at<float>(fr + 60)));
                x21 = vumul(x19, x19);
                x22 = vumul(x20, x20);
                w2 = (uint64_t)(uint32_t)asint(x22) | sx64(asint(x17)) << 32;
                x23 = fin(at<float>(fr + 176));
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x18, x18), x21), x22)) | 0))) >= x23 * x23)
                {
                    vu.hset(2, w2);
                    tick(8);
                    z2c::end_rewind_camera_dist_to_look_at(n2 + 4592);
                    tick(8);
                    GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(n2 + 1584);
                    n9 = 1;
                    goto L_14171a0;
                }
                n11 = at<int32_t>(fr + 180);
            }
            vu.hset(2, w2);
            tick(8);
            CopyCollisionDynamics(n11, fr + 48);
            w3 = vu.hget(2);
            w2 = w3;
            n9 = 0;
        }
    }
L_14171a0:;
    vu.set(31, x17);
    vu.hset(2, w2);
    return n9;
}

// gamecore_sub_014171D8 (0x14171d8)
float gamecore_sub_014171D8(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    if (n2 != 1)
    {
        float x3{};
        if (n1 == 1)
        {
            tick(8);
            const int32_t n4 = z2c::is_acting_rewind_camera_dist_to_look_at((uint32_t)p3 + 4592);
            if (n4 == 0)
            {
                tick(8);
                const float x2 = GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p2 + 272, x1);
                if (fin(x2) >= 1.0f)
                    return 1.0f;
                q128 q1 = p1->q_0000;
                const float x4 = p3->f32_0090;
                const float x5 = p1->f32_0030;
                at<q128>(fr + 48) = q1;
                vu.hset(2, q1.hi);
                tick(8);
                const float x6 = GAMEUTIL_get_interp_yaw(x4, x5, x2);
                const float x7 = p1->f32_0034;
                p1->f32_0030 = x6;
                tick(8);
                const float x8 = GAMEUTIL_get_interp_pitch(p3->f32_0094, x7, x2);
                p1->f32_0034 = x8;
                slot::update_by_yaw_pitch_mode_common_camera_data(p1, fr, xd, nd, 0x141737cu);
                tick(8);
                const int32_t n5 = camera_collision_check_with_keep(fr, p3, fr + 48, p1, n3, 0, fr, x3);
                if (n5 != n1)
                    return x3;
                q128 q2 = at<q128>(fr);
                p1->q_0000 = q2;
                vu.hset(2, q2.hi);
                tick(8);
                z2c::update_by_cam_and_look_at_posi_mode_common_camera_data(p1, x3);
                return x3;
            }
        }
        tick(8);
        x3 = GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl((uint32_t)p2 + 272);
        return x3;
    }
    float x9{};
    uint64_t w1{}, w2{};
    if (p2->p_0044 != 0)
    {
        tick(8);
        const int32_t n6 = camera_collision_check_with_keep(fr, p3, p1, p4, n3, 0, fr, xd);
        x9 = vu.get(31);
        if (n6 != 1)
        {
            q128 q3 = p4->q_0000;
            w1 = q3.lo;
            w2 = q3.hi;
        }
        else
        {
            q128 q4 = at<q128>(fr);
            w1 = q4.lo;
            w2 = q4.hi;
        }
    }
    else
    {
        const float x10 = vusub(fin(p2->f32_0000), fin(p4->f32_0000));
        const float x11 = vusub(fin(p2->f32_0004), fin(p4->f32_0004));
        const float x12 = vusub(fin(p2->f32_0008), fin(p4->f32_0008));
        const float x13 = vumul(x11, x11);
        const float x14 = vusub(fin(p2->f32_0000), fin(p3->f32_0060));
        const float x15 = vusub(fin(p2->f32_0004), fin(p3->f32_0064));
        const float x16 = vusub(fin(p2->f32_0008), fin(p3->f32_0068));
        x9 = vusub(fin(p2->f32_000c), fin(p3->f32_006c));
        const float x17 = vumul(x15, x15);
        const float x18 = vumul(x16, x16);
        if (!(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x14, x14), x17), x18)) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x13), vumul(x12, x12))) | 0)))))
        {
            q128 q5 = p4->q_0000;
            w1 = q5.lo;
            w2 = q5.hi;
        }
        else
        {
            const int32_t n7 = p3->p_0504;
            vu.hset(2, (uint64_t)(uint32_t)asint(x18) | sx64(asint(x9)) << 32);
            vu.set(31, x9);
            const uint32_t n8 = slot::camera_collision_check_direct(fr + 48, p2, p4, n3, n2, 0, n7, 1, fr, xd, nd, 0x141729cu);
            x9 = vu.get(31);
            const bool b1 = n8 == 0;
            if (b1)
            {
                q128 q6 = p4->q_0000;
                w1 = q6.lo;
                w2 = q6.hi;
            }
            else
            {
                tick(8);
                ConvertFromCollisionPointToDynamics(fr, fr + 48, fr);
                x9 = vu.get(31);
                if (b1)
                {
                    q128 q7 = p4->q_0000;
                    w1 = q7.lo;
                    w2 = q7.hi;
                }
                else
                {
                    q128 q8 = p3->q_0060;
                    w1 = q8.lo;
                    w2 = q8.hi;
                }
            }
        }
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
    vu.set(31, x9);
    tick(8);
    z2c::update_by_cam_and_look_at_posi_mode_common_camera_data(p1, xd);
    tick(8);
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p2 + 272);
    return 0.0f;
}

// CAM_doit_target_offset (0x1417550)
int32_t CAM_doit_target_offset(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x14175a8u);
    int32_t n3{}, n4{};
    if (n2 != 1)
        n3 = 0;
    else
    {
        slot::CAM_reset_target_offset(p1, fr, xd, nd, 0x14175c0u);
        tick(8);
        n4 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p3 + 80, p3);
        if (n4 != n2)
            return n4;
        n3 = 1;
    }
    tick(8);
    gamecore_sub_01417758(p1, p2, n1, fr);
    slot::iosRotMatrixAxis(fr + 112, (uint32_t)p2 + 192, 1, p2->f32_01c0, fr, xd, nd, 0x1417600u);
    const float x2 = fin(vu.get(31));
    const float x3 = fin(g::f32_001e0fb0);
    const float x4 = fin(g::f32_001e0fb4);
    const float x5 = fin(g::f32_001e0fb8);
    const uint32_t p4 = (uint32_t)p2 + 192;
    const float x6 = fin(at<float>(p4));
    const float x7 = fin(at<float>(p4 + 4));
    const float x8 = fin(at<float>(p4 + 8));
    at<float>(fr + 176) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 180) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 184) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 188) = vusub(x2, x2);
    const float x9 = fin(at<float>(fr + 176));
    const float x10 = fin(at<float>(fr + 180));
    const float x11 = fin(at<float>(fr + 184));
    const float x12 = at<float>(fr + 188);
    const float x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x14 = vursqrt(1.0f, x13);
    at<float>(fr + 176) = vumul(x9, x14);
    at<float>(fr + 180) = vumul(x10, x14);
    at<float>(fr + 184) = vumul(x11, x14);
    at<float>(fr + 188) = x12;
    slot::iosApplyRotMatrix(fr + 16, fr + 112, fr + 176, xd, nd, 0x1417658u);
    const uint32_t p5 = (uint32_t)p2 + 192;
    const float x15 = fin(at<float>(p5));
    const float x16 = fin(at<float>(p5 + 4));
    const float x17 = fin(at<float>(p5 + 8));
    const float x18 = fin(at<float>(fr + 176));
    const float x19 = fin(at<float>(fr + 180));
    const float x20 = fin(at<float>(fr + 184));
    at<float>(fr + 192) = vusub(vumul(x16, x20), vumul(x19, x17));
    at<float>(fr + 196) = vusub(vumul(x17, x18), vumul(x20, x15));
    at<float>(fr + 200) = vusub(vumul(x15, x19), vumul(x18, x16));
    at<float>(fr + 204) = vusub(x13, x13);
    slot::iosApplyRotMatrix(fr + 32, fr + 112, fr + 192, xd, nd, 0x1417680u);
    tick(8);
    gamecore_sub_014178F0(fr + 48, p1, p2, p3, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const float x21 = GAMEUTIL_get_dist_ratio(p2->f32_1020, 0.5f, at<float>(fr + 68));
    q128 q1 = g::q_001e0f90;
    p1->q_0080 = q1;
    at<int32_t>(fr) = (uint32_t)p2 + 160 + 32;
    at<int32_t>(fr + 8) = n3;
    vu.hset(3, q1.hi);
    tick(8);
    gamecore_sub_01417B70((uint32_t)p1 + 128, p1, fr + 48, (uint32_t)p1 + 128, p2, fr + 16, fr + 32, x1, fr);
    tick(8);
    n4 = gamecore_sub_0141B810((uint32_t)p1 + 128, p1, (uint32_t)p1 + 128, p2, p3, n3, x21, x1, fr, xd);
    return n4;
}

// gamecore_sub_01417758 (0x1417758)
void gamecore_sub_01417758(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 176;
    const gptr<S1105> p3 = p2->p_0000;
    if (0.0f <= fin(p3->f32_0044) || 0.0f <= fin(p3->f32_0048))
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p4 = slot::GetLayoutClass(p2->p_023c, fr, xd, nd, 0x14177b8u);
        int32_t n2{};
        if (p1->i32_0144 != 1)
            n2 = p2->i32_1834;
        else
        {
            const int32_t n3 = p2->p_023c;
            const float x2 = fin(GAMEUTIL_get_object_move_noise(n3, fr));
            const uint32_t p5 = at<int32_t>(p4 + 308);
            const float x3 = vusub(fin(at<float>(p5)), fin(p1->f32_0150));
            const float x4 = vusub(fin(at<float>(p5 + 4)), fin(p1->f32_0154));
            const float x5 = vusub(fin(at<float>(p5 + 8)), fin(p1->f32_0158));
            x1 = vusub(fin(at<float>(p5 + 12)), fin(p1->f32_015c));
            const float x6 = vumul(x4, x4);
            const float x7 = vumul(x5, x5);
            if (x2 * x2 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0))))
                p1->i32_0144 = 0;
            n2 = p2->i32_1834;
            w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32;
        }
        if (n2 == 0)
        {
            const uint32_t p6 = at<int32_t>(p4 + 308);
            const float x8 = p2->f32_0074;
            const float x9 = p2->f32_0078;
            const float x10 = p2->f32_007c;
            const float x11 = at<float>(p6 + 4);
            const float x12 = at<float>(p6 + 8);
            at<float>(fr + 16) = vusub(fin(p2->f32_0070), fin(at<float>(p6)));
            at<float>(fr + 20) = vusub(fin(x8), fin(x11));
            at<float>(fr + 24) = vusub(fin(x9), fin(x12));
            at<float>(fr + 28) = x10;
            vu.hset(2, w1);
            vu.set(31, x1);
            tick(8);
            const int32_t n4 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, 0, fr + 16, xd);
            x1 = vu.get(31);
            if (n4 == 1)
            {
                const float x13 = at<float>(fr + 20);
                const float x14 = at<float>(fr + 24);
                const float x15 = at<float>(fr + 28);
                at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.29999998f);
                at<float>(fr + 20) = vumul(fin(x13), 0.29999998f);
                at<float>(fr + 24) = vumul(fin(x14), 0.29999998f);
                at<float>(fr + 28) = x15;
                const float x16 = p2->f32_0074;
                const float x17 = p2->f32_0078;
                const float x18 = p2->f32_007c;
                const float x19 = at<float>(fr + 20);
                const float x20 = at<float>(fr + 24);
                const uint32_t p7 = fr;
                at<float>(p7) = vuadd(fin(p2->f32_0070), fin(at<float>(fr + 16)));
                at<float>(p7 + 4) = vuadd(fin(x16), fin(x19));
                at<float>(p7 + 8) = vuadd(fin(x17), fin(x20));
                at<float>(p7 + 12) = x18;
                const int32_t n5 = slot::camera_collision_check_direct(fr + 32, at<int32_t>(p4 + 308), fr, n1, 1, 0, at<int32_t>((uint32_t)p2 + 572 + 712), 1, fr, xd, nd, 0x14178a8u);
                x1 = vu.get(31);
                w1 = vu.hget(2);
                if (n5 != 0)
                {
                    p1->i32_0144 = n4;
                    q128 q1 = at<q128>(at<int32_t>(p4 + 308));
                    p1->q_0150 = q1;
                    w1 = q1.hi;
                }
            }
        }
    }
    else
        p1->i32_0144 = 0;
    vu.set(31, x1);
    vu.hset(2, w1);
}

// gamecore_sub_014178F0 (0x14178f0)
void gamecore_sub_014178F0(gptr<S8636> p1, gptr<S2874> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    gptr<S1105> p5{};
    int32_t n5{}, n6{}, n7{}, n10{}, n8{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    uint32_t p6{}, n9{}, nd{}, p7{}, p8{};
    float xd{};
    p5 = p3->p_0000;
    n5 = p4->p_1360;
    p1->f32_0008 = -1.0f;
    p1->f32_0000 = 1.0f;
    p1->f32_0004 = 1.0f;
    p1->f32_000c = 1.0f;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = 0;
    p1->i32_001c = 0;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    p1->i32_0028 = 0;
    p1->i32_002c = 0;
    q1 = g::q_001e0fd0;
    p1->q_0030 = q1;
    p1->f32_0000 = p5->f32_001c;
    p1->f32_0004 = p5->f32_0020;
    p1->f32_0008 = p5->f32_0024;
    p1->f32_000c = p5->f32_0028;
    p1->f32_0014 = p3->f32_0030;
    if (n5 != 4)
    {
        if (n5 != 5)
        {
            n6 = p5->p_002c;
            if (n6 == 1)
            {
                p1->i32_0018 = 3;
                p1->f32_001c = p4->p_2ed0->f32_0094;
                p1->f32_0020 = p4->p_2ed0->f32_0098;
                p1->f32_0024 = p4->p_2ed0->f32_009c;
                p1->f32_0028 = p4->p_2ed0->f32_00a0;
                vu.hset(2, q1.hi);
                tick(8);
                n7 = GAMEUTIL_get_boss_interest_position((uint32_t)p1 + 48, 1, n5, p4, n1, n2, n3, n4, fr);
                w1 = vu.hget(2);
                p1->i32_002c = n7;
                p6 = 0;
                goto L_1417b2c;
            }
            if (n6 != 2)
            {
                n9 = p2->i32_00b0;
                vu.hset(2, q1.hi);
                tick(8);
                n10 = z2c::act_local_vs_ofst_camera_place_status((uint32_t)p3 + 4720, p3);
                if (n10 != 1)
                    w1 = q1.hi;
                else
                {
                    p7 = slot::GetLayoutClass(p3->p_023c, fr, xd, nd, 0x1417ae0u);
                    w2 = slot::get_nearest_camera_vs_ofst_cntrl_position((uint32_t)p2 + 192, at<int32_t>(p7 + 308), (int32_t)((n9 ^ 2) == 0), (uint32_t)p2 + 192, fr, xd, nd, 0x1417af4u);
                    w1 = vu.hget(2);
                    if (w2 == sx64(n10))
                    {
                        p1->i32_0018 = 2;
                        goto L_1417b0c;
                    }
                }
                p1->i32_0018 = 1;
L_1417b0c:;
                p1->f32_001c = p5->f32_0034;
                p1->f32_0020 = p5->f32_0038;
                p1->f32_0024 = p5->f32_003c;
                p1->f32_0028 = p5->f32_0040;
                p6 = 0;
                goto L_1417b2c;
            }
            p1->i32_0018 = 4;
            n8 = 0;
        }
        else
        {
            p1->i32_0018 = 4;
            n8 = (uint32_t)p4 + 12288;
        }
        p1->f32_001c = p4->p_2ff0->f32_0094;
        p1->f32_0020 = p4->p_2ff0->f32_0098;
        p1->f32_0024 = p4->p_2ff0->f32_009c;
        p8 = p4->p_2ff0;
    }
    else
    {
        p1->i32_0018 = 3;
        p1->f32_001c = p4->p_2ed0->f32_0094;
        p1->f32_0020 = p4->p_2ed0->f32_0098;
        p1->f32_0024 = p4->p_2ed0->f32_009c;
        p8 = p4->p_2ed0;
        n8 = (uint32_t)p4 + 12000;
    }
    p1->f32_0028 = at<float>(p8 + 160);
    p6 = n8;
    w1 = q1.hi;
L_1417b2c:;
    if (p6 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    p1->i32_002c = at<int32_t>(p6);
    q2 = at<q128>(p6 + 80);
    p1->q_0030 = q2;
    w1 = q2.hi;
    vu.hset(2, w1);
}

// gamecore_sub_01417B70 (0x1417b70)
void gamecore_sub_01417B70(int32_t n1, gptr<S2874> p1, gptr<S8637> p2, int32_t n2, gptr<S1105> p3, gptr<S2689> p4, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, xd{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    gptr<S1105> p5{};
    q128 q1{};
    uint64_t w1{};
    uint32_t p6{}, p7{};
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = n2;
    x2 = gamecore_sub_01417ED8(p1, p2, p3, x1, fr);
    n4 = p3->p_0000->p_0018;
    x3 = p3->f32_001c;
    x4 = p3->f32_0024;
    if (n4 == 1)
    {
        n5 = z2c::act_look_at_ofst_cut_camera_place_status((uint32_t)p3 + 4720);
        if (n5 != n4)
        {
            n6 = z2c::act_horse_look_at_ofst_decrease_camera_place_status((uint32_t)p3 + 4720);
            if (n6 != n4)
            {
                x5 = p3->f32_1000;
                goto L_1417c6c;
            }
            n7 = GAMEUTIL_get_riding_horse_object(p3->p_023c);
            if (n7 == 0)
            {
                x5 = p3->f32_1000;
                goto L_1417c6c;
            }
            x3 = fin(x3) * 0.5f;
            x4 = fin(x4) * 0.5f;
        }
        else
        {
            x3 = 0.0f;
            x4 = 0.0f;
        }
    }
    x5 = at<float>((uint32_t)p3 + 4032 + 64);
L_1417c6c:;
    x6 = fin(x5);
    x7 = at<float>((uint32_t)p3 + 20 + 4);
    x8 = at<float>((uint32_t)p3 + 4032 + 68);
    x9 = at<float>((uint32_t)p3 + 20 + 12);
    x10 = at<float>((uint32_t)p3 + 20 + 24);
    x11 = at<float>((uint32_t)p3 + 20 + 20);
    n8 = p1->i32_0144;
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 8) = 0.0f;
    x12 = fin(x2) * (fin(x7) + fin(x3) * x6) + (fin(x9) + fin(x4) * x6);
    at<float>(fr + 4) = fin(x11) + fin(x10) * fin(x8);
    at<float>(fr) = x12;
    if (n8 == 1)
    {
        p5 = p3->p_0000;
        x13 = p5->f32_0044;
        x14 = fin(x13);
        if (0.0f > x14)
            x15 = p5->f32_0048;
        else
        {
            if (x12 >= 0.0f)
            {
                if (x14 >= x12)
                {
                    x15 = p5->f32_0048;
                    goto L_1417d28;
                }
                x16 = at<float>(fr);
            }
            else
            {
                if (x14 >= -x12)
                {
                    x15 = p5->f32_0048;
                    goto L_1417d28;
                }
                x16 = at<float>(fr);
            }
            if (0.0f > fin(x16))
                at<float>(fr) = -x13;
            else
                at<float>(fr) = x13;
            x15 = p5->f32_0048;
        }
L_1417d28:;
        x17 = fin(x15);
        if (0.0f > x17)
            goto L_1417d90;
        x18 = at<float>(fr + 4);
        x19 = fin(x18);
        if (x19 >= 0.0f)
        {
            if (x17 >= x19)
                goto L_1417d90;
        }
        else
        {
            n9 = at<int32_t>(sp);
            if (x17 >= fin(-x18))
                goto L_1417d94;
        }
        if (0.0f > x19)
            at<float>(fr + 4) = -x15;
        else
            at<float>(fr + 4) = x15;
    }
L_1417d90:;
    n9 = at<int32_t>(sp);
L_1417d94:;
    GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 96, g::a_001e0fd0, fr, 1, p4, n3, n9, fr);
    n10 = gamecore_sub_0141B900((uint32_t)p3 + 20, p3);
    if (n10 != 1)
    {
        q1 = p1->q_0060;
        p1->q_0070 = q1;
        x20 = 1.0f;
        w1 = q1.hi;
    }
    else
    {
        n11 = at<int32_t>(sp);
        at<float>(fr) = fin(at<float>(fr)) * fin(p1->f32_017c);
        GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 112, g::a_001e0fd0, fr, 1, p4, n3, n11, fr);
        w1 = vu.hget(2);
        x20 = GAMEUTIL_get_interp_value(1.0f, p2->f32_000c, p1->f32_017c);
    }
    vu.hset(2, w1);
    doit_double_spring_interp_cntrl((uint32_t)p1 + 144, 0, x20, x1, fr, x21);
    x22 = fin(x21);
    set_param_double_spring_interp_common(p1, x22 * fin(p2->f32_0000), x22 * fin(p2->f32_0008), x22 * fin(p2->f32_0004), -1.0f);
    n12 = doit_double_spring_interp_cntrl3D(p1, (uint32_t)p1 + 112, at<int32_t>(sp + 8), x1, fr, xd);
    p6 = at<int32_t>(fr + 16);
    p7 = at<int32_t>(fr + 20);
    x23 = at<float>(p7 + 4);
    x24 = at<float>(p7 + 8);
    x25 = at<float>(p7 + 12);
    x26 = at<float>(n12 + 4);
    x27 = at<float>(n12 + 8);
    at<float>(p6) = vuadd(fin(at<float>(p7)), fin(at<float>(n12)));
    at<float>(p6 + 4) = vuadd(fin(x23), fin(x26));
    at<float>(p6 + 8) = vuadd(fin(x24), fin(x27));
    at<float>(p6 + 12) = x25;
}

// gamecore_sub_01417ED8 (0x1417ed8)
float gamecore_sub_01417ED8(gptr<S2874> p1, gptr<S8637> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 416;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    z2c::get_view_angle_camera_view_angle_cntrl((uint32_t)p3 + 456);
    n1 = p3->p_023c;
    lib::memset(fr + 16, 0, 16);
    x2 = p3->f32_01c0;
    at<float>(fr + 20) = 1.0f;
    slot::iosRotMatrixAxis(fr + 32, (uint32_t)p3 + 192, 1, x2, fr, xd, nd, 0x1417f74u);
    x3 = fin(vu.get(31));
    x4 = fin(g::f32_001e0fb0);
    x5 = fin(g::f32_001e0fb4);
    x6 = fin(g::f32_001e0fb8);
    x7 = fin(p3->f32_00c0);
    x8 = fin(p3->f32_00c4);
    x9 = fin(p3->f32_00c8);
    at<float>(fr + 96) = vusub(vumul(x5, x9), vumul(x8, x6));
    at<float>(fr + 100) = vusub(vumul(x6, x7), vumul(x9, x4));
    at<float>(fr + 104) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 108) = vusub(x3, x3);
    x10 = fin(at<float>(fr + 96));
    x11 = fin(at<float>(fr + 100));
    x12 = fin(at<float>(fr + 104));
    x13 = at<float>(fr + 108);
    x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    x15 = vursqrt(1.0f, x14);
    at<float>(fr + 96) = vumul(x10, x15);
    at<float>(fr + 100) = vumul(x11, x15);
    at<float>(fr + 104) = vumul(x12, x15);
    at<float>(fr + 108) = x13;
    x16 = fin(p3->f32_00c0);
    x17 = fin(p3->f32_00c4);
    x18 = fin(p3->f32_00c8);
    x19 = fin(at<float>(fr + 96));
    x20 = fin(at<float>(fr + 100));
    x21 = fin(at<float>(fr + 104));
    at<float>(fr + 112) = vusub(vumul(x17, x21), vumul(x20, x18));
    at<float>(fr + 116) = vusub(vumul(x18, x19), vumul(x21, x16));
    at<float>(fr + 120) = vusub(vumul(x16, x20), vumul(x19, x17));
    at<float>(fr + 124) = vusub(x14, x14);
    slot::iosApplyRotMatrix(fr + 16, fr + 32, fr + 112, xd, nd, 0x1417ff4u);
    slot::GAMEUTIL_get_camera_target_look_at_position(fr, n1, fr, xd, nd, 0x1418004u);
    GAMEUTIL_set_parameter_look_at_vs_offset((uint32_t)p1 + 208, p2->f32_001c, p2->f32_0020, p2->f32_0024, p2->f32_0028, 1.0f);
    n2 = gamecore_sub_0141B978(p2->i32_0018);
    if (n2 != 1)
    {
        n3 = gamecore_sub_0141B988(p2->i32_0018);
        if (n3 != 1)
        {
            x22 = 1.0f;
            x23 = p1->f32_00dc;
            return fin(x22) * fin(x23);
        }
        if (p2->i32_0018 != 2)
        {
            GAMEUTIL_get_local_directionZ(fr + 128, n1, fr);
            n4 = 1;
        }
        else
        {
            p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14180e8u);
            p5 = at<int32_t>(p4 + 308);
            x24 = p1->f32_00c4;
            x25 = p1->f32_00c8;
            x26 = p1->f32_00cc;
            x27 = at<float>(p5 + 4);
            x28 = at<float>(p5 + 8);
            at<float>(fr + 128) = vusub(fin(p1->f32_00c0), fin(at<float>(p5)));
            at<float>(fr + 132) = vusub(fin(x24), fin(x27));
            at<float>(fr + 136) = vusub(fin(x25), fin(x28));
            at<float>(fr + 140) = x26;
            n4 = GAMEUTIL_check_and_get_normalize_vector(fr + 128, 0, fr + 128, xd);
        }
        if (n4 != 1)
            n5 = p2->i32_0018;
        else
        {
            n6 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 272, fr + 276, fr + 128, fr, xd);
            at<int32_t>(fr + 280) = n6;
            if (n6 == n4)
            {
                n7 = (int32_t)((p2->i32_0018 ^ p1->i32_00b0) != 0);
                doit_aim_angle_interp_cntrl((uint32_t)p1 + 292, n7, at<float>(fr + 272), 0.0f, x1, fr);
                doit_aim_angle_interp_cntrl((uint32_t)p1 + 308, n7, at<float>(fr + 276), 0.0f, x1, fr);
                GAMEUTIL_get_direction_by_yaw_pitch(fr + 144, p1->f32_0130, p1->f32_0140, fr);
                p6 = fr;
                x29 = at<float>(p6 + 4);
                x30 = at<float>(p6 + 8);
                x31 = at<float>(p6 + 12);
                p7 = (uint32_t)p3 + 160;
                x32 = at<float>(p7 + 4);
                x33 = at<float>(p7 + 8);
                at<float>(fr + 160) = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
                at<float>(fr + 164) = vusub(fin(x29), fin(x32));
                at<float>(fr + 168) = vusub(fin(x30), fin(x33));
                at<float>(fr + 172) = x31;
                GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset((uint32_t)p1 + 208, 0);
                n8 = gamecore_sub_0141BA40(p3, 2.0f);
                if (n8 != at<int32_t>(fr + 280))
                    x34 = 0.0f;
                else
                {
                    p8 = (uint32_t)p1 + 208;
                    p9 = fr + 176;
                    for (;;)
                    {
                        w1 = at<uint64_t>(p8 + 8);
                        w2 = at<uint64_t>(p8 + 16);
                        w3 = at<uint64_t>(p8 + 24);
                        at<uint64_t>(p9) = at<uint64_t>(p8);
                        at<uint64_t>(p9 + 8) = w1;
                        at<uint64_t>(p9 + 16) = w2;
                        at<uint64_t>(p9 + 24) = w3;
                        if (p8 + 32 == (uint32_t)p1 + 272)
                            break;
                        p8 += 32;
                        p9 += 32;
                    }
                    w4 = at<uint64_t>(p8 + 40);
                    n9 = at<int32_t>(p8 + 48);
                    at<uint64_t>(p9 + 32) = at<uint64_t>(p8 + 32);
                    at<uint64_t>(p9 + 40) = w4;
                    at<int32_t>(p9 + 48) = n9;
                    GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(fr + 176, 2.4434607f);
                    x35 = at<float>(fr + 176);
                    x36 = GAMEUTIL_doit_look_at_vs_offset_vec(fr + 176, fr + 160, n1, fr + 128, fr + 16, x1, fr);
                    if (fin(x35) * fin(x36) > 0.0f)
                    {
                        x34 = 0.0f;
                        goto L_14182ac;
                    }
                    x34 = 2.4434607f;
                }
L_14182ac:;
                GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset((uint32_t)p1 + 208, x34);
                x22 = GAMEUTIL_doit_look_at_vs_offset_vec((uint32_t)p1 + 208, fr + 160, n1, fr + 144, fr + 16, x1, fr);
                p1->i32_00b0 = p2->i32_0018;
                goto L_1418300;
            }
            n5 = p2->i32_0018;
        }
        if (n5 != p1->i32_00b0)
        {
            p1->i32_00b0 = 0;
            x22 = 1.0f;
        }
        else
            x22 = 1.0f;
    }
    else
    {
        if (p2->i32_002c != 1)
        {
            n10 = p2->i32_0018;
            x22 = 1.0f;
        }
        else
        {
            n11 = gamecore_sub_0141BA40(p3, 1.0f);
            x37 = n11 != 1 ? 0.0f : 0.6108652f;
            n12 = gamecore_sub_0141B998(n1, p3, fr);
            GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset((uint32_t)p1 + 208, n12);
            GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset((uint32_t)p1 + 208, x37);
            x22 = GAMEUTIL_doit_look_at_vs_offset((uint32_t)p1 + 208, (uint32_t)p3 + 160, fr, n1, (uint32_t)p2 + 48, fr + 16, x1, fr);
            n10 = p2->i32_0018;
        }
        p1->i32_00b0 = n10;
    }
L_1418300:;
    x23 = p1->f32_00dc;
    return fin(x22) * fin(x23);
}

// CAM_doit_post_update_new_camera_data_target_offset (0x1418350)
uint64_t CAM_doit_post_update_new_camera_data_target_offset(gptr<S8638> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 400;
    uint32_t nd{}, n6{}, n9{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{};
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w2{}, w3{}, w4{};
    bool b1{}, b2{};
    n3 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x14183a4u);
    if (n3 != 1)
    {
        n4 = p2->p_0504;
        n5 = p2->p_023c;
        x3 = p1->f32_0064;
        x4 = p1->f32_0068;
        x5 = p1->f32_006c;
        x6 = p1->f32_0034;
        x7 = p1->f32_0038;
        at<float>(fr + 48) = vusub(fin(p1->f32_0060), fin(p1->f32_0030));
        at<float>(fr + 52) = vusub(fin(x3), fin(x6));
        at<float>(fr + 56) = vusub(fin(x4), fin(x7));
        at<float>(fr + 60) = x5;
        x8 = p2->f32_00f4;
        x9 = p2->f32_00f8;
        x10 = p2->f32_00fc;
        x11 = at<float>(fr + 52);
        x12 = at<float>(fr + 56);
        at<float>(fr + 64) = vuadd(fin(p2->f32_00f0), fin(at<float>(fr + 48)));
        at<float>(fr + 68) = vuadd(fin(x8), fin(x11));
        at<float>(fr + 72) = vuadd(fin(x9), fin(x12));
        at<float>(fr + 76) = x10;
        x13 = p2->f32_00e4;
        x14 = p2->f32_00e8;
        x15 = p2->f32_00ec;
        x16 = at<float>(fr + 52);
        x17 = at<float>(fr + 56);
        at<float>(fr + 80) = vuadd(fin(p2->f32_00e0), fin(at<float>(fr + 48)));
        at<float>(fr + 84) = vuadd(fin(x13), fin(x16));
        at<float>(fr + 88) = vuadd(fin(x14), fin(x17));
        at<float>(fr + 92) = x15;
        q1 = p2->q_0100;
        x18 = p2->f32_0118;
        at<q128>(fr + 96) = q1;
        at<float>(fr + 272) = x18;
        vu.hset(2, q1.hi);
        n6 = slot::camera_collision_check_direct(fr + 112, (uint32_t)p2 + 224, fr + 80, n2, 1, 0, n4, 1, fr, xd, nd, 0x1418494u);
        x2 = vu.get(31);
        w2 = vu.hget(2);
        w1 = vu.hget(3);
        w3 = vu.hget(4);
        b1 = n6 == 0;
        if (b1)
        {
            n7 = 0;
            x19 = 1.0f;
        }
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 112, fr);
            x2 = vu.get(31);
            w1 = vu.hget(3);
            q2 = at<q128>(fr);
            if (b1)
            {
                n7 = 0;
                w2 = q2.hi;
                x19 = 1.0f;
            }
            else
            {
                at<q128>(fr + 80) = q2;
                x20 = at<float>(fr + 68);
                x21 = at<float>(fr + 72);
                x22 = at<float>(fr + 76);
                x23 = at<float>(fr + 84);
                x24 = at<float>(fr + 88);
                at<float>(fr + 96) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 80)));
                at<float>(fr + 100) = vusub(fin(x20), fin(x23));
                at<float>(fr + 104) = vusub(fin(x21), fin(x24));
                at<float>(fr + 108) = x22;
                vu.hset(2, q2.hi);
                tick(8);
                n8 = GAMEUTIL_check_and_get_normalize_vector(fr + 96, fr + 272, fr + 96, xd);
                x2 = vu.get(31);
                if (n8 != 1)
                    w2 = q2.hi;
                else
                {
                    x25 = vuadd(0.0f, 1.0f);
                    x26 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 100)));
                    x27 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 104)));
                    w2 = (uint64_t)(uint32_t)asint(x27) | sx64(asint(at<float>(fr + 108))) << 32;
                    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 96)))), vumul(x25, x26)), vumul(x25, x27))) | 0))) > 0.0f)
                    {
                        n7 = 0;
                        x19 = 1.0f;
                        goto L_1418520;
                    }
                }
                n7 = 1;
                x19 = 0.0f;
            }
        }
L_1418520:;
        if (n7 == 0)
        {
            vu.hset(2, w2);
            n9 = slot::camera_collision_check_direct(fr + 192, fr + 80, fr + 64, n2, 0, 0, n4, 1, fr, xd, nd, 0x1418548u);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            w3 = vu.hget(4);
            b2 = n9 == 0;
            if (!b2)
            {
                tick(8);
                ConvertFromCollisionPointToDynamics(fr, fr + 192, fr);
                x2 = vu.get(31);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
            }
            if ((int32_t)(b2) == 1)
                x19 = 1.0f;
            else
            {
                p3 = fr + 80;
                p4 = fr;
                x28 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
                x29 = vusub(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
                x30 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30)));
                x31 = at<float>(fr + 272);
                tick(8);
                x19 = GAMEUTIL_get_dist_ratio(vusqrt(x2), fin(x31) * 0.39999998f, x31);
            }
        }
        x32 = fin(x19);
        if (x32 >= 1.0f)
        {
            vu.hset(2, w2);
            tick(8);
            n10 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 388);
            if (n10 == 0)
                p1->f32_0180 = 1.0f;
            else
            {
                tick(8);
                z2c::GAMEUTIL_get_object_move_noise_square(n10, n5, fr, x33);
                slot::iosGetCosf(0.34906584f, x34, nd, 0x1418638u);
                tick(8);
                x35 = GAMEUTIL_get_status_continue_time_status_manager((uint32_t)p1 + 388);
                if (1.0f >= fin(x35))
                {
                    n11 = 1;
                    n12 = 0;
                    goto L_14186d0;
                }
                p5 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1418658u);
                p6 = at<int32_t>(p5 + 308);
                x36 = vusub(fin(p1->f32_01a0), fin(at<float>(p6)));
                x37 = vusub(fin(p1->f32_01a4), fin(at<float>(p6 + 4)));
                x38 = vusub(fin(p1->f32_01a8), fin(at<float>(p6 + 8)));
                x2 = vusub(fin(p1->f32_01ac), fin(at<float>(p6 + 12)));
                x39 = vumul(x37, x37);
                x40 = vumul(x38, x38);
                x35 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x36, x36), x39), x40)) | 0));
                if (fin(x33) < fin(x35))
                {
                    p1->f32_0180 = 1.0f;
                    w2 = (uint64_t)(uint32_t)asint(x40) | sx64(asint(x2)) << 32;
                }
                else
                {
                    x41 = vuadd(0.0f, 1.0f);
                    x42 = vumul(fin(p1->f32_01b4), fin(at<float>((uint32_t)p2 + 224 + 36)));
                    x43 = vumul(fin(p1->f32_01b8), fin(at<float>((uint32_t)p2 + 224 + 40)));
                    w2 = (uint64_t)(uint32_t)asint(x43) | sx64(asint(at<float>((uint32_t)p2 + 224 + 44))) << 32;
                    x35 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01b0), fin(at<float>((uint32_t)p2 + 224 + 32)))), vumul(x41, x42)), vumul(x41, x43))) | 0));
                    if (fin(x35) >= fin(x34))
                    {
                        n11 = 1;
                        n12 = 0;
                        goto L_14186d0;
                    }
                    p1->f32_0180 = 1.0f;
                }
            }
            n11 = 0;
            n12 = 0;
        }
        else
        {
            vu.hset(2, w2);
            p7 = slot::GetLayoutClass(n5, fr, xd, nd, 0x14185d8u);
            x35 = p1->f32_0180;
            q3 = at<q128>(at<int32_t>(p7 + 308));
            p1->q_01a0 = q3;
            q4 = at<q128>((uint32_t)p2 + 224 + 32);
            p1->q_01b0 = q4;
            if (x32 < fin(x35))
                p1->f32_0180 = x19;
            n11 = 1;
            w2 = q3.hi;
            w1 = q4.hi;
            n12 = 1;
        }
L_14186d0:;
        vu.hset(2, w2);
        vu.hset(3, w1);
        tick(8);
        GAMEUTIL_doit_status_manager((uint32_t)p1 + 388, n11, n12, x35, x1);
        x44 = p1->f32_0180;
        w4 = sx64(doit_double_spring_interp_cntrl((uint32_t)p1 + 352, 0, x44, x1, fr, xd));
    }
    else
    {
        tick(8);
        reset_double_spring_interp_cntrl((uint32_t)p1 + 352, 1.0f, xd);
        p1->f32_0180 = 1.0f;
        tick(8);
        GAMEUTIL_reset_status_manager((uint32_t)p1 + 388, 0);
        q5 = g::q_001e0fd0;
        p1->q_01a0 = q5;
        q6 = g::q_001e0fc0;
        p1->q_01b0 = q6;
        w2 = q6.hi;
        w3 = q5.hi;
        w4 = q6.lo;
    }
    vu.set(31, x2);
    vu.hset(2, w2);
    vu.hset(3, w1);
    vu.hset(4, w3);
    return w4;
}

// CAM_doit_obstacle_avoid_cntrl (0x1418948)
int32_t CAM_doit_obstacle_avoid_cntrl(gptr<S8641> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t nd{}, n3{}, p3{}, p4{}, p5{}, p6{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    x2 = fin(x1);
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x1418990u);
    if (n2 != 1)
    {
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 8) = 0;
        tick(8);
        gamecore_sub_0141BDD8(fr, fr + 4, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (at<int32_t>(fr) <= 0)
            n2 = at<int32_t>(fr + 8);
        else
        {
            n3 = 0;
            n4 = 0;
            for (;;)
            {
                tick(32);
                n5 = p1->i32_0000;
                if (n5 != at<int32_t>(n3 + (fr + 4)))
                    n6 = 0;
                else
                {
                    p3 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1418a08u);
                    p4 = at<int32_t>(at<int32_t>(p3 + 424) + 4);
                    tick(8);
                    x3 = gamecore_sub_0141BD08(p1->i32_0000, p4, p2, fr);
                    x4 = fin(x3);
                    x5 = fin(p1->f32_0004);
                    if (0.0f >= x5)
                        p1->f32_0004 = x3;
                    else
                    {
                        if (x5 > x4)
                        {
                            if (fin(at<float>(p4 + 40)) <= x4)
                            {
                                p1->i32_0008 = 0;
                                goto L_1418a7c;
                            }
                            x6 = fin(p1->f32_0008) + x2;
                            p1->f32_0008 = x6;
                            if (fin(at<float>(p4 + 44)) < x6)
                            {
                                p1->f32_0004 = x3;
                                goto L_1418a7c;
                            }
                            goto L_1418a80;
                        }
                        p1->f32_0004 = x3;
                    }
                    p1->i32_0008 = 0;
L_1418a7c:;
L_1418a80:;
                    at<int32_t>(fr + 8) = 1;
                    n6 = 1;
                }
                if (n6 != 0)
                    n7 = at<int32_t>(fr);
                else
                {
                    n8 = 0;
                    p5 = p1;
                    n9 = fr + 8;
                    for (;;)
                    {
                        tick(32);
                        if (n8 > 0)
                        {
                            n7 = at<int32_t>(fr);
                            goto L_1418b04;
                        }
                        if (at<int32_t>(p5) == 0)
                            break;
                        n8 += 1;
                        p5 += 12;
                        n9 += 4;
                    }
                    n10 = at<int32_t>(n3 + (fr + 4));
                    p6 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1418ad8u);
                    n11 = at<int32_t>(at<int32_t>(p6 + 424) + 4);
                    at<int32_t>(p5) = n10;
                    tick(8);
                    x7 = gamecore_sub_0141BD08(n10, n11, p2, fr);
                    at<int32_t>(p5 + 8) = 0;
                    at<float>(p5 + 4) = x7;
                    at<int32_t>(n9) = 1;
                    n7 = at<int32_t>(fr);
                }
L_1418b04:;
                if (n4 + 1 >= n7)
                    break;
                n3 = n4 + 1 << 2;
                n4 += 1;
            }
            n2 = at<int32_t>(fr + 8);
        }
        if (n2 != 0)
            p1->i32_0010 = 0;
        else
        {
            p1->i32_0000 = 0;
            p1->i32_0004 = 0;
            p1->i32_0008 = 0;
            p1->i32_0010 = 0;
        }
        x8 = p1->f32_0004;
        x9 = p1->f32_0010;
        x10 = fin(x9);
        if (x10 < fin(x8))
        {
            p1->f32_0010 = x8;
            x9 = x8;
        }
        if (x10 >= fin(x9))
        {
            at<int32_t>((uint32_t)p1 + 12) = 0;
            return n2;
        }
        at<int32_t>((uint32_t)p1 + 12) = 1;
        return 1;
    }
    p1->i32_0010 = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    return n2;
}

// gamecore_sub_01418BA8 (0x1418ba8)
void gamecore_sub_01418BA8(gptr<S2713> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_camera_target_look_at_position(fr, p2->p_023c, fr, xd, nd, 0x1418becu);
    float x2 = vu.get(31);
    uint64_t w1 = vu.hget(4);
    uint64_t w2{}, w3{};
    if (n1 != 1)
    {
        q128 q1 = p1->q_0010;
        q128 q2 = at<q128>(fr);
        p1->q_0000 = q1;
        p1->q_0010 = q2;
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        GAMEUTIL_get_vector_velocity_by_diff_move3D((uint32_t)p1 + 32, (uint32_t)p1 + 32, p1, (uint32_t)p1 + 16, x1);
        slot::iosRotMatrixAxis(fr + 48, (uint32_t)p2 + 192, 1, p2->f32_01c0, fr, xd, nd, 0x1418c78u);
        const float x3 = fin(vu.get(31));
        const float x4 = fin(g::f32_001e0fb0);
        const float x5 = fin(g::f32_001e0fb4);
        const float x6 = fin(g::f32_001e0fb8);
        const float x7 = fin(p2->f32_00c0);
        const float x8 = fin(p2->f32_00c4);
        const float x9 = fin(p2->f32_00c8);
        at<float>(fr + 112) = vusub(vumul(x5, x9), vumul(x8, x6));
        at<float>(fr + 116) = vusub(vumul(x6, x7), vumul(x9, x4));
        at<float>(fr + 120) = vusub(vumul(x4, x8), vumul(x7, x5));
        at<float>(fr + 124) = vusub(x3, x3);
        const float x10 = fin(at<float>(fr + 112));
        const float x11 = fin(at<float>(fr + 116));
        const float x12 = fin(at<float>(fr + 120));
        const float x13 = at<float>(fr + 124);
        const float x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
        const float x15 = vursqrt(1.0f, x14);
        at<float>(fr + 112) = vumul(x10, x15);
        at<float>(fr + 116) = vumul(x11, x15);
        at<float>(fr + 120) = vumul(x12, x15);
        at<float>(fr + 124) = x13;
        slot::iosApplyRotMatrix(fr + 16, fr + 48, fr + 112, xd, nd, 0x1418cd0u);
        const float x16 = fin(p2->f32_00c0);
        const float x17 = fin(p2->f32_00c4);
        const float x18 = fin(p2->f32_00c8);
        const float x19 = fin(at<float>(fr + 112));
        const float x20 = fin(at<float>(fr + 116));
        const float x21 = fin(at<float>(fr + 120));
        x2 = vusub(x14, x14);
        at<float>(fr + 128) = vusub(vumul(x17, x21), vumul(x20, x18));
        at<float>(fr + 132) = vusub(vumul(x18, x19), vumul(x21, x16));
        at<float>(fr + 136) = vusub(vumul(x16, x20), vumul(x19, x17));
        at<float>(fr + 140) = x2;
        slot::iosApplyRotMatrix(fr + 32, fr + 48, fr + 128, xd, nd, 0x1418cf8u);
        GAMEUTIL_get_divide_vector_value((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 56, (uint32_t)p1 + 32, fr + 16, fr + 32, (uint32_t)p2 + 192);
        w2 = vu.hget(2);
        w3 = q2.hi;
    }
    else
    {
        q128 q3 = at<q128>(fr);
        p1->q_0000 = g::q_001e0fd0;
        p1->q_0010 = g::q_001e0fd0;
        q128 q4 = g::q_001e0f90;
        p1->q_0020 = q4;
        q128 q5 = g::q_001e0f90;
        p1->q_0010 = q3;
        p1->q_0030 = q5;
        p1->i32_0044 = 0;
        p1->i32_0040 = 0;
        p1->q_0000 = q3;
        w2 = q5.hi;
        w3 = q4.hi;
        w1 = q3.hi;
    }
    vu.set(31, x2);
    vu.hset(2, w2);
    vu.hset(3, w3);
    vu.hset(4, w1);
}

// gamecore_sub_01418EC0 (0x1418ec0)
void gamecore_sub_01418EC0(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = z2c::CAM_get_ground_contact_obj(n2 + 572);
    int32_t n4{};
    if (n3 == 0)
        n4 = 1;
    else
    {
        const uint32_t p1 = GAMEUTIL_get_motion_kind(n3);
        n4 = p1 == 0 ? int32_t(1) : int32_t(at<int32_t>(p1 + 108) & 0xfu);
    }
    const float x2 = (uint32_t)(n4 - 1) >= 2u ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 96, n1 + 128, x2, x1, fr);
    const float x3 = n4 == 1 || n4 == 3 ? 1.0f : 0.0f;
    gamecore_sub_0141C188(n1 + 140, n1 + 172, x3, x1, fr);
    const float x4 = n4 == 1 || n4 == 4 ? 1.0f : 0.0f;
    gamecore_sub_0141C188(n1 + 184, n1 + 216, x4, x1, fr);
    const float x5 = n4 == 1 || n4 == 5 ? 1.0f : 0.0f;
    gamecore_sub_0141C188(n1 + 228, n1 + 260, x5, x1, fr);
    const float x6 = n4 == 1 || n4 == 6 ? 1.0f : 0.0f;
    gamecore_sub_0141C188(n1 + 272, n1 + 304, x6, x1, fr);
    const float x7 = n4 == 1 || n4 == 7 ? 1.0f : 0.0f;
    gamecore_sub_0141C188(n1 + 316, n1 + 348, x7, x1, fr + 32);
}

// gamecore_sub_01419030 (0x1419030)
int32_t gamecore_sub_01419030(gptr<S2677> p1, gptr<S2827> p2, gptr<S8643> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const gptr<S10024> p4 = p2->p_0000;
    gamecore_sub_0141C218(p1, (uint32_t)p2 + 176, (uint32_t)p2 + 112, p2->p_023c, p2, p3, x1, fr);
    float x2 = gamecore_sub_0141C2E8(fr + 48, fr + 52, p1, p2, x1, fr);
    int32_t n1{};
    if (at<int32_t>(fr + 48) != 1)
        n1 = 0;
    else
    {
        const float x3 = p1->f32_0184;
        const float x4 = p1->f32_0188;
        const float x5 = p1->f32_018c;
        const float x6 = p2->f32_00a4;
        const float x7 = p2->f32_00a8;
        at<float>(fr + 32) = vusub(fin(p1->f32_0180), fin(p2->f32_00a0));
        at<float>(fr + 36) = vusub(fin(x3), fin(x6));
        at<float>(fr + 40) = vusub(fin(x4), fin(x7));
        at<float>(fr + 44) = x5;
        const float x8 = fin(at<float>(fr + 32));
        const float x9 = fin(at<float>(fr + 36));
        const float x10 = fin(at<float>(fr + 40));
        const float x11 = at<float>(fr + 44);
        const float x12 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
        const float x13 = vursqrt(1.0f, x12);
        at<float>(fr + 32) = vumul(x8, x13);
        at<float>(fr + 36) = vumul(x9, x13);
        at<float>(fr + 40) = vumul(x10, x13);
        at<float>(fr + 44) = x11;
        vu.set(31, x12);
        GAMEUTIL_divide_yaw_pitch_dir(fr, 0, fr + 32, fr);
        const float x14 = GAMEUTIL_get_yaw_by_direction(fr, fr);
        if (fin(p4->f32_007c) >= 0.0f)
        {
            float x15{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p2->f32_0090, x14, x15);
            uint32_t nd{};
            slot::GAMEUTIL_increase_yaw_region(0, p2->f32_0090, x15, p2->f32_0f30, fin(p4->f32_007c) * 0.017453292f, fr, x2, nd, 0x141915cu);
            p2->f32_00d0 = x2;
            n1 = 1;
        }
        else
        {
            p2->f32_00d0 = x14;
            n1 = 1;
            x2 = 0.0f;
        }
    }
    if (at<int32_t>(fr + 52) == 1)
    {
        const float x16 = p1->f32_0194;
        const float x17 = p1->f32_0198;
        const float x18 = p1->f32_019c;
        const uint32_t p5 = (uint32_t)p2 + 160;
        const float x19 = at<float>(p5 + 4);
        const float x20 = at<float>(p5 + 8);
        at<float>(fr + 32) = vusub(fin(p1->f32_0190), fin(at<float>(p5)));
        at<float>(fr + 36) = vusub(fin(x16), fin(x19));
        at<float>(fr + 40) = vusub(fin(x17), fin(x20));
        at<float>(fr + 44) = x18;
        const float x21 = fin(at<float>(fr + 32));
        const float x22 = fin(at<float>(fr + 36));
        const float x23 = fin(at<float>(fr + 40));
        const float x24 = at<float>(fr + 44);
        const float x25 = vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23)));
        const float x26 = vursqrt(1.0f, x25);
        at<float>(fr + 32) = vumul(x21, x26);
        at<float>(fr + 36) = vumul(x22, x26);
        at<float>(fr + 40) = vumul(x23, x26);
        at<float>(fr + 44) = x24;
        vu.set(31, x25);
        GAMEUTIL_divide_yaw_pitch_dir(0, fr + 16, fr + 32, fr);
        const float x27 = GAMEUTIL_get_pitch_radi(fr + 16, fr);
        const float x28 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(at<float>((uint32_t)p2 + 96 + 52), x27);
        z2c::GAMEUTIL_increase_pitch(0, 0, at<float>((uint32_t)p2 + 96 + 52), x28, fin(p4->f32_0084) * 0.017453292f, fin(p4->f32_0088) * 0.017453292f, x2);
        at<float>((uint32_t)p2 + 160 + 52) = x2;
        n1 = 1;
    }
    if (n1 != 1)
    {
        r_f0 = x2;
        return n1;
    }
    x2 = GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p2 + 160 + 32, at<float>((uint32_t)p2 + 160 + 48), at<float>((uint32_t)p2 + 160 + 52), fr);
    r_f0 = x2;
    return n1;
}

// gamecore_sub_01419248 (0x1419248)
void gamecore_sub_01419248(gptr<S2686> p1, gptr<S8645> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    GAMEUTIL_get_local_directionX(fr + 16, n3, fr);
    GAMEUTIL_get_local_directionY(fr + 32, n3, fr);
    GAMEUTIL_get_local_directionZ(fr + 48, n3, fr);
    const float x1 = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    const float x2 = vusub(fin(p2->f32_0004), fin(at<float>(n1 + 4)));
    const float x3 = vusub(fin(p2->f32_0008), fin(at<float>(n1 + 8)));
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vumul(x2, fin(at<float>(fr + 20)));
    const float x6 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x1, fin(at<float>(fr + 16)))), vumul(x4, x5)), vumul(x4, vumul(x3, fin(at<float>(fr + 24)))))) | 0));
    at<float>(fr + 64) = x6;
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vumul(x2, fin(at<float>(fr + 36)));
    at<float>(fr + 68) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x1, fin(at<float>(fr + 32)))), vumul(x7, x8)), vumul(x7, vumul(x3, fin(at<float>(fr + 40)))))) | 0));
    const float x9 = at<float>(fr + 60);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(x2, fin(at<float>(fr + 52)));
    const float x12 = vumul(x3, fin(at<float>(fr + 56)));
    at<float>(fr + 72) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x1, fin(at<float>(fr + 48)))), vumul(x10, x11)), vumul(x10, x12))) | 0));
    at<int32_t>(fr + 76) = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(x9)) << 32);
    const float x13 = gamecore_sub_0141C4A0(n2 + 128, n2 + 172, x6);
    const float x14 = at<float>(fr + 68);
    at<float>(fr + 64) = x13;
    const float x15 = gamecore_sub_0141C4A0(n2 + 216, n2 + 260, x14);
    const float x16 = at<float>(fr + 72);
    at<float>(fr + 68) = x15;
    const float x17 = gamecore_sub_0141C4A0(n2 + 304, n2 + 348, x16);
    at<float>(fr + 72) = x17;
    GAMEUTIL_get_offset_position_by_option_space(p1, g::a_001e0f90, fr + 64, 1, fr + 16, fr + 32, fr + 48, fr);
}

// gamecore_sub_014193C8 (0x14193c8)
void gamecore_sub_014193C8(gptr<S8646> p1, gptr<S2677> p2, gptr<S8647> p3, gptr<S2827> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 176;
    const gptr<S10024> p5 = p4->p_0000;
    q128 q1 = p4->q_00c0;
    const float x5 = p5->f32_0070;
    const float x6 = fin(p5->f32_0074) * 0.017453292f;
    at<q128>(fr) = q1;
    const float x7 = fin(x5) * 0.017453292f;
    at<int32_t>(fr + 4) = 0;
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = at<float>(fr + 12);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr) = vumul(x8, x12);
    at<float>(fr + 4) = vumul(x9, x12);
    at<float>(fr + 8) = vumul(x10, x12);
    at<float>(fr + 12) = x11;
    const int32_t n1 = p4->p_023c;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1419454u);
    const uint32_t p7 = at<int32_t>(p6 + 308);
    const float x13 = at<float>(p7 + 4);
    const float x14 = at<float>(p7 + 8);
    const float x15 = at<float>(p7 + 12);
    const float x16 = p4->f32_00a4;
    const float x17 = p4->f32_00a8;
    at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(p4->f32_00a0));
    at<float>(fr + 20) = vusub(fin(x13), fin(x16));
    at<float>(fr + 24) = vusub(fin(x14), fin(x17));
    at<float>(fr + 28) = x15;
    at<int32_t>(fr + 20) = 0;
    const float x18 = fin(at<float>(fr + 16));
    const float x19 = fin(at<float>(fr + 20));
    const float x20 = fin(at<float>(fr + 24));
    const float x21 = at<float>(fr + 28);
    const float x22 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    const float x23 = vursqrt(1.0f, x22);
    at<float>(fr + 16) = vumul(x18, x23);
    at<float>(fr + 20) = vumul(x19, x23);
    at<float>(fr + 24) = vumul(x20, x23);
    at<float>(fr + 28) = x21;
    const float x24 = at<float>(fr);
    const float x25 = at<float>(fr + 16);
    const float x26 = vuadd(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x28 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    uint64_t w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(at<float>(fr + 28))) << 32;
    vu.hset(2, w1);
    float x29{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x24), fin(x25))), vumul(x26, x27)), vumul(x26, x28))) | 0)), fr, x29, nd, 0x14194c4u);
    p2->f32_01b0 = x29;
    if (0.0f > x7)
        p2->i32_01b4 = 0;
    else if (0.0f > x6)
        p2->i32_01b4 = 0;
    else
    {
        const float x30 = GAMEUTIL_get_dist_ratio(x29, x7, x6);
        p2->f32_01b4 = x30;
    }
    const uint32_t p8 = fr;
    const float x31 = fin(at<float>(p8));
    const float x32 = fin(at<float>(p8 + 4));
    const float x33 = fin(at<float>(p8 + 8));
    const uint32_t p9 = fr + 16;
    const float x34 = fin(at<float>(p9));
    const float x35 = fin(at<float>(p9 + 4));
    const float x36 = fin(at<float>(p9 + 8));
    at<float>(fr + 32) = vusub(vumul(x32, x36), vumul(x35, x33));
    at<float>(fr + 36) = vusub(vumul(x33, x34), vumul(x36, x31));
    at<float>(fr + 40) = vusub(vumul(x31, x35), vumul(x34, x32));
    at<float>(fr + 44) = vusub(x22, x22);
    if (fin(at<float>(fr + 36)) < 0.0f)
        p2->f32_01b4 = -p2->f32_01b4;
    const float x37 = fin(p2->f32_01b4) * (fin(p4->p_0000->f32_0078) * 0.017453292f);
    p2->f32_01b8 = x37;
    if (x37 == 0.0f)
    {
        q128 q2 = p3->q_0000;
        p1->q_0000 = q2;
        w1 = q2.hi;
    }
    else
    {
        iosRotMatrixY(fr + 48, x37, fr, xd);
        const float x38 = fin(p3->f32_0000);
        const float x39 = fin(p3->f32_0004);
        const float x40 = fin(p3->f32_0008);
        x1 = p3->f32_000c;
        const float x41 = fin(x1);
        const uint32_t p10 = fr + 48;
        x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 4)), x38), vumul(fin(at<float>(fr + 48 + 20)), x39)), vumul(fin(at<float>(fr + 48 + 36)), x40)), vumul(fin(at<float>(fr + 48 + 52)), x41));
        x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 8)), x38), vumul(fin(at<float>(fr + 48 + 24)), x39)), vumul(fin(at<float>(fr + 48 + 40)), x40)), vumul(fin(at<float>(fr + 48 + 56)), x41));
        x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 12)), x38), vumul(fin(at<float>(fr + 48 + 28)), x39)), vumul(fin(at<float>(fr + 48 + 44)), x40)), vumul(fin(at<float>(fr + 48 + 60)), x41));
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x38), vumul(fin(at<float>(fr + 48 + 16)), x39)), vumul(fin(at<float>(fr + 48 + 32)), x40)), vumul(fin(at<float>(fr + 48 + 48)), x41));
        p1->f32_0004 = x2;
        p1->f32_0008 = x3;
        p1->f32_000c = x4;
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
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
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::getDrawScreenWidth(xd, nd, 0x1419634u);
    const int32_t n6 = slot::getDrawScreenHeight(xd, nd, 0x141963cu);
    z2c::set_camera_obj_screen_size(n6, n4, n5, n6, xd);
    return slot::update_camera_obj(n4, sp, xd, nd, 0x0u);
}

// CAM_get_parent_obj_by_base_space (0x1419680)
int32_t CAM_get_parent_obj_by_base_space(int32_t n1, gptr<S6521> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{};
    if (n1 == 1)
        n8 = 0;
    else
    {
        float xd{};
        if (n1 == 2 || n1 == 8)
        {
            uint32_t nd{};
            return slot::get_cur_camera_target(n3, xd, nd, 0x0u);
        }
        if (n1 == 3)
            return GAMEUTIL_get_boss_obj(n2, n3, n4, n5, n6, n7, sp, xd);
        if (n1 == 4)
            return getBossCloudObj();
        if (n1 == 7)
        {
            tick(8);
            n8 = GAMEUTIL_get_boss_obj(n2, n3, n4, n5, n6, n7, fr, xd);
            if (n8 != 0)
                return n8;
            return getBossCloudObj();
        }
        if (n1 == 5)
            return GAMEUTIL_get_obj_from_stagelayout_sheet(p1);
        n8 = n1 == 6 ? n2 : 0;
    }
    return n8;
}

// CAM_act_ray_check_for_camera (0x1419f08)
int32_t CAM_act_ray_check_for_camera(gptr<S5183> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t n6 = slot::camera_collision_check_direct(fr, n1, n2, n3, n4, 0, n5, 1, fr, xd, nd, 0x1419f30u);
    const bool b1 = n6 == 0;
    if (b1)
        return (int32_t)(b1);
    if (p1 != 0)
    {
        tick(8);
        ConvertFromCollisionPointToDynamics(p1, fr, fr);
    }
    return (int32_t)(b1);
}

// CAM_constructor_target (0x141a2f8)
void CAM_constructor_target(gptr<S8688> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    tick(8);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 8, fr);
    p1->i32_0028 = 0;
    p1->i32_0108 = 0;
    p1->i32_01e8 = 0;
    p1->i32_02c8 = 0;
    GAMEUTIL_init_record_info((uint32_t)p1 + 716, 4, 30, n1, 0, 0, 0, 0, sp);
}

// CAM_destructor_target (0x141a358)
void CAM_destructor_target(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    GAMEUTIL_destructor_record_info(n1 + 716, n2, n3, n4, n5, n6, n7, n8, sp);
}

// CAM_doit_objective_target_visibility (0x141a988)
uint64_t CAM_doit_objective_target_visibility(gptr<S1105> p1, int32_t n1, gptr<S6593> p2, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_023c, fr, xd, nd, 0x141a9c8u);
    tick(8);
    gamecore_sub_01416C58(p1, at<int32_t>(p3 + 308), p2, n2, fr);
    tick(8);
    const int32_t n4 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
    p1->p_0044 = n4;
    const uint32_t n5 = slot::camera_collision_check_direct(fr + 48, p1, n1, n3, 0, 0, p2->p_0504, 1, fr, xd, nd, 0x141aa0cu);
    const bool b1 = n5 == 0;
    if (!b1)
    {
        tick(8);
        ConvertFromCollisionPointToDynamics(fr, fr + 48, fr);
    }
    float x1{};
    if ((int32_t)(b1) != 1)
    {
        tick(8);
        GAMEUTIL_set_data_by_dynamics_collision_info((uint32_t)p1 + 80, fr, 0, fr, x1);
        const int32_t n6 = p1->p_0044;
        if (n6 == 0)
        {
            p1->p_0044 = 1;
            r_f0 = x1;
            return sx64(n6);
        }
        r_f0 = x1;
        return sx64(n6);
    }
    tick(8);
    const uint64_t w1 = GAMEUTIL_reset_collision_info((uint32_t)p1 + 80, fr, x1);
    p1->p_0044 = 0;
    r_f0 = x1;
    return w1;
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
        uint32_t nd{};
        float xd{};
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
    float x4{}, x5{};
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
    uint32_t p5{}, p6{};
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
    const slot::Vu vu = slot::vufile();
    float xd{};
    reset_double_spring_interp_cntrl((uint32_t)p1 + 352, 1.0f, xd);
    p1->f32_0180 = 1.0f;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 388, 0);
    q128 q1 = g::q_001e0fd0;
    p1->q_01a0 = q1;
    q128 q2 = g::q_001e0fc0;
    p1->q_01b0 = q2;
    vu.hset(2, q2.hi);
    vu.hset(4, q1.hi);
}

// gamecore_sub_0141B810 (0x141b810)
int32_t gamecore_sub_0141B810(gptr<S8745> p1, int32_t n1, gptr<S8732> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x141b864u);
    const float x3 = n3 != 1 ? 0.0f : fin(x1) * fin(p3->f32_175c) * fin(p4->p_2c44->f32_00ac);
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    set_param_double_spring_interp_common(n1 + 64, 5.0f, -1.0f, 2.5f, -1.0f);
    float x4{};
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
    int32_t n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p2{}, p3{};
    float xd{};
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

// gamecore_sub_0141BA68 (0x141ba68)
void gamecore_sub_0141BA68(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 32;
    int32_t n1{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{};
    uint32_t p3{}, nd{}, p4{}, p5{};
    q128 q1{};
    n1 = p2->p_023c;
    if (p2->i32_1838 != 1)
    {
        if ((uint32_t)p1->p_002c != 1)
            goto L_141bb0c;
        x2 = fin(GAMEUTIL_get_object_move_noise(n1, fr));
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141bad0u);
        p4 = at<int32_t>(p3 + 308);
        x3 = vusub(fin(at<float>(p4)), fin(p1->f32_0030));
        x4 = vusub(fin(at<float>(p4 + 4)), fin(p1->f32_0034));
        x5 = vusub(fin(at<float>(p4 + 8)), fin(p1->f32_0038));
        x1 = vusub(fin(at<float>(p4 + 12)), fin(p1->f32_003c));
        x6 = vumul(x4, x4);
        x7 = vumul(x5, x5);
        w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32;
        if (x2 * x2 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0))))
            p1->p_002c = 0;
    }
    else
    {
        p1->p_002c = 1;
        p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141ba9cu);
        q1 = at<q128>(at<int32_t>(p5 + 308));
        p1->q_0030 = q1;
        w1 = q1.hi;
    }
L_141bb0c:;
    vu.set(31, x1);
    vu.hset(2, w1);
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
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
    int32_t n2{};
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
float gamecore_sub_0141BD08(int32_t n1, gptr<S2692> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    GAMEUTIL_add_local_offset_root_position(fr + 16, n1, p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    GAMEUTIL_get_local_quaternion(fr + 32, n1, fr);
    q128 q1 = p2->q_00a0;
    const int32_t n2 = p2->p_023c;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x141bd6cu);
    const int32_t n3 = p1->i32_000c;
    const float x1 = p1->f32_0024;
    const float x2 = p1->f32_0010;
    const float x3 = p1->f32_0014;
    const float x4 = p1->f32_0018;
    const float x5 = p1->f32_001c;
    const float x6 = p1->f32_0020;
    at<float>(fr + 4) = at<float>(at<int32_t>(p3 + 308) + 4);
    const float x7 = GAMEUTIL_is_inside_of_region_ratio(n3, fr, fr + 16, fr + 32, x2, x3, x4, x5, x6, x1, fr);
    if (fin(x7) < 0.0f)
        return 0.0f;
    return x7;
}

// gamecore_sub_0141BDD8 (0x141bdd8)
void gamecore_sub_0141BDD8(gptr<S1105> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    const int32_t n8 = GAMEUTIL_get_boss_obj(n2, n3, n4, n5, n6, n7, fr, xd);
    p1->p_0000 = 0;
    if (n8 != 0)
    {
        uint32_t nd{};
        const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141be10u);
        const uint32_t p3 = at<int32_t>(p2 + 424);
        if (p3 == 0 || at<int32_t>(p3 + 4) == 0)
            return;
        at<int32_t>(((uint32_t)p1->p_0000 << 2) + n1) = n8;
        p1->p_0000 = (uint32_t)p1->p_0000 + 1;
    }
}

// gamecore_sub_0141BE60 (0x141be60)
void gamecore_sub_0141BE60(gptr<S8755> p1, gptr<S8756> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n1 = z2c::get_camera_obj(p3);
    const int32_t n2 = get_clip_screen(n1);
    const float x1 = get_view_angle(n2);
    const float x2 = get_aspect_ratio(n2);
    const float x3 = p1->f32_0010;
    const float x4 = p2->f32_00a0;
    const float x5 = p2->f32_00c0;
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vumul(fin(p2->f32_00c4), vusub(fin(p1->f32_0014), fin(p2->f32_00a4)));
    const float x8 = vumul(fin(p2->f32_00c8), vusub(fin(p1->f32_0018), fin(p2->f32_00a8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x8) | sx64(asint(p1->f32_001c)) << 32);
    float x9{};
    uint32_t nd{};
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x9, nd, 0x141bf14u);
    const float x10 = fin(x9) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x5), vusub(fin(x3), fin(x4)))), vumul(x6, x7)), vumul(x6, x8))) | 0)));
    p1->f32_0044 = x10;
    p1->f32_0040 = fin(x2) * x10;
}

// gamecore_sub_0141BF48 (0x141bf48)
void gamecore_sub_0141BF48(gptr<S2874> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    lib::memset(fr, 0, 16);
    float xd{};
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
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
        gamecore_sub_01419248(n1 + 512, n2, n3, n1, n4, fr);
        const float x2 = p1->p_0000->f32_0064;
        set_param_double_spring_interp_common(n1 + 448, x2, -1.0f, fin(x2) * 0.5f, -1.0f);
        float xd{};
        doit_double_spring_interp_cntrl3D(n1 + 448, n1 + 512, 0, x1, sp, xd);
        return;
    }
    reset_double_spring_interp_cntrl3D(n1 + 448, g::a_001e0f90);
}

// gamecore_sub_0141C2E8 (0x141c2e8)
float gamecore_sub_0141C2E8(gptr<S8763> p1, gptr<S8764> p2, gptr<S2677> p3, gptr<S2827> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    const gptr<S10024> p5 = p4->p_0000;
    const float x2 = fin(p3->f32_01a0) * fin(p3->f32_01a4) * fin(p3->f32_01a8) * fin(p3->f32_01ac);
    at<float>(fr + 48) = x2 * fin(p5->f32_0068);
    at<float>(fr + 52) = x2 * fin(p5->f32_0080);
    if (fin(x1) != 0.0f)
    {
        q128 q1 = p3->q_01f0;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    else
    {
        q128 q2 = g::q_001e0f90;
        at<q128>(fr) = q2;
        w2 = q2.hi;
    }
    const float x3 = at<float>(fr + 48);
    const float x4 = at<float>(fr + 52);
    vu.hset(2, w1);
    vu.hset(3, w2);
    gamecore_sub_0141C518(fr + 48, fr + 52, fr, p4, x3, x4);
    gamecore_sub_014193C8(fr + 16, p3, fr, p4, fr);
    const float x5 = gamecore_sub_0141C620(fr + 16, p4, fr);
    const float x6 = fin(at<float>(fr + 48)) * fin(x5);
    at<float>(fr + 48) = x6;
    const float x7 = at<float>(fr + 20);
    const float x8 = at<float>(fr + 24);
    const float x9 = at<float>(fr + 28);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x6);
    at<float>(fr + 36) = vumul(fin(x7), x6);
    at<float>(fr + 40) = vumul(fin(x8), x6);
    at<float>(fr + 44) = x9;
    at<int32_t>(fr + 36) = 0;
    float xd{};
    const uint32_t n1 = GAMEUTIL_is_nearly_equal_zero3D(fr + 32, 0.0029999998f, xd);
    p1->i32_0000 = (int32_t)(n1 == 0);
    const float x10 = at<float>((uint32_t)p4 + 96 + 20);
    const float x11 = at<float>((uint32_t)p4 + 96 + 24);
    const float x12 = at<float>((uint32_t)p4 + 96 + 28);
    const float x13 = at<float>(fr + 36);
    const float x14 = at<float>(fr + 40);
    p3->f32_0180 = vuadd(fin(at<float>((uint32_t)p4 + 96 + 16)), fin(at<float>(fr + 32)));
    p3->f32_0184 = vuadd(fin(x10), fin(x13));
    p3->f32_0188 = vuadd(fin(x11), fin(x14));
    p3->f32_018c = x12;
    const float x15 = fin(at<float>(fr + 52));
    const uint32_t p6 = fr;
    const float x16 = at<float>(p6 + 4);
    const float x17 = at<float>(p6 + 8);
    const float x18 = at<float>(p6 + 12);
    at<float>(fr + 32) = vumul(fin(at<float>(p6)), x15);
    at<float>(fr + 36) = vumul(fin(x16), x15);
    at<float>(fr + 40) = vumul(fin(x17), x15);
    at<float>(fr + 44) = x18;
    const float x19 = at<float>(fr + 36);
    at<float>(fr + 32) = 0.0f;
    at<float>(fr + 40) = 0.0f;
    float x20{};
    uint32_t nd{};
    const uint32_t n2 = slot::GAMEUTIL_is_nearly_equal_zero(x19, 0.0029999998f, x20, nd, 0x141c450u);
    p2->i32_0000 = (int32_t)(n2 == 0);
    const float x21 = at<float>((uint32_t)p4 + 96 + 20);
    const float x22 = at<float>((uint32_t)p4 + 96 + 24);
    const float x23 = at<float>((uint32_t)p4 + 96 + 28);
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    p3->f32_0190 = vuadd(fin(at<float>((uint32_t)p4 + 96 + 16)), fin(at<float>(fr + 32)));
    p3->f32_0194 = vuadd(fin(x21), fin(x24));
    p3->f32_0198 = vuadd(fin(x22), fin(x25));
    p3->f32_019c = x23;
    q128 q3 = at<q128>((uint32_t)p4 + 96 + 16);
    p3->q_0170 = q3;
    vu.hset(2, q3.hi);
    return x20;
}

// gamecore_sub_0141C4A0 (0x141c4a0)
float gamecore_sub_0141C4A0(gptr<S2916> p1, gptr<S2917> p2, float x1)
{
    const float x2 = fin(x1);
    if (x2 == 0.0f)
        return 0.0f;
    float x3{};
    if (0.0f >= x2)
        x3 = GAMEUTIL_get_interp_value_interp_value_cntrl(p2);
    else
        x3 = GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
    return GAMEUTIL_mul_ratio(1, x1, x3);
}

// gamecore_sub_0141C518 (0x141c518)
void gamecore_sub_0141C518(gptr<S8768> p1, int32_t n1, gptr<S8769> p2, gptr<S2827> p3, float x1, float x2)
{
    const gptr<S10024> p4 = p3->p_0000;
    if (0.0f < fin(p4->f32_0068))
    {
        if (!(0.0f < fin(p4->f32_0080)))
            return;
        const float x3 = fin(p2->f32_0008);
        const float x4 = fin(p2->f32_0000);
        const float x5 = fin(p2->f32_0004);
        const float x6 = x4 * x4 + x3 * x3;
        const float x7 = x5 * x5;
        if (0.0f >= x6 && 0.0f >= x7)
            return;
        if (x7 >= x6)
        {
            const float x8 = GAMEUTIL_get_dist_ratio(fdiv(x6, x7), 0.5f, 1.0f);
            p1->f32_0000 = fin(x8) * fin(x1);
        }
        else
        {
            const float x9 = GAMEUTIL_get_dist_ratio(fdiv(x7, x6), 0.5f, 1.0f);
            at<float>(n1) = fin(x9) * fin(x2);
        }
    }
}

// gamecore_sub_0141C620 (0x141c620)
float gamecore_sub_0141C620(gptr<S8770> p1, gptr<S2827> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    const float x1 = p1->f32_0000;
    at<float>(fr + 24) = p1->f32_0008;
    at<float>(fr + 16) = x1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w2;
    float xd{};
    const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd);
    float x2{};
    if (n1 != 1)
    {
        x2 = 1.0f;
        vu.hset(2, w1);
        return x2;
    }
    GAMEUTIL_get_direction_by_yaw(fr + 16, p2->f32_00d0, fr);
    const float x3 = at<float>(fr);
    const float x4 = at<float>(fr + 16);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
    const float x7 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
    w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(at<float>(fr + 28))) << 32;
    vu.hset(2, w1);
    const float x8 = GAMEUTIL_convert_from_cos_to_linear_ratio(-asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x3), fin(x4))), vumul(x5, x6)), vumul(x5, x7))) | 0)), fr);
    const float x9 = GAMEUTIL_get_dist_ratio(x8, 0.39999998f, 1.0f);
    x2 = GAMEUTIL_get_interp_value(p2->p_0000->f32_006c, 1.0f, x9);
    vu.hset(2, w1);
    return x2;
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

// gamecore_sub_0141CA50 (0x141ca50)
float gamecore_sub_0141CA50(gptr<S8773> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (n1 == 0)
        p1->f32_37c4 = fin(p1->f32_37c4) - fin(g::f32_014657c0);
    else
        p1->f32_37c4 = 2.0f;
    if (!(0.0f < fin(p1->f32_37c4)))
        return 0.0f;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(3ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x141cab0u);
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x141cab8u);
    const float x10 = (float)n2 * -0.19999999f;
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x141cad4u);
    const float x11 = (float)n3 * fin(g::f32_0146c5f0);
    const int32_t n4 = slot::GetCharacterClass(p1->i32_001c, xd, nd, 0x141caf0u);
    if (n4 == 0)
    {
        tick(8);
        iosInitKPrintfContext(fr, 0, 1, x10, x11, 1.0f, 0.59999996f, 0.59999996f, 1.0f);
    }
    else
    {
        tick(8);
        iosInitKPrintfContext(fr, 0, 1, x10, x11, 0.59999996f, 0.59999996f, 1.0f, 1.0f);
    }
    tick(8);
    iosSetKPrintfLocateContext(fr, x10, x11);
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_001c, fr, xd, nd, 0x141cb78u);
    slot::kprintfContext(fr, g::a_0146c5d8, sx64(at<int32_t>(p2 + 304)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x141cb8cu);
    float x9{};
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x141cb94u);
    return x9;
}

// create_cameraman (0x141cbb0)
uint32_t create_cameraman(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 14352, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x141cc08u);
    tick(8);
    const int32_t n9 = create_camera_obj(n1, n6, n7, x1, fr);
    at<int32_t>(p1) = n9;
    at<int32_t>(p1 + 8) = n2;
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1 + 16) = n4;
    at<int32_t>(p1 + 20) = n5;
    at<int32_t>(p1 + 4) = 0;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 28) = 0;
    tick(8);
    constructor_game_camera(p1 + 32, n1, fr);
    at<int32_t>(p1 + 14272) = 0;
    at<int32_t>(p1 + 14276) = 0;
    slot::iosUnitMatrix(p1 + 14288, xd, nd, 0x141cc5cu);
    return p1;
}

// change_to_player_camera_target (0x141cec0)
int32_t change_to_player_camera_target(gptr<S8800> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n7 = DebugFindPlayer(p1->i32_0008, n1, n2, n3, n4, n5, n6, fr);
    if (n7 == 0)
        return n7;
    p1->i32_001c = n7;
    return 1;
}

// check_free_cameraman (0x141d090)
int32_t check_free_cameraman(int32_t n1, gptr<S8802> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const gptr<S1105> p2 = p1->p_0000;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    float xd{};
    uint32_t nd{};
    slot::isysRequestDeleteObj(p2->p_0000, n2, n3, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x141d0b4u);
    tick(8);
    flush_game_camera((uint32_t)p1->p_0000 + 32, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    n1 = slot::iosFree(p1->p_0000, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x141d0c8u);
    p1->p_0000 = 0;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_0141D0E0 (0x141d0e0)
int32_t gamecore_sub_0141D0E0(gptr<S8774> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1->i32_001c == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(p1->i32_0008, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x141d114u);
    int32_t n9 = 0;
    int32_t n7{};
    for (;;)
    {
        tick(32);
        if (n8 == 0)
        {
            n7 = 0;
            break;
        }
        n9 = at<int32_t>(n8);
        if (p1->i32_001c == n9)
        {
            n7 = 1;
            break;
        }
        const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x141d128u);
        n8 = n10;
    }
    if (n9 == 0)
        return n7;
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x141d158u);
    return n7;
}

// doit_debug_camera (0x141d4f8)
void doit_debug_camera(gptr<S1105> p1, uint32_t sp)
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
    const uint32_t fr = sp - 400;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{};
    uint64_t w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    tick(8);
    n1 = z2c::get_camera_obj(p1);
    q1 = g::q_001e0fb0;
    at<q128>(fr + 32) = q1;
    vu.hset(3, q1.hi);
    tick(8);
    n2 = z2c::DEBUG_is_locking_debug_camera();
    if (n2 != 1)
    {
        p2 = slot::get_camera_obj_layout_class(n1, xd, nd, 0x141d598u);
        tick(8);
        n3 = z2c::get_cur_camera_mode(p1);
        n4 = slot::get_cur_camera_target(p1, xd, nd, 0x141d5b0u);
        if (n3 == 2 || n3 == 6)
        {
            slot::DebugGetCameraWithManual(fr, fr + 16, at<int32_t>(p2 + 308), g::a_014671d0, g::a_014671d4, fr, xd, nd, 0x141d5ecu);
            w9 = vu.hget(3);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
            if (n3 == 6)
            {
                n5 = fr + 16;
                x1 = 1.5707963f;
                n6 = fr + 32;
                goto L_141db18;
            }
            n5 = fr + 16;
            n6 = fr + 32;
        }
        else if (n3 != 3)
        {
            if (n3 != 4)
            {
                if (n3 != 5)
                {
                    trap(0x141db08u);
                    n5 = fr + 16;
                    n6 = fr + 32;
                    w9 = q1.hi;
                }
                else
                {
                    if (n4 == 0)
                        g::i32_014671e0 = 0;
                    if (g::i32_014671e0 == 0)
                    {
                        q2 = at<q128>(at<int32_t>(p2 + 308));
                        at<q128>(fr + 64) = q2;
                        w10 = q2.hi;
                        w11 = q1.hi;
                    }
                    else
                    {
                        slot::GetGeometryPointerQuatPos(fr + 80, g::a_01467210, fr, xd, nd, 0x141d868u);
                        w10 = vu.hget(2);
                        w11 = vu.hget(3);
                        x2 = vuadd(0.0f, 1.0f);
                        x3 = vuadd(0.0f, 1.0f);
                        x4 = vuadd(0.0f, 1.0f);
                        x5 = fin(at<float>(fr + 92));
                        x6 = vumul(fin(at<float>(fr + 84)), x4);
                        x7 = vumul(fin(at<float>(fr + 88)), x2);
                        x8 = vumul(fin(at<float>(fr + 80)), x3);
                        x9 = vuadd(x6, vumul(0.0f, 0.0f));
                        x10 = vuadd(x7, vumul(0.0f, 0.0f));
                        x11 = vuadd(x8, vumul(0.0f, 0.0f));
                        x12 = vuadd(x6, vumul(x9, x2));
                        x13 = vuadd(x7, vumul(x10, x3));
                        x14 = vuadd(x8, vumul(x11, x4));
                        x15 = vumul(x9, x12);
                        x16 = vumul(x10, x13);
                        x17 = vumul(x11, x14);
                        x18 = vumul(x10, x14);
                        x19 = vumul(x11, x12);
                        x20 = vumul(x9, x13);
                        at<float>(fr + 160) = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
                        at<float>(fr + 164) = vusub(x19, vumul(x13, x5));
                        at<float>(fr + 168) = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
                        at<float>(fr + 172) = 0.0f;
                        at<float>(fr + 176) = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
                        at<float>(fr + 180) = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
                        at<float>(fr + 184) = vusub(x20, vumul(x14, x5));
                        at<float>(fr + 188) = 0.0f;
                        at<float>(fr + 192) = vusub(x18, vumul(x12, x5));
                        at<float>(fr + 196) = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
                        at<float>(fr + 200) = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
                        at<float>(fr + 204) = 0.0f;
                        x21 = at<float>(fr + 100);
                        x22 = at<float>(fr + 104);
                        at<float>(fr + 208) = at<float>(fr + 96);
                        at<float>(fr + 212) = x21;
                        at<float>(fr + 216) = x22;
                        at<float>(fr + 220) = 1.0f;
                        x23 = fin(g::f32_014671f0);
                        x24 = fin(g::f32_014671f4);
                        x25 = fin(g::f32_014671f8);
                        x26 = fin(g::f32_014671fc);
                        x27 = at<float>(fr + 164);
                        x28 = at<float>(fr + 168);
                        x29 = at<float>(fr + 172);
                        x30 = at<float>(fr + 180);
                        x31 = at<float>(fr + 184);
                        x32 = at<float>(fr + 188);
                        x33 = at<float>(fr + 196);
                        x34 = at<float>(fr + 200);
                        x35 = at<float>(fr + 204);
                        x36 = at<float>(fr + 212);
                        x37 = at<float>(fr + 216);
                        x38 = at<float>(fr + 220);
                        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x23), vumul(fin(at<float>(fr + 176)), x24)), vumul(fin(at<float>(fr + 192)), x25)), vumul(fin(at<float>(fr + 208)), x26));
                        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
                        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
                        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
                        x39 = fin(g::f32_01467200);
                        x40 = fin(g::f32_01467204);
                        x41 = fin(g::f32_01467208);
                        x42 = fin(g::f32_0146720c);
                        x43 = at<float>(fr + 164);
                        x44 = at<float>(fr + 168);
                        x45 = at<float>(fr + 172);
                        x46 = at<float>(fr + 180);
                        x47 = at<float>(fr + 184);
                        x48 = at<float>(fr + 188);
                        x49 = at<float>(fr + 196);
                        x50 = at<float>(fr + 200);
                        x51 = at<float>(fr + 204);
                        x52 = at<float>(fr + 212);
                        x53 = at<float>(fr + 216);
                        x54 = at<float>(fr + 220);
                        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x39), vumul(fin(at<float>(fr + 176)), x40)), vumul(fin(at<float>(fr + 192)), x41)), vumul(fin(at<float>(fr + 208)), x42));
                        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
                        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
                        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
                    }
                    vu.hset(2, w10);
                    vu.hset(3, w11);
                    tick(8);
                    n7 = gamecore_sub_0141E400(fr, fr + 16, n4, fr + 64, fr);
                    x55 = fin(vu.get(115));
                    w9 = vu.hget(3);
                    w1 = vu.hget(8);
                    w2 = vu.hget(9);
                    w3 = vu.hget(10);
                    w4 = vu.hget(11);
                    w5 = vu.hget(12);
                    w6 = vu.hget(13);
                    w7 = vu.hget(14);
                    w8 = vu.hget(15);
                    if (n7 != 0)
                    {
                        slot::GetGeometryPointerQuatPos(fr + 224, g::a_01467210, fr, xd, nd, 0x141d9a0u);
                        w9 = vu.hget(3);
                        x56 = vuadd(0.0f, 1.0f);
                        x57 = vuadd(0.0f, 1.0f);
                        x58 = vuadd(0.0f, 1.0f);
                        x59 = fin(at<float>(fr + 236));
                        x60 = vumul(fin(at<float>(fr + 228)), x58);
                        x61 = vumul(fin(at<float>(fr + 232)), x56);
                        x62 = vumul(fin(at<float>(fr + 224)), x57);
                        x63 = vuadd(x60, vumul(0.0f, 0.0f));
                        x64 = vuadd(x61, vumul(0.0f, 0.0f));
                        x65 = vuadd(x62, vumul(0.0f, 0.0f));
                        x66 = vuadd(x60, vumul(x63, x56));
                        x67 = vuadd(x61, vumul(x64, x57));
                        x68 = vuadd(x62, vumul(x65, x58));
                        x69 = vumul(x63, x66);
                        x70 = vumul(x64, x67);
                        x71 = vumul(x65, x68);
                        x72 = vumul(x64, x68);
                        x73 = vumul(x65, x66);
                        x74 = vumul(x63, x67);
                        at<float>(fr + 256) = vusub(x56, vuadd(vumul(x70, x58), vumul(x69, x56)));
                        at<float>(fr + 260) = vusub(x73, vumul(x67, x59));
                        at<float>(fr + 264) = vuadd(vumul(vuadd(x72, vumul(x66, x59)), x57), vumul(0.0f, 0.0f));
                        at<float>(fr + 268) = 0.0f;
                        at<float>(fr + 272) = vuadd(vumul(vuadd(x73, vumul(x67, x59)), x58), vumul(0.0f, 0.0f));
                        at<float>(fr + 276) = vusub(x57, vuadd(vumul(x71, x56), vumul(x70, x57)));
                        at<float>(fr + 280) = vusub(x74, vumul(x68, x59));
                        at<float>(fr + 284) = 0.0f;
                        at<float>(fr + 288) = vusub(x72, vumul(x66, x59));
                        at<float>(fr + 292) = vuadd(vumul(vuadd(x74, vumul(x68, x59)), x56), vumul(0.0f, 0.0f));
                        at<float>(fr + 296) = vusub(x58, vuadd(vumul(x69, x57), vumul(x71, x58)));
                        at<float>(fr + 300) = 0.0f;
                        x75 = at<float>(fr + 244);
                        x76 = at<float>(fr + 248);
                        at<float>(fr + 304) = at<float>(fr + 240);
                        at<float>(fr + 308) = x75;
                        at<float>(fr + 312) = x76;
                        at<float>(fr + 316) = 1.0f;
                        x77 = vusub(0.0f, 1.0f);
                        x78 = vumul(fin(at<float>(fr + 304)), x77);
                        x79 = vumul(fin(at<float>(fr + 308)), x77);
                        x80 = vumul(fin(at<float>(fr + 312)), x77);
                        x81 = vusub(x55, x55);
                        q3 = at<q128>(fr + 256);
                        q4 = at<q128>(fr + 272);
                        q5 = at<q128>(fr + 288);
                        w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                        w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                        w14 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
                        w5 = q3.lo >> 32 | q4.lo >> 32 << 32;
                        w15 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
                        w1 = (uint64_t)(uint32_t)q5.lo | w12 << 32;
                        w2 = q5.lo >> 32 | w12 >> 32 << 32;
                        w3 = (uint64_t)(uint32_t)q5.hi | w13 << 32;
                        w4 = q5.hi >> 32 | w13 >> 32 << 32;
                        x82 = asfloat((uint32_t)w14);
                        x83 = asfloat((uint32_t)(w14 >> 32));
                        x84 = asfloat((uint32_t)w1);
                        x85 = asfloat((uint32_t)(w1 >> 32));
                        x86 = asfloat((uint32_t)w5);
                        x87 = asfloat((uint32_t)(w5 >> 32));
                        x88 = asfloat((uint32_t)w2);
                        x89 = asfloat((uint32_t)(w2 >> 32));
                        x90 = asfloat((uint32_t)w15);
                        x91 = asfloat((uint32_t)(w15 >> 32));
                        x92 = asfloat((uint32_t)w3);
                        x93 = asfloat((uint32_t)(w3 >> 32));
                        x94 = vuadd(vuadd(vuadd(vumul(fin(x85), x78), vumul(fin(x89), x79)), vumul(fin(x93), x80)), vumul(1.0f, x81));
                        at<float>(fr + 256) = x82;
                        at<float>(fr + 260) = x83;
                        at<float>(fr + 264) = x84;
                        at<float>(fr + 268) = x85;
                        at<float>(fr + 272) = x86;
                        at<float>(fr + 276) = x87;
                        at<float>(fr + 280) = x88;
                        at<float>(fr + 284) = x89;
                        at<float>(fr + 288) = x90;
                        at<float>(fr + 292) = x91;
                        at<float>(fr + 296) = x92;
                        at<float>(fr + 300) = x93;
                        at<float>(fr + 304) = vuadd(vuadd(vuadd(vumul(fin(x82), x78), vumul(fin(x86), x79)), vumul(fin(x90), x80)), vumul(0.0f, x81));
                        at<float>(fr + 308) = vuadd(vuadd(vuadd(vumul(fin(x83), x78), vumul(fin(x87), x79)), vumul(fin(x91), x80)), vumul(0.0f, x81));
                        at<float>(fr + 312) = vuadd(vuadd(vuadd(vumul(fin(x84), x78), vumul(fin(x88), x79)), vumul(fin(x92), x80)), vumul(0.0f, x81));
                        at<float>(fr + 316) = vuadd(vusub(x94, x94), 1.0f);
                        p3 = fr;
                        x95 = fin(at<float>(p3));
                        x96 = fin(at<float>(p3 + 4));
                        x97 = fin(at<float>(p3 + 8));
                        x98 = fin(at<float>(p3 + 12));
                        x99 = at<float>(fr + 260);
                        x100 = at<float>(fr + 264);
                        x101 = at<float>(fr + 268);
                        x102 = at<float>(fr + 276);
                        x103 = at<float>(fr + 280);
                        x104 = at<float>(fr + 284);
                        x105 = at<float>(fr + 292);
                        x106 = at<float>(fr + 296);
                        x107 = at<float>(fr + 300);
                        x108 = at<float>(fr + 308);
                        x109 = at<float>(fr + 312);
                        x110 = at<float>(fr + 316);
                        g::f32_014671f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 256)), x95), vumul(fin(at<float>(fr + 272)), x96)), vumul(fin(at<float>(fr + 288)), x97)), vumul(fin(at<float>(fr + 304)), x98));
                        g::f32_014671f4 = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(fin(x108), x98));
                        g::f32_014671f8 = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(fin(x109), x98));
                        g::f32_014671fc = vuadd(vuadd(vuadd(vumul(fin(x101), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(fin(x110), x98));
                        p4 = fr + 32;
                        x111 = fin(at<float>(p4));
                        x112 = fin(at<float>(p4 + 4));
                        x113 = fin(at<float>(p4 + 8));
                        x114 = fin(at<float>(p4 + 12));
                        x115 = at<float>(fr + 260);
                        x116 = at<float>(fr + 264);
                        x117 = at<float>(fr + 268);
                        x118 = at<float>(fr + 276);
                        x119 = at<float>(fr + 280);
                        x120 = at<float>(fr + 284);
                        x121 = at<float>(fr + 292);
                        x122 = at<float>(fr + 296);
                        x123 = at<float>(fr + 300);
                        x124 = at<float>(fr + 308);
                        x125 = at<float>(fr + 312);
                        x126 = at<float>(fr + 316);
                        g::f32_01467200 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 256)), x111), vumul(fin(at<float>(fr + 272)), x112)), vumul(fin(at<float>(fr + 288)), x113)), vumul(fin(at<float>(fr + 304)), x114));
                        g::f32_01467204 = vuadd(vuadd(vuadd(vumul(fin(x115), x111), vumul(fin(x118), x112)), vumul(fin(x121), x113)), vumul(fin(x124), x114));
                        g::f32_01467208 = vuadd(vuadd(vuadd(vumul(fin(x116), x111), vumul(fin(x119), x112)), vumul(fin(x122), x113)), vumul(fin(x125), x114));
                        g::f32_0146720c = vuadd(vuadd(vuadd(vumul(fin(x117), x111), vumul(fin(x120), x112)), vumul(fin(x123), x113)), vumul(fin(x126), x114));
                        n5 = fr + 16;
                        x1 = 0.0f;
                        n6 = fr + 32;
                        w6 = q3.hi >> 32 | q4.hi >> 32 << 32;
                        w7 = w2;
                        w8 = w4;
                        goto L_141db18;
                    }
                    n5 = fr + 16;
                    n6 = fr + 32;
                }
            }
            else
            {
                tick(8);
                DebugGetCameraWithPursue2(fr, fr + 16, n4, g::a_014671d0, g::a_014671d4, fr);
                x127 = fin(vu.get(115));
                w9 = vu.hget(3);
                w1 = vu.hget(8);
                w2 = vu.hget(9);
                w3 = vu.hget(10);
                w4 = vu.hget(11);
                w5 = vu.hget(12);
                w6 = vu.hget(13);
                w7 = vu.hget(14);
                w8 = vu.hget(15);
                if (n4 == 0)
                {
                    g::i32_014671e0 = 0;
                    n5 = fr + 16;
                    n6 = fr + 32;
                }
                else
                {
                    p5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x141d684u);
                    n8 = at<int32_t>(p5 + 292);
                    if (n8 != 0)
                    {
                        slot::CopyGeometryPointer(g::a_01467210, p5 + 192, xd, nd, 0x141d6a4u);
                        p6 = at<int32_t>(p2 + 308);
                        slot::GetGeometryPointerQuatPos(fr + 64, g::a_01467210, fr, xd, nd, 0x141d6b4u);
                        w9 = vu.hget(3);
                        x128 = vuadd(0.0f, 1.0f);
                        x129 = vuadd(0.0f, 1.0f);
                        x130 = vuadd(0.0f, 1.0f);
                        x131 = fin(at<float>(fr + 76));
                        x132 = vumul(fin(at<float>(fr + 68)), x130);
                        x133 = vumul(fin(at<float>(fr + 72)), x128);
                        x134 = vumul(fin(at<float>(fr + 64)), x129);
                        x135 = vuadd(x132, vumul(0.0f, 0.0f));
                        x136 = vuadd(x133, vumul(0.0f, 0.0f));
                        x137 = vuadd(x134, vumul(0.0f, 0.0f));
                        x138 = vuadd(x132, vumul(x135, x128));
                        x139 = vuadd(x133, vumul(x136, x129));
                        x140 = vuadd(x134, vumul(x137, x130));
                        x141 = vumul(x135, x138);
                        x142 = vumul(x136, x139);
                        x143 = vumul(x137, x140);
                        x144 = vumul(x136, x140);
                        x145 = vumul(x137, x138);
                        x146 = vumul(x135, x139);
                        at<float>(fr + 96) = vusub(x128, vuadd(vumul(x142, x130), vumul(x141, x128)));
                        at<float>(fr + 100) = vusub(x145, vumul(x139, x131));
                        at<float>(fr + 104) = vuadd(vumul(vuadd(x144, vumul(x138, x131)), x129), vumul(0.0f, 0.0f));
                        at<float>(fr + 108) = 0.0f;
                        at<float>(fr + 112) = vuadd(vumul(vuadd(x145, vumul(x139, x131)), x130), vumul(0.0f, 0.0f));
                        at<float>(fr + 116) = vusub(x129, vuadd(vumul(x143, x128), vumul(x142, x129)));
                        at<float>(fr + 120) = vusub(x146, vumul(x140, x131));
                        at<float>(fr + 124) = 0.0f;
                        at<float>(fr + 128) = vusub(x144, vumul(x138, x131));
                        at<float>(fr + 132) = vuadd(vumul(vuadd(x146, vumul(x140, x131)), x128), vumul(0.0f, 0.0f));
                        at<float>(fr + 136) = vusub(x130, vuadd(vumul(x141, x129), vumul(x143, x130)));
                        at<float>(fr + 140) = 0.0f;
                        x147 = at<float>(fr + 84);
                        x148 = at<float>(fr + 88);
                        at<float>(fr + 144) = at<float>(fr + 80);
                        at<float>(fr + 148) = x147;
                        at<float>(fr + 152) = x148;
                        at<float>(fr + 156) = 1.0f;
                        x149 = vusub(0.0f, 1.0f);
                        x150 = vumul(fin(at<float>(fr + 144)), x149);
                        x151 = vumul(fin(at<float>(fr + 148)), x149);
                        x152 = vumul(fin(at<float>(fr + 152)), x149);
                        x153 = vusub(x127, x127);
                        q6 = at<q128>(fr + 96);
                        q7 = at<q128>(fr + 112);
                        q8 = at<q128>(fr + 128);
                        w16 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                        w17 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                        w18 = (uint64_t)(uint32_t)q6.lo | q7.lo << 32;
                        w5 = q6.lo >> 32 | q7.lo >> 32 << 32;
                        w19 = (uint64_t)(uint32_t)q6.hi | q7.hi << 32;
                        w1 = (uint64_t)(uint32_t)q8.lo | w16 << 32;
                        w2 = q8.lo >> 32 | w16 >> 32 << 32;
                        w3 = (uint64_t)(uint32_t)q8.hi | w17 << 32;
                        w4 = q8.hi >> 32 | w17 >> 32 << 32;
                        x154 = asfloat((uint32_t)w18);
                        x155 = asfloat((uint32_t)(w18 >> 32));
                        x156 = asfloat((uint32_t)w1);
                        x157 = asfloat((uint32_t)(w1 >> 32));
                        x158 = asfloat((uint32_t)w5);
                        x159 = asfloat((uint32_t)(w5 >> 32));
                        x160 = asfloat((uint32_t)w2);
                        x161 = asfloat((uint32_t)(w2 >> 32));
                        x162 = asfloat((uint32_t)w19);
                        x163 = asfloat((uint32_t)(w19 >> 32));
                        x164 = asfloat((uint32_t)w3);
                        x165 = asfloat((uint32_t)(w3 >> 32));
                        x166 = vuadd(vuadd(vuadd(vumul(fin(x157), x150), vumul(fin(x161), x151)), vumul(fin(x165), x152)), vumul(1.0f, x153));
                        at<float>(fr + 96) = x154;
                        at<float>(fr + 100) = x155;
                        at<float>(fr + 104) = x156;
                        at<float>(fr + 108) = x157;
                        at<float>(fr + 112) = x158;
                        at<float>(fr + 116) = x159;
                        at<float>(fr + 120) = x160;
                        at<float>(fr + 124) = x161;
                        at<float>(fr + 128) = x162;
                        at<float>(fr + 132) = x163;
                        at<float>(fr + 136) = x164;
                        at<float>(fr + 140) = x165;
                        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x154), x150), vumul(fin(x158), x151)), vumul(fin(x162), x152)), vumul(0.0f, x153));
                        at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x155), x150), vumul(fin(x159), x151)), vumul(fin(x163), x152)), vumul(0.0f, x153));
                        at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x156), x150), vumul(fin(x160), x151)), vumul(fin(x164), x152)), vumul(0.0f, x153));
                        at<float>(fr + 156) = vuadd(vusub(x166, x166), 1.0f);
                        x167 = fin(at<float>(p6));
                        x168 = fin(at<float>(p6 + 4));
                        x169 = fin(at<float>(p6 + 8));
                        x170 = fin(at<float>(p6 + 12));
                        x171 = at<float>(fr + 100);
                        x172 = at<float>(fr + 104);
                        x173 = at<float>(fr + 108);
                        x174 = at<float>(fr + 116);
                        x175 = at<float>(fr + 120);
                        x176 = at<float>(fr + 124);
                        x177 = at<float>(fr + 132);
                        x178 = at<float>(fr + 136);
                        x179 = at<float>(fr + 140);
                        x180 = at<float>(fr + 148);
                        x181 = at<float>(fr + 152);
                        x182 = at<float>(fr + 156);
                        g::f32_014671f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x167), vumul(fin(at<float>(fr + 112)), x168)), vumul(fin(at<float>(fr + 128)), x169)), vumul(fin(at<float>(fr + 144)), x170));
                        g::f32_014671f4 = vuadd(vuadd(vuadd(vumul(fin(x171), x167), vumul(fin(x174), x168)), vumul(fin(x177), x169)), vumul(fin(x180), x170));
                        g::f32_014671f8 = vuadd(vuadd(vuadd(vumul(fin(x172), x167), vumul(fin(x175), x168)), vumul(fin(x178), x169)), vumul(fin(x181), x170));
                        g::f32_014671fc = vuadd(vuadd(vuadd(vumul(fin(x173), x167), vumul(fin(x176), x168)), vumul(fin(x179), x169)), vumul(fin(x182), x170));
                        x183 = fin(g::f32_001e0fb0);
                        x184 = fin(g::f32_001e0fb4);
                        x185 = fin(g::f32_001e0fb8);
                        x186 = fin(g::f32_001e0fbc);
                        x187 = at<float>(fr + 100);
                        x188 = at<float>(fr + 104);
                        x189 = at<float>(fr + 108);
                        x190 = at<float>(fr + 116);
                        x191 = at<float>(fr + 120);
                        x192 = at<float>(fr + 124);
                        x193 = at<float>(fr + 132);
                        x194 = at<float>(fr + 136);
                        x195 = at<float>(fr + 140);
                        x196 = at<float>(fr + 148);
                        x197 = at<float>(fr + 152);
                        x198 = at<float>(fr + 156);
                        g::f32_01467200 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x183), vumul(fin(at<float>(fr + 112)), x184)), vumul(fin(at<float>(fr + 128)), x185)), vumul(fin(at<float>(fr + 144)), x186));
                        g::f32_01467204 = vuadd(vuadd(vuadd(vumul(fin(x187), x183), vumul(fin(x190), x184)), vumul(fin(x193), x185)), vumul(fin(x196), x186));
                        g::f32_01467208 = vuadd(vuadd(vuadd(vumul(fin(x188), x183), vumul(fin(x191), x184)), vumul(fin(x194), x185)), vumul(fin(x197), x186));
                        g::f32_0146720c = vuadd(vuadd(vuadd(vumul(fin(x189), x183), vumul(fin(x192), x184)), vumul(fin(x195), x185)), vumul(fin(x198), x186));
                        n8 = at<int32_t>(p5 + 292);
                        w6 = q6.hi >> 32 | q7.hi >> 32 << 32;
                        w7 = w2;
                        w8 = w4;
                    }
                    g::i32_014671e0 = n8;
                    n5 = fr + 16;
                    n6 = fr + 32;
                }
            }
        }
        else
        {
            tick(8);
            gamecore_sub_0141DFD0(fr, fr + 16, n4, g::a_014671d0, g::a_014671d4, fr);
            w9 = vu.hget(3);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
            n5 = fr + 16;
            n6 = fr + 32;
        }
    }
    else
    {
        n9 = slot::get_camera_position(n1, xd, nd, 0x141d558u);
        q9 = at<q128>(n9);
        at<q128>(fr) = q9;
        vu.hset(3, q9.hi);
        n10 = slot::get_camera_position(n1, xd, nd, 0x141d568u);
        n11 = slot::get_camera_direction(n1, xd, nd, 0x141d574u);
        x199 = at<float>(n10 + 4);
        x200 = at<float>(n10 + 8);
        x201 = at<float>(n10 + 12);
        x202 = at<float>(n11 + 4);
        x203 = at<float>(n11 + 8);
        x204 = at<float>(n11 + 12);
        at<float>(fr + 16) = vuadd(fin(at<float>(n10)), fin(at<float>(n11)));
        at<float>(fr + 20) = vuadd(fin(x199), fin(x202));
        at<float>(fr + 24) = vuadd(fin(x200), fin(x203));
        at<float>(fr + 28) = vuadd(fin(x201), fin(x204));
        n5 = fr + 16;
        n6 = fr + 32;
        w9 = q9.hi;
    }
    x1 = 0.0f;
L_141db18:;
    x205 = at<float>(n5 + 4);
    x206 = at<float>(n5 + 8);
    x207 = at<float>(n5 + 12);
    p7 = fr;
    x208 = at<float>(p7 + 4);
    x209 = at<float>(p7 + 8);
    x210 = at<float>(p7 + 12);
    p8 = fr + 48;
    at<float>(p8) = vusub(fin(at<float>(n5)), fin(at<float>(p7)));
    at<float>(p8 + 4) = vusub(fin(x205), fin(x208));
    at<float>(p8 + 8) = vusub(fin(x206), fin(x209));
    at<float>(p8 + 12) = vusub(fin(x207), fin(x210));
    p9 = fr + 48;
    x211 = fin(at<float>(p9));
    x212 = fin(at<float>(p9 + 4));
    x213 = fin(at<float>(p9 + 8));
    x214 = at<float>(p9 + 12);
    x215 = vuadd(vuadd(vumul(1.0f, vumul(x211, x211)), vumul(1.0f, vumul(x212, x212))), vumul(1.0f, vumul(x213, x213)));
    x216 = vursqrt(1.0f, x215);
    p10 = fr + 48;
    at<float>(p10) = vumul(x211, x216);
    at<float>(p10 + 4) = vumul(x212, x216);
    at<float>(p10 + 8) = vumul(x213, x216);
    at<float>(p10 + 12) = x214;
    vu.hset(3, w9);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    vu.set(31, x215);
    slot::CAM_get_camera_space_axisXY(0, n6, fr + 48, x1, fr, xd, nd, 0x141db60u);
    tick(8);
    z2c::set_camera_position(n1, fr);
    tick(8);
    z2c::set_camera_direction(n1, fr + 48);
    tick(8);
    z2c::set_camera_up_direction(n1, n6);
}

// gamecore_sub_0141DFD0 (0x141dfd0)
void gamecore_sub_0141DFD0(gptr<S8812> p1, gptr<S8813> p2, int32_t n1, gptr<S8814> p3, gptr<S8815> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    bool b1{}, b2{}, b3{}, b4{};
    x1 = g::f32_01467258;
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e01cu);
    p6 = at<int32_t>(p5 + 424);
    if (p6 == 0)
        n2 = at<int32_t>(p5 + 308);
    else
    {
        n3 = GetSkeletonFocusNodeDirect(at<int32_t>(p6 + 8));
        n4 = GAMEUTIL_get_node_posi_by_id(fr + 16, n1, n3, fr);
        if (n4 == 1)
        {
            q1 = at<q128>(fr + 16);
            w1 = q1.lo;
            w2 = q1.hi;
            goto L_141e064;
        }
        n2 = at<int32_t>(p5 + 308);
    }
    q2 = at<q128>(n2);
    w1 = q2.lo;
    w2 = q2.hi;
L_141e064:;
    p2->q_0000 = q128{w1, w2};
    if ((g::i32_0118d680 & 1) != 0)
    {
        x2 = 0.0f;
        n5 = g::u8_0118d6d6;
    }
    else
    {
        x2 = fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
        n5 = g::u8_0118d6d6;
    }
    x3 = fdiv((float)n5, 127.5f) - 1.0f;
    x4 = -x3;
    x5 = x4 * x4 + x2 * x2;
    if (x5 >= 0.15999997f)
    {
        x6 = fsqrt(x5);
        x7 = fdiv(1.0f, x6);
        x8 = x2 * x7;
        x9 = x4 * x7;
        if (1.0f >= x6)
        {
            if (x9 < 0.0f)
                x9 = -x9;
            if (x8 < 0.0f)
                x8 = -x8;
            x10 = x8 * 0.39999998f;
            x11 = x9 * 0.39999998f;
            b1 = x4 >= 0.0f ? x4 < x11 : x3 < x11;
            if (b1)
                x9 = 0.0f;
            else
            {
                b2 = x4 < 0.0f;
                if (b2)
                {
                    x12 = -x4;
                    x13 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x14 = x4 - x11;
                        x13 = 1.0f;
                        goto L_141e1e4;
                    }
                    x12 = -x4;
                    x13 = 1.0f;
                }
                x14 = x12 - x11;
L_141e1e4:;
                x9 = x13 * (x14 * fdiv(x9, x9 - x11));
            }
            b3 = x2 >= 0.0f ? x2 < x10 : -x2 < x10;
            if (b3)
                x8 = 0.0f;
            else
            {
                b4 = x2 < 0.0f;
                if (b4)
                {
                    x15 = -x2;
                    x16 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x17 = x2 - x10;
                        x16 = 1.0f;
                        goto L_141e26c;
                    }
                    x15 = -x2;
                    x16 = 1.0f;
                }
                x17 = x15 - x10;
L_141e26c:;
                x8 = x16 * (x17 * fdiv(x8, x8 - x10));
            }
        }
    }
    else
    {
        x9 = 0.0f;
        x8 = 0.0f;
    }
    x18 = x9 >= 0.0f ? x9 * x9 : x9 * -x9;
    x19 = x8 >= 0.0f ? x8 * x8 : x8 * -x8;
    p3->f32_0000 = fin(p3->f32_0000) + x18 * 1.5f * fin(g::f32_014657c0);
    x20 = fin(p4->f32_0000) + x19 * 1.5f * fin(g::f32_014657c0);
    p4->f32_0000 = x20;
    if (x20 >= 0.0f)
    {
        if (1.5550882f > x20)
        {
            x21 = p3->f32_0000;
            goto L_141e36c;
        }
        x22 = p4->f32_0000;
    }
    else
    {
        if (x20 > -1.5550882f)
        {
            x21 = p3->f32_0000;
            goto L_141e36c;
        }
        x22 = p4->f32_0000;
    }
    if (fin(x22) < 0.0f)
        p4->f32_0000 = -1.5550882f;
    else
        p4->f32_0000 = 1.5550882f;
    x21 = p3->f32_0000;
L_141e36c:;
    x23 = p4->f32_0000;
    vu.hset(2, w2);
    GAMEUTIL_get_direction_by_yaw_pitch(fr, x21, x23, fr);
    p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e380u);
    if (!(0.0f < fin(at<float>(at<int32_t>(p7 + 424) + 12))))
        x24 = -x1;
    else
    {
        p8 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e3a0u);
        x24 = -at<float>(at<int32_t>(p8 + 424) + 12);
    }
    x25 = fin(x24);
    p9 = fr;
    x26 = at<float>(p9 + 4);
    x27 = at<float>(p9 + 8);
    x28 = at<float>(p9 + 12);
    p10 = fr;
    at<float>(p10) = vumul(fin(at<float>(p9)), x25);
    at<float>(p10 + 4) = vumul(fin(x26), x25);
    at<float>(p10 + 8) = vumul(fin(x27), x25);
    at<float>(p10 + 12) = x28;
    x29 = p2->f32_0004;
    x30 = p2->f32_0008;
    x31 = p2->f32_000c;
    p11 = fr;
    x32 = at<float>(p11 + 4);
    x33 = at<float>(p11 + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p11)));
    p1->f32_0004 = vuadd(fin(x29), fin(x32));
    p1->f32_0008 = vuadd(fin(x30), fin(x33));
    p1->f32_000c = x31;
}

// gamecore_sub_0141E400 (0x141e400)
int32_t gamecore_sub_0141E400(gptr<S1105> p1, gptr<S8816> p2, int32_t n1, gptr<S8817> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t n2{}, nd{}, p4{}, n4{}, p5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{};
    n2 = g::i32_0118d680;
    q1 = p3->q_0000;
    at<q128>(fr) = q1;
    if ((n2 & 1) == 0)
    {
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    else
    {
        vu.hset(3, q1.hi);
        DebugGlobalMoveWith1stController(p1, p3, fr);
        w1 = vu.hget(3);
    }
    vu.hset(3, w1);
    DebugGlobalMoveWith2ndController(p1, p1, fr, xd);
    n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x141e470u);
    p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x141e478u);
    lib::memset(fr + 48, 0, 16);
    lib::memset(fr + 64, 0, 16);
    iosPadGetXZInputR(fr + 32, g::a_001e0e28);
    x1 = at<float>(fr + 32);
    x2 = fin(x1);
    x3 = x2 >= 0.0f ? x2 * x2 : x2 * fin(-x1);
    x4 = at<float>(fr + 40);
    x5 = fin(x4);
    at<float>(fr + 32) = x3;
    x6 = x5 >= 0.0f ? x5 * x5 : x5 * fin(-x4);
    x7 = at<float>(fr + 32);
    n4 = g::i32_0118d680;
    at<float>(fr + 40) = x6;
    at<float>(fr + 48) = -x7;
    if ((n4 & 1) != 0)
        at<float>(fr + 56) = x6;
    GetMoveVectorOnWV(fr + 16, fr + 48, fr + 64, at<int32_t>(p4 + 356), fin(g::f32_014657c0) * 3e+01f, fr);
    x8 = p1->f32_0004;
    x9 = p1->f32_0008;
    x10 = p1->f32_000c;
    x11 = at<float>(fr + 20);
    x12 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x8), fin(x11));
    p1->f32_0008 = vuadd(fin(x9), fin(x12));
    p1->f32_000c = x10;
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e558u);
    p6 = at<int32_t>(p5 + 424);
    if (p6 == 0)
        n5 = at<int32_t>(p5 + 308);
    else
    {
        n6 = GetSkeletonFocusNodeDirect(at<int32_t>(p6 + 8));
        n7 = GAMEUTIL_get_node_posi_by_id(fr + 80, n1, n6, fr);
        if (n7 == 1)
        {
            q2 = at<q128>(fr + 80);
            w2 = q2.lo;
            w3 = q2.hi;
            goto L_141e59c;
        }
        n5 = at<int32_t>(p5 + 308);
    }
    q3 = at<q128>(n5);
    w2 = q3.lo;
    w3 = q3.hi;
L_141e59c:;
    p2->q_0000 = q128{w2, w3};
    x13 = p1->f32_000c;
    p7 = fr;
    x14 = at<float>(p7 + 12);
    x15 = vusub(fin(p1->f32_0000), fin(at<float>(p7)));
    x16 = vusub(fin(p1->f32_0004), fin(at<float>(p7 + 4)));
    x17 = vusub(fin(p1->f32_0008), fin(at<float>(p7 + 8)));
    x18 = vumul(x16, x16);
    x19 = vumul(x17, x17);
    if (0.009999998f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x15, x15), x18), x19)) | 0))))
    {
        n8 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x19) | sx64(asint(vusub(fin(x13), fin(x14)))) << 32);
        return n8;
    }
    n8 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x19) | sx64(asint(vusub(fin(x13), fin(x14)))) << 32);
    return n8;
}

// check_and_boot_boss_subjective_camera_lws_animation (0x141e698)
void check_and_boot_boss_subjective_camera_lws_animation(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(31);
    const uint32_t fr = sp - 64;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x12{}, x11{}, x15{}, x13{}, x10{}, x16{}, x14{}, x17{};
    int32_t n7{}, n8{}, n9{}, n10{}, n13{}, n15{}, n16{}, n17{}, n18{}, n22{}, n23{}, n24{}, n19{}, n20{}, n25{}, n21{}, n28{}, n29{}, n30{}, n27{};
    uint64_t w1{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n11{}, n12{}, n14{}, p5{}, p6{}, n26{}, p7{}, p8{};
    x4 = fin(x1);
    x5 = fin(x2);
    tick(8);
    n7 = GAMEUTIL_get_player_obj(n1, n2, n3, n4, n5, n6, fr);
    tick(8);
    n8 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
    tick(8);
    n9 = get_boss_subjective_camera_lws_animation_param(0, 0, 0, 0, 0, 0, fr, xd);
    w1 = vu.hget(2);
    if (n7 != 0 && n8 != 0 && n9 != 0)
    {
        tick(8);
        n10 = z2c::get_main_type_camera_lws_animation();
        p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x141e704u);
        p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e710u);
        p3 = at<int32_t>(p1 + 308);
        p4 = at<int32_t>(p2 + 308);
        x6 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
        x7 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
        x3 = vusub(fin(at<float>(p3 + 12)), fin(at<float>(p4 + 12)));
        x8 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x3)) << 32;
        x9 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x6, x6), x8)) | 0)));
        n11 = g::i32_0118d680;
        n12 = 1 << (g::i32_01465980 & 0x1fu);
        if ((n11 & n12) == 0)
            n13 = g::i32_0118d688 & n12;
        else
        {
            n14 = g::i32_0118d688;
            if ((n14 & 1 << (g::i32_01465988 & 0x1fu)) != 0)
            {
                n15 = 1;
                goto L_141e7a4;
            }
            n13 = n14 & n12;
        }
        n15 = n13 == 0 || (n11 & 1 << (g::i32_01465988 & 0x1fu)) == 0 ? 0 : 1;
L_141e7a4:;
        if (n10 != 0)
        {
            vu.hset(2, w1);
            tick(8);
            n16 = z2c::get_camera_lws_animation_param(n10);
            if (n9 == n16)
            {
                if (n15 != 1 && x5 * x5 >= x9)
                {
                    tick(8);
                    n17 = bossStatGetActiveBoss();
                    if (n17 != at<int32_t>(linked<0x141e7e0u, 0x141e7e4u>()))
                    {
                        if (n17 != at<int32_t>(linked<0x141e7ecu, 0x141e820u>()))
                            n18 = 1;
                        else
                        {
                            p5 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e834u);
                            n18 = fin(at<float>(at<int32_t>(p5 + 308) + 4)) < -13.5f ? 0 : 1;
                        }
                    }
                    else
                    {
                        p6 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e7f8u);
                        n18 = fin(at<float>(at<int32_t>(p6 + 308) + 4)) >= -37.5f ? 1 : 0;
                    }
                    if (n18 != 0)
                        goto L_141e984;
                }
                vu.set(31, x3);
                vu.hset(2, w1);
                end_camera_lws_animation_by_paramID(n9, n19, n20, n21, n22, n23, n24, n25, x10, x11, x12, x13, x14, x15, x16, x17, fr + 64);
                return;
            }
        }
        if (n15 == 1)
        {
            if (x9 >= x4 * x4)
                n26 = linkhi<0x141e89cu>();
            else
            {
                vu.hset(2, w1);
                tick(8);
                n28 = bossStatGetActiveBoss();
                if (n28 != at<int32_t>(linked<0x141e8acu, 0x141e8b0u>()))
                {
                    if (n28 != at<int32_t>(linked<0x141e8b8u, 0x141e8e8u>()))
                        n29 = 1;
                    else
                    {
                        p7 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e8fcu);
                        n29 = fin(at<float>(at<int32_t>(p7 + 308) + 4)) < -13.5f ? 0 : 1;
                    }
                }
                else
                {
                    p8 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e8c4u);
                    n29 = fin(at<float>(at<int32_t>(p8 + 308) + 4)) >= -37.5f ? 1 : 0;
                }
                if (n29 != 0)
                {
                    vu.set(31, x3);
                    slot::boot_camera_lws_animation_by_script(n9, fr + 64, xd, nd, 0x0u);
                    return;
                }
                n26 = linkhi<0x141e950u>();
            }
            n30 = at<int32_t>(n26 + linklo<0x141e958u>());
            vu.set(31, x3);
            vu.hset(2, w1);
            slot::sePlaySystemSound(n30, n27, fr + 64, xd, nd, 0x0u);
            return;
        }
    }
L_141e984:;
    vu.set(31, x3);
    vu.hset(2, w1);
}

// constructor_game_camera (0x141e9a8)
void constructor_game_camera(gptr<S8818> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    tick(8);
    z2c::constructor_camera_etc_condition((uint32_t)p1 + 16);
    tick(8);
    z2c::constructor_game_camera_param_manager((uint32_t)p1 + 80, 0);
    p1->i32_1364 = -1;
    p1->i32_1360 = -1;
    tick(8);
    gamecore_sub_0141FF70((uint32_t)p1 + 4976, n1, fr);
    tick(8);
    gamecore_sub_014257A8((uint32_t)p1 + 11328);
    tick(8);
    gamecore_sub_014257B0((uint32_t)p1 + 11332, 1, fr);
    tick(8);
    gamecore_sub_01425808((uint32_t)p1 + 11552, fr);
    tick(8);
    gamecore_sub_01425880((uint32_t)p1 + 11744, fr);
    tick(8);
    gamecore_sub_01425918((uint32_t)p1 + 11984, fr);
    tick(8);
    gamecore_sub_014259B8((uint32_t)p1 + 12272, 1, fr);
    tick(8);
    gamecore_sub_01425A70((uint32_t)p1 + 12576);
    tick(8);
    gamecore_sub_01425A90((uint32_t)p1 + 12912);
    tick(8);
    gamecore_sub_01425AA8((uint32_t)p1 + 13536);
    tick(8);
    float xd{};
    z2c::constructor_camera_pause_rise((uint32_t)p1 + 14160, xd);
    uint32_t nd{};
    const int32_t n2 = slot::get_interp_game_camera_param_game_camera_param_manager((uint32_t)p1 + 80, xd, nd, 0x141ea58u);
    gamecore_sub_01425AC0(p1, n2);
}

// gamecore_sub_0141ECF0 (0x141ecf0)
int32_t gamecore_sub_0141ECF0(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t p2{}, nd{}, p3{};
    float xd{};
    tick(8);
    n2 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
    if (n2 == 0)
        g::i32_01467270 = 0;
    tick(8);
    gamecore_sub_01425FE8((uint32_t)p1 + 4976, fr);
    if (p1->i32_2c40 > 0)
        n3 = 0;
    else
    {
        tick(8);
        n4 = z2c::get_fixed_point_type_camera_lws_animation();
        tick(8);
        n5 = gamecore_sub_01425700((uint32_t)p1 + 12912, n4);
        if (n5 == 1)
        {
            n6 = p1->p_1360;
            n3 = 7;
            goto L_141f018;
        }
        tick(8);
        n7 = z2c::get_main_type_camera_lws_animation();
        tick(8);
        n8 = gamecore_sub_01425700((uint32_t)p1 + 13536, n7);
        if (n8 == 1)
        {
            n6 = p1->p_1360;
            n3 = 8;
            goto L_141f018;
        }
        tick(8);
        n9 = z2c::CAM_motion_kind_is_look_around_motion_target((uint32_t)p1 + 5548);
        if (n9 == 1)
        {
            n6 = p1->p_1360;
            n3 = 3;
            goto L_141f018;
        }
        if (at<int32_t>((uint32_t)p1 + 4976 + 8) != 1)
            n10 = 0;
        else
            n10 = fin(at<float>((uint32_t)p1 + 4976 + 12)) != 0.0f || fin(at<float>((uint32_t)p1 + 4976 + 16)) != 0.0f ? 1 : 0;
        if (n10 == 1)
            n3 = 6;
        else
        {
            n11 = at<int32_t>((uint32_t)p1 + 4976 + 4);
            n12 = p1->i32_1364;
            if (n11 != 1)
                n13 = 0;
            else
            {
                tick(8);
                n14 = gamecore_sub_01425788((uint32_t)p1 + 4976);
                if (n14 != 0)
                    n13 = 0;
                else if (g::i32_01467270 != 0)
                    n13 = 0;
                else
                {
                    tick(8);
                    n15 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
                    if (n15 == n11)
                        n16 = 1;
                    else
                    {
                        n17 = p1->i32_3110;
                        if (n17 != n11)
                            n16 = 0;
                        else
                        {
                            tick(8);
                            p2 = GetPlayerControlButtonContext();
                            tick(8);
                            n18 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p2 + 20));
                            n16 = n18 != n17 ? 0 : 1;
                        }
                    }
                    if (n16 != 1)
                        n13 = 0;
                    else if (n12 == 4)
                        n13 = 1;
                    else
                    {
                        tick(8);
                        n19 = GAMEUTIL_get_boss_interest_position(fr, 0, 0, 0, 0, 0, 0, 0, fr);
                        if (n19 == n16)
                            n13 = 1;
                        else
                        {
                            n20 = slot::CAM_get_target_obj((uint32_t)p1 + 4976 + 572, xd, nd, 0x141ee8cu);
                            tick(8);
                            n21 = CheckSwordIndicateAimPoint(n20);
                            n13 = n21 <= 0 ? 0 : 1;
                        }
                    }
                }
            }
            if (n13 == 1)
                n3 = 4;
            else
            {
                n22 = slot::get_cur_camera_target(n1, xd, nd, 0x141eec0u);
                n23 = at<int32_t>((uint32_t)p1 + 4976 + 4);
                if (n23 != 1)
                    p1->i32_3114 = 0;
                else
                {
                    tick(8);
                    n24 = gamecore_sub_01425788((uint32_t)p1 + 4976);
                    if (n24 != 0)
                        p1->i32_3114 = 0;
                    else
                    {
                        tick(8);
                        n25 = GAMEUTIL_get_horse_obj(0, 0, 0, 0, 0, 0, fr, xd);
                        if (n25 == 0)
                            p1->i32_3114 = 0;
                        else
                        {
                            tick(8);
                            n26 = GAMEUTIL_get_riding_horse_object(n22);
                            if (n26 != 0)
                                p1->i32_3114 = 0;
                            else
                            {
                                n27 = p1->i32_3114;
                                if (n27 != n23)
                                    p1->i32_3114 = 0;
                                else
                                {
                                    if (p1->i32_3110 != 0)
                                        n28 = 0;
                                    else
                                    {
                                        tick(8);
                                        p3 = GetPlayerControlButtonContext();
                                        tick(8);
                                        n29 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p3 + 20));
                                        n28 = n29 == n27 ? 1 : 0;
                                    }
                                    if (n28 == 1)
                                    {
                                        tick(8);
                                        n30 = GAMEUTIL_get_horse_obj(0, 0, 0, 0, 0, 0, fr, xd);
                                        p1->i32_3118 = n30;
                                        n31 = 1;
                                        goto L_141ef68;
                                    }
                                    p1->i32_3114 = 0;
                                }
                            }
                        }
                    }
                }
                p1->i32_3118 = 0;
                n31 = 0;
L_141ef68:;
                if (n31 == 1)
                    n3 = 5;
                else
                {
                    if (0.0f >= fin(g::f32_01467260))
                        n32 = 0;
                    else
                    {
                        tick(8);
                        n33 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_01467274);
                        if (n33 != 1)
                        {
                            tick(8);
                            n34 = z2c::CAM_motion_kind_get_interest_dir_reset_attr_target((uint32_t)p1 + 5548, fr);
                            if (n34 == 0)
                            {
                                n32 = 0;
                                goto L_141efdc;
                            }
                            n35 = p1->i32_2db8;
                            p1->i32_2db4 = 1;
                            if (n35 != 0)
                                goto L_141efd8;
                            n36 = z2c::CAM_motion_kind_get_interest_dir_reset_attr_target((uint32_t)p1 + 5548, fr);
                        }
                        else
                        {
                            p1->i32_2db4 = 1;
                            n36 = 3;
                        }
                        at<int32_t>((uint32_t)p1 + 11552 + 152) = n36;
L_141efd8:;
                        n32 = 1;
                    }
L_141efdc:;
                    if (n32 == 0)
                    {
                        if (at<int32_t>((uint32_t)p1 + 11552 + 148) != 0)
                        {
                            at<int32_t>((uint32_t)p1 + 11552 + 148) = 2;
                            n32 = 1;
                        }
                        if (n32 == 0)
                        {
                            at<int32_t>((uint32_t)p1 + 11552 + 152) = 0;
                            at<int32_t>((uint32_t)p1 + 11552 + 148) = 0;
                        }
                    }
                    n3 = n32 != 1 ? 1 : 2;
                }
            }
        }
    }
    n6 = p1->p_1360;
L_141f018:;
    n37 = n6 == 0 || n6 == 8 ? 1 : 0;
    if (n37 != 1)
    {
        tick(8);
        n38 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p1 + 80, p1);
        if (n38 != 1)
        {
            n39 = 0;
            goto L_141f04c;
        }
    }
    n39 = 1;
L_141f04c:;
    if (n39 != 1)
        return n3;
    g::i32_01467270 = 0;
    at<int32_t>((uint32_t)p1 + 4976 + 6184) = 0;
    return n3;
}

// gamecore_sub_0141F098 (0x141f098)
void gamecore_sub_0141F098(int32_t n1, int32_t n2, gptr<S1105> p1, int32_t n3, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n4 = p1->p_1360;
    uint32_t p3{};
    if (n4 == 7)
        p3 = (uint32_t)p1 + 12912;
    else
        p3 = n4 == 8 ? (uint32_t)p1 + 13536 : (uint32_t)0;
    at<int32_t>(fr) = n2 + 4720;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_manage_obj_status_camera_place_status(n2 + 4720, fr, xd, nd, 0x141f10cu);
    tick(8);
    doit_camera_etc_condition((uint32_t)p1 + 16, p1, p2, g::f32_01467260, fr);
    int32_t n6{};
    if (p3 == 0)
        n6 = 0;
    else
    {
        const int32_t n7 = at<int32_t>(p3 + 144);
        if (n7 == 0)
            n6 = 0;
        else
        {
            tick(8);
            const uint32_t p4 = z2c::get_camera_lws_animation_param(n7);
            const uint32_t n8 = at<int32_t>(p4 + 128);
            const int32_t n9 = n8 & 0x3ffffu;
            const uint32_t p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 128 - n9));
            int32_t n10{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n10 = at<int32_t>(p5 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n10 = 0;
            if (n10 == 0)
                n6 = 0;
            else
            {
                slot::reset_game_camera_param_update_data_manager(n1, 1, n8, 0, 0, 0, 0, 0, fr, xd, nd, 0x141f1b4u);
                slot::set_update_data_game_camera_param_update_data_manager(n1, 0, n10, n3, n2, 1.0f, fr, xd, nd, 0x141f1d8u);
                n6 = 1;
            }
        }
    }
    if (n6 != 0)
        return;
    int32_t n11 = 2;
    int32_t n13{}, n14{}, n15{}, n16{}, n17{};
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n12 = z2c::get_place_status_camera_place_status(at<int32_t>(fr));
        if (n12 != 0)
        {
            if (n12 != 1)
            {
                if (n12 != 2)
                {
                    n13 = n3;
                    n14 = n11;
                    n15 = n5;
                    n16 = p1;
                    n17 = p2;
                }
                else
                {
                    tick(8);
                    n6 = gamecore_sub_0141F840(n1, n2, n3, n11, n5, p1, p2, fr);
                }
            }
            else
            {
                tick(8);
                n6 = gamecore_sub_0141F568(n1, n2, n3, n11, n5, p1, p2, fr);
            }
        }
        else
            n6 = slot::gamecore_sub_0141F310(n1, n2, n3, n11, n5, p1, p2, fr, xd, nd, 0x141f218u);
        if (n6 == 1 || n11 - 1 < 0)
            break;
        n11 -= 1;
    }
    if (n6 != 0)
        return;
    const uint32_t p6 = linked<0x141f294u, 0x141f29cu>();
    if (g::i32_001e0ed4 == p6)
    {
        trap(0x141f2d8u);
        return;
    }
    int32_t n18{};
    slot::reset_game_camera_param_update_data_manager(n1, 1, n13, n14, n15, n16, n17, n18, fr, xd, nd, 0x141f2b0u);
    slot::set_update_data_game_camera_param_update_data_manager(n1, 0, at<int32_t>(p6), n3, n2, 1.0f, fr, xd, nd, 0x141f2d0u);
}

// gamecore_sub_0141F568 (0x141f568)
int32_t gamecore_sub_0141F568(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 208;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n22{}, n20{}, n23{}, n21{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    uint64_t w2{}, w3{};
    q128 q1{};
    at<int32_t>(fr + 68) = n1;
    at<int32_t>(fr + 72) = n2;
    at<int32_t>(fr + 76) = n3;
    at<int32_t>(fr + 80) = n4;
    at<int32_t>(fr + 84) = n5;
    at<int32_t>(fr + 88) = n6;
    at<int32_t>(fr + 92) = n7;
    at<int32_t>(fr + 64) = 0;
    tick(8);
    n8 = z2c::get_hit_camera_region_camera_place_status(n2 + 4720);
    tick(8);
    n9 = z2c::is_parent_obj_boss_camera_region(n8);
    at<int32_t>(fr + 96) = n9;
    tick(8);
    n10 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
    n11 = slot::get_mode_condition_segment_camera_place_status(fr + 64, 1, n2 + 4720, fr, xd, nd, 0x141f5ecu);
    n12 = slot::CAM_get_target_obj(at<int32_t>(fr + 72) + 572, xd, nd, 0x141f5fcu);
    p1 = slot::GetCharacterClass(n12, xd, nd, 0x141f60cu);
    at<int32_t>(fr) = at<int32_t>(fr + 80);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 84);
    n13 = slot::gamecore_sub_01426218(n10, fr, xd, nd, 0x141f628u);
    at<int32_t>(fr + 8) = n13;
    if (p1 == 0)
        n14 = 0;
    else
    {
        n15 = at<int32_t>(fr + 88);
        at<int32_t>(fr + 16) = at<int32_t>(p1 + 2384);
        slot::gamecore_sub_01426100(fr + 28, fr + 40, at<int32_t>(p1 + 2384), n15, fr, xd, nd, 0x141f650u);
        n16 = at<int32_t>(fr + 88);
        if (at<int32_t>(p1 + 2384) == n12)
            n14 = 1;
        else
        {
            at<int32_t>(fr + 20) = n12;
            slot::gamecore_sub_01426100(fr + 32, fr + 44, n12, n16, fr, xd, nd, 0x141f670u);
            n14 = 2;
        }
    }
    at<int32_t>(fr + 12) = n14;
    at<int32_t>(fr + 56) = at<int32_t>(fr + 92);
    at<int32_t>(fr + 52) = at<int32_t>(fr + 88);
    n17 = at<int32_t>(fr + 64);
    if (n17 > 0)
    {
        p2 = n11;
        n18 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(fr + 96) == 0)
                n19 = at<int32_t>(p2 + 4);
            else
            {
                w2 = at<uint64_t>(p2 + 24);
                if (w2 == 0x1f0000ull)
                    n19 = at<int32_t>(p2 + 4);
                else
                {
                    if (w2 != 0x1f8000ull)
                    {
                        n18 += 1;
                        goto L_141f7e4;
                    }
                    n19 = at<int32_t>(p2 + 4);
                }
            }
            if (!(n19 != at<int32_t>(fr)))
            {
                n24 = at<int32_t>(p2 + 8);
                if (n24 == at<int32_t>(fr + 4))
                    n25 = at<int32_t>(p2 + 16);
                else
                {
                    if (n24 != 1000000)
                    {
                        n26 = 0;
                        goto L_141f79c;
                    }
                    n25 = at<int32_t>(p2 + 16);
                }
                if (n25 == at<int32_t>(fr + 8))
                    n27 = at<int32_t>(fr + 12);
                else
                {
                    if (n25 != 1000000)
                    {
                        n26 = 0;
                        goto L_141f79c;
                    }
                    n27 = at<int32_t>(fr + 12);
                }
                if (n27 > 0)
                {
                    n28 = fr + 28;
                    n29 = fr + 40;
                    w3 = sx64(n18);
                    n30 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (!(at<int32_t>(p2 + 36) != at<int32_t>(n28)))
                        {
                            n31 = at<int32_t>(p2 + 44);
                            if (n31 == at<int32_t>(n29))
                                n32 = at<int32_t>(fr + 52);
                            else
                            {
                                if (n31 != 1000000)
                                {
                                    n33 = at<int32_t>(fr + 12);
                                    goto L_141f788;
                                }
                                n32 = at<int32_t>(fr + 52);
                            }
                            n34 = at<int32_t>(p2 + 52);
                            at<q128>(fr + 112) = q128{w3, w1};
                            vu.hset(6, w1);
                            n35 = slot::is_pass_camera_etc_condition(n34, n32 + 16, fr, xd, nd, 0x141f77cu);
                            q1 = at<q128>(fr + 112);
                            if (n35 == 1)
                                break;
                            w3 = q1.lo;
                            w1 = q1.hi;
                        }
                        n33 = at<int32_t>(fr + 12);
L_141f788:;
                        if (n30 + 1 >= n33)
                        {
                            n18 = (uint32_t)w3;
                            goto L_141f798;
                        }
                        n28 += 4;
                        n29 += 4;
                        n30 += 1;
                    }
                    n26 = 1;
                    w1 = q1.hi;
                    n18 = (uint32_t)q1.lo;
                    goto L_141f79c;
                }
            }
L_141f798:;
            n26 = 0;
L_141f79c:;
            n17 = at<int32_t>(fr + 64);
            if (n26 == 1)
                break;
            n18 += 1;
L_141f7e4:;
            if (n18 >= n17)
                goto L_141f7f0;
            p2 += 72;
        }
        n36 = at<int32_t>(fr + 68);
        vu.hset(6, w1);
        slot::reset_game_camera_param_update_data_manager(n36, 1, n18, n16, n20, n21, n22, n23, fr, xd, nd, 0x141f7b4u);
        slot::set_update_data_game_camera_param_update_data_manager(at<int32_t>(fr + 68), 0, p2, at<int32_t>(fr + 76), at<int32_t>(fr + 72), 1.0f, fr, xd, nd, 0x141f7d4u);
        return 1;
    }
L_141f7f0:;
    n38 = at<int32_t>(fr + 68);
    n39 = at<int32_t>(fr + 72);
    n40 = at<int32_t>(fr + 76);
    n41 = at<int32_t>(fr + 80);
    n42 = at<int32_t>(fr + 84);
    n43 = at<int32_t>(fr + 88);
    n44 = at<int32_t>(fr + 92);
    vu.hset(6, w1);
    return slot::gamecore_sub_0141F310(n38, n39, n40, n41, n42, n43, n44, fr, xd, nd, 0x141f810u);
}

// gamecore_sub_0141F840 (0x141f840)
int32_t gamecore_sub_0141F840(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 240;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{};
    uint64_t w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{};
    at<int32_t>(fr + 68) = n1;
    at<int32_t>(fr + 72) = n2;
    at<int32_t>(fr + 76) = n3;
    at<int32_t>(fr + 80) = n4;
    at<int32_t>(fr + 84) = n5;
    at<int32_t>(fr + 88) = n6;
    at<int32_t>(fr + 92) = n7;
    tick(8);
    n8 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
    at<int32_t>(fr + 96) = 0;
    if (n8 != 0)
    {
        at<int32_t>(fr + 64) = 0;
        n9 = slot::get_mode_condition_segment_camera_place_status(fr + 64, 2, n2 + 4720, fr, xd, nd, 0x141f8b4u);
        at<int32_t>(fr + 100) = n9;
        n10 = slot::CAM_get_target_obj(at<int32_t>(fr + 72) + 572, xd, nd, 0x141f8c8u);
        p1 = slot::GetCharacterClass(n10, xd, nd, 0x141f8d8u);
        n11 = at<int32_t>(fr + 84);
        at<int32_t>(fr) = at<int32_t>(fr + 80);
        at<int32_t>(fr + 4) = n11;
        n12 = slot::gamecore_sub_01426218(n8, fr, xd, nd, 0x141f8f4u);
        at<int32_t>(fr + 8) = n12;
        if (p1 == 0)
            n13 = 0;
        else
        {
            n14 = at<int32_t>(fr + 88);
            at<int32_t>(fr + 16) = at<int32_t>(p1 + 2384);
            slot::gamecore_sub_01426100(fr + 28, fr + 40, at<int32_t>(p1 + 2384), n14, fr, xd, nd, 0x141f91cu);
            n15 = at<int32_t>(fr + 88);
            if (at<int32_t>(p1 + 2384) == n10)
                n13 = 1;
            else
            {
                at<int32_t>(fr + 20) = n10;
                slot::gamecore_sub_01426100(fr + 32, fr + 44, n10, n15, fr, xd, nd, 0x141f93cu);
                n13 = 2;
            }
        }
        n16 = at<int32_t>(fr + 68);
        at<int32_t>(fr + 108) = at<int32_t>(n2 + 4720 + 28);
        at<int32_t>(fr + 12) = n13;
        at<int32_t>(fr + 104) = 0;
        n17 = at<int32_t>(fr + 108);
        at<int32_t>(fr + 56) = at<int32_t>(fr + 92);
        at<int32_t>(fr + 52) = at<int32_t>(fr + 88);
        slot::reset_game_camera_param_update_data_manager(n16, n17, slot::reg(6), n15, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x141f96cu);
        w1 = vu.hget(6);
        w2 = vu.hget(7);
        n18 = at<int32_t>(fr + 108);
        if (n18 <= 0)
        {
            n19 = at<int32_t>(fr + 96);
            goto L_141fb28;
        }
        at<int32_t>(fr + 112) = n18 - 1;
        p2 = n2 + 4720 + 32;
        for (;;)
        {
            tick(32);
            w3 = at<uint64_t>(p2);
            n20 = at<int32_t>(fr + 64);
            if (n20 > 0)
            {
                p3 = at<int32_t>(fr + 100);
                w4 = w3 & 0x1f8000ull;
                n21 = 0;
                for (;;)
                {
                    tick(32);
                    w5 = at<uint64_t>(p3 + 24);
                    if (w5 == w4)
                        n22 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (w5 != 0x1f8000ull)
                        {
                            n21 += 1;
                            goto L_141fad4;
                        }
                        n22 = at<int32_t>(p3 + 4);
                    }
                    if (!(n22 != at<int32_t>(fr)))
                    {
                        n23 = at<int32_t>(p3 + 8);
                        if (n23 == at<int32_t>(fr + 4))
                            n24 = at<int32_t>(p3 + 16);
                        else
                        {
                            if (n23 != 1000000)
                            {
                                n25 = 0;
                                goto L_141fa94;
                            }
                            n24 = at<int32_t>(p3 + 16);
                        }
                        if (n24 == at<int32_t>(fr + 8))
                            n26 = at<int32_t>(fr + 12);
                        else
                        {
                            if (n24 != 1000000)
                            {
                                n25 = 0;
                                goto L_141fa94;
                            }
                            n26 = at<int32_t>(fr + 12);
                        }
                        if (n26 > 0)
                        {
                            n27 = fr + 28;
                            n28 = fr + 40;
                            w6 = sx64(n21);
                            n29 = 0;
                            for (;;)
                            {
                                tick(32);
                                if (!(at<int32_t>(p3 + 36) != at<int32_t>(n27)))
                                {
                                    n30 = at<int32_t>(p3 + 44);
                                    if (n30 == at<int32_t>(n28))
                                        n31 = at<int32_t>(fr + 52);
                                    else
                                    {
                                        if (n30 != 1000000)
                                        {
                                            n32 = at<int32_t>(fr + 12);
                                            goto L_141fa80;
                                        }
                                        n31 = at<int32_t>(fr + 52);
                                    }
                                    n33 = at<int32_t>(p3 + 52);
                                    at<q128>(fr + 128) = q128{w6, w1};
                                    at<q128>(fr + 144) = q128{w4, w2};
                                    vu.hset(6, w1);
                                    vu.hset(7, w2);
                                    n34 = slot::is_pass_camera_etc_condition(n33, n31 + 16, fr, xd, nd, 0x141fa70u);
                                    q1 = at<q128>(fr + 128);
                                    q2 = at<q128>(fr + 144);
                                    if (n34 == 1)
                                        break;
                                    w6 = q1.lo;
                                    w1 = q1.hi;
                                    w4 = q2.lo;
                                    w2 = q2.hi;
                                }
                                n32 = at<int32_t>(fr + 12);
L_141fa80:;
                                if (n29 + 1 >= n32)
                                {
                                    n21 = (uint32_t)w6;
                                    goto L_141fa90;
                                }
                                n27 += 4;
                                n28 += 4;
                                n29 += 1;
                            }
                            n25 = 1;
                            w1 = q1.hi;
                            w2 = q2.hi;
                            n21 = (uint32_t)q1.lo;
                            w4 = q2.lo;
                            goto L_141fa94;
                        }
                    }
L_141fa90:;
                    n25 = 0;
L_141fa94:;
                    n20 = at<int32_t>(fr + 64);
                    if (n25 == 1)
                        break;
                    n21 += 1;
L_141fad4:;
                    if (n21 >= n20)
                        goto L_141fae0;
                    p3 += 72;
                }
                x1 = at<float>(p2 + 8);
                n35 = at<int32_t>(fr + 68);
                n36 = at<int32_t>(fr + 104);
                n37 = at<int32_t>(fr + 76);
                n38 = at<int32_t>(fr + 72);
                vu.hset(6, w1);
                vu.hset(7, w2);
                slot::set_update_data_game_camera_param_update_data_manager(n35, n36, p3, n37, n38, x1, fr, xd, nd, 0x141fabcu);
                w1 = vu.hget(6);
                w2 = vu.hget(7);
                n39 = at<int32_t>(fr + 68);
                goto L_141fae4;
            }
L_141fae0:;
            n39 = at<int32_t>(fr + 68);
L_141fae4:;
            n40 = at<int32_t>(fr + 104);
            vu.hset(6, w1);
            vu.hset(7, w2);
            tick(8);
            n41 = z2c::is_already_set_game_camera_param_update_data_manager(n39, n40);
            n42 = at<int32_t>(fr + 104);
            if (n41 == 0)
                break;
            n43 = at<int32_t>(fr + 112);
            n44 = at<int32_t>(fr + 108);
            at<int32_t>(fr + 104) = n42 + 1;
            at<int32_t>(fr + 96) = n42 != n43 ? at<int32_t>(fr + 96) : 1;
            if (n42 + 1 >= n44)
                break;
            p2 += 16;
        }
    }
    n19 = at<int32_t>(fr + 96);
L_141fb28:;
    if (n19 == 1)
        n45 = 1;
    else
    {
        n46 = at<int32_t>(fr + 68);
        n47 = at<int32_t>(fr + 72);
        n48 = at<int32_t>(fr + 76);
        n49 = at<int32_t>(fr + 80);
        n50 = at<int32_t>(fr + 84);
        n51 = at<int32_t>(fr + 88);
        n52 = at<int32_t>(fr + 92);
        vu.hset(6, w1);
        vu.hset(7, w2);
        n45 = slot::gamecore_sub_0141F310(n46, n47, n48, n49, n50, n51, n52, fr, xd, nd, 0x141fb54u);
        w1 = vu.hget(6);
        w2 = vu.hget(7);
    }
    vu.hset(6, w1);
    vu.hset(7, w2);
    return n45;
}

// gamecore_sub_0141FB88 (0x141fb88)
void gamecore_sub_0141FB88(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, n2{}, n5{};
    float xd{}, x1{};
    int32_t n3{}, n4{};
    p2 = slot::get_game_camera(n1, xd, nd, 0x141fbacu);
    if (at<int32_t>(p2 + 4960) == at<int32_t>(p2 + 4964))
    {
        p1->f32_1598 = fin(p1->f32_1598) + fin(g::f32_01467260);
        return;
    }
    n2 = p1->i32_1364;
    if (n2 >= 9u)
    {
        n3 = (uint32_t)p1 + 10256;
        n4 = n2;
    }
    else
    {
        switch (n2)
        {
        case 0:
        {
            slot::gamecore_sub_01426250(xd, nd, 0x141fbf8u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 1:
        {
            tick(8);
            gamecore_sub_01426258((uint32_t)p1 + 11332, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 2:
        {
            tick(8);
            gamecore_sub_014262A0((uint32_t)p1 + 11552);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 3:
        {
            slot::gamecore_sub_014262B0(xd, nd, 0x141fc40u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 4:
        {
            slot::gamecore_sub_014262B8(xd, nd, 0x141fc58u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 5:
        {
            tick(8);
            gamecore_sub_014262C0((uint32_t)p1 + 12272, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 6:
        {
            slot::gamecore_sub_01426368(xd, nd, 0x141fc88u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 7:
        {
            tick(8);
            gamecore_sub_01426370((uint32_t)p1 + 4976, (uint32_t)p1 + 12912, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 8:
        {
            tick(8);
            gamecore_sub_01426418((uint32_t)p1 + 4976, (uint32_t)p1 + 13536, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        default: __builtin_unreachable();
        }
L_141fcbc:;
        n3 = (uint32_t)p1 + 4976 + 5280;
    }
    slot::CAM_reset_mode_ratio_follow_rot(n3, n4, p1, fr, xd, nd, 0x141fcc8u);
    at<int32_t>((uint32_t)p1 + 4976 + 552) = 0;
    x1 = at<float>((uint32_t)p1 + 4976 + 568);
    at<float>((uint32_t)p1 + 4976 + 556) = at<float>((uint32_t)p1 + 4976 + 564);
    at<float>((uint32_t)p1 + 4976 + 560) = x1;
    n5 = p1->p_1360;
    if (n5 >= 9u)
        return;
    switch (n5)
    {
    case 0:
    {
        gamecore_sub_014264C0((uint32_t)p1 + 4976, p1, fr + 32);
        return;
    }
    case 1:
    {
        gamecore_sub_01426570((uint32_t)p1 + 4976, (uint32_t)p1 + 11332, fr + 32);
        return;
    }
    case 2:
    {
        gamecore_sub_014265E0((uint32_t)p1 + 4976, (uint32_t)p1 + 11552, fr + 32);
        return;
    }
    case 3:
    {
        gamecore_sub_01426658((uint32_t)p1 + 4976, (uint32_t)p1 + 11744, fr + 32);
        return;
    }
    case 4:
    {
        gamecore_sub_014266F8((uint32_t)p1 + 4976, (uint32_t)p1 + 11984, n1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32);
        return;
    }
    case 5:
    {
        gamecore_sub_01426810((uint32_t)p1 + 4976, (uint32_t)p1 + 12272, fr + 32);
        return;
    }
    case 6:
    {
        gamecore_sub_01422D38((uint32_t)p1 + 4976, (uint32_t)p1 + 12576, fr + 32);
        return;
    }
    case 7:
    {
        gamecore_sub_01426918((uint32_t)p1 + 4976, (uint32_t)p1 + 12912, n1, fr + 32);
        return;
    }
    case 8:
    {
        gamecore_sub_01426960((uint32_t)p1 + 4976, (uint32_t)p1 + 13536, n1, fr + 32);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_0141FF70 (0x141ff70)
void gamecore_sub_0141FF70(gptr<S8820> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0004 = 1;
    p1->i32_0008 = 1;
    p1->f32_0010 = 0.0f;
    p1->f32_000c = 0.0f;
    p1->i32_0000 = 0;
    tick(8);
    z2c::constructor_game_camera_mode_local_parameter((uint32_t)p1 + 20);
    p1->q_0060 = g::q_001e0fd0;
    p1->q_0070 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fc0;
    p1->f32_0094 = 0.0f;
    p1->f32_0090 = 0.0f;
    p1->f32_0098 = 4.5f;
    p1->q_0080 = q1;
    p1->q_00a0 = g::q_001e0fd0;
    p1->q_00b0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fc0;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d8 = 4.5f;
    p1->q_00c0 = q2;
    p1->q_00e0 = g::q_001e0fd0;
    p1->q_00f0 = g::q_001e0fd0;
    q128 q3 = g::q_001e0fc0;
    p1->f32_0114 = 0.0f;
    p1->f32_0110 = 0.0f;
    p1->f32_0118 = 4.5f;
    p1->q_0100 = q3;
    p1->q_0120 = g::q_001e0fd0;
    p1->q_0130 = g::q_001e0fd0;
    p1->q_0140 = g::q_001e0fc0;
    p1->f32_0154 = 0.0f;
    p1->f32_0150 = 0.0f;
    p1->f32_0158 = 4.5f;
    p1->q_0160 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0170 = q4;
    q128 q5 = g::q_001e0fc0;
    p1->f32_0194 = 0.0f;
    p1->q_0180 = q5;
    p1->f32_0190 = 0.0f;
    p1->f32_0198 = 4.5f;
    p1->f32_01a0 = 1.0f;
    vu.hset(2, q5.hi);
    vu.hset(3, q4.hi);
    tick(8);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 420, 0.0001f);
    p1->f32_01c4 = 0.0f;
    tick(8);
    float xd{};
    z2c::constructor_camera_view_angle_cntrl((uint32_t)p1 + 456, xd);
    tick(8);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 520, 0.0001f);
    tick(8);
    reset_double_spring_interp_cntrl((uint32_t)p1 + 520, 1.0f, xd);
    p1->f32_0228 = 0.0f;
    p1->f32_0230 = 0.0f;
    p1->f32_022c = 0.0f;
    p1->f32_0238 = 0.0f;
    p1->f32_0234 = 0.0f;
    tick(8);
    CAM_constructor_target((uint32_t)p1 + 572, n1, fr);
    uint32_t nd{};
    slot::CAM_constructor_target_visibility((uint32_t)p1 + 1312, fr, xd, nd, 0x1420118u);
    tick(8);
    z2c::constructor_camera_target_lost_angle((uint32_t)p1 + 1632, xd);
    slot::constructor_camera_target_approach((uint32_t)p1 + 1696, fr, xd, nd, 0x1420128u);
    slot::constructor_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1420130u);
    q128 q6 = g::q_001e0fc0;
    p1->f32_0f34 = 0.0f;
    p1->q_0f20 = q6;
    p1->f32_0f30 = 0.0f;
    p1->i32_0f3c = 0;
    p1->i32_0f38 = 0;
    vu.hset(2, q6.hi);
    tick(8);
    z2c::CAM_constructor_look_at_spring((uint32_t)p1 + 3904, fr, xd);
    tick(8);
    z2c::CAM_constructor_base_look_at((uint32_t)p1 + 4032, xd);
    q128 q7 = g::q_001e0fd0;
    p1->f32_1020 = 1.0f;
    p1->q_1010 = q7;
    vu.hset(2, q7.hi);
    slot::CAM_reset_target_offset((uint32_t)p1 + 4144, fr, xd, nd, 0x142016cu);
    tick(8);
    z2c::constructor_camera_dist_to_look_at((uint32_t)p1 + 4592, xd);
    tick(8);
    z2c::init_camera_place_status((uint32_t)p1 + 4720);
    tick(8);
    GAMEUTIL_constructor_col_plane_info((uint32_t)p1 + 5184);
    slot::CAM_constructor_follow_rot((uint32_t)p1 + 5280, fr, xd, nd, 0x142018cu);
    slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 1, fr, xd, nd, 0x1420198u);
    tick(8);
    z2c::CAM_reset_obstacle_avoid_cntrl((uint32_t)p1 + 5964);
    tick(8);
    z2c::constructor_camera_final_update((uint32_t)p1 + 5984);
    tick(8);
    z2c::constructor_camera_collision_data((uint32_t)p1 + 6064, fr, xd);
    tick(8);
    gamecore_sub_014269A8((uint32_t)p1 + 6144, n1, 0, 0, 0, 0, 0, fr);
    tick(8);
    gamecore_sub_014269A8((uint32_t)p1 + 6164, n1, 0, 0, 0, 0, 0, fr);
    p1->f32_1828 = 0.0f;
    p1->i32_182c = 0;
    tick(8);
    gamecore_sub_014269D0(p1);
    p1->q_1880 = g::q_001e0f90;
    p1->q_1890 = g::q_001e0fd0;
    q128 q8 = g::q_001e0f90;
    p1->q_18a0 = q8;
    q128 q9 = g::q_001e0fd0;
    p1->f32_18c4 = 0.0f;
    p1->q_18b0 = q9;
    p1->i32_18c8 = 0;
    p1->i32_18c0 = 0;
    vu.hset(2, q8.hi);
    vu.hset(3, q9.hi);
}

// gamecore_sub_01420238 (0x1420238)
void gamecore_sub_01420238(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01426A08(p1, fr);
    tick(8);
    doit_camera_target_lost_angle((uint32_t)p1 + 1632, p1, p2, n1, fr);
    tick(8);
    doit_camera_target_approach((uint32_t)p1 + 1696, p1, p2, n1, g::f32_01467260, fr);
    uint32_t nd{};
    float xd{};
    slot::CAM_doit_base_look_at((uint32_t)p1 + 4032, p1, p2, n1, g::f32_01467260, fr, xd, nd, 0x14202bcu);
    tick(8);
    doit_camera_dist_to_look_at((uint32_t)p1 + 4592, p1, p2, n1, g::f32_01467260, fr);
    slot::CAM_doit_look_at_spring((uint32_t)p1 + 3904, p1, p2, g::f32_01467260, fr, xd, nd, 0x14202ecu);
    slot::CAM_doit_obstacle_avoid_cntrl((uint32_t)p1 + 5964, p1, p2, g::f32_01467260, fr, xd, nd, 0x1420304u);
    slot::doit_camera_default_angle((uint32_t)p1 + 1840, p1, p2, n1, g::f32_01467260, fr, xd, nd, 0x142031cu);
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 3872, p1->f32_0770, p1->f32_0774, fr);
    const float x1 = p1->f32_0774;
    p1->f32_0f30 = p1->f32_0770;
    p1->f32_0f34 = x1;
    p1->i32_0f3c = 0;
    p1->i32_0f38 = 0;
    tick(8);
    gamecore_sub_01426A30(p1, p2);
    tick(8);
    gamecore_sub_01420418(p1, p2, n1, fr);
    tick(8);
    gamecore_sub_01420818(p1, fr);
    const int32_t n2 = p2->p_1360;
    const gptr<S8730> p3 = p2->p_2c44;
    if (n2 < 7 && n2 > 0)
    {
        float x2{};
        if (n2 != 1)
        {
            tick(8);
            z2c::CAM_set_param_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0.0f, 0.0f);
            x2 = g::f32_01467260;
        }
        else
        {
            tick(8);
            z2c::CAM_set_param_view_cut_avoid_cntrl((uint32_t)p1 + 5808, p3->f32_0070, p3->f32_008c);
            x2 = g::f32_01467260;
        }
        slot::CAM_doit_view_cut_avoid_cntrl((uint32_t)p1 + 5808, p1, (uint32_t)p2 + 11332, x2, fr + 64, xd, nd, 0x0u);
        return;
    }
    slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0, fr + 64, xd, nd, 0x0u);
}

// gamecore_sub_01420418 (0x1420418)
void gamecore_sub_01420418(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    uint32_t nd{}, p3{}, p4{}, p5{};
    uint64_t w1{}, w2{}, w3{};
    n2 = p2->p_1360;
    q1 = p1->q_0fd0;
    at<int32_t>(fr + 160) = n1;
    at<int32_t>(fr + 164) = 0;
    at<q128>(fr + 16) = q1;
    n3 = n2 == 0 || n2 == 8 ? 1 : 0;
    if (n3 != 1)
    {
        vu.hset(2, q1.hi);
        tick(8);
        n4 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        if (n4 != 1)
        {
            n5 = 0;
            goto L_14204a8;
        }
    }
    n5 = 1;
L_14204a8:;
    if (n5 != 1)
    {
        q2 = at<q128>((uint32_t)p1 + 160 + 32);
        x1 = p1->f32_01c0;
        at<q128>(fr + 80) = q2;
        vu.hset(2, q2.hi);
        slot::CAM_get_camera_space_axisXY(fr + 48, fr + 64, fr + 80, x1, fr, xd, nd, 0x1420504u);
        x2 = vuadd(0.0f, 1.0f);
        x3 = vumul(fin(at<float>((uint32_t)p1 + 4032 + 36)), fin(at<float>(fr + 52)));
        at<float>(fr + 144) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>((uint32_t)p1 + 4032 + 32)), fin(at<float>(fr + 48)))), vumul(x2, x3)), vumul(x2, vumul(fin(at<float>((uint32_t)p1 + 4032 + 40)), fin(at<float>(fr + 56)))))) | 0));
        x4 = vuadd(0.0f, 1.0f);
        x5 = vumul(fin(at<float>((uint32_t)p1 + 4032 + 36)), fin(at<float>(fr + 68)));
        at<float>(fr + 148) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>((uint32_t)p1 + 4032 + 32)), fin(at<float>(fr + 64)))), vumul(x4, x5)), vumul(x4, vumul(fin(at<float>((uint32_t)p1 + 4032 + 40)), fin(at<float>(fr + 72)))))) | 0));
        x6 = vuadd(0.0f, 1.0f);
        x7 = vumul(fin(at<float>((uint32_t)p1 + 4032 + 36)), fin(at<float>(fr + 84)));
        at<float>(fr + 152) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>((uint32_t)p1 + 4032 + 32)), fin(at<float>(fr + 80)))), vumul(x6, x7)), vumul(x6, vumul(fin(at<float>((uint32_t)p1 + 4032 + 40)), fin(at<float>(fr + 88)))))) | 0));
        x8 = at<float>(fr + 20);
        x9 = at<float>(fr + 24);
        x10 = at<float>(fr + 28);
        x11 = p1->f32_1014;
        x12 = p1->f32_1018;
        at<float>(fr + 96) = vusub(fin(at<float>(fr + 16)), fin(p1->f32_1010));
        at<float>(fr + 100) = vusub(fin(x8), fin(x11));
        at<float>(fr + 104) = vusub(fin(x9), fin(x12));
        at<float>(fr + 108) = x10;
        x13 = vuadd(0.0f, 1.0f);
        x14 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 52)));
        x15 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 48)))), vumul(x13, x14)), vumul(x13, vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 56)))))) | 0));
        at<float>(fr + 128) = x15;
        x16 = vuadd(0.0f, 1.0f);
        x17 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 68)));
        at<float>(fr + 132) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 64)))), vumul(x16, x17)), vumul(x16, vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 72)))))) | 0));
        x18 = at<float>(fr + 92);
        x19 = vuadd(0.0f, 1.0f);
        x20 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 84)));
        x21 = vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 88)));
        x22 = at<float>(fr + 144);
        x23 = p1->f32_0fb0;
        x24 = p1->f32_0f70;
        x25 = g::f32_01467260;
        at<float>(fr + 136) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 80)))), vumul(x19, x20)), vumul(x19, x21))) | 0));
        at<float>(fr) = x25;
        vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(x18)) << 32);
        tick(8);
        x26 = GAMEUTIL_get_spring_damp_offset(x23, x15, x24, 0.0f, 0.0f, x22, -1.0f, 0.0009999999f, fr);
        x27 = at<float>(fr + 132);
        x28 = at<float>(fr + 148);
        x29 = p1->f32_0fb4;
        x30 = p1->f32_0f74;
        x31 = g::f32_01467260;
        at<float>(fr + 112) = x26;
        at<float>(fr) = x31;
        tick(8);
        x32 = GAMEUTIL_get_spring_damp_offset(x29, x27, x30, 0.0f, 0.0f, x28, -1.0f, 0.0009999999f, fr);
        x33 = at<float>(fr + 136);
        x34 = p1->f32_0f78;
        x35 = p1->f32_0fb8;
        x36 = g::f32_01467260;
        x37 = at<float>(fr + 152);
        at<float>(fr + 116) = x32;
        at<float>(fr) = x36;
        tick(8);
        x38 = GAMEUTIL_get_spring_damp_offset(x35, x33, x34, 0.0f, 0.0f, x37, -1.0f, 0.0009999999f, fr);
        at<float>(fr + 120) = x38;
        tick(8);
        n6 = z2c::is_leave_camera_dist_to_look_at(p1);
        if (n6 == 1)
            at<float>((uint32_t)p1 + 160 + 56) = fin(at<float>((uint32_t)p1 + 160 + 56)) + fin(at<float>(fr + 120));
        tick(8);
        GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 4112, (uint32_t)p1 + 4112, fr + 112, 1, fr + 48, fr + 64, fr + 80, fr);
        w1 = vu.hget(2);
    }
    else
    {
        q3 = at<q128>(fr + 16);
        if ((uint32_t)p2->p_1360 != 8)
        {
            w2 = q3.lo;
            w1 = q3.hi;
        }
        else
        {
            at<q128>(fr + 16) = p2->q_3720;
            q4 = at<q128>(fr + 16);
            w2 = q4.lo;
            w1 = q4.hi;
        }
        p1->q_1010 = q128{w2, w1};
    }
    p3 = (uint32_t)p1 + 4112;
    p4 = (uint32_t)p1 + 160;
    x39 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
    x40 = vusub(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    x41 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    x42 = vuadd(vuadd(vumul(1.0f, vumul(x39, x39)), vumul(1.0f, vumul(x40, x40))), vumul(1.0f, vumul(x41, x41)));
    p1->f32_1020 = vusqrt(x42);
    n7 = at<int32_t>(fr + 160);
    x43 = g::f32_01467260;
    vu.hset(2, w1);
    vu.set(31, x42);
    slot::CAM_doit_target_offset((uint32_t)p1 + 4144, p1, p2, n7, x43, fr, xd, nd, 0x1420754u);
    w3 = vu.hget(2);
    p5 = (uint32_t)p1 + 4112;
    x44 = at<float>(p5 + 4);
    x45 = at<float>(p5 + 8);
    x46 = at<float>(p5 + 12);
    x47 = p1->f32_10b4;
    x48 = p1->f32_10b8;
    at<float>(fr + 32) = vuadd(fin(at<float>(p5)), fin(p1->f32_10b0));
    at<float>(fr + 36) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 40) = vuadd(fin(x45), fin(x48));
    at<float>(fr + 44) = x46;
    n8 = (uint32_t)p1 + 160 + 16;
    tick(8);
    n9 = GAMEUTIL_is_diff_nearly_equal_zero3D(n8, fr + 32, 0.0009999999f, fr);
    if (n9 != 0)
        x49 = g::f32_01467260;
    else
    {
        q5 = at<q128>(fr + 32);
        at<int32_t>(fr + 164) = 1;
        at<q128>((uint32_t)p1 + 160 + 16) = q5;
        w3 = q5.hi;
        x49 = g::f32_01467260;
    }
    vu.hset(2, w3);
    n10 = slot::CAM_doit_follow_rot((uint32_t)p1 + 5280, p1, p2, x49, fr, xd, nd, 0x14207b0u);
    if ((n10 == 1 ? 1 : at<int32_t>(fr + 164)) != 1)
        return;
    tick(8);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 160 + 32, n8, at<float>((uint32_t)p1 + 160 + 56));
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
    float x6{};
    z2c::GAMEUTIL_increase_yaw(fr, p1->f32_00d0, x4 * fin(p1->f32_022c) * fin(g::f32_01467260), x6);
    const float x7 = p1->f32_00d4;
    p1->f32_00d0 = x6;
    float x8{};
    z2c::GAMEUTIL_increase_pitch(fr + 4, 0, x7, x4 * fin(x5) * fin(g::f32_01467260), 1.4835298f, -1.4835298f, x8);
    const int32_t n1 = at<int32_t>(fr);
    p1->f32_00d4 = x8;
    if (n1 != 0 || at<int32_t>(fr + 4) != 0)
    {
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x8, fr);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
        return;
    }
}

// gamecore_sub_01420930 (0x1420930)
float gamecore_sub_01420930(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 160;
    gptr<S1105> p2{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n1{}, n2{};
    q128 q1{};
    p2 = p1->p_0000;
    if (p2->i32_0168 == 0)
        x2 = 0.0f;
    else
    {
        n1 = slot::CAM_get_target_obj((uint32_t)p1 + 572, xd, nd, 0x1420968u);
        if ((uint32_t)p1->p_0000->i32_016c == 1)
        {
            n2 = GAMEUTIL_get_parent_object(n1, fr);
            n1 = n2;
        }
        if (n1 == 0)
            x2 = -0.0f;
        else
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x142099cu);
            if (p3 == 0)
                x3 = 0.0f;
            else
            {
                q1 = at<q128>(p3 + 128);
                at<q128>(fr + 32) = q1;
                x4 = fin(at<float>(fr + 32));
                x5 = fin(at<float>(fr + 36));
                x6 = fin(at<float>(fr + 40));
                x7 = fin(at<float>(fr + 44));
                x8 = vumul(x4, x7);
                x9 = vuadd(1.0f, 1.0f);
                p4 = fr;
                at<float>(p4) = vumul(vuadd(vumul(x5, x4), vumul(x7, x6)), x9);
                at<float>(p4 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x4, x4)), vumul(x6, x6)), x9), 1.0f);
                at<float>(p4 + 8) = vumul(vusub(vuadd(0.0f, vumul(x6, x5)), x8), x9);
                at<float>(p4 + 12) = vusub(1.0f, 1.0f);
                vu.hset(2, q1.hi);
                vu.set(31, x8);
                create_original_view_matrix(fr + 48, (uint32_t)p1 + 224, (uint32_t)p1 + 256, g::a_001e0fb0, fr);
                x1 = vu.get(31);
                w1 = vu.hget(2);
                slot::iosApplyRotMatrix(fr + 16, fr + 48, fr, xd, nd, 0x1420a18u);
                if (fin(at<float>(fr + 24)) >= 0.99899995f)
                {
                    x2 = -0.0f;
                    goto L_1420aa4;
                }
                at<float>(fr + 24) = 0.0f;
                x10 = fin(at<float>(fr + 16));
                x11 = fin(at<float>(fr + 20));
                x12 = fin(at<float>(fr + 24));
                x13 = at<float>(fr + 28);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
                x14 = vursqrt(1.0f, x1);
                at<float>(fr + 16) = vumul(x10, x14);
                at<float>(fr + 20) = vumul(x11, x14);
                at<float>(fr + 24) = vumul(x12, x14);
                at<float>(fr + 28) = x13;
                x15 = at<float>(fr + 16);
                x16 = g::f32_001e0fb0;
                x17 = vuadd(0.0f, 1.0f);
                x18 = vumul(fin(at<float>(fr + 20)), fin(g::f32_001e0fb4));
                x19 = vumul(fin(at<float>(fr + 24)), fin(g::f32_001e0fb8));
                w1 = (uint64_t)(uint32_t)asint(x19) | sx64(asint(g::f32_001e0fbc)) << 32;
                vu.hset(2, w1);
                slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x15), fin(x16))), vumul(x17, x18)), vumul(x17, x19))) | 0)), fr, x3, nd, 0x1420a88u);
                if (fin(at<float>(fr + 16)) < 0.0f)
                    x3 = -x3;
            }
            x2 = -x3;
        }
L_1420aa4:;
        p2 = p1->p_0000;
    }
    x20 = p2->f32_0170;
    vu.set(31, x1);
    vu.hset(2, w1);
    return fin(x20) * fin(x2);
}

// gamecore_sub_01420AD0 (0x1420ad0)
void gamecore_sub_01420AD0(gptr<S8832> p1, gptr<S1105> p2)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n1 = p2->p_1360;
    const int32_t n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    int32_t n3{};
    if (n2 == 1)
        n3 = 1;
    else
    {
        const int32_t n4 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        n3 = n4 != 1 ? 0 : 1;
    }
    if (n3 != 0 || p1->i32_1838 == 1 || fin(g::f32_01467260) == 0.0f)
    {
        p1->f32_0234 = 0.0f;
        p1->f32_0238 = 0.0f;
    }
    else
    {
        float x1{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>((uint32_t)p1 + 96 + 48), at<float>((uint32_t)p1 + 224 + 48), x1);
        p1->f32_0234 = fdiv(fin(x1), fin(g::f32_01467260));
        const float x2 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(at<float>((uint32_t)p1 + 96 + 52), at<float>((uint32_t)p1 + 224 + 52));
        p1->f32_0238 = fdiv(fin(x2), fin(g::f32_01467260));
    }
    gamecore_sub_01426B28(p1, p2);
    at<q128>((uint32_t)p1 + 352) = at<q128>((uint32_t)p1 + 96);
    at<q128>((uint32_t)p1 + 352 + 16) = at<q128>((uint32_t)p1 + 96 + 16);
    at<q128>((uint32_t)p1 + 352 + 32) = at<q128>((uint32_t)p1 + 96 + 32);
    at<float>((uint32_t)p1 + 352 + 48) = at<float>((uint32_t)p1 + 96 + 48);
    at<float>((uint32_t)p1 + 352 + 52) = at<float>((uint32_t)p1 + 96 + 52);
    at<float>((uint32_t)p1 + 352 + 56) = at<float>((uint32_t)p1 + 96 + 56);
    q128 q1 = at<q128>((uint32_t)p1 + 224);
    at<q128>((uint32_t)p1 + 96) = q1;
    at<q128>((uint32_t)p1 + 96 + 16) = at<q128>((uint32_t)p1 + 224 + 16);
    at<q128>((uint32_t)p1 + 96 + 32) = at<q128>((uint32_t)p1 + 224 + 32);
    at<float>((uint32_t)p1 + 96 + 48) = at<float>((uint32_t)p1 + 224 + 48);
    at<float>((uint32_t)p1 + 96 + 52) = at<float>((uint32_t)p1 + 224 + 52);
    at<float>((uint32_t)p1 + 96 + 56) = at<float>((uint32_t)p1 + 224 + 56);
    at<q128>((uint32_t)p1 + 160) = q1;
    q128 q2 = at<q128>((uint32_t)p1 + 96 + 16);
    at<q128>((uint32_t)p1 + 160 + 16) = q2;
    q128 q3 = at<q128>((uint32_t)p1 + 96 + 32);
    at<q128>((uint32_t)p1 + 160 + 32) = q3;
    at<float>((uint32_t)p1 + 160 + 48) = at<float>((uint32_t)p1 + 96 + 48);
    at<float>((uint32_t)p1 + 160 + 52) = at<float>((uint32_t)p1 + 96 + 52);
    at<float>((uint32_t)p1 + 160 + 56) = at<float>((uint32_t)p1 + 96 + 56);
    const float x3 = at<float>((uint32_t)p1 + 96 + 28);
    const uint32_t p3 = (uint32_t)p1 + 96;
    const float x4 = at<float>(p3 + 12);
    const float x5 = vusub(fin(at<float>((uint32_t)p1 + 96 + 16)), fin(at<float>(p3)));
    const float x6 = vusub(fin(at<float>((uint32_t)p1 + 96 + 24)), fin(at<float>(p3 + 8)));
    p1->f32_01a0 = vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6)));
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
    vu.hset(4, q1.hi);
    z2c::drop_camera_cutout_flag_game_camera_param_manager((uint32_t)p2 + 80);
    const gptr<S10028> p4 = p1->p_0000;
    p1->i32_0004 = p4->i32_0008;
    p1->i32_0008 = p4->i32_000c;
    vu.set(31, vusub(fin(x3), fin(x4)));
}

// gamecore_sub_01420CF0 (0x1420cf0)
void gamecore_sub_01420CF0(gptr<S1105> p1, gptr<S8437> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    uint32_t nd{};
    int32_t n2{}, n3{}, n4{};
    tick(8);
    z2c::constructor_camera_collision_data((uint32_t)p1 + 6064, fr, xd);
    p1->i32_1830 = 0;
    p1->i32_1834 = 0;
    p1->i32_1838 = 0;
    tick(8);
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0, xd);
    tick(8);
    CAM_get_safety_cam_and_look_at_posi((uint32_t)p1 + 224, (uint32_t)p1 + 240, (uint32_t)p1 + 160, (uint32_t)p1 + 176, p1, n1, 0, fr);
    x1 = p1->f32_00f4;
    x2 = p1->f32_00f8;
    x3 = p1->f32_00fc;
    x4 = p1->f32_00e4;
    x5 = p1->f32_00e8;
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
    p1->f32_0104 = vusub(fin(x1), fin(x4));
    p1->f32_0108 = vusub(fin(x2), fin(x5));
    p1->f32_010c = x3;
    x6 = fin(p1->f32_0100);
    x7 = fin(p1->f32_0104);
    x8 = fin(p1->f32_0108);
    x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    x10 = vusqrt(x9);
    p1->f32_0118 = x10;
    x11 = fdiv(1.0f, x10);
    x12 = p1->f32_0104;
    x13 = p1->f32_0108;
    x14 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x11);
    p1->f32_0104 = vumul(fin(x12), x11);
    p1->f32_0108 = vumul(fin(x13), x11);
    p1->f32_010c = x14;
    vu.set(31, x9);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n2 = slot::get_game_camera(n1, xd, nd, 0x1420e00u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, p1->f32_0118, g::f32_01467260, fr, xd, nd, 0x1420e28u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n2, n1, g::f32_01467260, fr, xd, nd, 0x1420e40u);
    p1->i32_1830 = p1->i32_17b0;
    n3 = p1->i32_17b0;
    if (n3 != 1)
        n4 = p1->i32_17bc;
    else
    {
        n4 = p1->i32_17bc;
        if (n4 == n3)
        {
            p1->i32_1834 = 1;
            goto L_1420e9c;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_1420e9c;
        }
    }
    p1->i32_1834 = 1;
L_1420e9c:;
    p1->i32_1838 = n4;
    slot::CAM_doit_camera_warp_cntrl((uint32_t)p1 + 6208, p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x1420eacu);
    p2->i32_0000 = p2->i32_0000 - 1;
}

// gamecore_sub_01420EE8 (0x1420ee8)
void gamecore_sub_01420EE8(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    gptr<S1105> p3{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{};
    n2 = slot::get_game_camera(n1, xd, nd, 0x1420f30u);
    n3 = slot::get_game_camera(n1, xd, nd, 0x1420f3cu);
    tick(8);
    n4 = z2c::act_camera_cutout_game_camera_param_manager(n2 + 80, n3);
    if (n4 != 1)
    {
        p3 = p2->p_0000;
        at<int32_t>(fr + 104) = (uint32_t)p1 + 6208;
        at<int32_t>(fr + 100) = p3;
        tick(8);
        n5 = z2c::CAM_act_warp_camera_warp_cntrl(p3, (uint32_t)p1 + 6208, n1, p3->f32_0014, p3->f32_0018);
        tick(8);
        gamecore_sub_01421588(p1, p2, n1, fr);
        p4 = at<int32_t>(fr + 100);
        if (n5 == 1)
        {
            n6 = at<int32_t>(p4 + 16);
            if (n6 != 0)
            {
                x1 = p1->f32_0f34;
                x2 = n6 != 2 ? p1->f32_0f30 : p1->f32_00d0;
                tick(8);
                GAMEUTIL_get_direction_by_yaw_pitch(fr + 32, x2, x1, fr);
                tick(8);
                z2c::CAM_get_camera_position_by_look_at(fr + 48, fr + 32, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
                tick(8);
                CAM_get_safety_cam_and_look_at_posi((uint32_t)p1 + 224, (uint32_t)p1 + 240, fr + 48, (uint32_t)p1 + 176, p1, n1, 0, fr);
                x3 = p1->f32_00f4;
                x4 = p1->f32_00f8;
                x5 = p1->f32_00fc;
                p5 = (uint32_t)p1 + 224;
                x6 = at<float>(p5 + 4);
                x7 = at<float>(p5 + 8);
                p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(at<float>(p5)));
                p1->f32_0104 = vusub(fin(x3), fin(x6));
                p1->f32_0108 = vusub(fin(x4), fin(x7));
                p1->f32_010c = x5;
                x8 = fin(p1->f32_0100);
                x9 = fin(p1->f32_0104);
                x10 = fin(p1->f32_0108);
                x11 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
                x12 = vusqrt(x11);
                at<float>((uint32_t)p1 + 224 + 56) = x12;
                x13 = fdiv(1.0f, x12);
                x14 = p1->f32_0104;
                x15 = p1->f32_0108;
                x16 = p1->f32_010c;
                p1->f32_0100 = vumul(fin(p1->f32_0100), x13);
                p1->f32_0104 = vumul(fin(x14), x13);
                p1->f32_0108 = vumul(fin(x15), x13);
                p1->f32_010c = x16;
                vu.set(31, x11);
                tick(8);
                GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
                n7 = slot::get_game_camera(n1, xd, nd, 0x14211d4u);
                slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, at<float>((uint32_t)p1 + 224 + 56), g::f32_01467260, fr, xd, nd, 0x1421200u);
                slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n7, n1, g::f32_01467260, fr, xd, nd, 0x1421218u);
                n8 = p1->i32_17b0;
                p1->i32_1830 = n8;
                if (n8 != n5)
                    n9 = p1->i32_17bc;
                else
                {
                    n9 = p1->i32_17bc;
                    if (n9 != n5 && p1->i32_17b8 == 0)
                    {
                        p1->i32_1834 = 0;
                        goto L_1421254;
                    }
                }
                p1->i32_1834 = 1;
L_1421254:;
                p1->i32_1838 = n9;
                slot::CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr, xd, nd, 0x1421264u);
                slot::CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr, xd, nd, 0x1421270u);
                slot::CAM_init_aim_angle_rot((uint32_t)p2 + 140, 1, fr, xd, nd, 0x142127cu);
                p2->i32_00d0 = 0;
                n10 = at<int32_t>(fr + 104);
                goto L_142128c;
            }
        }
        tick(8);
        x17 = z2c::get_camera_collision_data_base_filter_radius(0.8333333f, 0.099999994f, 0.39999998f);
        tick(8);
        GetCollisionDBRegion(fr + 64, fr + 96, (uint32_t)p1 + 96, (uint32_t)p1 + 160, x17, fr);
        n11 = slot::get_camera_move_collision_group(n1, xd, nd, 0x14212fcu);
        tick(8);
        n12 = z2c::CAM_get_target_riding_obj((uint32_t)p1 + 572);
        tick(8);
        create_camera_collisionDB((uint32_t)p1 + 6144, n1, n11, n12, 1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, 0.8333333f, 0.099999994f, 0.39999998f, fr);
        n13 = slot::get_cur_camera_target(n1, xd, nd, 0x1421354u);
        p6 = slot::GetLayoutClass(n13, fr, xd, nd, 0x142135cu);
        x18 = at<float>((uint32_t)p1 + 160 + 56);
        n14 = at<int32_t>(p6 + 308);
        x19 = at<float>(fr + 96);
        at<int32_t>(fr + 8) = n5;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 16) = n1;
        tick(8);
        get_camera_collision_data((uint32_t)p1 + 6064, p1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, (uint32_t)p1 + 6144, fr + 64, (uint32_t)p1 + 176, n14, x19, x18, fr);
        x20 = vu.get(31);
        at<q128>((uint32_t)p1 + 224) = at<q128>((uint32_t)p1 + 160);
        q1 = at<q128>((uint32_t)p1 + 160 + 16);
        at<q128>((uint32_t)p1 + 224 + 16) = q1;
        q2 = at<q128>((uint32_t)p1 + 160 + 32);
        at<q128>((uint32_t)p1 + 224 + 32) = q2;
        at<float>((uint32_t)p1 + 224 + 48) = at<float>((uint32_t)p1 + 160 + 48);
        at<float>((uint32_t)p1 + 224 + 52) = at<float>((uint32_t)p1 + 160 + 52);
        at<float>((uint32_t)p1 + 224 + 56) = at<float>((uint32_t)p1 + 160 + 56);
        if (p1->i32_17b0 != 1)
            w1 = q1.hi;
        else
        {
            q3 = p1->q_17c0;
            at<q128>((uint32_t)p1 + 224) = q3;
            x21 = p1->f32_00f4;
            x22 = p1->f32_00f8;
            x23 = p1->f32_00fc;
            p7 = (uint32_t)p1 + 224;
            x24 = at<float>(p7 + 4);
            x25 = at<float>(p7 + 8);
            at<float>(fr + 80) = vusub(fin(p1->f32_00f0), fin(at<float>(p7)));
            at<float>(fr + 84) = vusub(fin(x21), fin(x24));
            at<float>(fr + 88) = vusub(fin(x22), fin(x25));
            at<float>(fr + 92) = x23;
            x26 = fin(at<float>(fr + 80));
            x27 = fin(at<float>(fr + 84));
            x28 = fin(at<float>(fr + 88));
            x20 = vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28)));
            x29 = vusqrt(x20);
            at<float>((uint32_t)p1 + 224 + 56) = x29;
            x30 = fdiv(1.0f, x29);
            x31 = at<float>(fr + 84);
            x32 = at<float>(fr + 88);
            x33 = at<float>(fr + 92);
            at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x30);
            at<float>(fr + 84) = vumul(fin(x31), x30);
            at<float>(fr + 88) = vumul(fin(x32), x30);
            at<float>(fr + 92) = x33;
            vu.hset(2, q3.hi);
            vu.hset(3, q2.hi);
            tick(8);
            n15 = GAMEUTIL_is_diff_nearly_equal_zero3D((uint32_t)p1 + 256, fr + 80, 0.0001f, fr);
            if (n15 != 0)
                w1 = q3.hi;
            else
            {
                q4 = at<q128>(fr + 80);
                at<q128>((uint32_t)p1 + 224 + 32) = q4;
                vu.hset(2, q4.hi);
                vu.set(31, x20);
                tick(8);
                GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
                x20 = vu.get(31);
                w1 = vu.hget(2);
            }
        }
        vu.hset(2, w1);
        vu.hset(3, q2.hi);
        n16 = slot::get_game_camera(n1, xd, nd, 0x14214a4u);
        x34 = g::f32_01467260;
        x35 = at<float>((uint32_t)p1 + 224 + 56);
        vu.set(31, x20);
        slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, x35, x34, fr, xd, nd, 0x14214ccu);
        slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n16, n1, g::f32_01467260, fr, xd, nd, 0x14214e4u);
        n17 = p1->i32_17b0;
        p1->i32_1830 = n17;
        if (n17 != 1)
            n18 = p1->i32_17bc;
        else
        {
            n18 = p1->i32_17bc;
            if (n18 == n17)
            {
                p1->i32_1834 = 1;
                goto L_1421524;
            }
            if (p1->i32_17b8 == 0)
            {
                p1->i32_1834 = 0;
                goto L_1421524;
            }
        }
        p1->i32_1834 = 1;
L_1421524:;
        p1->i32_1838 = n18;
        tick(8);
        z2c::get_mode_common_data_filter_base_dist_to_look_at(p1, x36);
        slot::CAM_doit_camera_warp_cntrl(at<int32_t>(fr + 104), p1, p1->f32_0f30, p1->f32_0f34, fin(at<float>(at<int32_t>(fr + 100) + 28)) * fin(x36), g::f32_01467260, fr, xd, nd, 0x1421558u);
        return;
    }
    tick(8);
    CAM_get_safety_cam_and_look_at_posi((uint32_t)p1 + 224, (uint32_t)p1 + 240, (uint32_t)p1 + 160, (uint32_t)p1 + 176, p1, n1, 0, fr);
    x37 = p1->f32_00f4;
    x38 = p1->f32_00f8;
    x39 = p1->f32_00fc;
    x40 = p1->f32_00e4;
    x41 = p1->f32_00e8;
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
    p1->f32_0104 = vusub(fin(x37), fin(x40));
    p1->f32_0108 = vusub(fin(x38), fin(x41));
    p1->f32_010c = x39;
    x42 = fin(p1->f32_0100);
    x43 = fin(p1->f32_0104);
    x44 = fin(p1->f32_0108);
    x45 = vuadd(vuadd(vumul(1.0f, vumul(x42, x42)), vumul(1.0f, vumul(x43, x43))), vumul(1.0f, vumul(x44, x44)));
    x46 = vusqrt(x45);
    p1->f32_0118 = x46;
    x47 = fdiv(1.0f, x46);
    x48 = p1->f32_0104;
    x49 = p1->f32_0108;
    x50 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x47);
    p1->f32_0104 = vumul(fin(x48), x47);
    p1->f32_0108 = vumul(fin(x49), x47);
    p1->f32_010c = x50;
    vu.set(31, x45);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n19 = slot::get_game_camera(n1, xd, nd, 0x1420ff4u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, p1->f32_0118, g::f32_01467260, fr, xd, nd, 0x1421020u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n19, n1, g::f32_01467260, fr, xd, nd, 0x1421038u);
    n20 = p1->i32_17b0;
    p1->i32_1830 = n20;
    if (n20 != 1)
        n21 = p1->i32_17bc;
    else
    {
        n21 = p1->i32_17bc;
        if (n21 != 1 && p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_1421074;
        }
    }
    p1->i32_1834 = 1;
L_1421074:;
    p1->i32_1838 = n21;
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr, xd, nd, 0x1421084u);
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr, xd, nd, 0x1421090u);
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 140, 1, fr, xd, nd, 0x142109cu);
    p2->i32_00d0 = 0;
    n10 = (uint32_t)p1 + 6208;
L_142128c:;
    tick(8);
    z2c::CAM_init_camera_warp_cntrl(n10, 2, 3, 1, xd);
    tick(8);
    z2c::reset_pitch_rot_cntrl_camera_target_approach((uint32_t)p1 + 1696);
}

// gamecore_sub_01421588 (0x1421588)
void gamecore_sub_01421588(gptr<S1105> p1, gptr<S2775> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    gptr<S10025> p3{};
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t nd{}, n6{}, n9{}, p4{}, p5{};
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
            slot::get_game_camera(n1, xd, nd, 0x1421618u);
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
        p4 = slot::get_game_camera(n1, xd, nd, 0x14216ccu);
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
        p5 = slot::get_game_camera(n1, xd, nd, 0x1421834u);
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
    GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x47, fr);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
    n21 = at<int32_t>(fr + 48);
    p1->i32_0f3c = n20;
    p1->i32_0f38 = n21;
}

// gamecore_sub_014225A8 (0x14225a8)
void gamecore_sub_014225A8(gptr<S8834> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S10030> p3{};
    float x1{}, x2{}, xd{}, x3{}, x4{};
    uint32_t nd{};
    int32_t n1{}, n2{}, n3{};
    p3 = p1->p_0000;
    x1 = fin(p3->f32_004c) * 0.017453292f;
    x2 = fin(p3->f32_0084) * 0.017453292f;
    if (x1 < 0.0f)
        x1 = 0.0f;
    if (x2 < 0.0f)
        x2 = 0.0f;
    n1 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1422620u);
    n2 = GAMEUTIL_get_player_look_around_direction(fr, n1, fr);
    if (n2 == 1)
    {
        n3 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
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
    float xd{};
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 0, 0, xd);
}

// gamecore_sub_01422E90 (0x1422e90)
void gamecore_sub_01422E90(gptr<S1105> p1, gptr<S8843> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t p3{}, nd{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{};
    p3 = p2->i32_0000;
    at<int32_t>(fr + 76) = (uint32_t)p1 + 6208;
    tick(8);
    n2 = z2c::CAM_act_warp_camera_warp_cntrl(p3, (uint32_t)p1 + 6208, n1, at<float>(p3 + 136), -1.0f);
    at<int32_t>(fr + 72) = n2;
    x1 = p1->f32_00d0;
    x2 = p1->f32_00d4;
    tick(8);
    n3 = z2c::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool();
    tick(8);
    z2c::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, n3, 0);
    tick(8);
    n4 = z2c::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool();
    tick(8);
    z2c::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, n4, 0);
    tick(8);
    z2c::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(x3);
    tick(8);
    z2c::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x3);
    tick(8);
    z2c::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(x4);
    tick(8);
    z2c::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x4);
    at<int32_t>(fr + 68) = (uint32_t)p1 + 1312;
    tick(8);
    z2c::set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1);
    tick(8);
    z2c::set_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x2);
    tick(8);
    doit_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, -p1->f32_000c, -p1->f32_0010, fr);
    tick(8);
    n5 = z2c::CAM_is_visible_now_target_visibility(at<int32_t>(fr + 68));
    if (n5 != 1)
    {
        n6 = slot::is_safety_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1423008u);
        if (n6 != 1)
        {
            slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0, fr, xd, nd, 0x1423078u);
            x5 = x1;
            n7 = 0;
            x6 = x2;
        }
        else
        {
            n8 = slot::get_game_camera(n1, xd, nd, 0x142301cu);
            slot::CAM_get_update_yaw_by_view_cut_avoid_cntrl((uint32_t)p1 + 5808, n8 + 11332, x1, p1->f32_0f30, g::f32_01467260, fr, x5, nd, 0x1423044u);
            slot::CAM_get_update_pitch_by_view_cut_avoid_cntrl((uint32_t)p1 + 5808, p1, n8 + 11332, x2, p1->f32_0f34, g::f32_01467260, fr, x6, nd, 0x1423064u);
            n7 = 1;
        }
    }
    else
    {
        tick(8);
        n9 = z2c::CAM_is_return_cam_posi_target_visibility(at<int32_t>(fr + 68));
        p4 = at<int32_t>(fr + 68);
        if (n9 == 1 && at<int32_t>(p4 + 176) == 2)
        {
            tick(8);
            begin_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1, x2);
        }
        tick(8);
        x5 = get_merge_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, fr);
        tick(8);
        x6 = get_merge_pitch_nico_yaw_pitch_cntrl((uint32_t)p2 + 4);
        slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0, fr, xd, nd, 0x1422ff8u);
        n7 = 0;
    }
    tick(8);
    x7 = GAMEUTIL_get_difference_yaw_and_yaw(x1, x5);
    n10 = slot::GAMEUTIL_is_nearly_equal_zero(x7, 0.0001f, xd, nd, 0x1423098u);
    if (n10 != 0)
        n11 = 0;
    else
    {
        p1->f32_00d0 = x5;
        if (n7 != 1)
            n11 = 1;
        else
        {
            p1->i32_0f38 = 1;
            n11 = 1;
        }
    }
    tick(8);
    x8 = GAMEUTIL_get_difference_pitch_and_pitch(x2, x6);
    n12 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.0001f, xd, nd, 0x14230d0u);
    if (n12 == 0)
    {
        p1->f32_00d4 = x6;
        if (n7 != 1)
            n11 = 1;
        else
        {
            p1->i32_0f3c = 1;
            n11 = 1;
        }
    }
    if (n11 != 0)
    {
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, p1->f32_00d0, p1->f32_00d4, fr);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, p1->f32_00d8);
    }
    tick(8);
    x9 = z2c::get_camera_collision_data_base_filter_radius(0.8333333f, 0.099999994f, 0.39999998f);
    tick(8);
    GetCollisionDBRegion(fr + 32, fr + 64, (uint32_t)p1 + 96, (uint32_t)p1 + 160, x9, fr);
    n13 = slot::get_camera_move_collision_group(n1, xd, nd, 0x1423184u);
    tick(8);
    n14 = z2c::CAM_get_target_riding_obj((uint32_t)p1 + 572);
    tick(8);
    create_camera_collisionDB((uint32_t)p1 + 6144, n1, n13, n14, 1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, 0.8333333f, 0.099999994f, 0.39999998f, fr);
    n15 = slot::get_cur_camera_target(n1, xd, nd, 0x14231dcu);
    p5 = slot::GetLayoutClass(n15, fr, xd, nd, 0x14231e4u);
    x10 = at<float>((uint32_t)p1 + 160 + 56);
    n16 = at<int32_t>(p5 + 308);
    x11 = at<float>(fr + 64);
    at<int32_t>(fr + 8) = at<int32_t>(fr + 72);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 16) = n1;
    tick(8);
    get_camera_collision_data((uint32_t)p1 + 6064, p1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, (uint32_t)p1 + 6144, fr + 32, (uint32_t)p1 + 176, n16, x11, x10, fr);
    x12 = vu.get(31);
    p1->q_00e0 = at<q128>((uint32_t)p1 + 160);
    q1 = at<q128>((uint32_t)p1 + 160 + 16);
    p1->q_00f0 = q1;
    q2 = at<q128>((uint32_t)p1 + 160 + 32);
    p1->q_0100 = q2;
    p1->f32_0110 = at<float>((uint32_t)p1 + 160 + 48);
    p1->f32_0114 = at<float>((uint32_t)p1 + 160 + 52);
    p1->f32_0118 = at<float>((uint32_t)p1 + 160 + 56);
    if (p1->i32_17b0 != 1)
        w1 = q1.hi;
    else
    {
        q3 = p1->q_17c0;
        p1->q_00e0 = q3;
        x13 = p1->f32_00f4;
        x14 = p1->f32_00f8;
        x15 = p1->f32_00fc;
        x16 = p1->f32_00e4;
        x17 = p1->f32_00e8;
        at<float>(fr + 48) = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
        at<float>(fr + 52) = vusub(fin(x13), fin(x16));
        at<float>(fr + 56) = vusub(fin(x14), fin(x17));
        at<float>(fr + 60) = x15;
        x18 = fin(at<float>(fr + 48));
        x19 = fin(at<float>(fr + 52));
        x20 = fin(at<float>(fr + 56));
        x12 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
        x21 = vusqrt(x12);
        p1->f32_0118 = x21;
        x22 = fdiv(1.0f, x21);
        x23 = at<float>(fr + 52);
        x24 = at<float>(fr + 56);
        x25 = at<float>(fr + 60);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x22);
        at<float>(fr + 52) = vumul(fin(x23), x22);
        at<float>(fr + 56) = vumul(fin(x24), x22);
        at<float>(fr + 60) = x25;
        vu.hset(2, q3.hi);
        vu.hset(3, q2.hi);
        tick(8);
        n17 = GAMEUTIL_is_diff_nearly_equal_zero3D((uint32_t)p1 + 256, fr + 48, 0.0001f, fr);
        if (n17 != 0)
            w1 = q3.hi;
        else
        {
            q4 = at<q128>(fr + 48);
            p1->q_0100 = q4;
            vu.hset(2, q4.hi);
            vu.set(31, x12);
            tick(8);
            GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
            x12 = vu.get(31);
            w1 = vu.hget(2);
        }
    }
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    n18 = slot::get_game_camera(n1, xd, nd, 0x1423328u);
    n19 = at<int32_t>(fr + 68);
    x26 = at<float>((uint32_t)p1 + 224 + 56);
    x27 = g::f32_01467260;
    vu.set(31, x12);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data(n19, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, x26, x27, fr, xd, nd, 0x1423350u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n18, n1, g::f32_01467260, fr, xd, nd, 0x1423368u);
    n20 = p1->i32_17b0;
    p1->i32_1830 = n20;
    if (n20 != 1)
        n21 = p1->i32_17bc;
    else
    {
        n21 = p1->i32_17bc;
        if (n21 == n20)
        {
            p1->i32_1834 = 1;
            goto L_14233a4;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_14233a4;
        }
    }
    p1->i32_1834 = 1;
L_14233a4:;
    p1->i32_1838 = n21;
    slot::CAM_doit_camera_warp_cntrl(at<int32_t>(fr + 76), p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x14233ccu);
}

// gamecore_sub_01423410 (0x1423410)
void gamecore_sub_01423410(gptr<S8844> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0000 = g::q_001e0fd0;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0f90;
    p1->q_0040 = g::q_001e0fd0;
    p1->q_0050 = g::q_001e0f90;
    q128 q1 = g::q_001e0f90;
    p1->q_0060 = q1;
    q128 q2 = g::q_001e0f90;
    p1->i32_008c = 4;
    p1->q_0070 = q2;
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
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 272, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 320, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    float xd{};
    z2c::constructor_camera_lws_anime_data((uint32_t)p1 + 368, xd);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 512, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 560, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    p1->i32_0260 = 0;
}

// gamecore_sub_014235D0 (0x14235d0)
void gamecore_sub_014235D0(gptr<S7058> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_008c = 0;
    const gptr<S1105> p3 = p1->p_0090;
    p1->i32_0098 = 0;
    tick(8);
    gamecore_sub_01423730(p1, p3, n1, fr);
    p1->i32_0100 = 0;
    p1->f32_0104 = -1.0f;
    tick(8);
    const float x1 = z2c::get_view_angle_camera_view_angle_cntrl((uint32_t)p2 + 456);
    tick(8);
    const float x2 = GetGameTimeScaleRatio();
    tick(8);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 272, (uint32_t)p2 + 96, (uint32_t)p2 + 112, p2->f32_01c0, x1, x2);
    uint32_t nd{};
    float xd{};
    slot::CAM_shuffle_lws_base_space_target_boss_interest_axis_X(fr, xd, nd, 0x1423650u);
    if (p1->i32_00a0 == 0)
    {
        tick(8);
        setDemoBar(0.0f, 2.0f);
    }
    else
    {
        tick(8);
        setDemoBar(1.0f, 2.0f);
    }
    tick(8);
    gamecore_sub_01427160(p1);
    if (p1->i32_00c4 != 1)
    {
        if (p1->i32_0080 > 0)
        {
            tick(8);
            gameModeCls(1);
            p1->i32_0080 = p1->i32_0080 - 1;
        }
    }
    else
    {
        tick(8);
        gameModeSet(1);
        const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14236b4u);
        tick(8);
        CharaCtrlResetPlayableCtrlStatus(n2, fr);
        p1->i32_0080 = p1->i32_0080 + 1;
    }
    const int32_t n3 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14236f8u);
    tick(8);
    nico_playerSetAttentionHeadActFlag(n3, p1->p_00c8, fr);
    p1->i32_0084 = 1;
}

// gamecore_sub_01423730 (0x1423730)
void gamecore_sub_01423730(gptr<S7058> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p3 = z2c::get_camera_lws_animation_param(p2);
    p1->i32_009c = (uint32_t)at<int32_t>(p3 + 16) >> 6 & 1;
    p1->i32_00a0 = (uint32_t)(sx64(at<uint8_t>(p3 + 16)) >> 7);
    p1->f32_00a4 = at<float>(p3 + 32);
    p1->f32_00a8 = at<float>(p3 + 36);
    p1->f32_00ac = at<float>(p3 + 40);
    p1->f32_00b0 = at<float>(p3 + 44);
    p1->f32_00b4 = at<float>(p3 + 48);
    p1->i32_00b8 = (uint32_t)at<int32_t>(p3 + 16) >> 8 & 1;
    p1->f32_00bc = at<float>(p3 + 52);
    p1->f32_00c0 = at<float>(p3 + 56);
    p1->i32_00c4 = (uint32_t)at<int32_t>(p3 + 16) >> 9 & 1;
    p1->p_00c8 = (uint32_t)at<int32_t>(p3 + 16) >> 10 & 1;
    tick(8);
    const int32_t n2 = z2c::get_boot_obj_camera_lws_animation(p2);
    tick(8);
    const int32_t n3 = CAM_get_parent_obj_by_base_space(at<int32_t>(p3 + 76), p3 + 80, n2, n1, 0, 0, 0, 0, fr);
    p1->i32_00cc = n3;
    p1->i32_00d0 = at<int32_t>(p3 + 132);
    p1->f32_00d4 = at<float>(p3 + 136);
    p1->i32_00d8 = at<int32_t>(p3 + 148);
    p1->i32_00dc = at<int32_t>(p3 + 152);
    p1->f32_00e0 = at<float>(p3 + 156);
    p1->f32_00e4 = at<float>(p3 + 160);
    p1->f32_00e8 = at<float>(p3 + 164);
    p1->f32_00ec = at<float>(p3 + 168);
    p1->f32_00f0 = at<float>(p3 + 172);
    p1->f32_00f4 = at<float>(p3 + 176);
    const uint32_t n4 = at<int32_t>(p3 + 180);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 180 - n5));
    int32_t n6{};
    if (p4 == 0)
        n6 = 0;
    else if (p4 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    p1->i32_00f8 = n6;
    p1->i32_00fc = at<int32_t>(p3 + 184);
}

// gamecore_sub_014238D0 (0x14238d0)
void gamecore_sub_014238D0(gptr<S8845> p1, gptr<S1105> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{};
    uint32_t p3{};
    tick(8);
    n3 = gamecore_sub_014271D0(p1, fr);
    if (n3 != 1 && n2 != 1)
        n4 = p1->i32_0090;
    else
    {
        tick(8);
        gamecore_sub_014235D0(p1, p2, n1, fr);
        n4 = p1->i32_0090;
    }
    p1->i32_0098 = 0;
    if (n4 == 0)
    {
        if (p1->i32_0094 != 0 || p1->i32_00fc != 0 || p1->i32_00f8 != 0)
            n5 = 3;
        else if (p1->i32_00d8 != 0)
        {
            x1 = p1->f32_0104;
            if (fin(x1) < 0.0f)
            {
                if (fin(p1->f32_00ec) > 0.0f)
                    p1->i32_0104 = 0;
                else if (fin(p1->f32_00f0) > 0.0f)
                    p1->i32_0104 = 0;
                else
                {
                    p1->i32_0098 = 1;
                    p1->i32_0104 = 0;
                }
                tick(8);
                z2c::CAM_copy_camera_base_data((uint32_t)p1 + 320, (uint32_t)p1 + 560);
                p1->i32_008c = 2;
                x1 = p1->f32_0104;
            }
            x2 = p1->f32_00ec;
            x3 = fin(x1) + fin(g::f32_01467260);
            p1->f32_0104 = x3;
            if (fin(x2) > x3)
                goto L_1423ac4;
            if (fin(p1->f32_00f0) > x3)
                goto L_1423ac8;
            if (p1->i32_0098 != 0)
                goto L_1423acc;
            n5 = 4;
        }
        else
            n5 = 4;
        p1->i32_008c = n5;
L_1423ac4:;
    }
    else
    {
        tick(8);
        p3 = z2c::get_camera_lws_animation_param(n4);
        if (fin(p1->f32_0100) <= 0.0f)
        {
            if (fin(at<float>(p3 + 140)) > 0.0f)
            {
                n6 = p1->i32_0090;
                goto L_1423978;
            }
            if (fin(at<float>(p3 + 144)) > 0.0f)
            {
                n6 = p1->i32_0090;
                goto L_1423978;
            }
            p1->i32_0098 = 1;
        }
        n6 = p1->i32_0090;
L_1423978:;
        tick(8);
        gamecore_sub_01423730(p1, n6, n1, fr);
        x4 = fin(p1->f32_0100) + fin(g::f32_01467260);
        n7 = p1->i32_008c;
        p1->f32_0104 = -1.0f;
        p1->f32_0100 = x4;
        if (n7 == 0)
        {
            if (fin(at<float>(p3 + 140)) > x4)
                goto L_14239e0;
            if (fin(at<float>(p3 + 144)) > x4 || p1->i32_0098 != 0)
                goto L_14239e4;
            p1->i32_008c = 1;
        }
L_14239e0:;
L_14239e4:;
        tick(8);
        gamecore_sub_01423AF8(p1, p2, n1, fr);
    }
L_1423ac8:;
L_1423acc:;
    tick(8);
    gamecore_sub_01424088(p1, p2, n1, fr);
    p1->i32_0084 = 0;
}

// gamecore_sub_01423AF8 (0x1423af8)
void gamecore_sub_01423AF8(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const gptr<S1105> p2 = p1->p_0090;
    at<int32_t>(fr + 120) = n1 + 572;
    tick(8);
    const uint32_t p3 = z2c::get_camera_lws_animation_param(p2);
    const gptr<S1105> p4 = p1->p_0090;
    at<int32_t>(fr + 112) = p3 + 64;
    at<int32_t>(fr + 116) = p3 + 80;
    tick(8);
    const int32_t n3 = z2c::get_boot_obj_camera_lws_animation(p4);
    tick(8);
    const int32_t n4 = CAM_get_parent_obj_by_base_space(at<int32_t>(p3 + 60), at<int32_t>(fr + 112), n3, n2, 0, 0, 0, 0, fr);
    tick(8);
    const int32_t n5 = CAM_get_parent_obj_by_base_space(at<int32_t>(p3 + 76), at<int32_t>(fr + 116), n3, n2, 0, 0, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::CAM_get_target_obj(at<int32_t>(fr + 120), xd, nd, 0x1423ba0u);
    const uint32_t p5 = slot::GetLayoutClass(n6, fr, xd, nd, 0x1423ba8u);
    const int32_t n7 = slot::get_camera_lws_animation_data((uint32_t)p1 + 368, p1->p_0090, n1 + 96, at<int32_t>(p5 + 308), n4, n1 + 112, n5, fr, xd, nd, 0x1423bc8u);
    int32_t n8{};
    if (n7 != 0)
        n8 = at<int32_t>(p3 + 68);
    else
    {
        trap(0x1423bd0u);
        n8 = at<int32_t>(p3 + 68);
    }
    int32_t n9{};
    if (n8 != 0 && p1->i32_0084 != 1)
    {
        at<int32_t>(fr + 124) = (uint32_t)p1 + 32;
        at<int32_t>(fr + 128) = (uint32_t)p1 + 48;
        n9 = at<int32_t>(p3 + 84);
    }
    else
    {
        const int32_t n10 = at<int32_t>(p3 + 60);
        at<int32_t>(fr + 8) = 1;
        at<int32_t>(fr + 124) = (uint32_t)p1 + 32;
        at<int32_t>(fr + 128) = (uint32_t)p1 + 48;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 16) = n2;
        const int32_t n11 = at<int32_t>(fr + 112);
        const int32_t n12 = at<int32_t>((uint32_t)p1 + 368 + 8);
        const int32_t n13 = at<int32_t>(fr + 124);
        const int32_t n14 = at<int32_t>(fr + 128);
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 72);
        tick(8);
        CAM_get_base_space_posi_and_axisXYZ(p1, (uint32_t)p1 + 16, n13, n14, n10, n11, n3, n12, fr);
        n9 = at<int32_t>(p3 + 84);
    }
    uint32_t n18{};
    if (n9 == 0 || p1->i32_0084 == 1)
    {
        const int32_t n15 = at<int32_t>(p3 + 76);
        at<int32_t>(fr + 8) = 1;
        at<int32_t>(fr + 16) = n2;
        at<int32_t>(fr) = 0;
        const int32_t n16 = at<int32_t>(fr + 116);
        const int32_t n17 = at<int32_t>((uint32_t)p1 + 368 + 84);
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 88);
        tick(8);
        CAM_get_base_space_posi_and_axisXYZ((uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, n15, n16, n3, n17, fr);
        n18 = at<int32_t>(p3 + 16);
    }
    else
        n18 = at<int32_t>(p3 + 16);
    if ((n18 >> 12 & 1) == 1)
    {
        const float x1 = at<float>((uint32_t)p1 + 368 + 72);
        at<float>((uint32_t)p1 + 368 + 64) = -at<float>((uint32_t)p1 + 368 + 64);
        at<float>((uint32_t)p1 + 368 + 72) = -x1;
    }
    tick(8);
    GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 512, p1, (uint32_t)p1 + 368 + 64, 1, (uint32_t)p1 + 16, at<int32_t>(fr + 124), at<int32_t>(fr + 128), fr);
    float x17{};
    if (at<int32_t>((uint32_t)p1 + 368) != 0)
    {
        tick(8);
        GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 528, (uint32_t)p1 + 64, (uint32_t)p1 + 368 + 112, 1, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, fr);
        tick(8);
        const int32_t n19 = gamecore_sub_01427230(at<int32_t>(p3 + 76));
        float x5{};
        if (n19 != 1)
        {
            const int32_t n20 = slot::CAM_get_target_obj(at<int32_t>(fr + 120), xd, nd, 0x1423e68u);
            slot::GAMEUTIL_get_camera_target_look_at_position(fr + 32, n20, fr, xd, nd, 0x1423e74u);
            const uint32_t p6 = (uint32_t)p1 + 512;
            const float x2 = vusub(fin(at<float>(fr + 32)), fin(at<float>(p6)));
            const float x3 = vusub(fin(at<float>(fr + 36)), fin(at<float>(p6 + 4)));
            const float x4 = vusub(fin(at<float>(fr + 40)), fin(at<float>(p6 + 8)));
            x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
        }
        else
        {
            const uint32_t p7 = (uint32_t)p1 + 512;
            const float x6 = vusub(fin(p1->f32_0210), fin(at<float>(p7)));
            const float x7 = vusub(fin(p1->f32_0214), fin(at<float>(p7 + 4)));
            const float x8 = vusub(fin(p1->f32_0218), fin(at<float>(p7 + 8)));
            x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
        }
        if (x5 < 1.0f)
            x5 = 1.0f;
        if (1e+02f < x5)
            x5 = 1e+02f;
        const uint32_t p8 = (uint32_t)p1 + 528;
        const float x9 = at<float>(p8 + 4);
        const float x10 = at<float>(p8 + 8);
        const float x11 = at<float>(p8 + 12);
        const uint32_t p9 = (uint32_t)p1 + 512;
        const float x12 = at<float>(p9 + 4);
        const float x13 = at<float>(p9 + 8);
        const uint32_t p10 = fr + 32;
        at<float>(p10) = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
        at<float>(p10 + 4) = vusub(fin(x9), fin(x12));
        at<float>(p10 + 8) = vusub(fin(x10), fin(x13));
        at<float>(p10 + 12) = x11;
        const uint32_t p11 = fr + 32;
        const float x14 = fin(at<float>(p11));
        const float x15 = fin(at<float>(p11 + 4));
        const float x16 = fin(at<float>(p11 + 8));
        x17 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
        const float x18 = fdiv(x5, vusqrt(x17));
        const uint32_t p12 = fr + 32;
        const float x19 = at<float>(p12 + 4);
        const float x20 = at<float>(p12 + 8);
        const float x21 = at<float>(p12 + 12);
        const uint32_t p13 = fr + 32;
        at<float>(p13) = vumul(fin(at<float>(p12)), x18);
        at<float>(p13 + 4) = vumul(fin(x19), x18);
        at<float>(p13 + 8) = vumul(fin(x20), x18);
        at<float>(p13 + 12) = x21;
        const uint32_t p14 = (uint32_t)p1 + 512;
        const float x22 = at<float>(p14 + 4);
        const float x23 = at<float>(p14 + 8);
        const float x24 = at<float>(p14 + 12);
        const uint32_t p15 = fr + 32;
        const float x25 = at<float>(p15 + 4);
        const float x26 = at<float>(p15 + 8);
        const uint32_t p16 = (uint32_t)p1 + 528;
        at<float>(p16) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
        at<float>(p16 + 4) = vuadd(fin(x22), fin(x25));
        at<float>(p16 + 8) = vuadd(fin(x23), fin(x26));
        at<float>(p16 + 12) = x24;
    }
    else
    {
        tick(8);
        const int32_t n21 = gamecore_sub_01427230(at<int32_t>(p3 + 60));
        float x30{}, x31{};
        if (n21 != 1)
        {
            const int32_t n22 = slot::CAM_get_target_obj(at<int32_t>(fr + 120), xd, nd, 0x1423d60u);
            slot::GAMEUTIL_get_camera_target_look_at_position(fr + 32, n22, fr, xd, nd, 0x1423d6cu);
            const uint32_t p17 = (uint32_t)p1 + 512;
            const float x27 = vusub(fin(at<float>(fr + 32)), fin(at<float>(p17)));
            const float x28 = vusub(fin(at<float>(fr + 36)), fin(at<float>(p17 + 4)));
            const float x29 = vusub(fin(at<float>(fr + 40)), fin(at<float>(p17 + 8)));
            x30 = vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29)));
            x31 = vusqrt(x30);
        }
        else
        {
            const uint32_t p18 = (uint32_t)p1 + 512;
            const float x32 = vusub(fin(p1->f32_0000), fin(at<float>(p18)));
            const float x33 = vusub(fin(p1->f32_0004), fin(at<float>(p18 + 4)));
            const float x34 = vusub(fin(p1->f32_0008), fin(at<float>(p18 + 8)));
            x30 = vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34)));
            x31 = vusqrt(x30);
        }
        if (x31 < 1.0f)
            x31 = 1.0f;
        if (1e+02f < x31)
            x31 = 1e+02f;
        const float x35 = at<float>((uint32_t)p1 + 368 + 32);
        const float x36 = at<float>((uint32_t)p1 + 368 + 36);
        vu.set(31, x30);
        slot::CAM_get_new_look_at_posi_from_camera_posi_and_rotXY((uint32_t)p1 + 528, 0, g::a_001e0fd0, (uint32_t)p1 + 512, (uint32_t)p1 + 112, x35, x36, x31, fr, xd, nd, 0x1423decu);
        x17 = vu.get(31);
    }
    tick(8);
    GetQuaternionByEulerYXZExact(fr + 96, at<float>((uint32_t)p1 + 368 + 32), at<float>((uint32_t)p1 + 368 + 36), at<float>((uint32_t)p1 + 368 + 40), fr);
    const int32_t n23 = at<int32_t>(fr + 128);
    const int32_t n24 = at<int32_t>(fr + 124);
    vu.set(31, x17);
    slot::GetQuaternionByAxisDirZY(fr + 80, n23, n24, fr, xd, nd, 0x1423f5cu);
    const float x37 = fin(at<float>(fr + 80));
    const float x38 = fin(at<float>(fr + 84));
    const float x39 = fin(at<float>(fr + 88));
    const float x40 = fin(at<float>(fr + 92));
    const uint32_t p19 = fr + 96;
    const float x41 = fin(at<float>(p19));
    const float x42 = fin(at<float>(p19 + 4));
    const float x43 = fin(at<float>(p19 + 8));
    const float x44 = fin(at<float>(p19 + 12));
    at<float>(fr + 64) = vuadd(vuadd(vumul(x41, x40), vumul(x37, x44)), vusub(vumul(x42, x39), vumul(x38, x43)));
    at<float>(fr + 68) = vuadd(vuadd(vumul(x42, x40), vumul(x38, x44)), vusub(vumul(x43, x37), vumul(x39, x41)));
    at<float>(fr + 72) = vuadd(vuadd(vumul(x43, x40), vumul(x39, x44)), vusub(vumul(x41, x38), vumul(x37, x42)));
    at<float>(fr + 76) = vusub(vumul(x40, x44), vuadd(vuadd(vumul(x37, x41), vumul(x38, x42)), vumul(x39, x43)));
    slot::GetEulerYXZFromQuaternion(fr + 48, fr + 64, fr, xd, nd, 0x1423fa0u);
    float x45 = vu.get(31);
    p1->f32_0220 = at<float>(fr + 56);
    int32_t n25{};
    if (((uint32_t)at<int32_t>(p3 + 16) >> 12 & 1) != 1)
        n25 = at<int32_t>((uint32_t)p1 + 368 + 128);
    else
    {
        const float x46 = fin(at<float>(fr + 64));
        const float x47 = fin(at<float>(fr + 68));
        const float x48 = fin(at<float>(fr + 72));
        const float x49 = fin(at<float>(fr + 76));
        x45 = vumul(x46, x49);
        const float x50 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x48, x46), vumul(x49, x47)), x50);
        at<float>(fr + 36) = vumul(vuadd(vumul(x48, x47), x45), x50);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x46, x46)), vumul(x47, x47)), x50), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        const float x51 = at<float>(fr + 36);
        const float x52 = at<float>(fr + 40);
        const float x53 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 4.5f);
        at<float>(fr + 36) = vumul(fin(x51), 4.5f);
        at<float>(fr + 40) = vumul(fin(x52), 4.5f);
        at<float>(fr + 44) = x53;
        const uint32_t p20 = (uint32_t)p1 + 512;
        const float x54 = at<float>(p20 + 4);
        const float x55 = at<float>(p20 + 8);
        const float x56 = at<float>(p20 + 12);
        const float x57 = at<float>(fr + 36);
        const float x58 = at<float>(fr + 40);
        const uint32_t p21 = (uint32_t)p1 + 528;
        at<float>(p21) = vuadd(fin(at<float>(p20)), fin(at<float>(fr + 32)));
        at<float>(p21 + 4) = vuadd(fin(x54), fin(x57));
        at<float>(p21 + 8) = vuadd(fin(x55), fin(x58));
        at<float>(p21 + 12) = x56;
        n25 = at<int32_t>((uint32_t)p1 + 368 + 128);
    }
    const float x59 = n25 != 1 ? -1.0f : at<float>((uint32_t)p1 + 368 + 132);
    p1->f32_0224 = x59;
    p1->f32_0228 = at<float>((uint32_t)p1 + 368 + 140);
    vu.set(31, x45);
}

// gamecore_sub_01424088 (0x1424088)
void gamecore_sub_01424088(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t n2{}, p3{}, nd{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q128 q1{};
    int32_t n6{}, n5{}, n3{}, n4{}, n7{};
    n2 = p1->i32_008c;
    if (n2 >= 5u)
        return;
    switch (n2)
    {
    case 0: case 1:
    {
        tick(8);
        p3 = z2c::get_camera_lws_animation_param(p1->p_0090);
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0100, at<float>(p3 + 140), 0.0f, fr, x1, nd, 0x1424128u);
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0100, at<float>(p3 + 144), 0.0f, fr, x2, nd, 0x1424144u);
        slot::CAM_get_interp_cam_and_look_at_posi((uint32_t)p1 + 560, (uint32_t)p1 + 576, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 512, (uint32_t)p1 + 528, p1->i32_00d0, x1, x2, fr, xd, nd, 0x1424170u);
        tick(8);
        x3 = GAMEUTIL_get_interp_value(p1->f32_0220, p1->f32_0130, x1);
        p1->f32_0250 = x3;
        tick(8);
        x4 = GAMEUTIL_get_interp_value(p1->f32_0224, p1->f32_0134, x2);
        p1->f32_0254 = x4;
        x5 = p1->f32_0228;
        x6 = p1->f32_0138;
        goto L_14242f0;
    }
    case 2:
    {
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0104, p1->f32_00ec, 0.0f, fr, x7, nd, 0x14241c4u);
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0104, p1->f32_00f0, 0.0f, fr, x2, nd, 0x14241e0u);
        x8 = p1->f32_00f4;
        if (fin(x8) <= 0.0f)
        {
            tick(8);
            z2c::get_mode_common_data_filter_base_dist_to_look_at(p2, x8);
        }
        q1 = p2->q_0fd0;
        at<q128>(fr + 32) = q1;
        vu.hset(2, q1.hi);
        tick(8);
        gamecore_sub_01424338(fr + 16, fr + 32, p1, p2, n3, n4, n5, n6, fr);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at(fr, fr + 16, fr + 32, x8);
        if (p1->i32_00d8 != 2)
        {
            tick(8);
            CAM_get_safety_cam_and_look_at_posi(fr, fr + 32, fr, fr + 32, p2, n1, 0, fr);
            n7 = p1->i32_00d0;
        }
        else
        {
            tick(8);
            CAM_get_safety_cam_and_look_at_posi(fr, fr + 32, fr, fr + 32, p2, n1, 1, fr);
            n7 = p1->i32_00d0;
        }
        slot::CAM_get_interp_cam_and_look_at_posi((uint32_t)p1 + 560, (uint32_t)p1 + 560 + 16, (uint32_t)p1 + 320, (uint32_t)p1 + 320 + 16, fr, fr + 32, n7, x7, x2, fr, xd, nd, 0x14242acu);
        tick(8);
        x9 = gamecore_sub_01420930(p2, fr);
        tick(8);
        x10 = GAMEUTIL_get_interp_value(x9, at<float>((uint32_t)p1 + 320 + 32), x7);
        at<float>((uint32_t)p1 + 560 + 32) = x10;
        tick(8);
        x11 = GAMEUTIL_get_interp_value(p2->p_0000->f32_0160, at<float>((uint32_t)p1 + 320 + 36), x2);
        at<float>((uint32_t)p1 + 560 + 36) = x11;
        x5 = p2->p_0000->f32_018c;
        x6 = at<float>((uint32_t)p1 + 320 + 40);
        goto L_14242f0;
    }
    case 3: case 4:
    {
        return;
    }
    default: __builtin_unreachable();
    }
L_14242f0:;
    tick(8);
    x12 = GAMEUTIL_get_interp_value(x5, x6, x2);
    at<float>((uint32_t)p1 + 560 + 40) = x12;
}

// gamecore_sub_01424338 (0x1424338)
void gamecore_sub_01424338(gptr<S1105> p1, gptr<S8846> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    int32_t n5{}, n9{}, n6{}, n10{}, n11{}, n8{}, n12{};
    float x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x20{}, x21{}, x22{}, x23{}, x24{};
    uint64_t w2{};
    uint32_t n7{};
    q128 q1{};
    n5 = p3->i32_00dc;
    if (n5 != 1)
    {
        if ((uint32_t)(n5 - 2) < 2u)
        {
            tick(8);
            n9 = GAMEUTIL_get_boss_interest_position(fr, 1, p3, p4, n1, n2, n3, n4, fr);
            w1 = vu.hget(2);
            if (n9 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            x9 = at<float>(fr + 4);
            x10 = at<float>(fr + 8);
            x11 = at<float>(fr + 12);
            x12 = p2->f32_0004;
            x13 = p2->f32_0008;
            p1->f32_0000 = vusub(fin(at<float>(fr)), fin(p2->f32_0000));
            p1->f32_0004 = vusub(fin(x9), fin(x12));
            p1->f32_0008 = vusub(fin(x10), fin(x13));
            p1->f32_000c = x11;
            tick(8);
            n10 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
            if (n10 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            tick(8);
            n11 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, p1, fr, xd);
            w1 = vu.hget(2);
            if (n11 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            if (p3->i32_00dc != 3)
                x14 = p3->f32_00e0;
            else
            {
                at<float>(fr + 36) = p4->f32_0f34;
                x14 = p3->f32_00e0;
            }
            tick(8);
            z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 32), fin(x14) * 0.017453292f, x15);
            x16 = p3->f32_00e4;
            x17 = at<float>(fr + 36);
            at<float>(fr + 32) = x15;
            tick(8);
            z2c::GAMEUTIL_increase_pitch(0, 0, x17, fin(x16) * 0.017453292f, 1.4835298f, -1.4835298f, x18);
            x19 = at<float>(fr + 32);
            at<float>(fr + 36) = x18;
            tick(8);
            GAMEUTIL_get_direction_by_yaw_pitch(p1, x19, x18, fr);
            n6 = 1;
            goto L_1424564;
        }
        if (n5 != 4)
        {
            if (n5 != 5)
            {
                n6 = 0;
                goto L_1424564;
            }
            x1 = p3->f32_00e8;
            x2 = p3->f32_00e4;
            at<float>(fr + 16) = p3->f32_00e0;
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x1;
            at<float>(fr + 28) = 1.0f;
            w2 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w2;
            tick(8);
            GAMEUTIL_convert_from_lw_to_game_coord(fr);
            tick(8);
            GAMEUTIL_get_add_cur_stage_ofst_position(fr, fr, fr);
            w1 = vu.hget(2);
            x3 = at<float>(fr + 4);
            x4 = at<float>(fr + 8);
            x5 = at<float>(fr + 12);
            x6 = p2->f32_0004;
            x7 = p2->f32_0008;
            p1->f32_0000 = vusub(fin(at<float>(fr)), fin(p2->f32_0000));
            p1->f32_0004 = vusub(fin(x3), fin(x6));
            p1->f32_0008 = vusub(fin(x4), fin(x7));
            p1->f32_000c = x5;
            tick(8);
            n7 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
            n6 = (int32_t)((n7 ^ 1) == 0);
        }
        else
        {
            p1->f32_0000 = p3->f32_00e0;
            p1->f32_0004 = p3->f32_00e4;
            x8 = p3->f32_00e8;
            p1->p_000c = 0;
            p1->f32_0008 = x8;
            tick(8);
            GAMEUTIL_convert_from_lw_to_game_coord(p1);
            tick(8);
            n8 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
            if (n8 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            n6 = 1;
        }
    }
    else
    {
        x20 = p2->f32_0004;
        x21 = p2->f32_0008;
        x22 = p2->f32_000c;
        x23 = p4->f32_0064;
        x24 = p4->f32_0068;
        p1->f32_0000 = vusub(fin(p2->f32_0000), fin(p4->f32_0060));
        p1->f32_0004 = vusub(fin(x20), fin(x23));
        p1->f32_0008 = vusub(fin(x21), fin(x24));
        p1->f32_000c = x22;
        tick(8);
        n12 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
        if (n12 != n5)
        {
            n6 = 0;
            goto L_1424564;
        }
        n6 = 1;
    }
L_1424564:;
    if (n6 == 1)
    {
        tick(8);
        n6 = GAMEUTIL_is_yaw_pitch_get_direction(p1, xd);
    }
    if (n6 != 0)
    {
        vu.hset(2, w1);
        return;
    }
    q1 = p4->q_0f20;
    p1->q_0000 = q1;
    w1 = q1.hi;
    vu.hset(2, w1);
}

// gamecore_sub_014245B8 (0x14245b8)
void gamecore_sub_014245B8(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{};
    q128 q1{}, q2{}, q3{}, q4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{};
    p3 = slot::get_game_camera(n1, xd, nd, 0x1424600u);
    tick(8);
    gamecore_sub_01427270(p2, (int32_t)((at<int32_t>(p3 + 4960) ^ at<int32_t>(p3 + 4964)) != 0), fr);
    q1 = p2->q_0230;
    p1->q_00a0 = q1;
    x1 = p1->f32_00b4;
    x2 = p1->f32_00b8;
    x3 = p1->f32_00bc;
    x4 = p1->f32_00a4;
    x5 = p1->f32_00a8;
    at<float>(fr) = vusub(fin(p1->f32_00b0), fin(p1->f32_00a0));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    vu.hset(2, q1.hi);
    tick(8);
    n2 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd);
    if (n2 == 0)
        x6 = p1->f32_0098;
    else
    {
        tick(8);
        n3 = GAMEUTIL_is_yaw_pitch_get_direction(fr, xd);
        if (n3 != 0)
            goto L_1424670;
        x6 = p1->f32_0098;
    }
    tick(8);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 128, (uint32_t)p1 + 176, x6);
L_1424670:;
    p4 = (uint32_t)p1 + 176;
    x7 = at<float>(p4 + 4);
    x8 = at<float>(p4 + 8);
    x9 = at<float>(p4 + 12);
    p5 = (uint32_t)p1 + 160;
    x10 = at<float>(p5 + 4);
    x11 = at<float>(p5 + 8);
    p6 = (uint32_t)p1 + 192;
    at<float>(p6) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(p6 + 4) = vusub(fin(x7), fin(x10));
    at<float>(p6 + 8) = vusub(fin(x8), fin(x11));
    at<float>(p6 + 12) = x9;
    p7 = (uint32_t)p1 + 192;
    x12 = fin(at<float>(p7));
    x13 = fin(at<float>(p7 + 4));
    x14 = fin(at<float>(p7 + 8));
    x15 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
    x16 = vusqrt(x15);
    at<float>((uint32_t)p1 + 160 + 56) = x16;
    x17 = fdiv(1.0f, x16);
    p8 = (uint32_t)p1 + 192;
    x18 = at<float>(p8 + 4);
    x19 = at<float>(p8 + 8);
    x20 = at<float>(p8 + 12);
    p9 = (uint32_t)p1 + 192;
    at<float>(p9) = vumul(fin(at<float>(p8)), x17);
    at<float>(p9 + 4) = vumul(fin(x18), x17);
    at<float>(p9 + 8) = vumul(fin(x19), x17);
    at<float>(p9 + 12) = x20;
    vu.hset(2, q1.hi);
    vu.set(31, x15);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 208, (uint32_t)p1 + 212, (uint32_t)p1 + 192, fr, xd);
    n4 = p2->i32_00b8;
    if (n4 != 1)
    {
        q2 = at<q128>((uint32_t)p1 + 160);
        p1->q_00e0 = q2;
    }
    else
    {
        n5 = p2->p_00cc;
        tick(8);
        n6 = gamecore_sub_01427360(fr + 16, (uint32_t)p1 + 160, (uint32_t)p1 + 176, n1, n5, fr);
        if (n6 != n4)
        {
            x21 = p2->f32_00bc;
            tick(8);
            n7 = check_camera_position_float_by_collision((uint32_t)p1 + 224, 0, (uint32_t)p1 + 6164, (uint32_t)p1 + 160, n1, n5, 0, x21, p2->f32_00c0, fr);
            if (n7 != n4)
            {
                q3 = p1->q_00b0;
                w1 = q3.lo;
                w2 = q3.hi;
                goto L_1424794;
            }
            p2->i32_0260 = n7;
        }
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr + 96, fr + 16, fr);
            tick(8);
            get_camera_position_float_by_hit_collision((uint32_t)p1 + 224, (uint32_t)p1 + 176, fr + 96, (uint32_t)p1 + 6164, n1, n5, 0, p2->f32_00bc, p2->f32_00c0, fr);
            p2->i32_0260 = n4;
        }
    }
    q4 = p1->q_00b0;
    w1 = q4.lo;
    w2 = q4.hi;
L_1424794:;
    p1->q_00f0 = q128{w1, w2};
    x22 = p1->f32_00f4;
    x23 = p1->f32_00f8;
    x24 = p1->f32_00fc;
    p10 = (uint32_t)p1 + 224;
    x25 = at<float>(p10 + 4);
    x26 = at<float>(p10 + 8);
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(at<float>(p10)));
    p1->f32_0104 = vusub(fin(x22), fin(x25));
    p1->f32_0108 = vusub(fin(x23), fin(x26));
    p1->f32_010c = x24;
    x27 = fin(p1->f32_0100);
    x28 = fin(p1->f32_0104);
    x29 = fin(p1->f32_0108);
    x30 = vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29)));
    x31 = vusqrt(x30);
    at<float>((uint32_t)p1 + 224 + 56) = x31;
    x32 = fdiv(1.0f, x31);
    x33 = p1->f32_0104;
    x34 = p1->f32_0108;
    x35 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x32);
    p1->f32_0104 = vumul(fin(x33), x32);
    p1->f32_0108 = vumul(fin(x34), x32);
    p1->f32_010c = x35;
    vu.hset(2, w2);
    vu.set(31, x30);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n8 = slot::get_game_camera(n1, xd, nd, 0x1424818u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, at<float>((uint32_t)p1 + 224 + 56), g::f32_01467260, fr, xd, nd, 0x1424844u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n8, n1, g::f32_01467260, fr, xd, nd, 0x142485cu);
    n9 = p1->i32_17b0;
    p1->i32_1830 = n9;
    if (n9 != 1)
        n10 = p1->i32_17bc;
    else
    {
        n10 = p1->i32_17bc;
        if (n10 == n9)
        {
            p1->i32_1834 = 1;
            goto L_142489c;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_142489c;
        }
    }
    p1->i32_1834 = 1;
L_142489c:;
    p1->i32_1838 = n10;
    slot::CAM_doit_camera_warp_cntrl((uint32_t)p1 + 6208, p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x14248c0u);
}

// gamecore_sub_014248F0 (0x14248f0)
void gamecore_sub_014248F0(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t p3{}, nd{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint64_t w1{}, w2{}, w3{};
    p3 = slot::get_game_camera(n1, xd, nd, 0x1424938u);
    tick(8);
    gamecore_sub_01427270(p2, (int32_t)((at<int32_t>(p3 + 4960) ^ at<int32_t>(p3 + 4964)) != 0), fr);
    q1 = p2->q_0240;
    p1->q_00b0 = q1;
    q2 = p2->q_0230;
    p1->q_00a0 = q2;
    x1 = p1->f32_00b4;
    x2 = p1->f32_00b8;
    x3 = p1->f32_00bc;
    x4 = p1->f32_00a4;
    x5 = p1->f32_00a8;
    p1->f32_00c0 = vusub(fin(p1->f32_00b0), fin(p1->f32_00a0));
    p1->f32_00c4 = vusub(fin(x1), fin(x4));
    p1->f32_00c8 = vusub(fin(x2), fin(x5));
    p1->f32_00cc = x3;
    x6 = fin(p1->f32_00c0);
    x7 = fin(p1->f32_00c4);
    x8 = fin(p1->f32_00c8);
    x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    x10 = vusqrt(x9);
    p1->f32_00d8 = x10;
    x11 = fdiv(1.0f, x10);
    x12 = p1->f32_00c4;
    x13 = p1->f32_00c8;
    x14 = p1->f32_00cc;
    p1->f32_00c0 = vumul(fin(p1->f32_00c0), x11);
    p1->f32_00c4 = vumul(fin(x12), x11);
    p1->f32_00c8 = vumul(fin(x13), x11);
    p1->f32_00cc = x14;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    vu.set(31, x9);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 208, (uint32_t)p1 + 212, (uint32_t)p1 + 192, fr, xd);
    n2 = p2->i32_00b8;
    if (n2 != 1)
    {
        q3 = p1->q_00a0;
        p1->q_00e0 = q3;
        w1 = q1.hi;
    }
    else
    {
        n3 = p2->p_00cc;
        tick(8);
        n4 = gamecore_sub_01427360(fr, (uint32_t)p1 + 160, (uint32_t)p1 + 176, n1, n3, fr);
        if (n4 != n2)
        {
            x15 = p2->f32_00bc;
            tick(8);
            n5 = check_camera_position_float_by_collision((uint32_t)p1 + 224, 0, (uint32_t)p1 + 6164, (uint32_t)p1 + 160, n1, n3, 0, x15, p2->f32_00c0, fr);
            w1 = vu.hget(3);
            if (n5 != n2)
            {
                q4 = p1->q_00b0;
                w2 = q4.lo;
                w3 = q4.hi;
                goto L_1424a8c;
            }
            p2->i32_0260 = n5;
        }
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr + 80, fr, fr);
            tick(8);
            get_camera_position_float_by_hit_collision((uint32_t)p1 + 224, (uint32_t)p1 + 176, fr + 80, (uint32_t)p1 + 6164, n1, n3, 0, p2->f32_00bc, p2->f32_00c0, fr);
            w1 = vu.hget(3);
            p2->i32_0260 = n2;
        }
    }
    q5 = p1->q_00b0;
    w2 = q5.lo;
    w3 = q5.hi;
L_1424a8c:;
    p1->q_00f0 = q128{w2, w3};
    x16 = p1->f32_00f4;
    x17 = p1->f32_00f8;
    x18 = p1->f32_00fc;
    p4 = (uint32_t)p1 + 224;
    x19 = at<float>(p4 + 4);
    x20 = at<float>(p4 + 8);
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(at<float>(p4)));
    p1->f32_0104 = vusub(fin(x16), fin(x19));
    p1->f32_0108 = vusub(fin(x17), fin(x20));
    p1->f32_010c = x18;
    x21 = fin(p1->f32_0100);
    x22 = fin(p1->f32_0104);
    x23 = fin(p1->f32_0108);
    x24 = vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23)));
    x25 = vusqrt(x24);
    at<float>((uint32_t)p1 + 224 + 56) = x25;
    x26 = fdiv(1.0f, x25);
    x27 = p1->f32_0104;
    x28 = p1->f32_0108;
    x29 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x26);
    p1->f32_0104 = vumul(fin(x27), x26);
    p1->f32_0108 = vumul(fin(x28), x26);
    p1->f32_010c = x29;
    vu.hset(2, w3);
    vu.hset(3, w1);
    vu.set(31, x24);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n6 = slot::get_game_camera(n1, xd, nd, 0x1424b10u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, at<float>((uint32_t)p1 + 224 + 56), g::f32_01467260, fr, xd, nd, 0x1424b3cu);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n6, n1, g::f32_01467260, fr, xd, nd, 0x1424b54u);
    n7 = p1->i32_17b0;
    p1->i32_1830 = n7;
    if (n7 != 1)
        n8 = p1->i32_17bc;
    else
    {
        n8 = p1->i32_17bc;
        if (n8 == n7)
        {
            p1->i32_1834 = 1;
            goto L_1424b94;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_1424b94;
        }
    }
    p1->i32_1834 = 1;
L_1424b94:;
    p1->i32_1838 = n8;
    slot::CAM_doit_camera_warp_cntrl((uint32_t)p1 + 6208, p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x1424bb8u);
}

// flush_game_camera (0x1424d40)
void flush_game_camera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    gamecore_sub_01425B00(n1 + 4976, n2, n3, n4, n5, n6, n7, n8, sp);
}

// get_snipe_position_decide_parameter_game_camera (0x1425130)
void get_snipe_position_decide_parameter_game_camera(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{};
    n2 = slot::CAM_get_target_obj((uint32_t)p2 + 5548, xd, nd, 0x1425160u);
    if (n2 == 0)
    {
        tick(8);
        n2 = GAMEUTIL_get_player_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    slot::GAMEUTIL_get_camera_target_look_at_position(n1, n2, fr, xd, nd, 0x142517cu);
    x1 = at<float>((uint32_t)p2 + 1792 + 84);
    x2 = fin(x1);
    p1->f32_0000 = x1;
    p1->f32_0004 = at<float>((uint32_t)p2 + 1792 + 92);
    if (p2->i32_24e4 != 1)
        x3 = p2->f32_1408;
    else
    {
        x4 = at<float>((uint32_t)p2 + 1792 + 68);
        x5 = fin(x4);
        if (0.0f > x5)
            x6 = at<float>((uint32_t)p2 + 1792 + 72);
        else
        {
            if (x2 >= 0.0f)
            {
                if (x5 >= x2)
                {
                    x6 = at<float>((uint32_t)p2 + 1792 + 72);
                    goto L_1425208;
                }
                x7 = p1->f32_0000;
            }
            else
            {
                if (x5 >= fin(-x1))
                {
                    x6 = at<float>((uint32_t)p2 + 1792 + 72);
                    goto L_1425208;
                }
                x7 = p1->f32_0000;
            }
            if (0.0f > fin(x7))
                p1->f32_0000 = -x4;
            else
                p1->f32_0000 = x4;
            x6 = at<float>((uint32_t)p2 + 1792 + 72);
L_1425208:;
        }
        x8 = fin(x6);
        if (0.0f > x8)
            x3 = p2->f32_1408;
        else
        {
            x9 = p1->f32_0004;
            x10 = fin(x9);
            if (x10 >= 0.0f)
            {
                if (x8 >= x10)
                {
                    x3 = p2->f32_1408;
                    goto L_1425270;
                }
            }
            else if (x8 >= fin(-x9))
            {
                x3 = p2->f32_1408;
                goto L_1425270;
            }
            if (0.0f > x10)
                p1->f32_0004 = -x6;
            else
                p1->f32_0004 = x6;
            x3 = p2->f32_1408;
        }
    }
L_1425270:;
    p1->p_000c = 0;
    p1->f32_0008 = -x3;
}

// end_check_and_boot_boss_subjective_camera_lws_animation (0x14252a0)
float end_check_and_boot_boss_subjective_camera_lws_animation(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n7 = get_boss_subjective_camera_lws_animation_param(n1, n2, n3, n4, n5, n6, fr, x1);
    if (n7 == 0)
        return x1;
    end_camera_lws_animation_by_paramID(n7, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp);
    return 0.0f;
}

// compel_end_lws_movie_mode_game_camera (0x14252f0)
void compel_end_lws_movie_mode_game_camera(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x1425304u);
    const uint32_t p1 = slot::get_game_camera(n1, xd, nd, 0x1425310u);
    int32_t n3{};
    if (at<int32_t>(p1 + 4960) == 8)
        n3 = 1;
    else
    {
        tick(8);
        const int32_t n4 = z2c::get_main_type_camera_lws_animation();
        n3 = n4 == 0 ? 0 : 1;
    }
    if (n3 != 1)
        return;
    const int32_t n5 = at<int32_t>(n2 + 13536 + 144);
    if (n5 != 0)
    {
        tick(8);
        const int32_t n6 = z2c::get_camera_lws_animation_param(n5);
        tick(8);
        end_camera_lws_animation_by_paramID(n6, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        at<int32_t>(n2 + 13536 + 248) = 0;
    }
}

// is_boss_interest_mode_game_camera (0x14253e8)
int32_t is_boss_interest_mode_game_camera(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p1->i32_1374;
    if (n2 != 1)
        return 0;
    tick(8);
    const int32_t n4 = gamecore_sub_01425788((uint32_t)p1 + 4976);
    if (n4 != 0 || g::i32_01467270 != 0)
        return 0;
    tick(8);
    const int32_t n5 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
    int32_t n6{};
    if (n5 == n2)
        n6 = 1;
    else
    {
        const int32_t n7 = p1->i32_3110;
        if (n7 != n2)
            n6 = 0;
        else
        {
            tick(8);
            const uint32_t p2 = GetPlayerControlButtonContext();
            tick(8);
            const int32_t n8 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p2 + 20));
            n6 = n8 != n7 ? 0 : 1;
        }
    }
    if (n6 != 1)
        return 0;
    if (n1 == 4)
        return 1;
    tick(8);
    const int32_t n9 = GAMEUTIL_get_boss_interest_position(fr, 0, 0, 0, 0, 0, 0, 0, fr);
    if (n9 == n6)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::CAM_get_target_obj((uint32_t)p1 + 4976 + 572, xd, nd, 0x14254acu);
    tick(8);
    const int32_t n11 = CheckSwordIndicateAimPoint(n10);
    if (n11 <= 0)
        return 0;
    return 1;
}

// get_boss_subjective_camera_lws_animation_param (0x1425668)
int32_t get_boss_subjective_camera_lws_animation_param(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n7 = GAMEUTIL_get_boss_obj(n1, n2, n3, n4, n5, n6, fr, x1);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    uint32_t nd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n7, x1, nd, 0x142568cu);
    r_f0 = x1;
    return at<int32_t>(p1 + 4596);
}

// is_lws_fixed_point_mode (0x1425728)
int32_t is_lws_fixed_point_mode(int32_t n1)
{
    const int32_t n2 = z2c::get_fixed_point_type_camera_lws_animation();
    return gamecore_sub_01425700(n1, n2);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_01416AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ac8u); e.si(2, nb::gamecore_sub_01416AC8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_01416AC8_0x1416ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416AC8(m, c, r); }
void lift_d1::gamecore_sub_01416C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416c58u); nb::gamecore_sub_01416C58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01416C58_0x1416c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416C58(m, c, r); }
void lift_d1::CAM_doit_subjective_target_visibility_and_update_cam_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416dc0u); float r1; e.si(2, nb::CAM_doit_subjective_target_visibility_and_update_cam_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_subjective_target_visibility_and_update_cam_data_0x1416dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_doit_subjective_target_visibility_and_update_cam_data(m, c, r); }
void lift_d1::gamecore_sub_01416FF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ff8u); e.si(2, nb::gamecore_sub_01416FF8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_01416FF8_0x1416ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416FF8(m, c, r); }
void lift_d1::gamecore_sub_014171D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14171d8u); e.sf(0, nb::gamecore_sub_014171D8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29))); }
void gamecore_sub_014171D8_0x14171d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014171D8(m, c, r); }
void lift_d1::CAM_doit_target_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417550u); e.si(2, nb::CAM_doit_target_offset(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void CAM_doit_target_offset_0x1417550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_doit_target_offset(m, c, r); }
void lift_d1::gamecore_sub_01417758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417758u); nb::gamecore_sub_01417758(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01417758_0x1417758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01417758(m, c, r); }
void gamecore_sub_014178F0_0x14178f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14178f0u); nb::gamecore_sub_014178F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_01417B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417b70u); nb::gamecore_sub_01417B70(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(13), e.i(29)); }
void gamecore_sub_01417B70_0x1417b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01417B70(m, c, r); }
void lift_d1::gamecore_sub_01417ED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417ed8u); e.sf(0, nb::gamecore_sub_01417ED8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01417ED8_0x1417ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01417ED8(m, c, r); }
void lift_d1::CAM_doit_post_update_new_camera_data_target_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418350u); e.sl(2, nb::CAM_doit_post_update_new_camera_data_target_offset(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void CAM_doit_post_update_new_camera_data_target_offset_0x1418350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_doit_post_update_new_camera_data_target_offset(m, c, r); }
void lift_d1::CAM_doit_obstacle_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418948u); e.si(2, nb::CAM_doit_obstacle_avoid_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void CAM_doit_obstacle_avoid_cntrl_0x1418948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_doit_obstacle_avoid_cntrl(m, c, r); }
void lift_d1::gamecore_sub_01418BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ba8u); nb::gamecore_sub_01418BA8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01418BA8_0x1418ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01418BA8(m, c, r); }
void lift_d1::gamecore_sub_01418EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ec0u); nb::gamecore_sub_01418EC0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01418EC0_0x1418ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01418EC0(m, c, r); }
void gamecore_sub_01419030_0x1419030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419030u); float r1; e.si(2, nb::gamecore_sub_01419030(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01419248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419248u); nb::gamecore_sub_01419248(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01419248_0x1419248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01419248(m, c, r); }
void lift_d1::gamecore_sub_014193C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14193c8u); nb::gamecore_sub_014193C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_014193C8_0x14193c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014193C8(m, c, r); }
void lift_d1::setAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14195d8u); e.si(2, nb::setAspect(e.i(29))); }
void setAspect_0x14195d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAspect(m, c, r); }
void lift_d1::CAM_get_parent_obj_by_base_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419680u); e.si(2, nb::CAM_get_parent_obj_by_base_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CAM_get_parent_obj_by_base_space_0x1419680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_parent_obj_by_base_space(m, c, r); }
void lift_d1::CAM_act_ray_check_for_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419f08u); e.si(2, nb::CAM_act_ray_check_for_camera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void CAM_act_ray_check_for_camera_0x1419f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_act_ray_check_for_camera(m, c, r); }
void lift_d1::CAM_constructor_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a2f8u); nb::CAM_constructor_target(e.i(4), e.i(5), e.i(29)); }
void CAM_constructor_target_0x141a2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_constructor_target(m, c, r); }
void CAM_destructor_target_0x141a358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a358u); nb::CAM_destructor_target(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::CAM_doit_objective_target_visibility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a988u); float r1; e.sl(2, nb::CAM_doit_objective_target_visibility(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_objective_target_visibility_0x141a988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_doit_objective_target_visibility(m, c, r); }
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
void lift_d1::gamecore_sub_0141BA68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ba68u); nb::gamecore_sub_0141BA68(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141BA68_0x141ba68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BA68(m, c, r); }
void lift_d1::gamecore_sub_0141BB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb20u); nb::gamecore_sub_0141BB20(e.i(4), e.i(5), e.f(12)); }
void gamecore_sub_0141BB20_0x141bb20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BB20(m, c, r); }
void lift_d1::gamecore_sub_0141BB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb88u); nb::gamecore_sub_0141BB88(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void gamecore_sub_0141BB88_0x141bb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BB88(m, c, r); }
void lift_d1::gamecore_sub_0141BC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bc78u); nb::gamecore_sub_0141BC78(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141BC78_0x141bc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BC78(m, c, r); }
void lift_d1::gamecore_sub_0141BCF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bcf8u); e.si(2, nb::gamecore_sub_0141BCF8(e.i(5))); }
void gamecore_sub_0141BCF8_0x141bcf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BCF8(m, c, r); }
void lift_d1::gamecore_sub_0141BD08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bd08u); e.sf(0, nb::gamecore_sub_0141BD08(e.i(4), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0141BD08_0x141bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BD08(m, c, r); }
void lift_d1::gamecore_sub_0141BDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bdd8u); nb::gamecore_sub_0141BDD8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0141BDD8_0x141bdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BDD8(m, c, r); }
void lift_d1::gamecore_sub_0141BE60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141be60u); nb::gamecore_sub_0141BE60(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0141BE60_0x141be60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BE60(m, c, r); }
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
void lift_d1::gamecore_sub_0141C2E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c2e8u); e.sf(0, nb::gamecore_sub_0141C2E8(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_0141C2E8_0x141c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C2E8(m, c, r); }
void lift_d1::gamecore_sub_0141C4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c4a0u); e.sf(0, nb::gamecore_sub_0141C4A0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C4A0_0x141c4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C4A0(m, c, r); }
void lift_d1::gamecore_sub_0141C518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c518u); nb::gamecore_sub_0141C518(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13)); }
void gamecore_sub_0141C518_0x141c518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C518(m, c, r); }
void lift_d1::gamecore_sub_0141C620(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c620u); e.sf(0, nb::gamecore_sub_0141C620(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141C620_0x141c620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C620(m, c, r); }
void lift_d1::gamecore_sub_0141C9B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9b8u); e.sf(0, nb::gamecore_sub_0141C9B8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9B8_0x141c9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C9B8(m, c, r); }
void lift_d1::gamecore_sub_0141C9E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9e8u); e.sf(0, nb::gamecore_sub_0141C9E8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9E8_0x141c9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C9E8(m, c, r); }
void gamecore_sub_0141CA50_0x141ca50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ca50u); e.sf(0, nb::gamecore_sub_0141CA50(e.i(4), e.i(5), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::create_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cbb0u); e.si(2, nb::create_cameraman(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void create_cameraman_0x141cbb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_cameraman(m, c, r); }
void lift_d1::get_player_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce48u); e.si(2, nb::get_player_collision_group_cameraman(e.i(4))); }
void get_player_collision_group_cameraman_0x141ce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_player_collision_group_cameraman(m, c, r); }
void a6ad::get_lws_animation_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce50u); e.si(2, nb::get_lws_animation_collision_group_cameraman(e.i(4))); }
void get_lws_animation_collision_group_cameraman_0x141ce50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_lws_animation_collision_group_cameraman(m, c, r); }
void change_to_player_camera_target_0x141cec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cec0u); e.si(2, nb::change_to_player_camera_target(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void check_free_cameraman_0x141d090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d090u); float r1; e.si(2, nb::check_free_cameraman(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0141D0E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d0e0u); e.si(2, nb::gamecore_sub_0141D0E0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0141D0E0_0x141d0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D0E0(m, c, r); }
void lift_d1::gamecore_sub_0141D178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d178u); nb::gamecore_sub_0141D178(); }
void gamecore_sub_0141D178_0x141d178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D178(m, c, r); }
void lift_d1::gamecore_sub_0141D180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d180u); nb::gamecore_sub_0141D180(); }
void gamecore_sub_0141D180_0x141d180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D180(m, c, r); }
void lift_d1::gamecore_sub_0141D4F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d4f0u); nb::gamecore_sub_0141D4F0(); }
void gamecore_sub_0141D4F0_0x141d4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D4F0(m, c, r); }
void doit_debug_camera_0x141d4f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d4f8u); nb::doit_debug_camera(e.i(4), e.i(29)); }
void gamecore_sub_0141DFD0_0x141dfd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141dfd0u); nb::gamecore_sub_0141DFD0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_0141E400_0x141e400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e400u); e.si(2, nb::gamecore_sub_0141E400(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void check_and_boot_boss_subjective_camera_lws_animation_0x141e698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e698u); nb::check_and_boot_boss_subjective_camera_lws_animation(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void lift_d1::constructor_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e9a8u); nb::constructor_game_camera(e.i(4), e.i(5), e.i(29)); }
void constructor_game_camera_0x141e9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_game_camera(m, c, r); }
void lift_d1::gamecore_sub_0141ECF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ecf0u); e.si(2, nb::gamecore_sub_0141ECF0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141ECF0_0x141ecf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141ECF0(m, c, r); }
void gamecore_sub_0141F098_0x141f098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f098u); nb::gamecore_sub_0141F098(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::gamecore_sub_0141F568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f568u); e.si(2, nb::gamecore_sub_0141F568(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void gamecore_sub_0141F568_0x141f568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141F568(m, c, r); }
void lift_d1::gamecore_sub_0141F840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f840u); e.si(2, nb::gamecore_sub_0141F840(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void gamecore_sub_0141F840_0x141f840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141F840(m, c, r); }
void lift_d1::gamecore_sub_0141FB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141fb88u); nb::gamecore_sub_0141FB88(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141FB88_0x141fb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141FB88(m, c, r); }
void lift_d1::gamecore_sub_0141FF70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ff70u); nb::gamecore_sub_0141FF70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141FF70_0x141ff70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141FF70(m, c, r); }
void lift_d1::gamecore_sub_01420238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420238u); nb::gamecore_sub_01420238(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420238_0x1420238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420238(m, c, r); }
void lift_d1::gamecore_sub_01420418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420418u); nb::gamecore_sub_01420418(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420418_0x1420418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420418(m, c, r); }
void lift_d1::gamecore_sub_01420818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420818u); nb::gamecore_sub_01420818(e.i(4), e.i(29)); }
void gamecore_sub_01420818_0x1420818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420818(m, c, r); }
void lift_d1::gamecore_sub_01420930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420930u); e.sf(0, nb::gamecore_sub_01420930(e.i(4), e.i(29))); }
void gamecore_sub_01420930_0x1420930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420930(m, c, r); }
void gamecore_sub_01420AD0_0x1420ad0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420ad0u); nb::gamecore_sub_01420AD0(e.i(4), e.i(5)); }
void lift_d1::gamecore_sub_01420CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420cf0u); nb::gamecore_sub_01420CF0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420CF0_0x1420cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420CF0(m, c, r); }
void lift_d1::gamecore_sub_01420EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420ee8u); nb::gamecore_sub_01420EE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420EE8_0x1420ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420EE8(m, c, r); }
void lift_d1::gamecore_sub_01421588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1421588u); nb::gamecore_sub_01421588(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01421588_0x1421588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01421588(m, c, r); }
void lift_d1::gamecore_sub_014225A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14225a8u); nb::gamecore_sub_014225A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014225A8_0x14225a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014225A8(m, c, r); }
void lift_d1::gamecore_sub_01422D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1422d38u); nb::gamecore_sub_01422D38(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01422D38_0x1422d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01422D38(m, c, r); }
void lift_d1::gamecore_sub_01422E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1422e90u); nb::gamecore_sub_01422E90(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01422E90_0x1422e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01422E90(m, c, r); }
void lift_d1::gamecore_sub_01423410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423410u); nb::gamecore_sub_01423410(e.i(4)); }
void gamecore_sub_01423410_0x1423410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423410(m, c, r); }
void lift_d1::gamecore_sub_014235D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14235d0u); nb::gamecore_sub_014235D0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014235D0_0x14235d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014235D0(m, c, r); }
void lift_d1::gamecore_sub_01423730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423730u); nb::gamecore_sub_01423730(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01423730_0x1423730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423730(m, c, r); }
void lift_d1::gamecore_sub_014238D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14238d0u); nb::gamecore_sub_014238D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_014238D0_0x14238d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014238D0(m, c, r); }
void gamecore_sub_01423AF8_0x1423af8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423af8u); nb::gamecore_sub_01423AF8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_01424088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424088u); nb::gamecore_sub_01424088(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01424088_0x1424088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01424088(m, c, r); }
void lift_d1::gamecore_sub_01424338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424338u); nb::gamecore_sub_01424338(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01424338_0x1424338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01424338(m, c, r); }
void gamecore_sub_014245B8_0x14245b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14245b8u); nb::gamecore_sub_014245B8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_014248F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14248f0u); nb::gamecore_sub_014248F0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014248F0_0x14248f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014248F0(m, c, r); }
void flush_game_camera_0x1424d40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424d40u); nb::flush_game_camera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::get_cur_using_lws_anime_mode_base_class(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424f38u); e.si(2, nb::get_cur_using_lws_anime_mode_base_class(e.i(4))); }
void get_cur_using_lws_anime_mode_base_class_0x1424f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_cur_using_lws_anime_mode_base_class(m, c, r); }
void lift_d1::get_snipe_position_decide_parameter_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425130u); nb::get_snipe_position_decide_parameter_game_camera(e.i(4), e.i(5), e.i(6), e.i(29)); }
void get_snipe_position_decide_parameter_game_camera_0x1425130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_snipe_position_decide_parameter_game_camera(m, c, r); }
void lift_d1::end_check_and_boot_boss_subjective_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14252a0u); e.sf(0, nb::end_check_and_boot_boss_subjective_camera_lws_animation(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void end_check_and_boot_boss_subjective_camera_lws_animation_0x14252a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_check_and_boot_boss_subjective_camera_lws_animation(m, c, r); }
void lift_d1::compel_end_lws_movie_mode_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14252f0u); nb::compel_end_lws_movie_mode_game_camera(e.i(4), e.i(29)); }
void compel_end_lws_movie_mode_game_camera_0x14252f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::compel_end_lws_movie_mode_game_camera(m, c, r); }
void lift_d1::is_boss_interest_mode_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14253e8u); e.si(2, nb::is_boss_interest_mode_game_camera(e.i(4), e.i(5), e.i(29))); }
void is_boss_interest_mode_game_camera_0x14253e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_boss_interest_mode_game_camera(m, c, r); }
void lift_d1::is_view_angle_exist_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425548u); e.si(2, nb::is_view_angle_exist_lws_anime_mode_base(e.i(4))); }
void is_view_angle_exist_lws_anime_mode_base_0x1425548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_view_angle_exist_lws_anime_mode_base(m, c, r); }
void lift_d1::get_view_angle_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425568u); e.sf(0, nb::get_view_angle_lws_anime_mode_base(e.i(4))); }
void get_view_angle_lws_anime_mode_base_0x1425568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle_lws_anime_mode_base(m, c, r); }
void lift_d1::get_boss_subjective_camera_lws_animation_param(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425668u); float r1; e.si(2, nb::get_boss_subjective_camera_lws_animation_param(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void get_boss_subjective_camera_lws_animation_param_0x1425668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_boss_subjective_camera_lws_animation_param(m, c, r); }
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
#endif
