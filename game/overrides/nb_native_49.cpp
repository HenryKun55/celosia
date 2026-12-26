// nb_native_49.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// CAM_set_all_camera_base_data (0x141a140)
void CAM_set_all_camera_base_data(gptr<S8659> p1, gptr<S8660> p2, gptr<S8661> p3, float x1, float x2, float x3)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    q128 q2 = p3->q_0000;
    p1->f32_0028 = x3;
    p1->q_0010 = q2;
    p1->f32_0020 = x1;
    p1->f32_0024 = x2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// CAM_set_interp_param_aim_rot_common (0x141a190)
void CAM_set_interp_param_aim_rot_common(gptr<S2597> p1, float x1, float x2, uint32_t sp)
{
    if (p1->i32_0020 != 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 36, x1, x2, sp, xd, nd, 0x0u);
}

// CAM_set_interp_param_extend_aim_rot_common (0x141a1c0)
void CAM_set_interp_param_extend_aim_rot_common(gptr<S8672> p1, float x1, float x2, float x3, uint32_t sp)
{
    if (p1->i32_0020 != 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_set_param_extend_interp_ratio_cntrl((uint32_t)p1 + 36, x1, x2, x3, sp, xd, nd, 0x0u);
}

// CAM_init_aim_angle_rot (0x141a1f8)
void CAM_init_aim_angle_rot(gptr<S8674> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->f32_000c = -1.0f;
    p1->f32_0014 = 1.4835298f;
    p1->f32_0018 = -1.4835298f;
    p1->i32_001c = 1;
    p1->i32_0010 = 1;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0020 = 0;
    const float x1 = GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 36, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 36, 1);
    p1->i32_0000 = n1;
    float xd{};
    gamecore_sub_0141B450(p1, x1, xd);
}

// CAM_reset_aim_angle_rot (0x141a298)
void CAM_reset_aim_angle_rot(gptr<S8675> p1)
{
    gamecore_sub_0141B480(p1);
    p1->i32_0020 = 0;
    float xd{};
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 36, slot::freg(0), xd);
}

// CAM_is_inside_of_region_aim_angle_rot (0x141a2c8)
int32_t CAM_is_inside_of_region_aim_angle_rot(int32_t n1, int32_t n2, gptr<S2597> p1, float x1, float x2, float x3)
{
    if (p1->i32_0000 != 0)
        return GAMEUTIL_is_inside_of_region_pitch(n1, n2, x1, x2, x3);
    return GAMEUTIL_is_inside_of_region_yaw(n1, n2, x1, x2, x3);
}

// CAM_constructor_target (0x141a2f8)
void CAM_constructor_target(gptr<S8688> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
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
    GAMEUTIL_init_record_info((uint32_t)p1 + 716, 4, 30, n1, 0, n2, n3, n4, sp);
}

// CAM_destructor_target (0x141a358)
void CAM_destructor_target(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    GAMEUTIL_destructor_record_info(n1 + 716, n2, n3, n4, n5, n6, n7, n8, sp);
}

// CAM_doit_target (0x141a370)
int32_t CAM_doit_target(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p1->p_0000 = n2;
    if (n2 == 0)
        return n1;
    const uint32_t p2 = GAMEUTIL_get_motion_kind(n2);
    float xd{};
    if (p2 == p1->i32_01e8)
        p1->p_0004 = 0;
    else
    {
        p1->p_0004 = 1;
        GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 8, slot::freg(0), xd);
        if (p1->i32_0108 == 0)
            p1->i32_0028 = 0;
        else
        {
            uint32_t p5{}, p6{};
            if ((((uint32_t)p1 + 268 | (uint32_t)p1 + 44) & 7) == 0)
            {
                uint32_t p3 = (uint32_t)p1 + 268;
                uint32_t p4 = (uint32_t)p1 + 44;
                for (;;)
                {
                    const uint64_t w1 = at<uint64_t>(p3 + 8);
                    const uint64_t w2 = at<uint64_t>(p3 + 16);
                    const uint64_t w3 = at<uint64_t>(p3 + 24);
                    at<uint64_t>(p4) = at<uint64_t>(p3);
                    at<uint64_t>(p4 + 8) = w1;
                    at<uint64_t>(p4 + 16) = w2;
                    at<uint64_t>(p4 + 24) = w3;
                    if (p3 + 32 == (uint32_t)p1 + 460)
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
                uint32_t p7 = (uint32_t)p1 + 268;
                uint32_t p8 = (uint32_t)p1 + 44;
                for (;;)
                {
                    const uint64_t w4 = at<un64>(p7 + 8);
                    const uint64_t w5 = at<un64>(p7 + 16);
                    const uint64_t w6 = at<un64>(p7 + 24);
                    at<un64>(p8) = at<un64>(p7);
                    at<un64>(p8 + 8) = w4;
                    at<un64>(p8 + 16) = w5;
                    at<un64>(p8 + 24) = w6;
                    if (p7 + 32 == (uint32_t)p1 + 460)
                        break;
                    p7 += 32;
                    p8 += 32;
                }
                p5 = p7 + 32;
                p6 = p8 + 32;
            }
            const uint64_t w7 = at<un64>(p5 + 8);
            const uint64_t w8 = at<un64>(p5 + 16);
            const int32_t n3 = at<int32_t>(p5 + 24);
            at<un64>(p6) = at<un64>(p5);
            at<un64>(p6 + 8) = w7;
            at<un64>(p6 + 16) = w8;
            at<int32_t>(p6 + 24) = n3;
            p1->i32_0028 = 1;
        }
        p1->i32_01e8 = p2;
        if (p2 != 0)
        {
            uint32_t p11{}, p12{};
            if (((p2 | (uint32_t)p1 + 492) & 7) == 0)
            {
                uint32_t p9 = p2;
                uint32_t p10 = (uint32_t)p1 + 492;
                for (;;)
                {
                    const uint64_t w9 = at<uint64_t>(p9 + 8);
                    const uint64_t w10 = at<uint64_t>(p9 + 16);
                    const uint64_t w11 = at<uint64_t>(p9 + 24);
                    at<uint64_t>(p10) = at<uint64_t>(p9);
                    at<uint64_t>(p10 + 8) = w9;
                    at<uint64_t>(p10 + 16) = w10;
                    at<uint64_t>(p10 + 24) = w11;
                    if (p9 + 32 == p2 + 192)
                    {
                        p11 = p9 + 32;
                        p12 = p10 + 32;
                        break;
                    }
                    p9 += 32;
                    p10 += 32;
                }
            }
            else
            {
                uint32_t p13 = p2;
                uint32_t p14 = (uint32_t)p1 + 492;
                for (;;)
                {
                    const uint64_t w12 = at<un64>(p13 + 8);
                    const uint64_t w13 = at<un64>(p13 + 16);
                    const uint64_t w14 = at<un64>(p13 + 24);
                    at<un64>(p14) = at<un64>(p13);
                    at<un64>(p14 + 8) = w12;
                    at<un64>(p14 + 16) = w13;
                    at<un64>(p14 + 24) = w14;
                    if (p13 + 32 == p2 + 192)
                        break;
                    p13 += 32;
                    p14 += 32;
                }
                p11 = p13 + 32;
                p12 = p14 + 32;
            }
            const uint64_t w15 = at<un64>(p11 + 8);
            const uint64_t w16 = at<un64>(p11 + 16);
            const int32_t n4 = at<int32_t>(p11 + 24);
            at<un64>(p12) = at<un64>(p11);
            at<un64>(p12 + 8) = w15;
            at<un64>(p12 + 16) = w16;
            at<int32_t>(p12 + 24) = n4;
        }
    }
    uint32_t nd{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 8, 0.0f, 1.0f, fr, xd, nd, 0x141a5c4u);
    GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p1 + 8, x1);
    gamecore_sub_0141B650(p1);
    const int32_t n5 = GAMEUTIL_get_riding_horse_object(p1->p_0000);
    p1->i32_02c8 = n5;
    const int32_t n6 = CAM_get_ground_contact_obj(p1);
    const int32_t n7 = GAMEUTIL_is_floating_now(n6, fr);
    at<int32_t>(fr) = n7;
    return GAMEUTIL_add_data_record_info((uint32_t)p1 + 716, fr);
}

// CAM_get_motion_kind_interp_timer_target (0x141a628)
float CAM_get_motion_kind_interp_timer_target(int32_t n1)
{
    return GAMEUTIL_get_interp_timer_interp_ratio_cntrl(n1 + 8);
}

// CAM_get_motion_kind_interp_ratio_target (0x141a640)
float CAM_get_motion_kind_interp_ratio_target(int32_t n1)
{
    return GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(n1 + 8);
}

// CAM_get_motion_kind_follow_rot_axis_attr_target (0x141a698)
int32_t CAM_get_motion_kind_follow_rot_axis_attr_target(gptr<S1105> p1)
{
    const int32_t n1 = CAM_get_ground_contact_obj(p1);
    if (n1 == 0)
        return 1;
    const uint32_t p2 = GAMEUTIL_get_motion_kind(n1);
    if (p2 == 0)
        return 1;
    return at<int32_t>(p2 + 108) & 0xfu;
}

// CAM_motion_kind_get_interest_dir_reset_attr_target (0x141a6f0)
uint64_t CAM_motion_kind_get_interest_dir_reset_attr_target(gptr<S8709> p1)
{
    const uint64_t w1 = sx64(p1->u8_0178) >> 6;
    if (w1 != 0ull)
        return w1;
    const int32_t n1 = p1->p_02c8;
    if (n1 == 0)
        return 0ull;
    const int32_t n2 = GAMEUTIL_get_motion_kind(n1);
    if (n2 == 0)
        return 0ull;
    const uint32_t p2 = GAMEUTIL_get_motion_kind(p1->p_02c8);
    return sx64((uint32_t)at<int32_t>(p2 + 108) >> 6 & 3);
}

// CAM_set_target_display_flag (0x141a760)
uint64_t CAM_set_target_display_flag(gptr<S8710> p1, uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->i32_0000;
    if (n2 == 0)
        return sx64(n2);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x141a784u);
    const uint32_t p3 = at<int32_t>(p2 + 324);
    const uint64_t w1 = at<uint64_t>(p3 + 608) & 0xfffffffffffffbffull | sx64((int32_t)(n1 == 0)) << 10;
    at<uint64_t>(p3 + 608) = w1;
    return w1;
}

// CAM_is_target_float (0x141a7e0)
int32_t CAM_is_target_float(gptr<S8711> p1, int32_t n1)
{
    if (n1 <= 0)
        n1 = p1->i32_02d8;
    else
    {
        const int32_t n2 = p1->i32_02d8;
        if (n2 < n1)
            n1 = n2;
    }
    if (n1 > 0)
    {
        int32_t n3 = 0;
        int32_t n4 = 0;
        for (;;)
        {
            const int32_t n5 = GAMEUTIL_get_data_record_info((uint32_t)p1 + 716, n4);
            if (at<int32_t>(n5) == 1)
                return 1;
            if (n3 + 1 >= n1)
                break;
            n4 = n3 + 1;
            n3 += 1;
        }
    }
    return 0;
}

// CAM_is_target_fast_moving (0x141a880)
int32_t CAM_is_target_fast_moving(gptr<S8712> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1 = p1->i32_02c8;
    if (n1 == 0)
        n1 = p1->i32_0000;
    const int32_t n2 = GAMEUTIL_is_horse_obj(n1);
    int32_t n3{};
    if (n2 != 1)
        n3 = (uint32_t)p1->i32_0178 >> 4 & 1;
    else
    {
        at<int32_t>(fr) = 0;
        GAMEUTIL_get_horse_move_status(fr, n1);
        const uint32_t n4 = at<int32_t>(fr);
        if (n4 < 5u && n4 >= 3u)
            return 1;
        n3 = 0;
    }
    return n3;
}

// CAM_constructor_target_visibility (0x141a908)
void CAM_constructor_target_visibility(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    GAMEUTIL_constructor_position_filter(p1);
    p1->i32_0030 = 0;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 52, 0);
    p1->p_0044 = 0;
    float xd{};
    GAMEUTIL_reset_collision_info((uint32_t)p1 + 80, fr, xd);
    GAMEUTIL_reset_collision_info((uint32_t)p1 + 176, fr, xd);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 272, fr);
    uint32_t nd{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 272, 0.0f, 1.5f, fr, xd, nd, 0x141a964u);
    GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl((uint32_t)p1 + 272);
    p1->i32_0130 = 0;
}

// CAM_doit_objective_target_visibility (0x141a988)
uint64_t CAM_doit_objective_target_visibility(gptr<S1105> p1, int32_t n1, gptr<S6593> p2, gptr<S1105> p3, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->i32_023c, fr, xd, nd, 0x141a9c8u);
    tick(8);
    gamecore_sub_01416C58(p1, at<int32_t>(p4 + 308), p2, p3, fr);
    tick(8);
    const int32_t n3 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
    p1->p_0044 = n3;
    const uint32_t n4 = slot::camera_collision_check_direct(fr + 48, p1, n1, n2, 0, 0, p2->p_0504, 1, fr, xd, nd, 0x141aa0cu);
    const bool b1 = n4 == 0;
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
        const int32_t n5 = p1->p_0044;
        if (n5 == 0)
        {
            p1->p_0044 = 1;
            r_f0 = x1;
            return sx64(n5);
        }
        r_f0 = x1;
        return sx64(n5);
    }
    tick(8);
    const uint64_t w1 = GAMEUTIL_reset_collision_info((uint32_t)p1 + 80, fr, x1);
    p1->p_0044 = 0;
    r_f0 = x1;
    return w1;
}

// CAM_init_camera_warp_cntrl (0x141aa98)
void CAM_init_camera_warp_cntrl(gptr<S8715> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0000 = n1;
    p1->f32_0018 = 0.08726646f;
    p1->i32_000c = n2;
    p1->i32_001c = n3;
    p1->f32_0014 = 0.08726646f;
    CAM_reset_camera_warp_cntrl(p1);
}

// CAM_reset_camera_warp_cntrl (0x141aad0)
void CAM_reset_camera_warp_cntrl(gptr<S8716> p1)
{
    const float x1 = g::f32_0146c4a0;
    p1->f32_003c = 1.0f;
    p1->f32_0030 = x1;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0010 = 0;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    p1->i32_0028 = 0;
    p1->i32_002c = 0;
    p1->f32_0038 = x1;
    p1->f32_0034 = x1;
}

// CAM_doit_camera_warp_cntrl (0x141ab10)
void CAM_doit_camera_warp_cntrl(gptr<S1105> p1, gptr<S1105> p2, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gamecore_sub_0141BA68(p1, p2, fr);
    gamecore_sub_0141BB20(p1, p2, x4);
    gamecore_sub_0141BB88(p1, p2, x1, x2, x4);
    gamecore_sub_0141BC78(p1, p2, x3, x4);
}

// CAM_act_warp_camera_warp_cntrl (0x141aba8)
int32_t CAM_act_warp_camera_warp_cntrl(gptr<S8722> p1, int32_t n1, float x1, float x2)
{
    float x3{}, x4{}, xd{}, x5{}, x6{};
    uint32_t nd{}, p2{};
    x3 = fin(x2);
    x4 = fin(x1);
    p2 = slot::get_game_camera(n1, xd, nd, 0x141abd0u);
    if (at<int32_t>(p2 + 64) != 0)
        return 0;
    if (0.0f >= x4 || !(x4 <= fin(p1->f32_0008)))
    {
        if (0.0f >= x3)
            x5 = p1->f32_0020;
        else
        {
            if (x3 <= fin(p1->f32_0010))
                goto L_141ac48;
            x5 = p1->f32_0020;
        }
        if (0.0001f > fin(x5) && p1->i32_0028 != 1)
            return 0;
    }
L_141ac48:;
    x6 = g::f32_0146c4a4;
    p1->f32_003c = 1.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0010 = 0;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    p1->i32_0028 = 0;
    p1->i32_002c = 0;
    p1->f32_0030 = x6;
    p1->f32_0038 = x6;
    p1->f32_0034 = x6;
    return 1;
}

// CAM_reset_view_cut_avoid_cntrl (0x141acc8)
void CAM_reset_view_cut_avoid_cntrl(gptr<S8725> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    p1->i32_0000 = 0;
    p1->f32_0008 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0018 = -1.0f;
    p1->i32_001c = 1;
    p1->f32_0020 = 1.4835298f;
    p1->f32_0024 = -1.4835298f;
    p1->i32_0028 = 1;
    p1->i32_002c = 0;
    const float x1 = GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 48, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 48, 1);
    p1->i32_000c = 0;
    float xd{};
    gamecore_sub_0141B450((uint32_t)p1 + 12, x1, xd);
    p1->i32_0050 = 0;
    p1->f32_005c = -1.0f;
    p1->f32_0064 = 1.4835298f;
    p1->f32_0068 = -1.4835298f;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_0060 = 1;
    p1->i32_006c = 1;
    p1->i32_0070 = 0;
    const float x2 = GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 116, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 116, 1);
    p1->i32_0050 = 1;
    gamecore_sub_0141B450((uint32_t)p1 + 80, x2, xd);
    if (n1 != 1)
        return;
    CAM_set_param_view_cut_avoid_cntrl(p1, 0.0f, 0.0f);
}

// CAM_get_update_yaw_by_view_cut_avoid_cntrl (0x141ae50)
float CAM_get_update_yaw_by_view_cut_avoid_cntrl(gptr<S8726> p1, gptr<S2775> p2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S10025> p3 = p2->p_0000;
    const uint32_t n1 = p1->i32_0000;
    const float x4 = p3->f32_0074;
    const float x5 = p3->f32_0078;
    const float x6 = p1->f32_0094;
    uint32_t nd{};
    if (p1->i32_002c == 0)
    {
        float xd{};
        slot::GAMEUTIL_set_param_extend_interp_ratio_cntrl((uint32_t)p1 + 48, x6, x4, x5, fr, xd, nd, 0x141aeb4u);
    }
    const float x7 = p3->f32_0088;
    const float x8 = p3->f32_007c;
    const float x9 = p3->f32_0080;
    const float x10 = p3->f32_0084;
    at<float>(fr) = x3;
    float x11{};
    slot::CAM_doit_aim_angle_rot((uint32_t)p1 + 12, (int32_t)((n1 ^ 1) == 0), x1, x2, 0.0f, 0.0f, x8, x9, x10, x7, fr, x11, nd, 0x141aee4u);
    return x11;
}

// CAM_get_update_pitch_by_view_cut_avoid_cntrl (0x141af08)
float CAM_get_update_pitch_by_view_cut_avoid_cntrl(gptr<S8727> p1, int32_t n1, gptr<S2775> p2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S10025> p3{};
    int32_t n2{}, n3{}, n4{}, n5{};
    float x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint32_t nd{};
    p3 = p2->p_0000;
    if (p1->i32_0000 != 1)
        n2 = 0;
    else
    {
        n3 = get_cur_attr_camera_default_angle(n1 + 1840);
        if (n3 == 2)
        {
            n4 = get_attr_camera_target_lost_angle(n1 + 1632);
            if (n4 != n3)
            {
                n5 = p1->i32_0070;
                n2 = 0;
                goto L_141af94;
            }
        }
        n2 = 1;
    }
    n5 = at<int32_t>((uint32_t)p1 + 80 + 32);
L_141af94:;
    x4 = p3->f32_0090;
    x5 = p3->f32_0094;
    x6 = p1->f32_0098;
    if (n5 == 0)
        slot::GAMEUTIL_set_param_extend_interp_ratio_cntrl((uint32_t)p1 + 116, x6, x4, x5, fr, xd, nd, 0x141afacu);
    x7 = p3->f32_00a4;
    x8 = p3->f32_0098;
    x9 = p3->f32_009c;
    x10 = p3->f32_00a0;
    at<float>(fr) = x3;
    slot::CAM_doit_aim_angle_rot((uint32_t)p1 + 80, n2, x1, x2, 0.0f, 0.0f, x8, x9, x10, x7, fr, x11, nd, 0x141afdcu);
    return x11;
}

// CAM_is_need_obstacle_avoid_ofst (0x141b048)
int32_t CAM_is_need_obstacle_avoid_ofst(gptr<S1105> p1)
{
    const int32_t n1 = get_game_camera_cur_mode(p1);
    if (n1 == 1)
    {
        const int32_t n2 = p1->p_2c44->i32_00a8;
        if (n2 == n1 && p1->i32_2ac8 == n2)
            return n1;
    }
    return 0;
}

// CAM_act_avoid_rot_obstacle_avoid_cntrl (0x141b0a0)
int32_t CAM_act_avoid_rot_obstacle_avoid_cntrl(gptr<S1105> p1, gptr<S2775> p2)
{
    if (p2->p_0000->i32_00a8 == 0 || p1->i32_1758 == 0)
        return 0;
    const float x1 = p1->f32_00d4;
    const float x2 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(p1->f32_0f34, x1);
    if (fin(x2) <= 0.0f)
        return 0;
    return 1;
}

// CAM_constructor_base_look_at (0x141b110)
void CAM_constructor_base_look_at(gptr<S8735> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0000 = g::q_001e0fd0;
    p1->q_0010 = g::q_001e0fd0;
    q128 q1 = g::q_001e0f90;
    p1->q_0020 = q1;
    q128 q2 = g::q_001e0f90;
    p1->f32_0040 = 0.0f;
    p1->q_0030 = q2;
    p1->f32_0044 = 0.0f;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// CAM_doit_base_look_at (0x141b150)
void CAM_doit_base_look_at(gptr<S2713> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    gamecore_sub_01418BA8(p1, p2, n1, x1, fr);
    gamecore_sub_0141BE60(p1, p2, p4, sp);
}

// CAM_constructor_look_at_spring (0x141b1c0)
void CAM_constructor_look_at_spring(gptr<S2874> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint64_t w1 = g::u64_0146c490;
    at<uint64_t>(fr + 8) = g::u64_0146c498;
    at<uint64_t>(fr) = w1;
    constructor_double_spring_interp_cntrl3D(p1, 0.0009999999f, 0.0f);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 64, 0.0009999999f, 0.0f);
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 64, fr);
}

// CAM_doit_look_at_spring (0x141b248)
void CAM_doit_look_at_spring(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    gamecore_sub_0141BF48(p1, n1, x1, fr);
    gamecore_sub_0141BFA8(p1, p2, n1, x1, sp);
}

// CAM_reset_mode_ratio_follow_rot (0x141b2c0)
void CAM_reset_mode_ratio_follow_rot(int32_t n1, int32_t n2, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x1{}, x2{}, xd{};
    uint32_t p2{}, nd{};
    if ((uint32_t)(n2 - 2) >= 5u)
    {
        x1 = 1.0f;
        x2 = 0.0f;
    }
    else
    {
        switch (n2 - 2)
        {
        case 0:
        {
            p2 = p1->p_2d20;
            goto L_141b32c;
        }
        case 1:
        {
            p2 = p1->p_2de0;
            goto L_141b32c;
        }
        case 2:
        {
            p2 = p1->p_2ed0;
            goto L_141b32c;
        }
        case 3:
        {
            p2 = p1->p_2ff0;
            goto L_141b32c;
        }
        case 4:
        {
            p2 = p1->p_3120;
            goto L_141b32c;
        }
        default: __builtin_unreachable();
        }
L_141b32c:;
        x1 = at<float>(p2 + 12);
        x2 = at<float>(p2 + 8);
    }
    if (fin(x1) < 0.099999994f)
        x1 = 0.099999994f;
    GAMEUTIL_reset_interp_ratio_cntrl(n1 + 32, 0.099999994f, xd);
    slot::GAMEUTIL_set_param_interp_ratio_cntrl(n1 + 32, x2, x1, fr + 32, xd, nd, 0x0u);
}

// CAM_doit_follow_rot (0x141b380)
int32_t CAM_doit_follow_rot(gptr<S8642> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x2 = gamecore_sub_0141C0F0(p1, p2, x1);
    p1->f32_01a0 = x2;
    const float x3 = gamecore_sub_0141C110(p1, p3, x1);
    p1->f32_01a4 = x3;
    const float x4 = gamecore_sub_0141C138(p1, p2, x1);
    p1->f32_01a8 = x4;
    const float x5 = gamecore_sub_0141C160(p2);
    p1->f32_01ac = x5;
    gamecore_sub_01418EC0(p1, p2, x1, fr);
    float x6{};
    const int32_t n1 = gamecore_sub_01419030(p1, p2, p3, x1, sp, x6);
    r_f0 = x6;
    return n1;
}

// gamecore_sub_0141B450 (0x141b450)
int32_t gamecore_sub_0141B450(gptr<S8675> p1, float x1, float &r_f0)
{
    gamecore_sub_0141B480(p1);
    p1->i32_0020 = 0;
    float x2{};
    const int32_t n1 = GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 36, x1, x2);
    r_f0 = x2;
    return n1;
}

// gamecore_sub_0141B488 (0x141b488)
void gamecore_sub_0141B488(gptr<S2597> p1, float x1, float x2, float x3, float x4)
{
    if (p1->i32_0004 == 0)
    {
        if (xlt(xsub(x3, x4), 0.034906585f))
            x3 = xadd(x4, 0.034906585f);
        const int32_t n1 = CAM_is_inside_of_region_aim_angle_rot(0, 0, p1, x1, x2, x3);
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
    if (xlt(x4, x5))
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
    CAM_get_motion_kind_interp_ratio_target(p1);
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
float gamecore_sub_0141B7A0(gptr<S8744> p1)
{
    const slot::Vu vu = slot::vufile();
    float x1{};
    reset_double_spring_interp_cntrl((uint32_t)p1 + 352, 1.0f, x1);
    p1->f32_0180 = 1.0f;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 388, 0);
    q128 q1 = g::q_001e0fd0;
    p1->q_01a0 = q1;
    q128 q2 = g::q_001e0fc0;
    p1->q_01b0 = q2;
    vu.hset(2, q2.hi);
    vu.hset(4, q1.hi);
    return x1;
}

// gamecore_sub_0141B810 (0x141b810)
int32_t gamecore_sub_0141B810(gptr<S8745> p1, int32_t n1, gptr<S8732> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n3 = CAM_is_need_obstacle_avoid_ofst(p4);
    const float x3 = n3 != 1 ? 0.0f : xmul(xmul(x1, p3->f32_175c), p4->p_2c44->f32_00ac);
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    set_param_double_spring_interp_common(n1 + 64, 5.0f, -1.0f, 2.5f, -1.0f);
    float x4{};
    const int32_t n4 = doit_double_spring_interp_cntrl(n1 + 64, n2, x3, x2, fr, x4);
    p1->f32_0004 = xadd(p1->f32_0004, x4);
    r_f0 = x4;
    return n4;
}

// gamecore_sub_0141B900 (0x141b900)
int32_t gamecore_sub_0141B900(gptr<S8746> p1, gptr<S1105> p2)
{
    if ((uint32_t)p2->p_0000->p_0004 == 2)
        return 0;
    const float x1 = p1->f32_0008;
    bool b1 = xlt(x1, 0.0f);
    if (!b1)
        b1 = xlt(0.0f, x1);
    if (b1)
        return 1;
    const float x2 = p1->f32_0010;
    const bool b2 = xlt(x2, 0.0f);
    if (!b2)
    {
        if (!xlt(0.0f, x2))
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
        n3 = is_leave_camera_dist_to_look_at(p2);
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
    const int32_t n8 = GAMEUTIL_get_boss_obj(n2, n3, n4, n5, n6, n7, fr);
    p1->p_0000 = 0;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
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
    const int32_t n1 = get_camera_obj(p3);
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
    iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x9);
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
    float xd{};
    uint32_t nd{};
    if (!xeq(x3, x1))
    {
        GAMEUTIL_reset_interp_ratio_cntrl(p1, x3, xd);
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
        set_param_double_spring_interp_common(n1 + 448, x2, -1.0f, xmul(x2, 0.5f), -1.0f);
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
    const float x2 = xmul(xmul(xmul(p3->f32_01a0, p3->f32_01a4), p3->f32_01a8), p3->f32_01ac);
    at<float>(fr + 48) = xmul(x2, p5->f32_0068);
    at<float>(fr + 52) = xmul(x2, p5->f32_0080);
    if (!xeq(x1, 0.0f))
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
    const float x6 = xmul(at<float>(fr + 48), x5);
    at<float>(fr + 48) = x6;
    const float x7 = at<float>(fr + 20);
    const float x8 = at<float>(fr + 24);
    const float x9 = at<float>(fr + 28);
    at<float>(fr + 32) = vx::mul(at<float>(fr + 16), x6);
    at<float>(fr + 36) = vx::mul(x7, x6);
    at<float>(fr + 40) = vx::mul(x8, x6);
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
    p3->f32_0180 = vx::add(at<float>((uint32_t)p4 + 96 + 16), at<float>(fr + 32));
    p3->f32_0184 = vx::add(x10, x13);
    p3->f32_0188 = vx::add(x11, x14);
    p3->f32_018c = x12;
    const float x15 = at<float>(fr + 52);
    const uint32_t p6 = fr;
    const float x16 = at<float>(p6 + 4);
    const float x17 = at<float>(p6 + 8);
    const float x18 = at<float>(p6 + 12);
    at<float>(fr + 32) = vx::mul(at<float>(p6), x15);
    at<float>(fr + 36) = vx::mul(x16, x15);
    at<float>(fr + 40) = vx::mul(x17, x15);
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
    p3->f32_0190 = vx::add(at<float>((uint32_t)p4 + 96 + 16), at<float>(fr + 32));
    p3->f32_0194 = vx::add(x21, x24);
    p3->f32_0198 = vx::add(x22, x25);
    p3->f32_019c = x23;
    q128 q3 = at<q128>((uint32_t)p4 + 96 + 16);
    p3->q_0170 = q3;
    vu.hset(2, q3.hi);
    return x20;
}

// gamecore_sub_0141C4A0 (0x141c4a0)
float gamecore_sub_0141C4A0(gptr<S2916> p1, gptr<S2917> p2, float x1)
{
    if (xeq(x1, 0.0f))
        return 0.0f;
    float x2{};
    if (!xlt(0.0f, x1))
        x2 = GAMEUTIL_get_interp_value_interp_value_cntrl(p2);
    else
        x2 = GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
    return GAMEUTIL_mul_ratio(1, x1, x2);
}

// gamecore_sub_0141C518 (0x141c518)
void gamecore_sub_0141C518(gptr<S8768> p1, int32_t n1, gptr<S8769> p2, gptr<S2827> p3, float x1, float x2)
{
    const gptr<S10024> p4 = p3->p_0000;
    if (xlt(0.0f, p4->f32_0068))
    {
        if (!xlt(0.0f, p4->f32_0080))
            return;
        const float x3 = p2->f32_0008;
        const float x4 = p2->f32_0000;
        const float x5 = p2->f32_0004;
        const float x6 = xadd(xmul(x4, x4), xmul(x3, x3));
        const float x7 = xmul(x5, x5);
        if (!xlt(0.0f, x6) && !xlt(0.0f, x7))
            return;
        if (!xlt(x7, x6))
        {
            const float x8 = GAMEUTIL_get_dist_ratio(fdiv(x6, x7), 0.5f, 1.0f);
            p1->f32_0000 = xmul(x8, x1);
        }
        else
        {
            const float x9 = GAMEUTIL_get_dist_ratio(fdiv(x7, x6), 0.5f, 1.0f);
            at<float>(n1) = xmul(x9, x2);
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
    const float x5 = vx::add(0.0f, 1.0f);
    const float x6 = vx::mul(at<float>(fr + 4), at<float>(fr + 20));
    const float x7 = vx::mul(at<float>(fr + 8), at<float>(fr + 24));
    w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(at<float>(fr + 28))) << 32;
    vu.hset(2, w1);
    const float x8 = GAMEUTIL_convert_from_cos_to_linear_ratio(-asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x3, x4)), vx::mul(x5, x6)), vx::mul(x5, x7))) | 0)), fr);
    const float x9 = GAMEUTIL_get_dist_ratio(x8, 0.39999998f, 1.0f);
    x2 = GAMEUTIL_get_interp_value(p2->p_0000->f32_006c, 1.0f, x9);
    vu.hset(2, w1);
    return x2;
}

// doit_camera_view_angle_cntrl (0x141c718)
int32_t doit_camera_view_angle_cntrl(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n2 = get_cur_using_lws_anime_mode_base_class(p2);
    const int32_t n3 = n2 == 0 ? int32_t(0) : int32_t(is_view_angle_exist_lws_anime_mode_base(n2));
    float xd{}, x4{};
    int32_t n4{};
    if (n1 != 1)
    {
        const float x2 = fin(gamecore_sub_0141C9B8(n3, (uint32_t)p2 + 4976, n2));
        const float x3 = gamecore_sub_0141C9E8(n3, p2, n2);
        const uint32_t p3 = at<int32_t>((uint32_t)p2 + 4976);
        if (n3 != 1)
        {
            set_param_double_spring_interp_common(p1, at<float>(p3 + 340), at<float>(p3 + 348), at<float>(p3 + 344), -1.0f);
            doit_double_spring_interp_cntrl(p1, 0, fin(x3) * x2, x1, fr, xd);
            n4 = reset_double_spring_interp_cntrl((uint32_t)p1 + 32, 1.0f, xd);
            x4 = p1->f32_001c;
        }
        else
        {
            set_param_double_spring_interp_common((uint32_t)p1 + 32, at<float>(p3 + 340), at<float>(p3 + 348), at<float>(p3 + 344), -1.0f);
            doit_double_spring_interp_cntrl((uint32_t)p1 + 32, 0, x3, x1, fr, xd);
            n4 = reset_double_spring_interp_cntrl(p1, fin(p1->f32_003c) * x2, xd);
            x4 = p1->f32_001c;
        }
    }
    else
    {
        const float x5 = gamecore_sub_0141C9B8(n3, (uint32_t)p2 + 4976, n2);
        reset_double_spring_interp_cntrl(p1, x5, xd);
        n4 = reset_double_spring_interp_cntrl((uint32_t)p1 + 32, 1.0f, xd);
        x4 = p1->f32_001c;
    }
    const float x6 = fin(x4);
    if (x6 >= 1.0f)
    {
        if (179.0f >= x6)
        {
            r_f0 = x4;
            return n4;
        }
        float x7{};
        const int32_t n5 = reset_double_spring_interp_cntrl(p1, 179.0f, x7);
        r_f0 = x7;
        return n5;
    }
    float x8{};
    const int32_t n6 = reset_double_spring_interp_cntrl(p1, 1.0f, x8);
    r_f0 = x8;
    return n6;
}

// constructor_camera_view_angle_cntrl (0x141c940)
void constructor_camera_view_angle_cntrl(gptr<S2874> p1)
{
    constructor_double_spring_interp_cntrl(p1, 0.0009999999f);
    float xd{};
    reset_double_spring_interp_cntrl(p1, 45.0f, xd);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 32, 0.0001f);
    reset_double_spring_interp_cntrl((uint32_t)p1 + 32, 1.0f, xd);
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
    const int32_t n2 = is_view_angle_zoom_game_camera();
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
    tick(8);
    const int32_t n2 = getDrawScreenWidth();
    const float x10 = (float)n2 * -0.19999999f;
    tick(8);
    const int32_t n3 = getDrawScreenHeight();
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
    slot::kprintfContext__pff00000000f80(fr, g::a_0146c5d8, sx64(at<int32_t>(p2 + 304)), fr, xd, nd, 0x141cb8cu);
    float x9{};
    slot::iosDlPopLayer__pff00000000fe0(fr, x9, nd, 0x141cb94u);
    return x9;
}

// get_camera_mode_name (0x141cd80)
int32_t get_camera_mode_name(int32_t n1)
{
    if (n1 != 0)
    {
        if (n1 != 1)
        {
            if (n1 != 2)
            {
                if (n1 != 3)
                {
                    if (n1 != 4)
                    {
                        if (n1 != 5)
                        {
                            if (n1 != 6)
                                return g::a_0146c5c8;
                            return g::a_0146c5a8;
                        }
                        return g::a_0146c578;
                    }
                    return g::a_0146c550;
                }
                return g::a_0146c528;
            }
            return g::a_0146c508;
        }
        return g::a_0146c4e8;
    }
    return g::a_0146c4c8;
}

// change_to_player_camera_target (0x141cec0)
int32_t change_to_player_camera_target(gptr<S8800> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    int32_t n7 = DebugFindPlayer(p1->i32_0008, n1, n2, n3, n4, n5, n6, fr, x1);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    p1->i32_001c = n7;
    n7 = 1;
    r_f0 = x1;
    return n7;
}

// set_camera_parameter_cameraman (0x141cf00)
void set_camera_parameter_cameraman(gptr<S1105> p1, gptr<S6269> p2, gptr<S6270> p3, gptr<S1105> p4, float x1)
{
    set_camera_position(p1->p_0000, p2);
    set_camera_direction(p1->p_0000, p3);
    set_camera_up_direction(p1->p_0000, p4);
    const int32_t n1 = get_clip_screen(p1->p_0000);
    set_view_angle(n1, x1);
}

// set_camera_parameter_and_update_cameraman (0x141cf78)
int32_t set_camera_parameter_and_update_cameraman(gptr<S1105> p1, gptr<S6269> p2, gptr<S6270> p3, gptr<S1105> p4, float x1, uint32_t sp, float &r_f0)
{
    set_camera_position(p1->p_0000, p2);
    set_camera_direction(p1->p_0000, p3);
    set_camera_up_direction(p1->p_0000, p4);
    const int32_t n1 = get_clip_screen(p1->p_0000);
    set_view_angle(n1, x1);
    float x2{};
    const int32_t n2 = update_camera_obj(p1->p_0000, sp, x2);
    r_f0 = x2;
    return n2;
}

// get_camera_parameter_cameraman (0x141cff8)
void get_camera_parameter_cameraman(gptr<S8801> p1, gptr<S6275> p2, gptr<S6276> p3, int32_t n1, gptr<S6278> p4)
{
    const slot::Vu vu = slot::vufile();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_camera_position(p4->p_0000, xd, nd, 0x141d030u);
    q128 q1 = at<q128>(n2);
    p1->q_0000 = q1;
    const int32_t n3 = p4->p_0000;
    vu.hset(3, q1.hi);
    const int32_t n4 = slot::get_camera_direction(n3, xd, nd, 0x141d040u);
    q128 q2 = at<q128>(n4);
    p2->q_0000 = q2;
    const int32_t n5 = p4->p_0000;
    vu.hset(3, q2.hi);
    const int32_t n6 = slot::get_camera_up_direction(n5, xd, nd, 0x141d050u);
    q128 q3 = at<q128>(n6);
    p3->q_0000 = q3;
    const gptr<S1105> p5 = p4->p_0000;
    vu.hset(3, q3.hi);
    const int32_t n7 = get_clip_screen(p5);
    const float x1 = get_view_angle(n7);
    at<float>(n1) = x1;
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
    slot::isysGroupForExit__pfc0(n9, 0, fr, xd, nd, 0x141d158u);
    return n7;
}

// init_cameraman_manager (0x141d208)
void init_cameraman_manager(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_011fb604 = 0;
    g::i32_011fb600 = -1;
    int32_t n3 = 4;
    int32_t n4 = 18855448;
    for (;;)
    {
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
            break;
        n3 -= 1;
        n4 -= 4;
    }
    init_camera_lws_animation_manager(n1, n2, fr);
    init_camera_region_manager();
    constructor_camera_context(18855456);
    uint32_t nd{};
    float xd{};
    slot::push_camera_context(18855456, fr, xd, nd, 0x141d26cu);
    reset_camera_vs_ofst_cntrl_param_segment_array();
}

// get_main_cameraman_camera_obj (0x141d390)
int32_t get_main_cameraman_camera_obj()
{
    const int32_t n1 = at<int32_t>((g::i32_011fb600 << 2) + 18855432);
    return get_camera_obj(n1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::CAM_set_all_camera_base_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a140u); nb::CAM_set_all_camera_base_data(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14)); }
void CAM_set_all_camera_base_data_0x141a140(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128CAM_set_all_camera_base_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_set_all_camera_base_data(m, c, r); })
void lift_d1::CAM_interp_reset_aim_rot_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a160u); nb::CAM_interp_reset_aim_rot_common(e.i(4)); }
void CAM_interp_reset_aim_rot_common_0x141a160(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131CAM_interp_reset_aim_rot_commonEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_interp_reset_aim_rot_common(m, c, r); })
void a6ad::CAM_set_clip_max_rot_vel_aim_rot_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a170u); e.sf(0, nb::CAM_set_clip_max_rot_vel_aim_rot_common(e.i(4), e.f(12))); }
void CAM_set_clip_max_rot_vel_aim_rot_common_0x141a170(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad39CAM_set_clip_max_rot_vel_aim_rot_commonEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_set_clip_max_rot_vel_aim_rot_common(m, c, r); })
void a6ad::CAM_set_yaw_shortest_rot_flag_aim_rot_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a188u); nb::CAM_set_yaw_shortest_rot_flag_aim_rot_common(e.i(4), e.i(5)); }
void CAM_set_yaw_shortest_rot_flag_aim_rot_common_0x141a188(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad44CAM_set_yaw_shortest_rot_flag_aim_rot_commonEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_set_yaw_shortest_rot_flag_aim_rot_common(m, c, r); })
void lift_d1::CAM_set_interp_param_aim_rot_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a190u); nb::CAM_set_interp_param_aim_rot_common(e.i(4), e.f(12), e.f(13), e.i(29)); }
void CAM_set_interp_param_aim_rot_common_0x141a190(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135CAM_set_interp_param_aim_rot_commonEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_set_interp_param_aim_rot_common(m, c, r); })
void lift_d1::CAM_set_interp_param_extend_aim_rot_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a1c0u); nb::CAM_set_interp_param_extend_aim_rot_common(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void CAM_set_interp_param_extend_aim_rot_common_0x141a1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142CAM_set_interp_param_extend_aim_rot_commonEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_set_interp_param_extend_aim_rot_common(m, c, r); })
void a6ad::CAM_is_inside_of_stop_region_aim_rot_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a1f0u); e.si(2, nb::CAM_is_inside_of_stop_region_aim_rot_common(e.i(4))); }
void CAM_is_inside_of_stop_region_aim_rot_common_0x141a1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad43CAM_is_inside_of_stop_region_aim_rot_commonEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_is_inside_of_stop_region_aim_rot_common(m, c, r); })
void lift_d1::CAM_init_aim_angle_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a1f8u); nb::CAM_init_aim_angle_rot(e.i(4), e.i(5), e.i(29)); }
void CAM_init_aim_angle_rot_0x141a1f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122CAM_init_aim_angle_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_init_aim_angle_rot(m, c, r); })
void lift_d1::CAM_reset_aim_angle_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a298u); nb::CAM_reset_aim_angle_rot(e.i(4)); }
void CAM_reset_aim_angle_rot_0x141a298(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123CAM_reset_aim_angle_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_aim_angle_rot(m, c, r); })
void lift_d1::CAM_is_inside_of_region_aim_angle_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a2c8u); e.si(2, nb::CAM_is_inside_of_region_aim_angle_rot(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14))); }
void CAM_is_inside_of_region_aim_angle_rot_0x141a2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137CAM_is_inside_of_region_aim_angle_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_inside_of_region_aim_angle_rot(m, c, r); })
void lift_d1::CAM_constructor_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a2f8u); nb::CAM_constructor_target(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29)); }
void CAM_constructor_target_0x141a2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122CAM_constructor_targetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_constructor_target(m, c, r); })
void CAM_destructor_target_0x141a358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a358u); nb::CAM_destructor_target(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::CAM_doit_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a370u); e.si(2, nb::CAM_doit_target(e.i(2), e.i(4), e.i(5), e.f(12), e.i(29))); }
void CAM_doit_target_0x141a370(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115CAM_doit_targetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_target(m, c, r); })
void a6ad::CAM_is_motion_kind_change_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a620u); e.si(2, nb::CAM_is_motion_kind_change_target(e.i(4))); }
void CAM_is_motion_kind_change_target_0x141a620(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad32CAM_is_motion_kind_change_targetEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_is_motion_kind_change_target(m, c, r); })
void a6ad::CAM_get_motion_kind_interp_timer_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a628u); e.sf(0, nb::CAM_get_motion_kind_interp_timer_target(e.i(4))); }
void CAM_get_motion_kind_interp_timer_target_0x141a628(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad39CAM_get_motion_kind_interp_timer_targetEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_get_motion_kind_interp_timer_target(m, c, r); })
void lift_d1::CAM_get_motion_kind_interp_ratio_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a640u); e.sf(0, nb::CAM_get_motion_kind_interp_ratio_target(e.i(4))); }
void CAM_get_motion_kind_interp_ratio_target_0x141a640(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139CAM_get_motion_kind_interp_ratio_targetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_motion_kind_interp_ratio_target(m, c, r); })
void lift_d1::CAM_motion_kind_is_look_around_motion_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a658u); e.si(2, nb::CAM_motion_kind_is_look_around_motion_target(e.i(4))); }
void CAM_motion_kind_is_look_around_motion_target_0x141a658(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144CAM_motion_kind_is_look_around_motion_targetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_motion_kind_is_look_around_motion_target(m, c, r); })
void a6ad::CAM_motion_kind_act_auto_yaw_rot_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a668u); e.si(2, nb::CAM_motion_kind_act_auto_yaw_rot_target(e.i(4))); }
void CAM_motion_kind_act_auto_yaw_rot_target_0x141a668(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad39CAM_motion_kind_act_auto_yaw_rot_targetEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_motion_kind_act_auto_yaw_rot_target(m, c, r); })
void lift_d1::CAM_motion_kind_is_accept_auto_rot_motion_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a678u); e.si(2, nb::CAM_motion_kind_is_accept_auto_rot_motion_target(e.i(4))); }
void CAM_motion_kind_is_accept_auto_rot_motion_target_0x141a678(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d148CAM_motion_kind_is_accept_auto_rot_motion_targetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_motion_kind_is_accept_auto_rot_motion_target(m, c, r); })
void a6ad::CAM_motion_kind_is_accept_follow_rot_motion_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a688u); e.si(2, nb::CAM_motion_kind_is_accept_follow_rot_motion_target(e.i(4))); }
void CAM_motion_kind_is_accept_follow_rot_motion_target_0x141a688(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad50CAM_motion_kind_is_accept_follow_rot_motion_targetEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_motion_kind_is_accept_follow_rot_motion_target(m, c, r); })
void a7ad::CAM_get_motion_kind_follow_rot_axis_attr_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a698u); e.si(2, nb::CAM_get_motion_kind_follow_rot_axis_attr_target(e.i(4))); }
void CAM_get_motion_kind_follow_rot_axis_attr_target_0x141a698(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad47CAM_get_motion_kind_follow_rot_axis_attr_targetEPhP12R5900ContextP10PS2Runtime", { a7ad::CAM_get_motion_kind_follow_rot_axis_attr_target(m, c, r); })
void a6ad::CAM_motion_kind_is_mode_lock_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a6e0u); e.si(2, nb::CAM_motion_kind_is_mode_lock_target(e.i(4))); }
void CAM_motion_kind_is_mode_lock_target_0x141a6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad35CAM_motion_kind_is_mode_lock_targetEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_motion_kind_is_mode_lock_target(m, c, r); })
void lift_d1::CAM_motion_kind_get_interest_dir_reset_attr_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a6f0u); e.sl(2, nb::CAM_motion_kind_get_interest_dir_reset_attr_target(e.i(4))); }
void CAM_motion_kind_get_interest_dir_reset_attr_target_0x141a6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d150CAM_motion_kind_get_interest_dir_reset_attr_targetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_motion_kind_get_interest_dir_reset_attr_target(m, c, r); })
void a7ad::CAM_set_target_display_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a760u); e.sl(2, nb::CAM_set_target_display_flag(e.i(4), e.i(5), e.i(29))); }
void CAM_set_target_display_flag_0x141a760(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad27CAM_set_target_display_flagEPhP12R5900ContextP10PS2Runtime", { a7ad::CAM_set_target_display_flag(m, c, r); })
void lift_d1::CAM_get_target_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a7b8u); e.si(2, nb::CAM_get_target_obj(e.i(4))); }
void CAM_get_target_obj_0x141a7b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118CAM_get_target_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_target_obj(m, c, r); })
void lift_d1::CAM_get_target_riding_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a7c0u); e.si(2, nb::CAM_get_target_riding_obj(e.i(4))); }
void CAM_get_target_riding_obj_0x141a7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125CAM_get_target_riding_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_target_riding_obj(m, c, r); })
void lift_d1::CAM_get_ground_contact_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a7c8u); e.si(2, nb::CAM_get_ground_contact_obj(e.i(4))); }
void CAM_get_ground_contact_obj_0x141a7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126CAM_get_ground_contact_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_ground_contact_obj(m, c, r); })
void lift_d1::CAM_is_target_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a7e0u); e.si(2, nb::CAM_is_target_float(e.i(4), e.i(5))); }
void CAM_is_target_float_0x141a7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119CAM_is_target_floatEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_target_float(m, c, r); })
void lift_d1::CAM_is_target_fast_moving(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a880u); e.si(2, nb::CAM_is_target_fast_moving(e.i(4), e.i(29))); }
void CAM_is_target_fast_moving_0x141a880(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125CAM_is_target_fast_movingEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_target_fast_moving(m, c, r); })
void lift_d1::CAM_constructor_target_visibility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a908u); nb::CAM_constructor_target_visibility(e.i(4), e.i(29)); }
void CAM_constructor_target_visibility_0x141a908(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133CAM_constructor_target_visibilityEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_constructor_target_visibility(m, c, r); })
void lift_d1::CAM_doit_objective_target_visibility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a988u); float r1; e.sl(2, nb::CAM_doit_objective_target_visibility(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_objective_target_visibility_0x141a988(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136CAM_doit_objective_target_visibilityEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_objective_target_visibility(m, c, r); })
void lift_d1::CAM_is_visible_now_target_visibility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141aa80u); e.si(2, nb::CAM_is_visible_now_target_visibility(e.i(4))); }
void CAM_is_visible_now_target_visibility_0x141aa80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136CAM_is_visible_now_target_visibilityEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_visible_now_target_visibility(m, c, r); })
void lift_d1::CAM_is_return_cam_posi_target_visibility(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141aa90u); e.si(2, nb::CAM_is_return_cam_posi_target_visibility(e.i(4))); }
void CAM_is_return_cam_posi_target_visibility_0x141aa90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140CAM_is_return_cam_posi_target_visibilityEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_return_cam_posi_target_visibility(m, c, r); })
void lift_d1::CAM_init_camera_warp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141aa98u); nb::CAM_init_camera_warp_cntrl(e.i(4), e.i(5), e.i(6), e.i(7)); }
void CAM_init_camera_warp_cntrl_0x141aa98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126CAM_init_camera_warp_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_init_camera_warp_cntrl(m, c, r); })
void lift_d1::CAM_reset_camera_warp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141aad0u); nb::CAM_reset_camera_warp_cntrl(e.i(4)); }
void CAM_reset_camera_warp_cntrl_0x141aad0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127CAM_reset_camera_warp_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_camera_warp_cntrl(m, c, r); })
void lift_d1::CAM_doit_camera_warp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ab10u); nb::CAM_doit_camera_warp_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void CAM_doit_camera_warp_cntrl_0x141ab10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126CAM_doit_camera_warp_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_camera_warp_cntrl(m, c, r); })
void lift_d1::CAM_act_warp_camera_warp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141aba8u); e.si(2, nb::CAM_act_warp_camera_warp_cntrl(e.i(4), e.i(6), e.f(12), e.f(13))); }
void CAM_act_warp_camera_warp_cntrl_0x141aba8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130CAM_act_warp_camera_warp_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_act_warp_camera_warp_cntrl(m, c, r); })
void lift_d1::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141aca8u); nb::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(e.i(4), e.f(12), e.f(13)); }
void CAM_set_invisible_warp_apply_range_camera_warp_cntrl_0x141aca8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d152CAM_set_invisible_warp_apply_range_camera_warp_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_set_invisible_warp_apply_range_camera_warp_cntrl(m, c, r); })
void lift_d1::CAM_act_warp_order_camera_warp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141acb8u); nb::CAM_act_warp_order_camera_warp_cntrl(e.i(4)); }
void CAM_act_warp_order_camera_warp_cntrl_0x141acb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136CAM_act_warp_order_camera_warp_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_act_warp_order_camera_warp_cntrl(m, c, r); })
void lift_d1::CAM_reset_view_cut_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141acc8u); nb::CAM_reset_view_cut_avoid_cntrl(e.i(4), e.i(5), e.i(29)); }
void CAM_reset_view_cut_avoid_cntrl_0x141acc8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130CAM_reset_view_cut_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_view_cut_avoid_cntrl(m, c, r); })
void lift_d1::CAM_get_update_yaw_by_view_cut_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ae50u); e.sf(0, nb::CAM_get_update_yaw_by_view_cut_avoid_cntrl(e.i(4), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void CAM_get_update_yaw_by_view_cut_avoid_cntrl_0x141ae50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142CAM_get_update_yaw_by_view_cut_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_update_yaw_by_view_cut_avoid_cntrl(m, c, r); })
void lift_d1::CAM_get_update_pitch_by_view_cut_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141af08u); e.sf(0, nb::CAM_get_update_pitch_by_view_cut_avoid_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void CAM_get_update_pitch_by_view_cut_avoid_cntrl_0x141af08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144CAM_get_update_pitch_by_view_cut_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_update_pitch_by_view_cut_avoid_cntrl(m, c, r); })
void lift_d1::CAM_is_acting_view_cut_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b010u); e.si(2, nb::CAM_is_acting_view_cut_avoid_cntrl(e.i(4))); }
void CAM_is_acting_view_cut_avoid_cntrl_0x141b010(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134CAM_is_acting_view_cut_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_acting_view_cut_avoid_cntrl(m, c, r); })
void lift_d1::CAM_set_param_view_cut_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b020u); nb::CAM_set_param_view_cut_avoid_cntrl(e.i(4), e.f(12), e.f(13)); }
void CAM_set_param_view_cut_avoid_cntrl_0x141b020(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134CAM_set_param_view_cut_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_set_param_view_cut_avoid_cntrl(m, c, r); })
void lift_d1::CAM_reset_obstacle_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b030u); nb::CAM_reset_obstacle_avoid_cntrl(e.i(4)); }
void CAM_reset_obstacle_avoid_cntrl_0x141b030(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130CAM_reset_obstacle_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_obstacle_avoid_cntrl(m, c, r); })
void lift_d1::CAM_is_need_obstacle_avoid_ofst(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b048u); e.si(2, nb::CAM_is_need_obstacle_avoid_ofst(e.i(4))); }
void CAM_is_need_obstacle_avoid_ofst_0x141b048(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131CAM_is_need_obstacle_avoid_ofstEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_is_need_obstacle_avoid_ofst(m, c, r); })
void lift_d1::CAM_act_avoid_rot_obstacle_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b0a0u); e.si(2, nb::CAM_act_avoid_rot_obstacle_avoid_cntrl(e.i(4), e.i(5))); }
void CAM_act_avoid_rot_obstacle_avoid_cntrl_0x141b0a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138CAM_act_avoid_rot_obstacle_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_act_avoid_rot_obstacle_avoid_cntrl(m, c, r); })
void a6ad::CAM_is_use_obstacle_target_ofst_interp_coe(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b0f8u); e.si(2, nb::CAM_is_use_obstacle_target_ofst_interp_coe(e.f(12), e.f(13))); }
void CAM_is_use_obstacle_target_ofst_interp_coe_0x141b0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad42CAM_is_use_obstacle_target_ofst_interp_coeEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_is_use_obstacle_target_ofst_interp_coe(m, c, r); })
void lift_d1::CAM_constructor_base_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b110u); nb::CAM_constructor_base_look_at(e.i(4)); }
void CAM_constructor_base_look_at_0x141b110(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128CAM_constructor_base_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_constructor_base_look_at(m, c, r); })
void lift_d1::CAM_doit_base_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b150u); nb::CAM_doit_base_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void CAM_doit_base_look_at_0x141b150(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121CAM_doit_base_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_base_look_at(m, c, r); })
void lift_d1::CAM_constructor_look_at_spring(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b1c0u); nb::CAM_constructor_look_at_spring(e.i(4), e.i(29)); }
void CAM_constructor_look_at_spring_0x141b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130CAM_constructor_look_at_springEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_constructor_look_at_spring(m, c, r); })
void lift_d1::CAM_doit_look_at_spring(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b248u); nb::CAM_doit_look_at_spring(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void CAM_doit_look_at_spring_0x141b248(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123CAM_doit_look_at_springEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_look_at_spring(m, c, r); })
void lift_d1::CAM_reset_mode_ratio_follow_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b2c0u); nb::CAM_reset_mode_ratio_follow_rot(e.i(4), e.i(5), e.i(6), e.i(29)); }
void CAM_reset_mode_ratio_follow_rot_0x141b2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131CAM_reset_mode_ratio_follow_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_mode_ratio_follow_rot(m, c, r); })
void lift_d1::CAM_doit_follow_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b380u); float r1; e.si(2, nb::CAM_doit_follow_rot(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_follow_rot_0x141b380(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119CAM_doit_follow_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_follow_rot(m, c, r); })
void lift_d1::gamecore_sub_0141B428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b428u); e.sf(0, nb::gamecore_sub_0141B428(e.f(12), e.f(13))); }
void gamecore_sub_0141B428_0x141b428(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B428EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B428(m, c, r); })
void lift_d1::gamecore_sub_0141B450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b450u); float r1; e.si(2, nb::gamecore_sub_0141B450(e.i(4), e.f(0), r1)); e.sf(0, r1); }
void gamecore_sub_0141B450_0x141b450(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B450EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B450(m, c, r); })
void lift_d1::gamecore_sub_0141B480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b480u); nb::gamecore_sub_0141B480(e.i(4)); }
void gamecore_sub_0141B480_0x141b480(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B480EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B480(m, c, r); })
void lift_d1::gamecore_sub_0141B488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b488u); nb::gamecore_sub_0141B488(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void gamecore_sub_0141B488_0x141b488(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B488EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B488(m, c, r); })
void lift_d1::gamecore_sub_0141B520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b520u); e.sf(0, nb::gamecore_sub_0141B520(e.i(4), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_0141B520_0x141b520(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B520EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B520(m, c, r); })
void lift_d1::gamecore_sub_0141B5B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b5b8u); nb::gamecore_sub_0141B5B8(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141B5B8_0x141b5b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B5B8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B5B8(m, c, r); })
void lift_d1::gamecore_sub_0141B650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b650u); nb::gamecore_sub_0141B650(e.i(4)); }
void gamecore_sub_0141B650_0x141b650(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B650EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B650(m, c, r); })
void lift_d1::gamecore_sub_0141B6C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b6c0u); nb::gamecore_sub_0141B6C0(e.i(4), e.i(7)); }
void gamecore_sub_0141B6C0_0x141b6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B6C0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B6C0(m, c, r); })
void lift_d1::gamecore_sub_0141B7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b7a0u); e.sf(0, nb::gamecore_sub_0141B7A0(e.i(4))); }
void gamecore_sub_0141B7A0_0x141b7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B7A0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B7A0(m, c, r); })
void lift_d1::gamecore_sub_0141B810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b810u); float r1; e.si(2, nb::gamecore_sub_0141B810(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0141B810_0x141b810(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B810EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B810(m, c, r); })
void lift_d1::gamecore_sub_0141B900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b900u); e.si(2, nb::gamecore_sub_0141B900(e.i(4), e.i(5))); }
void gamecore_sub_0141B900_0x141b900(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B900EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B900(m, c, r); })
void lift_d1::gamecore_sub_0141B978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b978u); e.si(2, nb::gamecore_sub_0141B978(e.i(4))); }
void gamecore_sub_0141B978_0x141b978(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B978EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B978(m, c, r); })
void lift_d1::gamecore_sub_0141B988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b988u); e.si(2, nb::gamecore_sub_0141B988(e.i(4))); }
void gamecore_sub_0141B988_0x141b988(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B988EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B988(m, c, r); })
void lift_d1::gamecore_sub_0141B998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b998u); e.si(2, nb::gamecore_sub_0141B998(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141B998_0x141b998(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141B998EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141B998(m, c, r); })
void lift_d1::gamecore_sub_0141BA40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ba40u); e.si(2, nb::gamecore_sub_0141BA40(e.i(4), e.f(12))); }
void gamecore_sub_0141BA40_0x141ba40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BA40EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BA40(m, c, r); })
void lift_d1::gamecore_sub_0141BA68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ba68u); nb::gamecore_sub_0141BA68(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141BA68_0x141ba68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BA68EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BA68(m, c, r); })
void lift_d1::gamecore_sub_0141BB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb20u); nb::gamecore_sub_0141BB20(e.i(4), e.i(5), e.f(12)); }
void gamecore_sub_0141BB20_0x141bb20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BB20EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BB20(m, c, r); })
void lift_d1::gamecore_sub_0141BB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb88u); nb::gamecore_sub_0141BB88(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void gamecore_sub_0141BB88_0x141bb88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BB88EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BB88(m, c, r); })
void lift_d1::gamecore_sub_0141BC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bc78u); nb::gamecore_sub_0141BC78(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141BC78_0x141bc78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BC78EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BC78(m, c, r); })
void lift_d1::gamecore_sub_0141BCF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bcf8u); e.si(2, nb::gamecore_sub_0141BCF8(e.i(5))); }
void gamecore_sub_0141BCF8_0x141bcf8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BCF8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BCF8(m, c, r); })
void lift_d1::gamecore_sub_0141BD08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bd08u); e.sf(0, nb::gamecore_sub_0141BD08(e.i(4), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0141BD08_0x141bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BD08EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BD08(m, c, r); })
void lift_d1::gamecore_sub_0141BDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bdd8u); nb::gamecore_sub_0141BDD8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0141BDD8_0x141bdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BDD8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BDD8(m, c, r); })
void lift_d1::gamecore_sub_0141BE60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141be60u); nb::gamecore_sub_0141BE60(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0141BE60_0x141be60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BE60EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BE60(m, c, r); })
void lift_d1::gamecore_sub_0141BF48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bf48u); nb::gamecore_sub_0141BF48(e.i(4), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_0141BF48_0x141bf48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BF48EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BF48(m, c, r); })
void lift_d1::gamecore_sub_0141BFA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bfa8u); nb::gamecore_sub_0141BFA8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_0141BFA8_0x141bfa8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141BFA8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141BFA8(m, c, r); })
void lift_d1::gamecore_sub_0141C0A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c0a8u); e.sf(0, nb::gamecore_sub_0141C0A8(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_0141C0A8_0x141c0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C0A8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C0A8(m, c, r); })
void lift_d1::gamecore_sub_0141C0F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c0f0u); e.sf(0, nb::gamecore_sub_0141C0F0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C0F0_0x141c0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C0F0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C0F0(m, c, r); })
void lift_d1::gamecore_sub_0141C110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c110u); e.sf(0, nb::gamecore_sub_0141C110(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C110_0x141c110(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C110EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C110(m, c, r); })
void lift_d1::gamecore_sub_0141C138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c138u); e.sf(0, nb::gamecore_sub_0141C138(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C138_0x141c138(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C138EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C138(m, c, r); })
void lift_d1::gamecore_sub_0141C160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c160u); e.sf(0, nb::gamecore_sub_0141C160(e.i(4))); }
void gamecore_sub_0141C160_0x141c160(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C160EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C160(m, c, r); })
void lift_d1::gamecore_sub_0141C188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c188u); nb::gamecore_sub_0141C188(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0141C188_0x141c188(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C188EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C188(m, c, r); })
void lift_d1::gamecore_sub_0141C218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c218u); nb::gamecore_sub_0141C218(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void gamecore_sub_0141C218_0x141c218(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C218EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C218(m, c, r); })
void lift_d1::gamecore_sub_0141C2E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c2e8u); e.sf(0, nb::gamecore_sub_0141C2E8(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_0141C2E8_0x141c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C2E8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C2E8(m, c, r); })
void lift_d1::gamecore_sub_0141C4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c4a0u); e.sf(0, nb::gamecore_sub_0141C4A0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C4A0_0x141c4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C4A0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C4A0(m, c, r); })
void lift_d1::gamecore_sub_0141C518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c518u); nb::gamecore_sub_0141C518(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13)); }
void gamecore_sub_0141C518_0x141c518(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C518EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C518(m, c, r); })
void lift_d1::gamecore_sub_0141C620(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c620u); e.sf(0, nb::gamecore_sub_0141C620(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141C620_0x141c620(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C620EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C620(m, c, r); })
void lift_d1::doit_camera_view_angle_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c718u); float r1; e.si(2, nb::doit_camera_view_angle_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void doit_camera_view_angle_cntrl_0x141c718(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128doit_camera_view_angle_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_view_angle_cntrl(m, c, r); })
void lift_d1::constructor_camera_view_angle_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c940u); nb::constructor_camera_view_angle_cntrl(e.i(4)); }
void constructor_camera_view_angle_cntrl_0x141c940(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135constructor_camera_view_angle_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_view_angle_cntrl(m, c, r); })
void lift_d1::get_view_angle_camera_view_angle_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9b0u); e.sf(0, nb::get_view_angle_camera_view_angle_cntrl(e.i(4))); }
void get_view_angle_camera_view_angle_cntrl_0x141c9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138get_view_angle_camera_view_angle_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_view_angle_camera_view_angle_cntrl(m, c, r); })
void lift_d1::gamecore_sub_0141C9B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9b8u); e.sf(0, nb::gamecore_sub_0141C9B8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9B8_0x141c9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C9B8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C9B8(m, c, r); })
void lift_d1::gamecore_sub_0141C9E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9e8u); e.sf(0, nb::gamecore_sub_0141C9E8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9E8_0x141c9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141C9E8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141C9E8(m, c, r); })
void gamecore_sub_0141CA50_0x141ca50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ca50u); e.sf(0, nb::gamecore_sub_0141CA50(e.i(4), e.i(5), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::get_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cd68u); e.si(2, nb::get_camera_obj(e.i(4))); }
void get_camera_obj_0x141cd68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114get_camera_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_obj(m, c, r); })
void a6ad::set_camera_mode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cd70u); nb::set_camera_mode(e.i(4), e.i(5)); }
void set_camera_mode_0x141cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad15set_camera_modeEPhP12R5900ContextP10PS2Runtime", { a6ad::set_camera_mode(m, c, r); })
void a6ad::get_cur_camera_mode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cd78u); e.si(2, nb::get_cur_camera_mode(e.i(4))); }
void get_cur_camera_mode_0x141cd78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19get_cur_camera_modeEPhP12R5900ContextP10PS2Runtime", { a6ad::get_cur_camera_mode(m, c, r); })
void a6ad::get_camera_mode_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cd80u); e.si(2, nb::get_camera_mode_name(e.i(4))); }
void get_camera_mode_name_0x141cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20get_camera_mode_nameEPhP12R5900ContextP10PS2Runtime", { a6ad::get_camera_mode_name(m, c, r); })
void a6ad::get_camera_target_group(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce30u); e.si(2, nb::get_camera_target_group(e.i(4))); }
void get_camera_target_group_0x141ce30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23get_camera_target_groupEPhP12R5900ContextP10PS2Runtime", { a6ad::get_camera_target_group(m, c, r); })
void lift_d1::get_player_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce48u); e.si(2, nb::get_player_collision_group_cameraman(e.i(4))); }
void get_player_collision_group_cameraman_0x141ce48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136get_player_collision_group_cameramanEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_player_collision_group_cameraman(m, c, r); })
void a6ad::get_lws_animation_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce50u); e.si(2, nb::get_lws_animation_collision_group_cameraman(e.i(4))); }
void get_lws_animation_collision_group_cameraman_0x141ce50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad43get_lws_animation_collision_group_cameramanEPhP12R5900ContextP10PS2Runtime", { a6ad::get_lws_animation_collision_group_cameraman(m, c, r); })
void lift_d1::get_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce58u); e.si(2, nb::get_game_camera(e.i(4))); }
void get_game_camera_0x141ce58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115get_game_cameraEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_game_camera(m, c, r); })
void a6ad::get_game_camera_WV_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce68u); e.si(2, nb::get_game_camera_WV_matrix(e.i(4))); }
void get_game_camera_WV_matrix_0x141ce68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25get_game_camera_WV_matrixEPhP12R5900ContextP10PS2Runtime", { a6ad::get_game_camera_WV_matrix(m, c, r); })
void a6ad::is_game_camera_mode_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce70u); e.si(2, nb::is_game_camera_mode_now(e.i(4))); }
void is_game_camera_mode_now_0x141ce70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23is_game_camera_mode_nowEPhP12R5900ContextP10PS2Runtime", { a6ad::is_game_camera_mode_now(m, c, r); })
void lift_d1::is_camera_target_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce80u); e.si(2, nb::is_camera_target_change(e.i(4))); }
void is_camera_target_change_0x141ce80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123is_camera_target_changeEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_camera_target_change(m, c, r); })
void lift_d1::is_camera_target_debug_move(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce98u); e.si(2, nb::is_camera_target_debug_move()); }
void is_camera_target_debug_move_0x141ce98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127is_camera_target_debug_moveEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_camera_target_debug_move(m, c, r); })
void a6ad::change_camera_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cea0u); nb::change_camera_target(e.i(4), e.i(5)); }
void change_camera_target_0x141cea0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20change_camera_targetEPhP12R5900ContextP10PS2Runtime", { a6ad::change_camera_target(m, c, r); })
void change_to_player_camera_target_0x141cec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cec0u); float r1; e.si(2, nb::change_to_player_camera_target(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::set_camera_parameter_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cf00u); nb::set_camera_parameter_cameraman(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void set_camera_parameter_cameraman_0x141cf00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130set_camera_parameter_cameramanEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_camera_parameter_cameraman(m, c, r); })
void set_camera_parameter_and_update_cameraman_0x141cf78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cf78u); float r1; e.si(2, nb::set_camera_parameter_and_update_cameraman(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a6ad::get_camera_parameter_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cff8u); nb::get_camera_parameter_cameraman(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void get_camera_parameter_cameraman_0x141cff8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad30get_camera_parameter_cameramanEPhP12R5900ContextP10PS2Runtime", { a6ad::get_camera_parameter_cameraman(m, c, r); })
void check_free_cameraman_0x141d090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d090u); float r1; e.si(2, nb::check_free_cameraman(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0141D0E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d0e0u); e.si(2, nb::gamecore_sub_0141D0E0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0141D0E0_0x141d0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141D0E0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141D0E0(m, c, r); })
void lift_d1::gamecore_sub_0141D178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d178u); nb::gamecore_sub_0141D178(); }
void gamecore_sub_0141D178_0x141d178(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141D178EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141D178(m, c, r); })
void lift_d1::gamecore_sub_0141D180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d180u); nb::gamecore_sub_0141D180(); }
void gamecore_sub_0141D180_0x141d180(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_0141D180EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_0141D180(m, c, r); })
void lift_d1::init_cameraman_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d208u); nb::init_cameraman_manager(e.i(10), e.i(11), e.i(29)); }
void init_cameraman_manager_0x141d208(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122init_cameraman_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::init_cameraman_manager(m, c, r); })
void lift_d1::get_main_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d370u); e.si(2, nb::get_main_cameraman()); }
void get_main_cameraman_0x141d370(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118get_main_cameramanEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_main_cameraman(m, c, r); })
void lift_d1::get_main_cameraman_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d390u); e.si(2, nb::get_main_cameraman_camera_obj()); }
void get_main_cameraman_camera_obj_0x141d390(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129get_main_cameraman_camera_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_main_cameraman_camera_obj(m, c, r); })
#endif
