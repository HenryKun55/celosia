// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0140E598 (0x140e598)
int32_t gamecore_sub_0140E598(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sheetMgrUnloadSegmentIndex(linked<0x140e5a4u, 0x140e5a8u>(), n1, 0, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// player_collision_check_direct_water_surface_plus (0x140e5c0)
int32_t player_collision_check_direct_water_surface_plus(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 288;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 176, xd, nd, 0x140e608u);
    if (n2 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n2;
        at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
    }
    if (n3 == 1)
    {
        const int32_t n4 = slot::get_cur_camera_target(p3, xd, nd, 0x140e640u);
        if (n4 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n4;
            at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
        }
    }
    tick(8);
    const int32_t n5 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = fr + 176;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 16, p1, p2, n5, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140e6a4u);
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p3);
    tick(8);
    const int32_t n8 = GetWaterSurfacePositionY(fr + 208, p1, n7, 0, 0, 0, 0, p1->f32_0004, p2->f32_0004, fr, xd);
    if (n8 == 1)
    {
        tick(8);
        ConstructorCollisionPoint(fr + 96, fr);
        const float x1 = at<float>(fr + 208);
        at<q128>(fr + 160) = p1->q_0000;
        at<float>(fr + 164) = x1;
    }
    if (n6 != 1)
    {
        if (n8 == 1)
        {
            tick(8);
            CopyCollisionPoint(n1, fr + 96);
        }
    }
    else if (n8 != n6 || fin(at<float>(fr + 164)) <= fin(at<float>(fr + 84)))
    {
        tick(8);
        CopyCollisionPoint(n1, fr + 16);
    }
    else
    {
        tick(8);
        CopyCollisionPoint(n1, fr + 96);
    }
    if (n6 == 1)
        return 1;
    if (n8 != 1)
        return 0;
    return 1;
}

// player_collision_check_direct (0x140f0c8)
int32_t player_collision_check_direct(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f110u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(p1, xd, nd, 0x140f148u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n6;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p1);
    at<int32_t>(fr) = fr + 16;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n7, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140f1a8u);
    return n8;
}

// create_camera_collisionDB (0x140f2d8)
void create_camera_collisionDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f340u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n8 = slot::get_cur_camera_target(n2, xd, nd, 0x140f378u);
        if (n8 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n8;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const float x4 = z2c::get_camera_collision_data_base_filter_radius(x1, x2, x3);
    at<int32_t>(fr) = fr + 16;
    slot::GetCollisionDBCallBack(n1, n3, n6, n7, g::a_011288d0, 0, 0, g::a_01123850, x4, fr, xd, nd, 0x140f3e0u);
}

// camera_collision_check_with_keep (0x140f448)
int32_t camera_collision_check_with_keep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    at<int32_t>(fr + 64) = n6;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::get_camera_move_collision_group(n5, xd, nd, 0x140f4c4u);
    tick(8);
    const int32_t n8 = z2c::CAM_get_target_riding_obj(n2 + 572);
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 32, xd, nd, 0x140f4e0u);
    if (n8 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n8;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    const int32_t n9 = slot::get_cur_camera_target(n5, xd, nd, 0x140f50cu);
    if (n9 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n9;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    tick(8);
    const float x1 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, 0.099999994f, 0.39999998f);
    at<int32_t>(fr) = fr + 32;
    slot::GetCollisionDBCallBack(n2 + 6144, n7, n3, n4, g::a_011288d0, 0, 0, g::a_01123850, x1, fr, xd, nd, 0x140f578u);
    int32_t n10{};
    float x2{};
    if (at<int32_t>(fr + 64) != 1)
    {
        n10 = slot::ClipCollisionFinderWithVariableKeepCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5e0u);
        r_f0 = x2;
        return n10;
    }
    n10 = slot::ClipCollisionFinderWithVariableKeep4DCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5b0u);
    r_f0 = x2;
    return n10;
}

// check_camera_position_float_by_collision (0x140f618)
int32_t check_camera_position_float_by_collision(gptr<S8434> p1, gptr<S1105> p2, int32_t n1, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f678u);
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 80, xd, nd, 0x140f690u);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n3;
        at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f6c8u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n6;
            at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
        }
    }
    tick(8);
    const float x3 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 80;
    slot::GetCollisionDBCallBack(n1, n5, p3, p3, g::a_011288d0, 0, 0, g::a_01123850, x3, fr, xd, nd, 0x140f73cu);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 16, p3, p3, n1, g::a_0140fad8, 0, 0, fr + 64, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f764u);
    if (n7 != 1)
    {
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        return 0;
    }
    p1->q_0000 = at<q128>(fr + 16);
    if (p2 != 0)
    {
        tick(8);
        CopyCollisionDynamics(p2, fr + 16);
    }
    return 1;
}

// gamecore_sub_0140FA58 (0x140fa58)
int32_t gamecore_sub_0140FA58(int32_t n1, int32_t n2)
{
    const int32_t n3 = GAMEUTIL_is_horse_obj(n1);
    if (n3 == 1)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::CollisionObjectJudgeCallbackExceptPluralObj(n1, n2, xd, nd, 0x140fa94u);
        if (n4 == n3)
            return n4;
    }
    return 0;
}

// gamecore_sub_0140FAD8 (0x140fad8)
int32_t gamecore_sub_0140FAD8(int32_t n1, gptr<S8443> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0000;
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1)
    {
        r_f0 = x1;
        return n2;
    }
    x1 = x2;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_01410240 (0x1410240)
void gamecore_sub_01410240(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, n5{};
    float xd{}, x2{}, x3{}, x4{};
    gptr<S1105> p4{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    slot::gamecore_sub_01410B48(fr, p1, p2, fr, xd, nd, 0x14102a8u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x14102b8u);
    if ((uint32_t)p2->p_0000->i32_00a8 == 1)
        at<float>(fr + 20) = 0.0f;
    tick(8);
    gamecore_sub_01410C78(fr + 24, fr + 28, p1, p2, p3, fr);
    tick(8);
    z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), at<float>(fr + 24), x2);
    p1->f32_0030 = x2;
    p4 = p2->p_0000;
    tick(8);
    n3 = GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 20), at<float>(fr + 28), fin(p4->f32_00ac) * 0.017453292f, fin(p4->f32_00b0) * 0.017453292f, fr, x3);
    p1->f32_0034 = x3;
    tick(8);
    z2c::get_upper_limit_clip_default_pitch_camera_target_approach(n3, (uint32_t)p2 + 1696, x3, x4);
    p1->f32_0034 = x4;
    tick(8);
    gamecore_sub_01410D58(p1, p2, n1, n2, p1->f32_0030, x4, x1, fr);
    n4 = p2->p_0000->i32_00d0;
    if (n4 != 1)
    {
        n5 = p1->i32_0378;
        n6 = (int32_t)((n5 ^ 1) != 0);
    }
    else
    {
        tick(8);
        n7 = z2c::get_yaw_pitch_camera_target_lost_angle((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p2 + 1632, p2, fr, p1->f32_0030, p1->f32_0034);
        if (n7 != n4)
        {
            n8 = p1->i32_0378;
            if (n8 == n4)
                n6 = 0;
            else
            {
                tick(8);
                n9 = is_must_reach_normal_default_angle(p2, fr);
                if (n9 == n4)
                {
                    tick(8);
                    n10 = begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 912, p2, 0, 0, 0, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, p1->f32_0030, p1->f32_0034, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    if (n10 == n9)
                    {
                        n6 = 3;
                        goto L_141040c;
                    }
                    n6 = 1;
                    goto L_141040c;
                }
                n6 = 1;
            }
        }
        else
            n6 = 2;
    }
L_141040c:;
    if (n6 != 3)
    {
        tick(8);
        z2c::end_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 912);
    }
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n6, 0, 0.0f, x1);
}

// is_must_reach_normal_default_angle (0x1410a38)
int32_t is_must_reach_normal_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = z2c::CAM_get_ground_contact_obj((uint32_t)p1 + 572);
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1 || (uint32_t)p1->p_0000->p_0004 == 2)
        return 1;
    return 0;
}

// gamecore_sub_01410A90 (0x1410a90)
void gamecore_sub_01410A90(gptr<S1105> p1)
{
    p1->i32_0378 = 1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// gamecore_sub_01410AB8 (0x1410ab8)
float gamecore_sub_01410AB8(gptr<S8468> p1)
{
    float x1{};
    if (p1->i32_0060 != 1)
    {
        x1 = p1->f32_001c;
        const float x2 = p1->f32_002c;
        p1->f32_0040 = x1;
        p1->f32_0044 = x2;
        p1->f32_0038 = x1;
        p1->f32_003c = x2;
        return x1;
    }
    const float x3 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 96);
    const float x4 = GAMEUTIL_get_interp_yaw(p1->f32_0038, p1->f32_001c, x3);
    const float x5 = p1->f32_003c;
    p1->f32_0040 = x4;
    x1 = GAMEUTIL_get_interp_pitch(x5, p1->f32_002c, x3);
    p1->f32_0044 = x1;
    return x1;
}

// gamecore_sub_01410C78 (0x1410c78)
void gamecore_sub_01410C78(gptr<S8469> p1, gptr<S8470> p2, int32_t n1, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p2->f32_0000 = 0.0f;
    p1->f32_0000 = 0.0f;
    const float x1 = z2c::CAM_get_interp_slope_pitch_ofst(n1 + 144);
    p2->f32_0000 = fin(p2->f32_0000) + fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x1410cccu);
    gptr<S1105> p5{};
    if (n2 != 1)
        p5 = p3->p_0000;
    else
    {
        p2->f32_0000 = fin(p2->f32_0000) + fin(p3->f32_175c) * (fin(p4->p_2c44->f32_00b0) * 0.017453292f);
        p5 = p3->p_0000;
    }
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_00c8) * 0.017453292f;
    p2->f32_0000 = fin(p2->f32_0000) + fin(p3->p_0000->f32_00cc) * 0.017453292f;
}

// gamecore_sub_01410D58 (0x1410d58)
void gamecore_sub_01410D58(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01410EE8(p1, n2, x1, x2, x3, fr);
    tick(8);
    gamecore_sub_01410F68(p1, p2, n1, n2, x3, fr);
    if (n2 != 1)
    {
        doit_camera_target_visible_angle_manager((uint32_t)p1 + 912, p2, n1, x3, sp);
        return;
    }
    float xd{};
    z2c::reset_camera_target_visible_angle_manager((uint32_t)p1 + 912, xd);
}

// gamecore_sub_01410E20 (0x1410e20)
int32_t gamecore_sub_01410E20(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if ((uint32_t)(n1 - 100) >= 6u)
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n9{};
    switch (n1 - 100)
    {
    case 0: case 5:
    {
        return 0;
    }
    case 1:
    {
        n9 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x1410e68u);
        return n9;
    }
    case 2:
    {
        tick(8);
        const int32_t n10 = z2c::get_place_status_camera_place_status(n2 + 4720);
        if (n10 != 2)
        {
            const int32_t n11 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x1410ea0u);
            tick(8);
            n9 = GAMEUTIL_get_parent_object(n11, fr);
            return n9;
        }
        tick(8);
        n9 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 3:
    {
        tick(8);
        n9 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 4:
    {
        tick(8);
        n9 = GAMEUTIL_get_boss_obj(n3, n4, n5, n6, n7, n8, fr, xd);
        return n9;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01410EE8 (0x1410ee8)
void gamecore_sub_01410EE8(gptr<S1105> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->f32_0350 = x1;
    p1->f32_0354 = x2;
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 856, n1, x1, 0.0f, x3, fr);
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 872, n1, x2, 0.0f, x3, sp);
}

// gamecore_sub_01410F68 (0x1410f68)
void gamecore_sub_01410F68(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (n2 != 1)
    {
        uint32_t nd{};
        float xd{};
        slot::GAMEUTIL_get_direction_by_yaw_pitch(fr, p1->f32_0364, p1->f32_0374, fr, xd, nd, 0x1410fecu);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 2016, fr, (uint32_t)p2 + 112, p2->f32_0098);
        tick(8);
        const int32_t n3 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
        tick(8);
        const int32_t n4 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, (uint32_t)p1 + 2016, n1, 0, n3, fr);
        tick(8);
        GAMEUTIL_doit_status_manager((uint32_t)p1 + 892, n4, 0, 0.0f, x1);
        tick(8);
        const float x2 = GAMEUTIL_get_status_continue_time_status_manager((uint32_t)p1 + 892);
        if (1.0f <= fin(x2))
        {
            tick(8);
            const int32_t n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 892);
            p1->i32_0378 = n5;
        }
        return;
    }
    p1->i32_0378 = n2;
    tick(8);
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// doit_camera_dist_to_look_at (0x14112e8)
void doit_camera_dist_to_look_at(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x2{}, xd{}, x3{}, x4{};
    int32_t n3{}, n4{}, n5{};
    gptr<S1105> p3{};
    p1->f32_001c = p2->f32_00d8;
    slot::gamecore_sub_01411728(p1, p2, n1, x1, fr, x2, nd, 0x1411334u);
    p1->f32_0020 = x2;
    slot::gamecore_sub_01411090((uint32_t)p1 + 48, p2, n1, n2, x1, fr, xd, nd, 0x1411350u);
    tick(8);
    n3 = z2c::is_leave_camera_dist_to_look_at(p2);
    if (n3 != 1)
    {
        if (p1->i32_0030 != 2)
        {
            p3 = p2->p_0000;
            goto L_1411398;
        }
        x3 = 0.099999994f;
    }
    else
        x3 = p2->f32_00d8;
    p1->f32_0020 = x3;
    p3 = p2->p_0000;
L_1411398:;
    tick(8);
    set_param_double_spring_interp_common(p1, p3->f32_0144, p3->f32_014c, p3->f32_0148, -1.0f);
    n4 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x14113b0u);
    tick(8);
    doit_double_spring_interp_cntrl(p1, n4, p1->f32_0020, x1, fr, xd);
    tick(8);
    n5 = GAMEUTIL_is_diff_nearly_equal_zero(at<float>((uint32_t)p2 + 160 + 56), p1->f32_001c, 0.0009999999f, xd);
    if (n5 != 0)
        return;
    x4 = p1->f32_001c;
    at<float>((uint32_t)p2 + 160 + 56) = x4;
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p2 + 160, (uint32_t)p2 + 160 + 32, (uint32_t)p2 + 160 + 16, x4);
}

// gamecore_sub_014114D0 (0x14114d0)
int32_t gamecore_sub_014114D0(gptr<S8475> p1, int32_t n1, gptr<S1105> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    gptr<S8730> p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{}, x1{};
    if (p1->i32_0000 != 2)
    {
        if (p2->i32_1364 == 1)
            p3 = p2->p_2c44;
        else
        {
            if ((uint32_t)p2->p_1360 != 1)
                goto L_1411534;
            p3 = p2->p_2c44;
        }
        if (p3->i32_0004 != 1)
        {
            n3 = p2->p_1360;
            goto L_1411588;
        }
    }
L_1411534:;
    tick(8);
    n4 = z2c::CAM_is_return_cam_posi_target_visibility(n1 + 1312);
    if (n4 == 1)
        return n4;
    tick(8);
    n5 = z2c::CAM_is_visible_now_target_visibility(n1 + 1312);
    if (n5 != 0)
        n3 = p2->p_1360;
    else
    {
        n6 = slot::is_safety_camera_default_angle(n1 + 1840, fr, xd, nd, 0x1411560u);
        if (n6 == 0)
        {
            n4 = 2;
            goto L_14115e8;
        }
        tick(8);
        x1 = GAMEUTIL_get_status_continue_time_status_manager(n1 + 1312 + 52);
        if (3.0f <= fin(x1))
        {
            n4 = 2;
            goto L_14115e8;
        }
        n3 = p2->p_1360;
    }
L_1411588:;
    if (n3 != 1)
        n4 = 0;
    else
    {
        n7 = p2->p_2c44->i32_0008;
        if (n7 != n3)
            n4 = 0;
        else
        {
            tick(8);
            n8 = z2c::CAM_is_visible_now_target_visibility(n1 + 1312);
            if (n8 != n7)
                n4 = 0;
            else
            {
                tick(8);
                n9 = z2c::CAM_get_target_riding_obj(n1 + 572);
                n10 = slot::camera_invisible_collision_check_direct_by_exception_obj(fr, n1 + 1312, n1 + 96, n2, n9, 1, fr, xd, nd, 0x14115dcu);
                n4 = n10 != n8 ? 0 : 2;
            }
        }
    }
L_14115e8:;
    return n4;
}

// doit_camera_etc_condition (0x1411808)
void doit_camera_etc_condition(gptr<S8501> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x141184cu);
    if (n2 != 1)
    {
        n3 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x141187cu);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1411888u);
        tick(8);
        gamecore_sub_01411B18(p1, n3, n1 + 5548, p2, fr);
        n4 = slot::is_hit_cam_opt_leave_collision_attribute(fr, at<int32_t>(p3 + 312), at<int32_t>(p3 + 308), p2, fr, xd, nd, 0x14118b4u);
        if (n4 != 1)
        {
            n5 = p1->i32_0004;
            if (n5 != 1)
                p1->i32_0004 = 0;
            else
            {
                tick(8);
                p4 = GAMEUTIL_get_motion_kind(n3);
                at<uint64_t>(fr + 16) = 0ull;
                if (p4 == 0)
                    goto L_141194c;
                if (at<int32_t>(p4 + 144) == 4)
                    goto L_1411950;
                tick(8);
                n6 = GAMEUTIL_get_parent_collision_attribute(fr + 16, n3, fr);
                if (n6 != n5)
                    goto L_1411950;
                x2 = fin(p1->f32_0034) + fin(x1);
                p1->f32_0034 = x2;
                if (3e+01f > x2)
                    goto L_1411950;
                p1->i32_0004 = 0;
            }
            q1 = g::q_001e0fd0;
            p1->i32_0030 = 0;
            p1->q_0020 = q1;
        }
        else
        {
            q2 = at<q128>(fr);
            if (p1->i32_0004 != 1)
            {
                p1->i32_0004 = 1;
                p1->q_0020 = q2;
                p1->i32_0030 = 0;
            }
        }
        p1->i32_0034 = 0;
L_141194c:;
L_1411950:;
        tick(8);
        n7 = GAMEUTIL_is_horse_obj_contact_ground(0, n3);
        p1->i32_000c = n7;
        at<uint64_t>(fr + 24) = 0ull;
        tick(8);
        n8 = z2c::get_on_boss_camera_col_attr_camera_place_status(fr + 24, n1 + 4976 + 4720);
        if (n8 != 1)
            p1->i32_0010 = 0;
        else if ((at<uint64_t>(fr + 24) & 1ull) == 0ull)
            p1->i32_0010 = 0;
        else
            p1->i32_0010 = n8;
        return;
    }
    p1->i32_0000 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    tick(8);
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411AD0 (0x1411ad0)
void gamecore_sub_01411AD0(gptr<S8502> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411B18 (0x1411b18)
void gamecore_sub_01411B18(gptr<S8501> p1, int32_t n1, gptr<S6492> p2, gptr<S1105> p3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p4{}, n5{};
    float xd{}, x1{}, x3{}, x2{};
    q128 q1{};
    tick(8);
    n2 = GAMEUTIL_is_horse_obj_contact_ground(0, n1);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1411b58u);
    n3 = p1->i32_0000;
    q1 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(fr + 96) = q1;
    at<q128>(fr + 80) = q1;
    if (n3 != 1)
    {
        x1 = at<float>(fr + 100);
        if (n2 == 1)
        {
            x3 = fin(x1) - 3.5f;
            goto L_1411bc4;
        }
        x2 = 2.5f;
    }
    else if (n2 != 1)
    {
        x1 = at<float>(fr + 100);
        x2 = 1.0f;
    }
    else
    {
        x1 = at<float>(fr + 100);
        x2 = 2.0f;
    }
    x3 = fin(x1) - x2;
L_1411bc4:;
    at<float>(fr + 100) = x3;
    tick(8);
    n4 = z2c::CAM_get_target_riding_obj(p2);
    tick(8);
    n5 = player_collision_check_direct_water_surface_plus(fr, fr + 80, fr + 96, p3, n4, 1, fr);
    p1->i32_0000 = (int32_t)((n5 ^ 1) != 0);
}

// gamecore_sub_014121B0 (0x14121b0)
float gamecore_sub_014121B0(gptr<S8509> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14121e0u);
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x14121e8u);
    g::q_014671b0 = at<q128>(at<int32_t>(p3 + 308));
    tick(8);
    SetGeometryPointerGlobalStatePointer(g::a_01467160, g::a_014671a0, g::a_014671b0, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    const int32_t n3 = z2c::is_base_mode_manager_update_game_camera_param_manager(n1 + 80);
    if (n3 != 1)
        return 0.0f;
    const gptr<S3068> p4 = p2->p_0000->p_0014;
    const uint32_t n4 = p4->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n5));
    int32_t n6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    const int32_t n7 = z2c::is_same_camera_lws_animation(p1->i32_0000, n6);
    if (n7 != 0)
        return 0.0f;
    tick(8);
    end_camera_lws_animation(p1->i32_0000, 0.0f, fr);
    float x1{};
    const int32_t n8 = slot::boot_camera_lws_animation(n6, g::a_01467160, 0, 0, 0, 0.0f, fr, x1, nd, 0x14122d4u);
    p1->i32_0000 = n8;
    return x1;
}

// gamecore_sub_01412AA0 (0x1412aa0)
float gamecore_sub_01412AA0(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c388, 6, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c3f0, 8, p1);
    return 0.0f;
}

// gamecore_sub_01412B18 (0x1412b18)
float gamecore_sub_01412B18(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c3b8, 7, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c430, 6, p1);
    return 0.0f;
}

// gamecore_sub_01412B90 (0x1412b90)
void gamecore_sub_01412B90(gptr<S2788> p1, gptr<S2789> p2)
{
    p1->q_0000 = g::q_001e0f90;
    const float x1 = p2->f32_0030;
    p1->f32_0004 = -1.5707963f;
    p1->f32_0000 = x1;
    float x2{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(3.1415925f, p2->f32_0030, x2);
    p1->f32_0008 = x2;
}

// gamecore_sub_01412BF0 (0x1412bf0)
float gamecore_sub_01412BF0(gptr<S8520> p1, int32_t n1, gptr<S8521> p2)
{
    int32_t n2{};
    if (n1 - 1 <= 0)
        n2 = 0;
    else
    {
        const float x1 = fin(p2->f32_0004);
        if (x1 <= fin(p1->f32_0000))
            n2 = 0;
        else
        {
            n2 = 1;
            uint32_t p3 = p1;
            while (!(n2 >= n1 - 1 || x1 <= fin(at<float>(p3 + 8))))
            {
                n2 += 1;
                p3 += 8;
            }
        }
    }
    if (n2 > 0)
    {
        const uint32_t p4 = (n2 << 3) + (uint32_t)p1;
        const float x2 = at<float>(p4 + 4);
        const float x3 = at<float>(p4 - 4);
        const float x4 = GAMEUTIL_get_dist_ratio(p2->f32_0004, at<float>(p4 - 8), at<float>(p4));
        return GAMEUTIL_get_interp_value(x2, x3, x4);
    }
    return p1->f32_0004;
}

// gamecore_sub_01412CB0 (0x1412cb0)
void gamecore_sub_01412CB0(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    n2 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x1412cf0u);
    x2 = GAMEUTIL_get_object_move_noise(n2, fr);
    n3 = slot::is_this_camera_region_alive(p1->p_000c, p1->i32_0010, fr, xd, nd, 0x1412d0cu);
    p1->p_000c = n3;
    n4 = z2c::get_region_type_camera_region(n3);
    if (n4 == 1)
    {
        x3 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
        if (fin(x2) < fin(x3))
            x2 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
    }
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 208, x2, 2.0f);
    slot::GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 208, n1 + 10160, x1, fr, xd, nd, 0x1412d6cu);
    n5 = z2c::get_camera_obj(p2);
    n6 = GAMEUTIL_is_boss_booting();
    n7 = slot::get_apply_camera_region(n2, p1->i32_00d8, p1->u64_00e0, p1->p_000c, n5, n6, fr, xd, nd, 0x1412d9cu);
    n8 = p1->p_000c;
    if (n8 == 0)
        n9 = 1;
    else
    {
        if (n8 == n7)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n10 = z2c::get_priority_camera_region(n8);
        n11 = z2c::get_priority_camera_region(n7);
        if (n10 < n11)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n12 = p1->p_000c;
        p1->f32_0014 = fin(p1->f32_0014) + fin(x1);
        x4 = z2c::get_change_grace_time_camera_region(n12);
        n9 = fin(p1->f32_0014) <= fin(x4) ? 0 : 1;
    }
L_1412df8:;
    if (n9 != 1)
        n13 = p1->p_000c;
    else
    {
        p1->p_000c = n7;
        p1->i32_0014 = 0;
        n13 = p1->p_000c;
    }
    if (n13 == 0)
    {
        p1->i32_0010 = -1;
        return;
    }
    n14 = z2c::get_manage_object_id_camera_region(n13);
    p1->i32_0010 = n14;
}

// doit_camera_place_status (0x1413280)
void doit_camera_place_status(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    gptr<S6289> p3{};
    tick(8);
    gamecore_sub_01412CB0(p1, n1, p2, x1, fr);
    slot::gamecore_sub_01412E58(p1, n1, x1, fr, xd, nd, 0x14132c4u);
    n2 = p1->i32_0018;
    if (n2 == 0)
    {
        p3 = p1->p_000c;
        if (p3 == 0)
        {
            n2 = 0;
            n3 = 0;
            n4 = 0;
        }
        else
        {
            n4 = p3->i32_0010;
            tick(8);
            n5 = z2c::is_parent_obj_boss_camera_region(p3);
            if (n5 != 1)
            {
                p1->i32_0008 = 0;
                n3 = 1;
                goto L_1413318;
            }
            tick(8);
            n2 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
            n3 = 1;
        }
    }
    else
    {
        n3 = 2;
        n4 = n2;
    }
    p1->i32_0008 = n2;
L_1413318:;
    p1->i32_0000 = n3;
    p1->i32_0004 = n4;
}

// gamecore_sub_01413720 (0x1413720)
void gamecore_sub_01413720(gptr<S2874> p1)
{
    p1->i32_0140 = 0;
    const float x1 = g::f32_0146c460;
    p1->i32_0144 = 0;
    p1->f32_0148 = x1;
    p1->i32_014c = 0;
    p1->i32_0150 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0170 = 0;
    p1->q_0160 = q1;
    p1->i32_0174 = 0;
    p1->q_0180 = g::q_001e0fd0;
    p1->q_0190 = g::q_001e0fd0;
    p1->q_01a0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fd0;
    p1->i32_01c0 = 0;
    p1->q_01b0 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->i32_01fc = 5;
    p1->f32_01f4 = 1.0f;
    p1->q_01d0 = q3;
    p1->i32_01e0 = 0;
    p1->i32_01e4 = 0;
    p1->i32_01e8 = 0;
    p1->f32_01ec = 1.0f;
    p1->i32_01f0 = 0;
    p1->f32_01f8 = 1.0f;
    p1->q_0200 = g::q_001e0fd0;
    p1->q_0210 = g::q_001e0fd0;
    p1->i32_0220 = 0;
    p1->q_0230 = g::q_001e0fd0;
    p1->q_0240 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fd0;
    p1->i32_0260 = 0;
    p1->q_0250 = q4;
    p1->q_0270 = g::q_001e0fd0;
}

// gamecore_sub_014140B8 (0x14140b8)
void gamecore_sub_014140B8(gptr<S2874> p1, gptr<S1105> p2)
{
    const gptr<S1105> p3 = p2->p_0000;
    const float x1 = gamecore_sub_014144D0(p1->f32_002c, p1->f32_01e8, p1->f32_01ec);
    const float x2 = gamecore_sub_014144F0(p1->f32_0030, x1, p1->f32_01f0);
    const float x3 = p1->f32_0028;
    p1->f32_0030 = x2;
    const float x4 = 0.0f > fin(x3) ? p3->f32_00f4 : p3->f32_00f0;
    const float x5 = gamecore_sub_014144D0(p1->f32_0020, fin(p3->f32_00ec) * 0.017453292f, x4);
    const float x6 = gamecore_sub_014144F0(p1->f32_0024, fin(p1->f32_0028) * fin(x5), fin(p3->f32_00f8) * 0.017453292f);
    const float x7 = p1->f32_0030;
    p1->f32_0024 = x6;
    const float x8 = fin(x7) + fin(x6);
    p1->f32_0038 = x8;
    const float x9 = fin(p3->f32_00e0) * 0.017453292f;
    if (x9 < x8)
        p1->f32_0038 = x9;
    const float x10 = fin(p3->f32_00e4) * 0.017453292f;
    if (fin(p1->f32_0038) < x10)
    {
        p1->f32_0038 = x10;
        return;
    }
}

// gamecore_sub_01414210 (0x1414210)
void gamecore_sub_01414210(gptr<S2874> p1, int32_t n1, gptr<S2806> p2, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{};
    uint32_t nd{};
    tick(8);
    x2 = GAMEUTIL_get_yaw_by_direction(p2, fr);
    x3 = p1->f32_0148;
    if (fin(x3) != fin(g::f32_0146c464))
    {
        tick(8);
        x4 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x2);
        if (0.052359875f > fin(x4))
        {
            x5 = p1->f32_0148;
            goto L_1414294;
        }
    }
    p1->f32_0148 = x2;
    x5 = p1->f32_0148;
L_1414294:;
    tick(8);
    GAMEUTIL_get_direction_by_yaw(fr, x5, fr);
    p1->i32_002c = 0;
    p1->i32_0034 = 0;
    slot::gamecore_sub_01413960(p1, n1, p2, n2, x1, fr, xd, nd, 0x14142bcu);
    if (p1->i32_014c != 1)
        return;
    x6 = p1->f32_0170;
    p1->f32_002c = p1->f32_0174;
    p1->f32_0034 = x6;
}

// gamecore_sub_014143D8 (0x14143d8)
float gamecore_sub_014143D8(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = GetPlaneSlopeDegree(p1, fr);
    return fin(x1) * 0.017453292f;
}

// gamecore_sub_01414468 (0x1414468)
int32_t gamecore_sub_01414468(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, uint32_t sp)
{
    tick(8);
    const int32_t n5 = z2c::CAM_get_target_riding_obj(n4 + 572);
    return player_collision_check_direct_water_surface_plus(n1, n2, n3, p1, n5, 1, sp);
}

// doit_camera_target_approach (0x1414580)
void doit_camera_target_approach(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p3{};
    float xd{}, x2{}, x3{}, x4{};
    n3 = p2->p_0000->i32_0118;
    if (n3 == 1)
    {
        tick(8);
        n4 = z2c::is_approach_rise_ok_camera_place_status((uint32_t)p2 + 4720);
        if (n4 == n3)
        {
            n5 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x14145e4u);
            if (n5 == 0)
            {
                tick(8);
                n6 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p2 + 1312);
                if (n6 == n4)
                {
                    n7 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1414608u);
                    p3 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1414614u);
                    at<q128>(fr) = at<q128>(at<int32_t>(p3 + 308));
                    tick(8);
                    n8 = GAMEUTIL_get_cur_status_status_manager(p1);
                    if (n8 != 0)
                    {
                        tick(8);
                        x2 = GAMEUTIL_get_object_move_noise(n7, fr);
                        tick(8);
                        GAMEUTIL_set_parameter_position_filter((uint32_t)p1 + 16, x2);
                        tick(8);
                        z2c::GAMEUTIL_doit_position_filter((uint32_t)p1 + 16, fr, 0);
                        tick(8);
                        x3 = GAMEUTIL_get_difference_yaw_and_yaw(p1->f32_0040, p2->f32_0090);
                        if (0.052359875f > fin(x3))
                            goto L_141469c;
                        x4 = p2->f32_0090;
                    }
                    else
                    {
                        tick(8);
                        z2c::GAMEUTIL_doit_position_filter((uint32_t)p1 + 16, fr, 1);
                        x4 = p2->f32_0090;
                    }
                    p1->f32_0040 = x4;
L_141469c:;
                    slot::gamecore_sub_01414A60(p1, p2, n2, x1, fr, xd, nd, 0x14146b0u);
                    return;
                }
            }
        }
    }
    tick(8);
    GAMEUTIL_reset_status_manager(p1, 0);
    tick(8);
    GAMEUTIL_constructor_position_filter((uint32_t)p1 + 16);
    p1->p_0040 = 0;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 68, 1, fr, xd, nd, 0x14146dcu);
}

// gamecore_sub_01414B90 (0x1414b90)
float gamecore_sub_01414B90(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CAM_get_target_obj(n1, xd, nd, 0x1414ba8u);
    const int32_t n4 = GAMEUTIL_get_riding_horse_object(n3);
    const float x1 = n4 == 0 ? 1.0f : 2.0f;
    if (n2 != 1)
        return x1;
    return x1 + 0.5f;
}

// gamecore_sub_01414EB0 (0x1414eb0)
int32_t gamecore_sub_01414EB0(gptr<S2597> p1, gptr<S2774> p2)
{
    int32_t n1{}, n2{};
    float x1{}, x2{}, x3{}, x4{};
    n1 = p1->i32_0000;
    if (n1 != 0)
    {
        x1 = p2->f32_0090;
        if (n1 != 1)
        {
            x2 = GAMEUTIL_get_difference_yaw_and_yaw(x1, p1->f32_0020);
            if (fin(x2) > 0.034906585f)
            {
                n2 = 0;
                goto L_1414f44;
            }
            x3 = GAMEUTIL_get_difference_pitch_and_pitch(p2->f32_0094, p1->f32_0024);
            if (fin(x3) <= 0.034906585f)
            {
                n2 = 1;
                goto L_1414f44;
            }
        }
        else
        {
            x4 = GAMEUTIL_get_difference_yaw_and_yaw(x1, p1->f32_0020);
            if (fin(x4) <= 0.034906585f)
                return 1;
        }
    }
    n2 = 0;
L_1414f44:;
    return n2;
}

// gamecore_sub_01415158 (0x1415158)
void gamecore_sub_01415158(gptr<S8600> p1, gptr<S8602> p2, gptr<S8603> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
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
    float x3{};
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

// gamecore_sub_014154F0 (0x14154f0)
void gamecore_sub_014154F0(gptr<S8610> p1, gptr<S8611> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = p1->i32_0000;
    const float x1 = p2->f32_0a94;
    const float x2 = p2->f32_0aa4;
    uint32_t n3{};
    if (n2 < p1->i32_03dc)
        n3 = n2;
    else
    {
        p1->i32_0000 = 0;
        n3 = 0;
    }
    float x3 = fin(p1->f32_03e8) * (float)((int32_t)(n3 + 2 + (n3 + 2 >> 31)) >> 1);
    if (n3 - (((int32_t)(n3 + (n3 >> 31)) >> 1) << 1) == 1)
        x3 = -x3;
    tick(8);
    float x4{};
    z2c::GAMEUTIL_increase_yaw(0, x1, x3, x4);
    const int32_t n4 = fr + 16;
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_get_direction_by_yaw_pitch(n4, x4, x2, fr, xd, nd, 0x14155b8u);
    tick(8);
    z2c::CAM_get_camera_position_by_look_at(fr, n4, (uint32_t)p2 + 112, at<float>((uint32_t)p2 + 96 + 56));
    const uint32_t p3 = p1->i32_0000 * 48 + (uint32_t)p1;
    at<int32_t>(p3 + 16) = 0;
    at<int32_t>(p3 + 24) = 0;
    at<int32_t>(p3 + 20) = 0;
    at<int32_t>(p3 + 28) = 0;
    at<q128>(p3 + 32) = g::q_001e0fd0;
    at<q128>(p3 + 48) = g::q_001e0fd0;
    tick(8);
    const int32_t n5 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
    tick(8);
    const int32_t n6 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, fr, n1, 0, n5, fr);
    at<int32_t>(p3 + 16) = n6;
    if (n6 != 1)
    {
        p1->i32_0000 = p1->i32_0000 + 1;
        return;
    }
    at<float>(p3 + 20) = x4;
    at<float>(p3 + 24) = x2;
    at<int32_t>(p3 + 28) = 0;
    at<q128>(p3 + 32) = at<q128>((uint32_t)p2 + 1312);
    at<q128>(p3 + 48) = at<q128>(fr);
    p1->i32_0000 = p1->i32_0000 + 1;
}

// begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager (0x1415690)
int32_t begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(int32_t n1, gptr<S8612> p1, gptr<S2775> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    float x10{}, xd{}, x11{}, x12{}, x13{};
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n13{}, n7{};
    uint32_t p4{}, p5{}, p6{}, n12{}, p7{}, p8{};
    at<int32_t>(fr + 84) = n1;
    at<int32_t>(fr + 80) = 0;
    x10 = p3->f32_0a94;
    at<float>(at<int32_t>(fr + 84)) = x2;
    p1->f32_0000 = x3;
    tick(8);
    gamecore_sub_01415A48(fr + 80, fr, p2, n2, n3, n4, w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    tick(8);
    n5 = gamecore_sub_01415AB8(at<int32_t>(fr + 80), fr, p2, p3);
    n6 = at<int32_t>(fr + 80);
    if (n5 < 0)
        return 0;
    if (n6 != 1)
    {
        n8 = n5 + 1 >= n6 ? 0 : n5 + 1;
        n9 = n5 - 1 < 0 ? n6 - 1 : n5 - 1;
        if (n9 != n8)
        {
            p4 = fr + (n5 << 2);
            p5 = fr + (n9 << 2);
            tick(8);
            n10 = GAMEUTIL_is_between_yaw_and_yaw(x10, at<float>(at<int32_t>(p4) + 4), at<float>(at<int32_t>(p5) + 4), xd);
            if (n10 == 1)
                n5 = n8;
            else
            {
                p6 = fr + (n8 << 2);
                tick(8);
                n11 = GAMEUTIL_is_between_yaw_and_yaw(x10, at<float>(at<int32_t>(p4) + 4), at<float>(at<int32_t>(p6) + 4), xd);
                if (n11 == 1)
                {
                    n12 = n9 << 2;
                    goto L_1415814;
                }
                tick(8);
                x11 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(p5) + 4), at<float>(at<int32_t>(p4) + 4));
                tick(8);
                x12 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(p6) + 4), at<float>(at<int32_t>(p4) + 4));
                n5 = fin(x11) >= fin(x12) ? int32_t(n8) : int32_t(n9);
            }
        }
        else
        {
            tick(8);
            n13 = GAMEUTIL_is_between_yaw_and_yaw(x10, at<float>(at<int32_t>(fr + (n5 << 2)) + 4), at<float>(at<int32_t>(fr + (n8 << 2)) + 4), xd);
            n5 = n13 != 1 ? n8 : n5;
        }
    }
    n12 = n5 << 2;
L_1415814:;
    p7 = fr + n12;
    tick(8);
    n7 = gamecore_sub_01415BB8(at<int32_t>(p7), p2, p3, x3);
    if (n7 != 1)
    {
        p8 = at<int32_t>(p7);
        x13 = at<float>(p8 + 4);
        p2->f32_03d4 = x13;
        p2->f32_03d8 = at<float>(p8 + 8);
        at<float>(at<int32_t>(fr + 84)) = x13;
        p2->i32_03d0 = 1;
        return 1;
    }
    at<float>(at<int32_t>(fr + 84)) = p2->f32_03d4;
    return n7;
}

// doit_camera_target_visible_angle_manager (0x14159c8)
void doit_camera_target_visible_angle_manager(gptr<S8627> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t p2 = (uint32_t)p1 + 16;
    int32_t n3 = 19;
    for (;;)
    {
        tick(32);
        const float x3 = p1->f32_03e4;
        if (at<int32_t>(p2) == 1)
        {
            const float x4 = fin(at<float>(p2 + 12)) + x2;
            at<float>(p2 + 12) = x4;
            if (fin(x3) <= x4)
            {
                at<int32_t>(p2) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 12) = 0;
                at<q128>(p2 + 16) = at<q128>(g::a_001e0fd0);
                at<q128>(p2 + 32) = at<q128>(g::a_001e0fd0);
            }
        }
        if (n3 - 1 < 0)
            break;
        p2 += 48;
        n3 -= 1;
    }
    gamecore_sub_014154F0(p1, n1, n2, fr + 16);
}

// gamecore_sub_01415A48 (0x1415a48)
void gamecore_sub_01415A48(gptr<S8629> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    int32_t n5 = n1 + 16;
    int32_t n6 = 19;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n5) == 1)
        {
            at<int32_t>((p1->i32_0000 << 2) + p2) = n5;
            p1->i32_0000 = p1->i32_0000 + 1;
        }
        if (n6 - 1 < 0)
            break;
        n5 += 48;
        n6 -= 1;
    }
    qsort_(p2, p1->i32_0000, 4ull, g::a_01415ca0, p2, n2, n3, n4, w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 16);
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
            float xd{};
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
        float x2{};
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
    int32_t n1{};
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

// CAM_get_warp_position (0x1415fc0)
void CAM_get_warp_position(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    int32_t n7{}, n8{}, n9{}, n12{}, n13{};
    uint32_t nd{}, n10{}, n11{};
    float xd{};
    bool b1{}, b2{};
    at<int32_t>(fr + 224) = n1;
    n7 = slot::get_game_camera(n4, xd, nd, 0x1416028u);
    at<q128>(fr + 48) = p2->q_0000;
    n8 = slot::camera_collision_check_direct(fr + 64, n3, n2, n4, 1, 0, n5, 1, fr, xd, nd, 0x1416058u);
    if (n8 != 0)
        n9 = 0;
    else
    {
        n10 = slot::camera_collision_check_direct(fr + 144, n2, fr + 48, n4, 1, 0, n5, 1, fr, xd, nd, 0x1416080u);
        b1 = n10 == 0;
        if (b1)
            n9 = 0;
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 144, fr);
            if (b1)
                n9 = 0;
            else
            {
                slot::get_camera_position_float_by_hit_collision(fr, n2, fr, n6, n4, n5, 1, x1, x2, fr, xd, nd, 0x14160c4u);
                n9 = 1;
            }
        }
    }
    if (n9 == 0)
    {
        n11 = slot::camera_collision_check_direct(fr + 144, n3, fr + 48, n4, 1, 0, n5, 1, fr, xd, nd, 0x14160f0u);
        b2 = n11 == 0;
        if (!b2)
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 144, fr);
            if (!b2)
            {
                slot::get_camera_position_float_by_hit_collision(fr, n3, fr, n6, n4, n5, 1, x1, x2, fr, xd, nd, 0x141613cu);
                n9 = 1;
            }
        }
    }
    n12 = at<int32_t>(sp);
    if (n9 != 1)
    {
        if (n12 != 1)
        {
            n13 = at<int32_t>(n7 + 16 + 4);
            goto L_14161a8;
        }
        tick(8);
        check_camera_position_float_by_collision(at<int32_t>(fr + 224), p1, n6, fr + 48, n4, n5, 1, x1, x2, fr);
    }
    else
    {
        at<q128>(at<int32_t>(fr + 224)) = at<q128>(fr);
        if (p1 != 0)
        {
            tick(8);
            CopyCollisionDynamics(p1, fr);
            n13 = at<int32_t>(n7 + 16 + 4);
            goto L_14161a8;
        }
    }
    n13 = at<int32_t>(n7 + 16 + 4);
L_14161a8:;
    if (n13 != 1)
        return;
    at<q128>(at<int32_t>(fr + 224)) = at<q128>(n7 + 16 + 32);
    at<int32_t>(n7 + 16 + 48) = n13;
}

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

// gamecore_sub_014178F0 (0x14178f0)
void gamecore_sub_014178F0(gptr<S8636> p1, gptr<S2874> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S1105> p5{};
    int32_t n5{}, n6{}, n7{}, n10{}, n8{};
    uint32_t p6{}, n9{}, nd{}, p7{}, p8{};
    float xd{};
    uint64_t w1{};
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
    p1->q_0030 = g::q_001e0fd0;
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
                tick(8);
                n7 = GAMEUTIL_get_boss_interest_position((uint32_t)p1 + 48, 1, n5, p4, n1, n2, n3, n4, fr);
                p1->i32_002c = n7;
                p6 = 0;
                goto L_1417b2c;
            }
            if (n6 != 2)
            {
                n9 = p2->i32_00b0;
                tick(8);
                n10 = z2c::act_local_vs_ofst_camera_place_status((uint32_t)p3 + 4720, p3);
                if (n10 == 1)
                {
                    p7 = slot::GetLayoutClass(p3->p_023c, fr, xd, nd, 0x1417ae0u);
                    w1 = slot::get_nearest_camera_vs_ofst_cntrl_position((uint32_t)p2 + 192, at<int32_t>(p7 + 308), (int32_t)((n9 ^ 2) == 0), (uint32_t)p2 + 192, fr, xd, nd, 0x1417af4u);
                    if (w1 == sx64(n10))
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
L_1417b2c:;
    if (p6 == 0)
        return;
    p1->i32_002c = at<int32_t>(p6);
    p1->q_0030 = at<q128>(p6 + 80);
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
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x141b864u);
    const float x3 = n3 != 1 ? 0.0f : fin(x1) * fin(p3->f32_175c) * fin(p4->p_2c44->f32_00ac);
    p1->q_0000 = p2->q_0000;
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
float gamecore_sub_0141BD08(int32_t n1, int32_t n2, gptr<S2692> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float xd{};
    z2c::GAMEUTIL_add_local_offset_root_position(n1, fr + 16, n2, p1, fr, p1->f32_0000, p1->f32_0004, p1->f32_0008, xd);
    GAMEUTIL_get_local_quaternion(fr + 32, n2, fr);
    const int32_t n3 = p2->p_023c;
    at<q128>(fr) = p2->q_00a0;
    uint32_t nd{};
    const uint32_t p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x141bd6cu);
    const int32_t n4 = p1->i32_000c;
    const float x1 = p1->f32_0024;
    const float x2 = p1->f32_0010;
    const float x3 = p1->f32_0014;
    const float x4 = p1->f32_0018;
    const float x5 = p1->f32_001c;
    const float x6 = p1->f32_0020;
    at<float>(fr + 4) = at<float>(at<int32_t>(p3 + 308) + 4);
    float x7{};
    slot::GAMEUTIL_is_inside_of_region_ratio(n4, fr, fr + 16, fr + 32, x2, x3, x4, x5, x6, x1, fr, x7, nd, 0x141bda4u);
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
        float xd{};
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
    float x3{};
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
    const int32_t n9 = slot::create_camera_obj(n1, n6, n7, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr, xd, nd, 0x141cc20u);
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
    uint32_t nd{}, p2{}, p3{};
    float xd{};
    tick(8);
    n2 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
    if (n2 == 0)
        g::i32_01467270 = 0;
    slot::gamecore_sub_01425FE8((uint32_t)p1 + 4976, fr, xd, nd, 0x141ed4cu);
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
    const uint32_t fr = sp - 208;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n22{}, n20{}, n23{}, n21{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{};
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    uint64_t w1{}, w3{}, w2{};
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
                w1 = at<uint64_t>(p2 + 24);
                if (w1 == 0x1f0000ull)
                    n19 = at<int32_t>(p2 + 4);
                else
                {
                    if (w1 != 0x1f8000ull)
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
                            at<q128>(fr + 112) = q128{w3, w2};
                            n35 = slot::is_pass_camera_etc_condition(n34, n32 + 16, fr, xd, nd, 0x141f77cu);
                            q1 = at<q128>(fr + 112);
                            if (n35 == 1)
                                break;
                            w3 = q1.lo;
                            w2 = q1.hi;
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
                    n18 = (uint32_t)q1.lo;
                    w2 = q1.hi;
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
        slot::reset_game_camera_param_update_data_manager(at<int32_t>(fr + 68), 1, n18, n16, n20, n21, n22, n23, fr, xd, nd, 0x141f7b4u);
        slot::set_update_data_game_camera_param_update_data_manager(at<int32_t>(fr + 68), 0, p2, at<int32_t>(fr + 76), at<int32_t>(fr + 72), 1.0f, fr, xd, nd, 0x141f7d4u);
        return 1;
    }
L_141f7f0:;
    n37 = at<int32_t>(fr + 68);
    n38 = at<int32_t>(fr + 72);
    n39 = at<int32_t>(fr + 76);
    n40 = at<int32_t>(fr + 80);
    n41 = at<int32_t>(fr + 84);
    n42 = at<int32_t>(fr + 88);
    n43 = at<int32_t>(fr + 92);
    return slot::gamecore_sub_0141F310(n37, n38, n39, n40, n41, n42, n43, fr, xd, nd, 0x141f810u);
}

// gamecore_sub_0141F840 (0x141f840)
int32_t gamecore_sub_0141F840(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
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
            w1 = at<uint64_t>(p2);
            n20 = at<int32_t>(fr + 64);
            if (n20 > 0)
            {
                p3 = at<int32_t>(fr + 100);
                w2 = w1 & 0x1f8000ull;
                n21 = 0;
                w3 = sx64(n22);
                w4 = sx64(n23);
                for (;;)
                {
                    tick(32);
                    w5 = at<uint64_t>(p3 + 24);
                    if (w5 == w2)
                        n24 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (w5 != 0x1f8000ull)
                        {
                            n21 += 1;
                            goto L_141fad4;
                        }
                        n24 = at<int32_t>(p3 + 4);
                    }
                    if (!(n24 != at<int32_t>(fr)))
                    {
                        n25 = at<int32_t>(p3 + 8);
                        if (n25 == at<int32_t>(fr + 4))
                            n26 = at<int32_t>(p3 + 16);
                        else
                        {
                            if (n25 != 1000000)
                            {
                                n27 = 0;
                                goto L_141fa94;
                            }
                            n26 = at<int32_t>(p3 + 16);
                        }
                        if (n26 == at<int32_t>(fr + 8))
                            n28 = at<int32_t>(fr + 12);
                        else
                        {
                            if (n26 != 1000000)
                            {
                                n27 = 0;
                                goto L_141fa94;
                            }
                            n28 = at<int32_t>(fr + 12);
                        }
                        if (n28 > 0)
                        {
                            n29 = fr + 28;
                            n30 = fr + 40;
                            w6 = sx64(n21);
                            n31 = 0;
                            for (;;)
                            {
                                tick(32);
                                if (!(at<int32_t>(p3 + 36) != at<int32_t>(n29)))
                                {
                                    n32 = at<int32_t>(p3 + 44);
                                    if (n32 == at<int32_t>(n30))
                                        n33 = at<int32_t>(fr + 52);
                                    else
                                    {
                                        if (n32 != 1000000)
                                        {
                                            n34 = at<int32_t>(fr + 12);
                                            goto L_141fa80;
                                        }
                                        n33 = at<int32_t>(fr + 52);
                                    }
                                    n35 = at<int32_t>(p3 + 52);
                                    at<q128>(fr + 128) = q128{w6, w3};
                                    at<q128>(fr + 144) = q128{w2, w4};
                                    n36 = slot::is_pass_camera_etc_condition(n35, n33 + 16, fr, xd, nd, 0x141fa70u);
                                    q1 = at<q128>(fr + 128);
                                    q2 = at<q128>(fr + 144);
                                    if (n36 == 1)
                                        break;
                                    w6 = q1.lo;
                                    w3 = q1.hi;
                                    w2 = q2.lo;
                                    w4 = q2.hi;
                                }
                                n34 = at<int32_t>(fr + 12);
L_141fa80:;
                                if (n31 + 1 >= n34)
                                {
                                    n21 = (uint32_t)w6;
                                    goto L_141fa90;
                                }
                                n29 += 4;
                                n30 += 4;
                                n31 += 1;
                            }
                            n27 = 1;
                            n21 = (uint32_t)q1.lo;
                            w2 = q2.lo;
                            w3 = q1.hi;
                            w4 = q2.hi;
                            goto L_141fa94;
                        }
                    }
L_141fa90:;
                    n27 = 0;
L_141fa94:;
                    n20 = at<int32_t>(fr + 64);
                    if (n27 == 1)
                        break;
                    n21 += 1;
L_141fad4:;
                    if (n21 >= n20)
                        goto L_141fae0;
                    p3 += 72;
                }
                slot::set_update_data_game_camera_param_update_data_manager(at<int32_t>(fr + 68), at<int32_t>(fr + 104), p3, at<int32_t>(fr + 76), at<int32_t>(fr + 72), at<float>(p2 + 8), fr, xd, nd, 0x141fabcu);
                n37 = at<int32_t>(fr + 68);
                goto L_141fae4;
            }
L_141fae0:;
            n37 = at<int32_t>(fr + 68);
L_141fae4:;
            tick(8);
            n38 = z2c::is_already_set_game_camera_param_update_data_manager(n37, at<int32_t>(fr + 104));
            n39 = at<int32_t>(fr + 104);
            if (n38 == 0)
                break;
            n40 = at<int32_t>(fr + 112);
            n41 = at<int32_t>(fr + 108);
            at<int32_t>(fr + 104) = n39 + 1;
            at<int32_t>(fr + 96) = n39 != n40 ? at<int32_t>(fr + 96) : 1;
            if (n39 + 1 >= n41)
                break;
            p2 += 16;
        }
    }
    n19 = at<int32_t>(fr + 96);
L_141fb28:;
    if (n19 == 1)
        return 1;
    n43 = at<int32_t>(fr + 68);
    n44 = at<int32_t>(fr + 72);
    n45 = at<int32_t>(fr + 76);
    n46 = at<int32_t>(fr + 80);
    n47 = at<int32_t>(fr + 84);
    n48 = at<int32_t>(fr + 88);
    n49 = at<int32_t>(fr + 92);
    return slot::gamecore_sub_0141F310(n43, n44, n45, n46, n47, n48, n49, fr, xd, nd, 0x141fb54u);
}

// gamecore_sub_0141FF70 (0x141ff70)
void gamecore_sub_0141FF70(gptr<S8820> p1, int32_t n1, uint32_t sp)
{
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
    p1->q_0170 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fc0;
    p1->f32_0194 = 0.0f;
    p1->q_0180 = q4;
    p1->f32_0190 = 0.0f;
    p1->f32_0198 = 4.5f;
    p1->f32_01a0 = 1.0f;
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
    q128 q5 = g::q_001e0fc0;
    p1->f32_0f34 = 0.0f;
    p1->q_0f20 = q5;
    p1->f32_0f30 = 0.0f;
    p1->i32_0f3c = 0;
    p1->i32_0f38 = 0;
    tick(8);
    z2c::CAM_constructor_look_at_spring((uint32_t)p1 + 3904, fr, xd);
    tick(8);
    z2c::CAM_constructor_base_look_at((uint32_t)p1 + 4032, xd);
    q128 q6 = g::q_001e0fd0;
    p1->f32_1020 = 1.0f;
    p1->q_1010 = q6;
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
    p1->q_18a0 = g::q_001e0f90;
    q128 q7 = g::q_001e0fd0;
    p1->f32_18c4 = 0.0f;
    p1->q_18b0 = q7;
    p1->i32_18c8 = 0;
    p1->i32_18c0 = 0;
}

// gamecore_sub_01420238 (0x1420238)
void gamecore_sub_01420238(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01426A08(p1, fr);
    uint32_t nd{};
    float xd{};
    slot::doit_camera_target_lost_angle((uint32_t)p1 + 1632, p1, p2, n1, fr, xd, nd, 0x142028cu);
    tick(8);
    doit_camera_target_approach((uint32_t)p1 + 1696, p1, p2, n1, g::f32_01467260, fr);
    slot::CAM_doit_base_look_at((uint32_t)p1 + 4032, p1, p2, n1, g::f32_01467260, fr, xd, nd, 0x14202bcu);
    tick(8);
    doit_camera_dist_to_look_at((uint32_t)p1 + 4592, p1, p2, n1, g::f32_01467260, fr);
    slot::CAM_doit_look_at_spring((uint32_t)p1 + 3904, p1, p2, g::f32_01467260, fr, xd, nd, 0x14202ecu);
    slot::CAM_doit_obstacle_avoid_cntrl((uint32_t)p1 + 5964, p1, p2, g::f32_01467260, fr, xd, nd, 0x1420304u);
    slot::doit_camera_default_angle((uint32_t)p1 + 1840, p1, p2, n1, g::f32_01467260, fr, xd, nd, 0x142031cu);
    slot::GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 3872, p1->f32_0770, p1->f32_0774, fr, xd, nd, 0x142032cu);
    const float x1 = p1->f32_0774;
    p1->f32_0f30 = p1->f32_0770;
    p1->f32_0f34 = x1;
    p1->i32_0f3c = 0;
    p1->i32_0f38 = 0;
    tick(8);
    gamecore_sub_01426A30(p1, p2);
    slot::gamecore_sub_01420418(p1, p2, n1, fr, xd, nd, 0x1420364u);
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
        uint32_t nd{};
        float xd{};
        slot::GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x8, fr, xd, nd, 0x14208fcu);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
        return;
    }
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
    float xd{};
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
    float x1{}, x2{}, x3{}, x4{}, xd{};
    uint32_t p3{}, nd{};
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
        slot::gamecore_sub_01423AF8(p1, p2, n1, fr, xd, nd, 0x14239ecu);
    }
L_1423ac8:;
L_1423acc:;
    slot::gamecore_sub_01424088(p1, p2, n1, fr, xd, nd, 0x1423ad4u);
    p1->i32_0084 = 0;
}

// flush_game_camera (0x1424d40)
void flush_game_camera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    gamecore_sub_01425B00(n1 + 4976, n2, n3, n4, n5, n6, n7, n8, sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_0140E598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e598u); float r1; e.si(2, nb::gamecore_sub_0140E598(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140E598_0x140e598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140E598(m, c, r); }
void lift_d1::player_collision_check_direct_water_surface_plus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e5c0u); e.si(2, nb::player_collision_check_direct_water_surface_plus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_water_surface_plus_0x140e5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct_water_surface_plus(m, c, r); }
void lift_d1::player_collision_check_direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f0c8u); e.si(2, nb::player_collision_check_direct(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_0x140f0c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct(m, c, r); }
void lift_d1::create_camera_collisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f2d8u); nb::create_camera_collisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29)); }
void create_camera_collisionDB_0x140f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_collisionDB(m, c, r); }
void lift_d1::camera_collision_check_with_keep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f448u); float r1; e.si(2, nb::camera_collision_check_with_keep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void camera_collision_check_with_keep_0x140f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::camera_collision_check_with_keep(m, c, r); }
void lift_d1::check_camera_position_float_by_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f618u); e.si(2, nb::check_camera_position_float_by_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29))); }
void check_camera_position_float_by_collision_0x140f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_camera_position_float_by_collision(m, c, r); }
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FA58(m, c, r); }
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FAD8(m, c, r); }
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE00(m, c, r); }
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE20(m, c, r); }
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE50(m, c, r); }
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE70(m, c, r); }
void lift_d1::gamecore_sub_01410240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410240u); nb::gamecore_sub_01410240(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01410240_0x1410240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410240(m, c, r); }
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_must_reach_normal_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410A90(m, c, r); }
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410AB8(m, c, r); }
void lift_d1::gamecore_sub_01410C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410c78u); nb::gamecore_sub_01410C78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01410C78_0x1410c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410C78(m, c, r); }
void lift_d1::gamecore_sub_01410D58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410d58u); nb::gamecore_sub_01410D58(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410D58_0x1410d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410D58(m, c, r); }
void lift_d1::gamecore_sub_01410E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410e20u); e.si(2, nb::gamecore_sub_01410E20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01410E20_0x1410e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410E20(m, c, r); }
void lift_d1::gamecore_sub_01410EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ee8u); nb::gamecore_sub_01410EE8(e.i(4), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410EE8_0x1410ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410EE8(m, c, r); }
void lift_d1::gamecore_sub_01410F68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410f68u); nb::gamecore_sub_01410F68(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01410F68_0x1410f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410F68(m, c, r); }
void lift_d1::doit_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14112e8u); nb::doit_camera_dist_to_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_dist_to_look_at_0x14112e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_dist_to_look_at(m, c, r); }
void lift_d1::gamecore_sub_014114D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114d0u); e.si(2, nb::gamecore_sub_014114D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014114D0_0x14114d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014114D0(m, c, r); }
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411708(m, c, r); }
void lift_d1::doit_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411808u); nb::doit_camera_etc_condition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_etc_condition_0x1411808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_etc_condition(m, c, r); }
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AD0(m, c, r); }
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AF8(m, c, r); }
void lift_d1::gamecore_sub_01411B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411b18u); nb::gamecore_sub_01411B18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01411B18_0x1411b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411B18(m, c, r); }
void lift_d1::gamecore_sub_014121B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14121b0u); e.sf(0, nb::gamecore_sub_014121B0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014121B0_0x14121b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014121B0(m, c, r); }
void lift_d1::gamecore_sub_01412AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412aa0u); e.sf(0, nb::gamecore_sub_01412AA0(e.i(4))); }
void gamecore_sub_01412AA0_0x1412aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412AA0(m, c, r); }
void lift_d1::gamecore_sub_01412B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b18u); e.sf(0, nb::gamecore_sub_01412B18(e.i(4))); }
void gamecore_sub_01412B18_0x1412b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B18(m, c, r); }
void lift_d1::gamecore_sub_01412B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b90u); nb::gamecore_sub_01412B90(e.i(4), e.i(5)); }
void gamecore_sub_01412B90_0x1412b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B90(m, c, r); }
void lift_d1::gamecore_sub_01412BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412bf0u); e.sf(0, nb::gamecore_sub_01412BF0(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01412BF0_0x1412bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412BF0(m, c, r); }
void lift_d1::gamecore_sub_01412CB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412cb0u); nb::gamecore_sub_01412CB0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01412CB0_0x1412cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412CB0(m, c, r); }
void lift_d1::doit_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413280u); nb::doit_camera_place_status(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_place_status_0x1413280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_place_status(m, c, r); }
void lift_d1::gamecore_sub_01413708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413708u); nb::gamecore_sub_01413708(e.i(4)); }
void gamecore_sub_01413708_0x1413708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413708(m, c, r); }
void lift_d1::gamecore_sub_01413720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413720u); nb::gamecore_sub_01413720(e.i(4)); }
void gamecore_sub_01413720_0x1413720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413720(m, c, r); }
void lift_d1::gamecore_sub_014140B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14140b8u); nb::gamecore_sub_014140B8(e.i(4), e.i(5)); }
void gamecore_sub_014140B8_0x14140b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014140B8(m, c, r); }
void lift_d1::gamecore_sub_01414210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414210u); nb::gamecore_sub_01414210(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414210_0x1414210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414210(m, c, r); }
void lift_d1::gamecore_sub_014143D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14143d8u); e.sf(0, nb::gamecore_sub_014143D8(e.i(4), e.i(29))); }
void gamecore_sub_014143D8_0x14143d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014143D8(m, c, r); }
void lift_d1::gamecore_sub_01414468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414468u); e.si(2, nb::gamecore_sub_01414468(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01414468_0x1414468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414468(m, c, r); }
void lift_d1::gamecore_sub_014144D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144d0u); e.sf(0, nb::gamecore_sub_014144D0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144D0_0x14144d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144D0(m, c, r); }
void lift_d1::gamecore_sub_014144F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144f0u); e.sf(0, nb::gamecore_sub_014144F0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144F0_0x14144f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144F0(m, c, r); }
void lift_d1::doit_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414580u); nb::doit_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_approach_0x1414580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_approach(m, c, r); }
void lift_d1::gamecore_sub_01414B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414b90u); e.sf(0, nb::gamecore_sub_01414B90(e.i(4), e.i(5))); }
void gamecore_sub_01414B90_0x1414b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414B90(m, c, r); }
void lift_d1::gamecore_sub_01414E78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e78u); e.si(2, nb::gamecore_sub_01414E78(e.i(4))); }
void gamecore_sub_01414E78_0x1414e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414E78(m, c, r); }
void lift_d1::gamecore_sub_01414EB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414eb0u); e.si(2, nb::gamecore_sub_01414EB0(e.i(4), e.i(5))); }
void gamecore_sub_01414EB0_0x1414eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414EB0(m, c, r); }
void lift_d1::gamecore_sub_01415158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415158u); nb::gamecore_sub_01415158(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01415158_0x1415158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415158(m, c, r); }
void lift_d1::gamecore_sub_014154F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14154f0u); nb::gamecore_sub_014154F0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014154F0_0x14154f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014154F0(m, c, r); }
void lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415690u); e.si(2, nb::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.l(39), e.l(40), e.l(41), e.l(42), e.l(43), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager_0x1415690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(m, c, r); }
void lift_d1::doit_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14159c8u); nb::doit_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_visible_angle_manager_0x14159c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_visible_angle_manager(m, c, r); }
void lift_d1::gamecore_sub_01415A48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415a48u); nb::gamecore_sub_01415A48(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.l(39), e.l(40), e.l(41), e.l(42), e.l(43), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01415A48_0x1415a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415A48(m, c, r); }
void lift_d1::gamecore_sub_01415AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ab8u); e.si(2, nb::gamecore_sub_01415AB8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_01415AB8_0x1415ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415AB8(m, c, r); }
void lift_d1::gamecore_sub_01415BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415bb8u); e.si(2, nb::gamecore_sub_01415BB8(e.i(4), e.i(5), e.i(6), e.f(13))); }
void gamecore_sub_01415BB8_0x1415bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415BB8(m, c, r); }
void lift_d1::gamecore_sub_01415CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ca0u); float r1; e.si(2, nb::gamecore_sub_01415CA0(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415CA0(m, c, r); }
void lift_d1::CAM_get_warp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415fc0u); nb::CAM_get_warp_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void CAM_get_warp_position_0x1415fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_warp_position(m, c, r); }
void lift_d1::gamecore_sub_01416AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ac8u); e.si(2, nb::gamecore_sub_01416AC8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_01416AC8_0x1416ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416AC8(m, c, r); }
void lift_d1::gamecore_sub_01416C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416c58u); nb::gamecore_sub_01416C58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01416C58_0x1416c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416C58(m, c, r); }
void gamecore_sub_014178F0_0x14178f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14178f0u); nb::gamecore_sub_014178F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_01418EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ec0u); nb::gamecore_sub_01418EC0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01418EC0_0x1418ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01418EC0(m, c, r); }
void lift_d1::setAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14195d8u); e.si(2, nb::setAspect(e.i(29))); }
void setAspect_0x14195d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAspect(m, c, r); }
void lift_d1::CAM_get_parent_obj_by_base_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419680u); e.si(2, nb::CAM_get_parent_obj_by_base_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CAM_get_parent_obj_by_base_space_0x1419680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_parent_obj_by_base_space(m, c, r); }
void lift_d1::CAM_act_ray_check_for_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419f08u); e.si(2, nb::CAM_act_ray_check_for_camera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void CAM_act_ray_check_for_camera_0x1419f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_act_ray_check_for_camera(m, c, r); }
void lift_d1::CAM_constructor_target(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a2f8u); nb::CAM_constructor_target(e.i(4), e.i(5), e.i(29)); }
void CAM_constructor_target_0x141a2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_constructor_target(m, c, r); }
void CAM_destructor_target_0x141a358(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a358u); nb::CAM_destructor_target(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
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
void lift_d1::gamecore_sub_0141BDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bdd8u); nb::gamecore_sub_0141BDD8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0141BDD8_0x141bdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BDD8(m, c, r); }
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
void gamecore_sub_0141CA50_0x141ca50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ca50u); e.sf(0, nb::gamecore_sub_0141CA50(e.i(4), e.i(5), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::create_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cbb0u); e.si(2, nb::create_cameraman(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void create_cameraman_0x141cbb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_cameraman(m, c, r); }
void lift_d1::get_player_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce48u); e.si(2, nb::get_player_collision_group_cameraman(e.i(4))); }
void get_player_collision_group_cameraman_0x141ce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_player_collision_group_cameraman(m, c, r); }
void a6ad::get_lws_animation_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce50u); e.si(2, nb::get_lws_animation_collision_group_cameraman(e.i(4))); }
void get_lws_animation_collision_group_cameraman_0x141ce50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_lws_animation_collision_group_cameraman(m, c, r); }
void change_to_player_camera_target_0x141cec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cec0u); e.si(2, nb::change_to_player_camera_target(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_0141D0E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d0e0u); e.si(2, nb::gamecore_sub_0141D0E0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0141D0E0_0x141d0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D0E0(m, c, r); }
void lift_d1::constructor_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e9a8u); nb::constructor_game_camera(e.i(4), e.i(5), e.i(29)); }
void constructor_game_camera_0x141e9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_game_camera(m, c, r); }
void lift_d1::gamecore_sub_0141ECF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ecf0u); e.si(2, nb::gamecore_sub_0141ECF0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141ECF0_0x141ecf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141ECF0(m, c, r); }
void gamecore_sub_0141F098_0x141f098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f098u); nb::gamecore_sub_0141F098(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::gamecore_sub_0141F568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f568u); e.si(2, nb::gamecore_sub_0141F568(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void gamecore_sub_0141F568_0x141f568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141F568(m, c, r); }
void lift_d1::gamecore_sub_0141F840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f840u); e.si(2, nb::gamecore_sub_0141F840(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void gamecore_sub_0141F840_0x141f840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141F840(m, c, r); }
void lift_d1::gamecore_sub_0141FF70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ff70u); nb::gamecore_sub_0141FF70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141FF70_0x141ff70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141FF70(m, c, r); }
void lift_d1::gamecore_sub_01420238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420238u); nb::gamecore_sub_01420238(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420238_0x1420238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420238(m, c, r); }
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
void lift_d1::gamecore_sub_014235D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14235d0u); nb::gamecore_sub_014235D0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014235D0_0x14235d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014235D0(m, c, r); }
void lift_d1::gamecore_sub_01423730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423730u); nb::gamecore_sub_01423730(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01423730_0x1423730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423730(m, c, r); }
void lift_d1::gamecore_sub_014238D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14238d0u); nb::gamecore_sub_014238D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_014238D0_0x14238d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014238D0(m, c, r); }
void flush_game_camera_0x1424d40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424d40u); nb::flush_game_camera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
#endif
