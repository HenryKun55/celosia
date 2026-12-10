// nb_native_43.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// gamecore_sub_01410B48 (0x1410b48)
void gamecore_sub_01410B48(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const gptr<S1105> p4 = p3->p_0000;
    at<int32_t>(fr) = p3;
    tick(8);
    const int32_t n1 = get_base_default_direction(p1, (uint32_t)p2 + 1920, (uint32_t)p2 + 1936, (uint32_t)p2 + 1952, (uint32_t)p2 + 1968, (uint32_t)p2 + 1984, (uint32_t)p2 + 2000, p4, fr);
    uint64_t w1 = vu.hget(2);
    float xd{};
    if (n1 == 0)
    {
        uint32_t nd{};
        const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p3 + 572, xd, nd, 0x1410ba4u);
        const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1410bacu);
        if (n3 == 0)
        {
            q128 q1 = g::q_001e1010;
            p1->q_0000 = q1;
            w1 = q1.hi;
        }
        else
        {
            tick(8);
            GetCharacterClassControlFrontDirection(p1, n3);
        }
    }
    vu.hset(2, w1);
    tick(8);
    const int32_t n4 = GAMEUTIL_is_yaw_pitch_get_direction(p1, xd);
    uint64_t w2{}, w3{};
    if (n4 != 0)
    {
        q128 q2 = p1->q_0000;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        const float x1 = p1->f32_0004;
        const float x2 = p1->f32_0008;
        const float x3 = p1->f32_000c;
        const uint32_t p5 = (uint32_t)p2 + 80;
        const float x4 = at<float>(p5 + 4);
        const float x5 = at<float>(p5 + 8);
        const float x6 = vusub(1.0f, 0.5f);
        at<float>(fr + 16) = vuadd(vumul(fin(p1->f32_0000), 0.5f), vumul(fin(at<float>(p5)), x6));
        at<float>(fr + 20) = vuadd(vumul(fin(x1), 0.5f), vumul(fin(x4), x6));
        at<float>(fr + 24) = vuadd(vumul(fin(x2), 0.5f), vumul(fin(x5), x6));
        at<float>(fr + 28) = x3;
        const float x7 = fin(at<float>(fr + 16));
        const float x8 = fin(at<float>(fr + 20));
        const float x9 = fin(at<float>(fr + 24));
        const float x10 = at<float>(fr + 28);
        const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
        at<float>(fr + 16) = vumul(x7, x11);
        at<float>(fr + 20) = vumul(x8, x11);
        at<float>(fr + 24) = vumul(x9, x11);
        at<float>(fr + 28) = x10;
        tick(8);
        const int32_t n5 = GAMEUTIL_is_yaw_pitch_get_direction(fr + 16, xd);
        uint64_t w4{}, w5{};
        if (n5 != 1)
        {
            q128 q3 = at<q128>((uint32_t)p2 + 80);
            w4 = q3.lo;
            w5 = q3.hi;
        }
        else
        {
            q128 q4 = at<q128>(fr + 16);
            w4 = q4.lo;
            w5 = q4.hi;
        }
        p1->q_0000 = q128{w4, w5};
        q128 q5 = p1->q_0000;
        w2 = q5.lo;
        w3 = q5.hi;
    }
    p2->q_0050 = q128{w2, w3};
    vu.hset(2, w3);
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
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr, p1->f32_0364, p1->f32_0374, fr);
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

// gamecore_sub_01411090 (0x1411090)
void gamecore_sub_01411090(gptr<S8475> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    uint32_t nd{}, n3{}, p4{};
    float xd{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x14110d0u);
    if (n2 != 1)
    {
        n3 = p1->i32_0000;
        if (n3 >= 2u)
        {
            tick(8);
            n4 = gamecore_sub_014114D0(p1, p2, p3, n1, fr);
            w1 = vu.hget(3);
            if (n4 != 0)
            {
                gamecore_sub_01411708(p1, p2);
                return;
            }
            tick(8);
            n5 = gamecore_sub_01411608(p1, p2, x1, fr);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            if (n5 == 1)
                p1->i32_0000 = 0;
        }
        else
        {
            tick(8);
            n6 = gamecore_sub_014114D0(p1, p2, p3, n1, fr);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            if (n6 != 0)
            {
                x3 = fin(p1->f32_0004) + fin(x1);
                p1->f32_0004 = x3;
                if (n6 == 1)
                {
                    if (p2->i32_05d0 == 2)
                        goto L_1411174;
                    if (fin(p2->f32_0014) > x3)
                    {
                        n7 = 0;
                        goto L_1411178;
                    }
                }
L_1411174:;
                n7 = 1;
L_1411178:;
                if (n7 != 1)
                {
                    p1->i32_0000 = 1;
                    goto L_1411228;
                }
                p1->i32_0000 = 2;
                p4 = (uint32_t)p2 + 1312;
                x4 = vusub(fin(p2->f32_0060), fin(at<float>(p4)));
                x5 = vusub(fin(p2->f32_0064), fin(at<float>(p4 + 4)));
                x6 = vusub(fin(p2->f32_0068), fin(at<float>(p4 + 8)));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
                p1->f32_0008 = vusqrt(x2);
                tick(8);
                gamecore_sub_01411708(p1, p2);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
            }
            p1->i32_0004 = 0;
        }
    }
    else
    {
        p1->i32_0000 = 0;
        p1->f32_0008 = 1.0f;
        p1->i32_0004 = 0;
        q1 = g::q_001e0fd0;
        p1->q_0010 = q1;
        q2 = g::q_001e0fc0;
        p1->i32_0030 = 0;
        p1->q_0020 = q2;
        w2 = q1.hi;
        w1 = q2.hi;
    }
L_1411228:;
    vu.set(31, x2);
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// doit_camera_dist_to_look_at (0x14112e8)
void doit_camera_dist_to_look_at(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2{}, x3{}, xd{}, x4{};
    int32_t n2{}, n3{}, n4{};
    gptr<S1105> p4{};
    uint32_t nd{};
    p1->f32_001c = p2->f32_00d8;
    tick(8);
    x2 = gamecore_sub_01411728(p1, p2, p3, x1, fr);
    p1->f32_0020 = x2;
    tick(8);
    gamecore_sub_01411090((uint32_t)p1 + 48, p2, p3, n1, x1, fr);
    tick(8);
    n2 = z2c::is_leave_camera_dist_to_look_at(p2);
    if (n2 != 1)
    {
        if (p1->i32_0030 != 2)
        {
            p4 = p2->p_0000;
            goto L_1411398;
        }
        x3 = 0.099999994f;
    }
    else
        x3 = p2->f32_00d8;
    p1->f32_0020 = x3;
    p4 = p2->p_0000;
L_1411398:;
    tick(8);
    set_param_double_spring_interp_common(p1, p4->f32_0144, p4->f32_014c, p4->f32_0148, -1.0f);
    n3 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x14113b0u);
    tick(8);
    doit_double_spring_interp_cntrl(p1, n3, p1->f32_0020, x1, fr, xd);
    tick(8);
    n4 = GAMEUTIL_is_diff_nearly_equal_zero(at<float>((uint32_t)p2 + 160 + 56), p1->f32_001c, 0.0009999999f, xd);
    if (n4 != 0)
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

// gamecore_sub_01411608 (0x1411608)
int32_t gamecore_sub_01411608(gptr<S8494> p1, gptr<S2775> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    const int32_t n1 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p2 + 1312);
    int32_t n2 = z2c::acted_camera_warp(p2->i32_1838);
    if (n2 != 1)
    {
        if (n1 != 1)
            p1->i32_0030 = 0;
        else
            p1->f32_0030 = fin(p1->f32_0030) + fin(x1);
        if (0.19999999f <= fin(p1->f32_0030))
            n2 = 1;
        else if (n1 != 1)
            n2 = 0;
        else
        {
            uint32_t nd{};
            float xd{};
            const int32_t n3 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1411690u);
            const float x3 = fin(GAMEUTIL_get_object_move_noise(n3, fr));
            const float x4 = p1->f32_0014;
            const float x5 = p1->f32_0018;
            const float x6 = p1->f32_001c;
            const float x7 = p2->f32_0064;
            const float x8 = p2->f32_0068;
            const uint32_t p3 = fr;
            at<float>(p3) = vusub(fin(p1->f32_0010), fin(p2->f32_0060));
            at<float>(p3 + 4) = vusub(fin(x4), fin(x7));
            at<float>(p3 + 8) = vusub(fin(x5), fin(x8));
            at<float>(p3 + 12) = x6;
            iosGetExceptAxisVector(fr, fr, (uint32_t)p1 + 32, xd);
            const uint32_t p4 = fr;
            const float x9 = fin(at<float>(p4));
            const float x10 = fin(at<float>(p4 + 4));
            const float x11 = fin(at<float>(p4 + 8));
            x2 = at<float>(p4 + 12);
            const float x12 = vumul(x10, x10);
            const float x13 = vumul(x11, x11);
            w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x2)) << 32;
            n2 = x3 * x3 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x9, x9), x12), x13)) | 0))) ? 1 : 0;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    return n2;
}

// gamecore_sub_01411728 (0x1411728)
float gamecore_sub_01411728(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 48;
    const uint32_t p4 = get_cur_using_lws_anime_mode_base_class(p3);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x1411768u);
    if (n1 == 1)
        z2c::reset_time_interp_param_camera_dist_to_look_at(p1);
    float x6{};
    if (p4 == 0)
    {
        const float x3 = fin(p1->f32_0074) + fin(x1);
        const float x4 = p1->f32_0070;
        p1->f32_0074 = x3;
        const float x5 = GAMEUTIL_get_dist_ratio(x3, 0.0f, x4);
        x6 = GAMEUTIL_get_interp_value(p2->f32_0030, p1->f32_0078, x5);
        vu.set(31, x2);
        return x6;
    }
    const float x7 = vusub(fin(at<float>(p4 + 560)), fin(at<float>(p4 + 576)));
    const float x8 = vusub(fin(at<float>(p4 + 564)), fin(at<float>(p4 + 580)));
    const float x9 = vusub(fin(at<float>(p4 + 568)), fin(at<float>(p4 + 584)));
    x2 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
    x6 = vusqrt(x2);
    vu.set(31, x2);
    return x6;
}

// doit_camera_etc_condition (0x1411808)
void doit_camera_etc_condition(gptr<S8501> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint64_t w2{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x141184cu);
    if (n2 != 1)
    {
        n3 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x141187cu);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1411888u);
        tick(8);
        gamecore_sub_01411B18(p1, n3, n1 + 5548, p2, fr);
        tick(8);
        n4 = is_hit_cam_opt_leave_collision_attribute(fr, at<int32_t>(p3 + 312), at<int32_t>(p3 + 308), p2, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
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
            w2 = q1.hi;
        }
        else
        {
            q2 = at<q128>(fr);
            if (p1->i32_0004 == 1)
                w1 = q2.hi;
            else
            {
                p1->i32_0004 = 1;
                p1->q_0020 = q2;
                p1->i32_0030 = 0;
                w1 = q2.hi;
            }
        }
        p1->i32_0034 = 0;
L_141194c:;
L_1411950:;
        vu.hset(2, w1);
        vu.hset(3, w2);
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
    }
    else
    {
        p1->i32_0000 = 0;
        p1->i32_000c = 0;
        p1->i32_0010 = 0;
        tick(8);
        gamecore_sub_01411AF8(p1);
        w2 = vu.hget(3);
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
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
    const slot::Vu vu = slot::vufile();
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
    vu.hset(2, q1.hi);
    tick(8);
    n4 = z2c::CAM_get_target_riding_obj(p2);
    tick(8);
    n5 = player_collision_check_direct_water_surface_plus(fr, fr + 80, fr + 96, p3, n4, 1, fr);
    p1->i32_0000 = (int32_t)((n5 ^ 1) != 0);
}

// gamecore_sub_01411ED0 (0x1411ed0)
float gamecore_sub_01411ED0(gptr<S8509> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t p4{}, nd{};
    int32_t n1{}, n2{}, n3{}, n4{};
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    lib::memset(fr, 0, 16);
    p4 = get_cur_using_lws_anime_mode_base_class(p3);
    if (p4 == 0)
        n1 = 0;
    else
    {
        n1 = at<int32_t>(p4 + 152);
        if (n1 != 0)
            goto L_1412008;
        x2 = p2->f32_000c;
        x3 = fin(x2);
        if (0.0f >= x3)
        {
            if (x3 >= 0.0f)
            {
                x4 = p2->f32_0010;
                goto L_1411fa0;
            }
            at<float>(fr) = fin(-x2) * (fin(at<float>(p4 + 168)) * 0.017453292f);
        }
        else
            at<float>(fr) = x3 * (fin(at<float>(p4 + 164)) * 0.017453292f);
        x4 = p2->f32_0010;
L_1411fa0:;
        x5 = fin(x4);
        if (0.0f >= x5)
        {
            if (x5 >= 0.0f)
                goto L_1412004;
            at<float>(fr + 4) = x5 * (fin(at<float>(p4 + 176)) * 0.017453292f);
        }
        else
            at<float>(fr + 4) = fin(-x4) * (fin(at<float>(p4 + 172)) * 0.017453292f);
    }
L_1412004:;
L_1412008:;
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 16, fr, n1, x1, fr, xd);
    n2 = GAMEUTIL_is_nearly_equal_zero3D((uint32_t)p1 + 64, 0.0001f, x6);
    if (n2 != 0)
        return x6;
    n3 = slot::CAM_get_camera_space_axisXY(0, fr + 16, (uint32_t)p2 + 320, 0.0f, fr, x6, nd, 0x1412050u);
    if (n3 == 1)
    {
        slot::iosRotMatrixAxis(fr + 48, fr + 16, 1, p1->f32_0040, fr, xd, nd, 0x1412078u);
        slot::iosApplyRotMatrix(fr + 32, fr + 48, (uint32_t)p2 + 320, xd, nd, 0x141208cu);
        n4 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 112, fr + 116, fr + 32, fr, x6);
        if (n4 != n3)
            return x6;
        x7 = at<float>(fr + 116);
        p2->f32_0150 = at<float>(fr + 112);
        z2c::GAMEUTIL_increase_pitch(0, 0, x7, p1->f32_0044, 1.4835298f, -1.4835298f, x8);
        p2->f32_0154 = x8;
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p2 + 320, p2->f32_0150, x8, fr);
        x6 = p2->f32_0158;
        x9 = fin(x6);
        x10 = p2->f32_0144;
        x11 = p2->f32_0148;
        x12 = p2->f32_014c;
        at<float>(fr + 32) = vumul(fin(p2->f32_0140), x9);
        at<float>(fr + 36) = vumul(fin(x10), x9);
        at<float>(fr + 40) = vumul(fin(x11), x9);
        at<float>(fr + 44) = x12;
        x13 = p2->f32_0124;
        x14 = p2->f32_0128;
        x15 = p2->f32_012c;
        x16 = at<float>(fr + 36);
        x17 = at<float>(fr + 40);
        p2->f32_0130 = vuadd(fin(p2->f32_0120), fin(at<float>(fr + 32)));
        p2->f32_0134 = vuadd(fin(x13), fin(x16));
        p2->f32_0138 = vuadd(fin(x14), fin(x17));
        p2->f32_013c = x15;
    }
    return x6;
}

// gamecore_sub_014121B0 (0x14121b0)
float gamecore_sub_014121B0(gptr<S8509> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14121e0u);
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x14121e8u);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    g::q_014671b0 = q1;
    vu.hset(2, q1.hi);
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

// disp_camera_vs_ofst_cntrl_position (0x14124e8)
int32_t disp_camera_vs_ofst_cntrl_position(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    at<float>(fr + 8) = 0.5f;
    at<float>(fr) = 1.0f;
    at<float>(fr + 12) = x1;
    at<float>(fr + 4) = 0.5f;
    int32_t n7 = 18855384;
    int32_t n8 = 9;
    int32_t n9 = 18874368;
    float x9 = 0.5f;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n7);
        if (p1 != 0)
        {
            n9 = at<int32_t>(p1 + 12);
            uint32_t p2 = at<int32_t>(p1 + 16);
            if (n9 > 0)
            {
                float x10 = at<float>(p2);
                int32_t n10 = 0;
                for (;;)
                {
                    tick(32);
                    at<float>(fr + 32) = x10;
                    at<float>(fr + 36) = at<float>(p2 + 4);
                    const float x11 = at<float>(p2 + 8);
                    at<float>(fr + 44) = 1.0f;
                    at<float>(fr + 40) = x11;
                    const uint64_t w1 = at<uint64_t>(fr + 40);
                    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                    at<uint64_t>(fr + 24) = w1;
                    slot::dyn(linkjal<0x14125b0u>(), fr + 16, fr, n1, n2, n3, n4, n5, n6, 2.0f, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x14125b8u);
                    const bool b1 = n10 + 1 < at<int32_t>(p1 + 12);
                    if (!b1)
                    {
                        n9 = (int32_t)(b1);
                        break;
                    }
                    x10 = at<float>(p2 + 12);
                    n10 += 1;
                    p2 += 12;
                }
            }
        }
        if (n8 - 1 < 0)
        {
            r_f0 = x9;
            return n9;
        }
        n7 += 4;
        n8 -= 1;
    }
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
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_001e0f90;
    p1->q_0000 = q1;
    const float x1 = p2->f32_0030;
    p1->f32_0004 = -1.5707963f;
    p1->f32_0000 = x1;
    const float x2 = p2->f32_0030;
    vu.hset(3, q1.hi);
    float x3{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(3.1415925f, x2, x3);
    p1->f32_0008 = x3;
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
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 208, n1 + 10160, x1);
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

// gamecore_sub_01412E58 (0x1412e58)
void gamecore_sub_01412E58(gptr<S8522> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    float xd{}, x2{}, x3{};
    uint64_t w1{};
    uint32_t p2{};
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 336, 0.0f, 2.0f);
    tick(8);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 336, n1 + 10160, x1);
    n2 = p1->i32_0158;
    if (n2 != 1 || (p1->u64_0160 & 1ull) == 0ull)
        n3 = 0;
    else
    {
        tick(8);
        n4 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
        p1->i32_0018 = n4;
        if (n4 == 0)
            n3 = 0;
        else
        {
            n5 = p1->i32_01b0;
            w1 = p1->u64_00c0;
            if (n5 == n2)
            {
                tick(8);
                n6 = z2c::GetCollisionCameraAttributeShareArrayNumber(n5, p1->p_01a0, 0);
                p1->i32_001c = n6;
                if (n6 >= 11)
                    trap(0x1412f08u);
                tick(8);
                z2c::GetCollisionCameraAttributeShareArray(n6, (uint32_t)p1 + 32, at<int32_t>((uint32_t)p1 + 336 + 80));
                n7 = p1->i32_001c;
                if (0 >= n7)
                {
                    p1->u64_00c0 = w1;
                    goto L_1412f60;
                }
                p2 = (uint32_t)p1 + 32;
                x2 = -1.0f;
                for (;;)
                {
                    tick(32);
                    x3 = at<float>(p2 + 8);
                    if (fin(x2) < fin(x3))
                    {
                        x2 = x3;
                        w1 = at<uint64_t>(p2);
                    }
                    if (n7 - 1 == 0)
                        break;
                    p2 += 16;
                    n7 -= 1;
                }
            }
            p1->u64_00c0 = w1;
L_1412f60:;
            n3 = 1;
        }
    }
    if (n3 != 0)
        return;
    p1->i32_0018 = 0;
    p1->u64_00c0 = 0xffffffffffffffffull;
    p1->i32_001c = 0;
}

// doit_camera_place_status (0x1413280)
void doit_camera_place_status(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{};
    gptr<S6289> p3{};
    float xd{};
    tick(8);
    gamecore_sub_01412CB0(p1, n1, p2, x1, fr);
    tick(8);
    gamecore_sub_01412E58(p1, n1, x1, fr);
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
    const slot::Vu vu = slot::vufile();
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
    q128 q4 = g::q_001e0fd0;
    p1->q_0240 = q4;
    q128 q5 = g::q_001e0fd0;
    p1->i32_0260 = 0;
    p1->q_0250 = q5;
    q128 q6 = g::q_001e0fd0;
    p1->q_0270 = q6;
    vu.hset(2, q6.hi);
    vu.hset(3, q4.hi);
    vu.hset(5, q5.hi);
}

// gamecore_sub_01413960 (0x1413960)
void gamecore_sub_01413960(gptr<S2874> p1, gptr<S8560> p2, gptr<S2806> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 256;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{};
    uint32_t nd{}, p5{}, p6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{};
    uint64_t w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    gptr<S10020> p7{};
    tick(8);
    n1 = z2c::is_cliff_rise_ok_camera_place_status((uint32_t)p2 + 4720, p2);
    if (n1 != 1)
    {
        tick(8);
        gamecore_sub_01413720(p1);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    else
    {
        n2 = p1->i32_0140;
        if (n2 != 0)
        {
            if (n2 != n1)
            {
                if (n2 != 2)
                {
                    if (n2 != 3)
                        goto L_1413fd8;
                    x3 = fdiv(fin(p1->f32_01f4), (float)asint(p1->f32_01fc));
                    x4 = p1->f32_01b4;
                    x5 = p1->f32_01b8;
                    x6 = p1->f32_01bc;
                    x7 = p1->f32_01a4;
                    x8 = p1->f32_01a8;
                    at<float>(fr + 112) = vusub(fin(p1->f32_01b0), fin(p1->f32_01a0));
                    at<float>(fr + 116) = vusub(fin(x4), fin(x7));
                    at<float>(fr + 120) = vusub(fin(x5), fin(x8));
                    at<float>(fr + 124) = x6;
                    at<int32_t>(fr + 116) = 0;
                    x9 = fin(at<float>(fr + 112));
                    x10 = fin(at<float>(fr + 116));
                    x11 = fin(at<float>(fr + 120));
                    x12 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
                    x13 = fdiv(x3, vusqrt(x12));
                    x14 = at<float>(fr + 116);
                    x15 = at<float>(fr + 120);
                    x16 = at<float>(fr + 124);
                    at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x13);
                    at<float>(fr + 116) = vumul(fin(x14), x13);
                    at<float>(fr + 120) = vumul(fin(x15), x13);
                    at<float>(fr + 124) = x16;
                    x17 = p1->f32_01d4;
                    x18 = p1->f32_01d8;
                    x19 = p1->f32_01dc;
                    x20 = at<float>(fr + 116);
                    x21 = at<float>(fr + 120);
                    at<float>(fr + 80) = vuadd(fin(p1->f32_01d0), fin(at<float>(fr + 112)));
                    at<float>(fr + 84) = vuadd(fin(x17), fin(x20));
                    at<float>(fr + 88) = vuadd(fin(x18), fin(x21));
                    at<float>(fr + 92) = x19;
                    slot::iosGetTanf(p1->f32_01e8, fr, x22, nd, 0x1413f5cu);
                    at<float>(fr + 84) = fin(at<float>(fr + 84)) - fin(x22) * x3;
                    tick(8);
                    n3 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
                    vu.set(31, x12);
                    tick(8);
                    n4 = player_collision_check_direct(fr, (uint32_t)p1 + 464, fr + 80, p4, n3, 1, fr);
                    x2 = vu.get(31);
                    w3 = vu.hget(4);
                    w4 = vu.hget(9);
                    if (n4 != n1)
                    {
                        p1->i32_02a0 = 0;
                        p1->i32_0140 = 4;
                    }
                    else
                    {
                        q1 = at<q128>(fr + 64);
                        p1->i32_0140 = 5;
                        p1->i32_02a0 = n4;
                        p1->q_02b0 = q1;
                    }
                    q2 = at<q128>(fr + 80);
                    q3 = p1->q_01d0;
                    p1->q_0290 = q2;
                    p1->q_0280 = q3;
                    n2 = p1->i32_0140;
                    w1 = q3.hi;
                    w2 = q2.hi;
                }
                else
                {
                    q4 = p1->q_01a0;
                    at<q128>(fr + 80) = q4;
                    x23 = at<float>(fr + 84);
                    q5 = p1->q_01b0;
                    x24 = p1->f32_01e8;
                    at<q128>(fr + 96) = q5;
                    at<float>(fr + 84) = fin(x23) - 0.099999994f;
                    vu.hset(2, q5.hi);
                    vu.hset(9, q4.hi);
                    slot::iosGetTanf(x24, fr, x25, nd, 0x1413d4cu);
                    x26 = p1->f32_01ac;
                    x27 = p1->f32_01bc;
                    x28 = vusub(fin(p1->f32_01a0), fin(p1->f32_01b0));
                    x29 = vusub(fin(p1->f32_01a8), fin(p1->f32_01b8));
                    at<float>(fr + 100) = fin(p1->f32_01a4) - fin(x25) * vusqrt(vuadd(vumul(x28, x28), vumul(x29, x29))) - 0.099999994f;
                    tick(8);
                    n5 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
                    vu.set(31, vusub(fin(x26), fin(x27)));
                    tick(8);
                    n6 = player_collision_check_direct(fr, fr + 96, fr + 80, p4, n5, 1, fr);
                    w4 = vu.hget(9);
                    if (n6 != n1)
                    {
                        x30 = at<float>(fr + 84);
                        x31 = at<float>(fr + 88);
                        x32 = at<float>(fr + 92);
                        x33 = at<float>(fr + 100);
                        x34 = at<float>(fr + 104);
                        at<float>(fr + 112) = vusub(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
                        at<float>(fr + 116) = vusub(fin(x30), fin(x33));
                        at<float>(fr + 120) = vusub(fin(x31), fin(x34));
                        at<float>(fr + 124) = x32;
                        x35 = at<float>(fr + 116);
                        x36 = at<float>(fr + 120);
                        x37 = at<float>(fr + 124);
                        at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), 0.98999995f);
                        at<float>(fr + 116) = vumul(fin(x35), 0.98999995f);
                        at<float>(fr + 120) = vumul(fin(x36), 0.98999995f);
                        at<float>(fr + 124) = x37;
                        x38 = at<float>(fr + 100);
                        x39 = at<float>(fr + 104);
                        x40 = at<float>(fr + 108);
                        x41 = at<float>(fr + 116);
                        x42 = at<float>(fr + 120);
                        p1->f32_01d0 = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
                        p1->f32_01d4 = vuadd(fin(x38), fin(x41));
                        p1->f32_01d8 = vuadd(fin(x39), fin(x42));
                        p1->f32_01dc = x40;
                    }
                    else
                        p1->q_01d0 = at<q128>(fr + 64);
                    p5 = (uint32_t)p1 + 416;
                    x43 = at<float>(p5 + 12);
                    p6 = (uint32_t)p1 + 464;
                    x44 = at<float>(p6 + 12);
                    x45 = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                    x46 = vusub(fin(at<float>(p5 + 8)), fin(at<float>(p6 + 8)));
                    x47 = vusqrt(vuadd(vumul(x45, x45), vumul(x46, x46)));
                    x48 = fin(p1->f32_01f8);
                    if (x47 > x48)
                    {
                        x49 = p1->f32_01f4;
                        p1->f32_01e0 = 1.0f - fdiv(x47 - x48, fin(x49) - x48);
                    }
                    else
                        p1->f32_01e0 = 1.0f;
                    q6 = at<q128>(fr + 96);
                    q7 = at<q128>(fr + 80);
                    q8 = p1->q_01d0;
                    p1->f32_01e4 = p1->f32_01c0;
                    p1->i32_0140 = 3;
                    p1->q_0240 = q6;
                    p1->q_0250 = q7;
                    p1->i32_0260 = 1;
                    p1->q_0270 = q8;
                    n2 = 3;
                    x2 = vusub(fin(x43), fin(x44));
                    w1 = q7.hi;
                    w2 = q8.hi;
                    w3 = q6.hi;
                }
            }
            else
            {
                n7 = p1->i32_0144;
                n8 = p1->i32_01fc;
                if (n7 >= n8)
                    n9 = 0;
                else
                {
                    x50 = p1->f32_0194;
                    x51 = p1->f32_0198;
                    x52 = p1->f32_019c;
                    x53 = p1->f32_0184;
                    x54 = p1->f32_0188;
                    at<float>(fr + 128) = vusub(fin(p1->f32_0190), fin(p1->f32_0180));
                    at<float>(fr + 132) = vusub(fin(x50), fin(x53));
                    at<float>(fr + 136) = vusub(fin(x51), fin(x54));
                    at<float>(fr + 140) = x52;
                    x55 = fdiv((float)(p1->i32_0144 + 1), (float)asint(p1->f32_01fc));
                    x56 = at<float>(fr + 132);
                    x57 = at<float>(fr + 136);
                    x58 = at<float>(fr + 140);
                    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x55);
                    at<float>(fr + 132) = vumul(fin(x56), x55);
                    at<float>(fr + 136) = vumul(fin(x57), x55);
                    at<float>(fr + 140) = x58;
                    x59 = p1->f32_0184;
                    x60 = p1->f32_0188;
                    x61 = p1->f32_018c;
                    x62 = at<float>(fr + 132);
                    x63 = at<float>(fr + 136);
                    at<float>(fr + 96) = vuadd(fin(p1->f32_0180), fin(at<float>(fr + 128)));
                    at<float>(fr + 100) = vuadd(fin(x59), fin(x62));
                    at<float>(fr + 104) = vuadd(fin(x60), fin(x63));
                    at<float>(fr + 108) = x61;
                    x64 = p1->f32_018c;
                    x65 = at<float>(fr + 108);
                    x66 = vusub(fin(p1->f32_0180), fin(at<float>(fr + 96)));
                    x67 = vusub(fin(p1->f32_0188), fin(at<float>(fr + 104)));
                    x68 = vusqrt(vuadd(vumul(x66, x66), vumul(x67, x67)));
                    slot::iosGetTanf(1.0471975f, fr, x69, nd, 0x1413bfcu);
                    x70 = p1->f32_01a4;
                    q9 = at<q128>(fr + 96);
                    at<q128>(fr + 80) = q9;
                    at<float>(fr + 84) = fin(x70) - x68 * fin(x69);
                    vu.hset(9, q9.hi);
                    vu.set(31, vusub(fin(x64), fin(x65)));
                    tick(8);
                    n10 = gamecore_sub_01414468(fr, fr + 96, fr + 80, p2, p4, fr);
                    x2 = vu.get(31);
                    w1 = vu.hget(2);
                    w3 = vu.hget(4);
                    q10 = at<q128>(fr + 80);
                    if (n10 != n2)
                    {
                        p1->f32_01c0 = 1.0471975f;
                        p1->q_01b0 = q10;
                        p1->i32_0220 = 0;
                        w5 = q10.lo;
                        w4 = q10.hi;
                        n9 = 1;
                    }
                    else
                    {
                        x71 = fin(p1->f32_01a4) - fin(at<float>(fr + 68));
                        q11 = at<q128>(fr + 64);
                        if (0.0f >= x71)
                        {
                            w6 = q11.lo;
                            w7 = q11.hi;
                        }
                        else
                        {
                            vu.hset(3, q11.hi);
                            vu.hset(9, q10.hi);
                            tick(8);
                            x72 = iosGetATanfExact(fdiv(x71, x68), fr);
                            q12 = at<q128>(fr + 64);
                            if (fin(p1->f32_01c0) >= fin(x72))
                            {
                                w6 = q12.lo;
                                w7 = q12.hi;
                            }
                            else
                            {
                                p1->f32_01c0 = x72;
                                p1->q_01b0 = q12;
                                w6 = q12.lo;
                                w7 = q12.hi;
                            }
                        }
                        p1->q_0230 = q128{w6, w7};
                        p1->i32_0220 = 1;
                        q13 = at<q128>(fr + 80);
                        w5 = q13.lo;
                        w4 = q13.hi;
                        n9 = 0;
                    }
                    n11 = p1->i32_0144;
                    q14 = at<q128>(fr + 96);
                    p1->q_0210 = q128{w5, w4};
                    p1->q_0200 = q14;
                    p1->i32_0144 = n11 + 1;
                    n7 = n11 + 1;
                    n8 = p1->i32_01fc;
                    w2 = q14.hi;
                }
                if ((n7 >= n8 ? 1 : n9) != 1)
                    n2 = p1->i32_0140;
                else if (fin(p1->f32_01e8) < fin(p1->f32_01c0))
                {
                    p1->i32_0140 = 2;
                    n2 = 2;
                }
                else
                {
                    p1->i32_0140 = 5;
                    n2 = 5;
                }
            }
        }
        else
        {
            if (p1->i32_00c8 != n1)
                goto L_1413fd8;
            tick(8);
            x73 = GetPlaneSlopeDegree((uint32_t)p1 + 224, fr);
            if (fin(x73) <= 8e+01f)
            {
                p7 = p2->p_0000;
                p1->f32_01e8 = fin(p7->f32_0100) * 0.017453292f;
                p1->f32_01ec = p7->f32_0104;
                p1->f32_01f0 = fin(p7->f32_0108) * 0.017453292f;
                p1->f32_01f4 = p7->f32_010c;
                p1->f32_01f8 = p7->f32_0110;
                p1->i32_01fc = p7->i32_0114;
                tick(8);
                n12 = z2c::is_cliff_rise_delay_camera_place_status((uint32_t)p2 + 4720);
                if (n12 != n1)
                {
                    q15 = p1->q_0100;
                    w8 = q15.lo;
                    w9 = q15.hi;
                }
                else
                {
                    x74 = p1->f32_01f8;
                    p1->f32_01f4 = fin(p1->f32_01f4) * 0.59999996f;
                    p1->f32_01f8 = fin(x74) * 0.59999996f;
                    q16 = p1->q_0100;
                    w8 = q16.lo;
                    w9 = q16.hi;
                }
                x75 = fin(p1->f32_01f4);
                p1->q_0180 = q128{w8, w9};
                x76 = p3->f32_0004;
                x77 = p3->f32_0008;
                x78 = p3->f32_000c;
                at<float>(fr + 112) = vumul(fin(p3->f32_0000), x75);
                at<float>(fr + 116) = vumul(fin(x76), x75);
                at<float>(fr + 120) = vumul(fin(x77), x75);
                at<float>(fr + 124) = x78;
                x79 = p1->f32_0184;
                x80 = p1->f32_0188;
                x81 = p1->f32_018c;
                x82 = at<float>(fr + 116);
                x83 = at<float>(fr + 120);
                p1->f32_0190 = vuadd(fin(p1->f32_0180), fin(at<float>(fr + 112)));
                p1->f32_0194 = vuadd(fin(x79), fin(x82));
                p1->f32_0198 = vuadd(fin(x80), fin(x83));
                p1->f32_019c = x81;
                vu.hset(2, w9);
                tick(8);
                n13 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
                tick(8);
                n14 = player_collision_check_direct(fr, (uint32_t)p1 + 384, (uint32_t)p1 + 400, p4, n13, 1, fr);
                x2 = vu.get(31);
                w2 = vu.hget(3);
                w3 = vu.hget(4);
                w10 = vu.hget(8);
                w4 = vu.hget(9);
                if (n14 != n1)
                {
                    q17 = at<q128>((uint32_t)p1 + 192 + 48);
                    w11 = q17.lo;
                    w1 = q17.hi;
                }
                else
                {
                    x84 = at<float>(fr + 68);
                    x85 = at<float>(fr + 72);
                    x86 = at<float>(fr + 76);
                    x87 = p1->f32_0184;
                    x88 = p1->f32_0188;
                    x89 = vusub(1.0f, 0.95f);
                    p1->f32_0190 = vuadd(vumul(fin(at<float>(fr + 64)), 0.95f), vumul(fin(p1->f32_0180), x89));
                    p1->f32_0194 = vuadd(vumul(fin(x84), 0.95f), vumul(fin(x87), x89));
                    p1->f32_0198 = vuadd(vumul(fin(x85), 0.95f), vumul(fin(x88), x89));
                    p1->f32_019c = x86;
                    q18 = at<q128>((uint32_t)p1 + 192 + 48);
                    w11 = q18.lo;
                    w1 = q18.hi;
                    x2 = asfloat((uint32_t)(w10 >> 32));
                }
                p1->i32_0140 = n1;
                p1->q_01a0 = q128{w11, w1};
                p1->i32_0144 = 0;
                p1->i32_01c0 = 0;
                n2 = 1;
            }
            else
            {
                tick(8);
                gamecore_sub_01413720(p1);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                n2 = p1->i32_0140;
            }
        }
L_1413fd8:;
        if (n2 != 4)
        {
            if (n2 != 5)
            {
                n15 = 0;
                goto L_1414010;
            }
            q19 = g::q_001e0fd0;
            p1->i32_01e0 = 0;
            p1->q_01d0 = q19;
            p1->i32_01e4 = 0;
            w2 = q19.hi;
        }
        n15 = 1;
L_1414010:;
        if (n15 != 1)
        {
            n16 = p1->i32_014c;
            if (n16 != 1)
                p1->i32_0150 = 0;
            else
            {
                x90 = fin(p1->f32_0150) + fin(x1);
                p1->f32_0150 = x90;
                if (1.0f <= x90)
                {
                    p1->i32_0150 = 0;
                    p1->i32_014c = 0;
                }
            }
        }
        else
        {
            q20 = p1->q_01d0;
            x91 = p1->f32_01e0;
            x92 = p1->f32_01e4;
            p1->i32_014c = 1;
            p1->q_0160 = q20;
            p1->f32_0170 = x91;
            p1->f32_0174 = x92;
            p1->i32_0140 = 0;
            p1->i32_0150 = 0;
            w1 = q20.hi;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    vu.hset(9, w4);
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
void gamecore_sub_01414210(gptr<S2874> p1, gptr<S1105> p2, gptr<S2806> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, x6{};
    tick(8);
    x2 = GAMEUTIL_get_yaw_by_direction(p3, fr);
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
    tick(8);
    gamecore_sub_01413960(p1, p2, p3, p4, x1, fr);
    if (p1->i32_014c != 1)
        return;
    x6 = p1->f32_0170;
    p1->f32_002c = p1->f32_0174;
    p1->f32_0034 = x6;
}

// gamecore_sub_01414300 (0x1414300)
void gamecore_sub_01414300(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    p1->i32_0020 = 0;
    p1->i32_0028 = 0;
    const int32_t n2 = p2->p_0000->i32_00e8;
    if (n2 == 1)
    {
        if (p1->i32_0048 != n2)
        {
            vu.set(31, x1);
            return;
        }
        const float x2 = gamecore_sub_014143D8((uint32_t)p1 + 96, fr);
        const float x3 = fin(x2);
        p1->f32_0020 = x2;
        if (0.0f < x3)
        {
            if (x3 > 1.3962634f)
            {
                vu.set(31, x1);
                return;
            }
            q128 q1 = p1->q_0060;
            at<q128>(fr) = q1;
            at<float>(fr + 4) = 0.0f;
            const float x4 = fin(at<float>(fr));
            const float x5 = fin(at<float>(fr + 4));
            const float x6 = fin(at<float>(fr + 8));
            const float x7 = at<float>(fr + 12);
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
            const float x8 = vursqrt(1.0f, x1);
            at<float>(fr) = vumul(x4, x8);
            at<float>(fr + 4) = vumul(x5, x8);
            at<float>(fr + 8) = vumul(x6, x8);
            at<float>(fr + 12) = x7;
            vu.hset(2, q1.hi);
            const float x9 = gamecore_sub_01414408(fr, n1, fr);
            p1->f32_0028 = x9;
        }
    }
    vu.set(31, x1);
}

// gamecore_sub_014143D8 (0x14143d8)
float gamecore_sub_014143D8(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = GetPlaneSlopeDegree(p1, fr);
    return fin(x1) * 0.017453292f;
}

// gamecore_sub_01414408 (0x1414408)
float gamecore_sub_01414408(gptr<S8577> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), fr, x6, nd, 0x141443cu);
    return fdiv(1.5707963f - fin(x6), 1.5707963f);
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p3{};
    float xd{}, x2{}, x3{}, x4{};
    q128 q1{};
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
                    q1 = at<q128>(at<int32_t>(p3 + 308));
                    at<q128>(fr) = q1;
                    vu.hset(2, q1.hi);
                    tick(8);
                    n8 = GAMEUTIL_get_cur_status_status_manager(p1);
                    if (n8 != 0)
                    {
                        tick(8);
                        x2 = GAMEUTIL_get_object_move_noise(n7, fr);
                        tick(8);
                        GAMEUTIL_set_parameter_position_filter((uint32_t)p1 + 16, x2);
                        tick(8);
                        GAMEUTIL_doit_position_filter((uint32_t)p1 + 16, fr, 0);
                        tick(8);
                        x3 = GAMEUTIL_get_difference_yaw_and_yaw(p1->f32_0040, p2->f32_0090);
                        if (0.052359875f > fin(x3))
                            goto L_141469c;
                        x4 = p2->f32_0090;
                    }
                    else
                    {
                        tick(8);
                        GAMEUTIL_doit_position_filter((uint32_t)p1 + 16, fr, 1);
                        x4 = p2->f32_0090;
                    }
                    p1->f32_0040 = x4;
L_141469c:;
                    tick(8);
                    gamecore_sub_01414A60(p1, p2, n2, x1, fr);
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

// act_approach_judge_ray_check_camera_target_approach (0x14148c8)
int32_t act_approach_judge_ray_check_camera_target_approach(gptr<S5183> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    tick(8);
    GAMEUTIL_get_direction_by_yaw(fr, p4->f32_0040, fr);
    const float x1 = at<float>(fr + 4);
    const float x2 = at<float>(fr + 8);
    const float x3 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), -1.0f);
    at<float>(fr + 4) = vumul(fin(x1), -1.0f);
    at<float>(fr + 8) = vumul(fin(x2), -1.0f);
    at<float>(fr + 12) = x3;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CAM_get_target_obj(n1 + 572, xd, nd, 0x141493cu);
    const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1414944u);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x4 = at<float>(fr + 12);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vumul(vusub(fin(at<float>(p6 + 4)), fin(p4->f32_0014)), fin(at<float>(fr + 4)));
    const float x7 = vumul(vusub(fin(at<float>(p6 + 8)), fin(p4->f32_0018)), fin(at<float>(fr + 8)));
    const float x8 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(vusub(fin(at<float>(p6)), fin(p4->f32_0010)), fin(at<float>(fr)))), vumul(x5, x6)), vumul(x5, x7))) | 0)));
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = p4->f32_0014;
    const float x12 = p4->f32_0018;
    const float x13 = p4->f32_001c;
    p2->f32_0000 = vuadd(fin(p4->f32_0010), vumul(fin(at<float>(fr)), x8));
    p2->f32_0004 = vuadd(fin(x11), vumul(fin(x9), x8));
    p2->f32_0008 = vuadd(fin(x12), vumul(fin(x10), x8));
    p2->f32_000c = x13;
    p2->f32_0004 = fin(p2->f32_0004) + 0.59999996f;
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x4)) << 32);
    tick(8);
    const int32_t n4 = GAMEUTIL_get_cur_status_status_manager(p4);
    const float x14 = fin(gamecore_sub_01414B90(n1 + 572, n4));
    const float x15 = at<float>(fr + 4);
    const float x16 = at<float>(fr + 8);
    const float x17 = p2->f32_0004;
    const float x18 = p2->f32_0008;
    const float x19 = p2->f32_000c;
    p3->f32_0000 = vuadd(fin(p2->f32_0000), vumul(fin(at<float>(fr)), x14));
    p3->f32_0004 = vuadd(fin(x17), vumul(fin(x15), x14));
    p3->f32_0008 = vuadd(fin(x18), vumul(fin(x16), x14));
    p3->f32_000c = x19;
    tick(8);
    const int32_t n5 = z2c::CAM_get_target_riding_obj(n1 + 572);
    tick(8);
    const int32_t n6 = CAM_act_ray_check_for_camera(p1, p2, p3, n2, 0, n5, fr);
    return n6;
}

// gamecore_sub_01414A60 (0x1414a60)
void gamecore_sub_01414A60(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{};
    uint64_t w1{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    tick(8);
    n2 = act_approach_judge_ray_check_camera_target_approach(fr, fr + 48, fr + 64, p1, p2, n1, fr);
    w1 = vu.hget(2);
    if (n2 != 0)
        n3 = 0;
    else
    {
        tick(8);
        n4 = GAMEUTIL_get_cur_status_status_manager(p1);
        if (n4 != 1)
        {
            if (fin(p2->f32_0094) <= -0.6981317f)
            {
                n3 = 1;
                x2 = -0.6981317f;
                goto L_1414b54;
            }
            x3 = p2->f32_0064;
            x4 = p2->f32_0068;
            x5 = p2->f32_006c;
            x6 = at<float>(fr + 52);
            x7 = at<float>(fr + 56);
            at<float>(fr + 80) = vusub(fin(p2->f32_0060), fin(at<float>(fr + 48)));
            at<float>(fr + 84) = vusub(fin(x3), fin(x6));
            at<float>(fr + 88) = vusub(fin(x4), fin(x7));
            at<float>(fr + 92) = x5;
            x8 = p2->f32_0064;
            x9 = p2->f32_0068;
            x10 = p2->f32_006c;
            x11 = at<float>(fr + 68);
            x12 = at<float>(fr + 72);
            at<float>(fr + 96) = vusub(fin(p2->f32_0060), fin(at<float>(fr + 64)));
            at<float>(fr + 100) = vusub(fin(x8), fin(x11));
            at<float>(fr + 104) = vusub(fin(x9), fin(x12));
            at<float>(fr + 108) = x10;
            at<float>(fr + 100) = 0.0f;
            at<float>(fr + 84) = 0.0f;
            x13 = vuadd(0.0f, 1.0f);
            x14 = vumul(fin(at<float>(fr + 84)), fin(at<float>(fr + 100)));
            x15 = vumul(fin(at<float>(fr + 88)), fin(at<float>(fr + 104)));
            w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(at<float>(fr + 108))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)))), vumul(x13, x14)), vumul(x13, x15))) | 0))) > 0.0f)
            {
                n3 = 0;
                x2 = 0.0f;
                goto L_1414b58;
            }
            x2 = 0.0f;
        }
        n3 = 1;
    }
L_1414b54:;
L_1414b58:;
    vu.hset(2, w1);
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n3, 0, x2, x1);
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

// doit_camera_target_lost_angle (0x1414bf8)
void doit_camera_target_lost_angle(gptr<S8591> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    if (p2->i32_0564 != 0)
    {
        tick(8);
        const int32_t n2 = gamecore_sub_01414EB0(p1, p2);
        if (n2 != 1)
        {
            tick(8);
            const int32_t n3 = is_must_reach_normal_default_angle(p2, fr);
            int32_t n4{};
            if (n3 != 0)
                n4 = p1->i32_0000;
            else
            {
                tick(8);
                const int32_t n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p2 + 1364);
                if (n5 != 0)
                    n4 = p1->i32_0000;
                else
                {
                    if (p2->i32_0564 == 1)
                    {
                        tick(8);
                        gamecore_sub_01414F60(p1, (uint32_t)p2 + 1392, p2, n1, p2->f32_0090, fr);
                        return;
                    }
                    n4 = p1->i32_0000;
                }
            }
            if (n4 == 0)
                return;
            tick(8);
            const int32_t n6 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
            tick(8);
            const int32_t n7 = CAM_act_ray_check_for_camera(fr, (uint32_t)p2 + 1312, (uint32_t)p1 + 48, n1, 0, n6, fr);
            if (n7 == 0)
            {
                tick(8);
                float xd{};
                GAMEUTIL_set_data_by_dynamics_collision_info(fr + 48, fr, 0, fr, xd);
                tick(8);
                gamecore_sub_01414F60(p1, fr + 48, p2, n1, p1->f32_0020, fr);
                return;
            }
            tick(8);
            gamecore_sub_01415128((uint32_t)p1 + 16, (uint32_t)p1 + 32, (uint32_t)p1 + 36, (uint32_t)p1 + 48, (uint32_t)p2 + 1312, p1->f32_0020, fr);
        }
        else
        {
            tick(8);
            const int32_t n8 = z2c::get_cur_attr_camera_default_angle((uint32_t)p2 + 1840);
            if (n8 != 2)
                p1->i32_0000 = 0;
            else
            {
                tick(8);
                const int32_t n9 = gamecore_sub_01414E78(p1);
                if (n9 != 1)
                    p1->i32_0000 = 0;
                else
                {
                    tick(8);
                    z2c::CAM_act_warp_order_camera_warp_cntrl((uint32_t)p2 + 6208);
                    p1->i32_0000 = 0;
                }
            }
        }
    }
    else
    {
        const int32_t n10 = p1->i32_0000;
        if (n10 != 1)
            p1->i32_0000 = 0;
        else
        {
            if ((uint32_t)p3->p_1360 == n10)
            {
                tick(8);
                const int32_t n11 = z2c::CAM_is_acting_view_cut_avoid_cntrl((uint32_t)p2 + 5808);
                if (n11 != 0)
                    return;
                p1->i32_0000 = 0;
                return;
            }
            p1->i32_0000 = 0;
        }
    }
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

// gamecore_sub_01414F60 (0x1414f60)
void gamecore_sub_01414F60(gptr<S8591> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n2 = z2c::CAM_get_ground_contact_obj((uint32_t)p3 + 572);
    tick(8);
    const int32_t n3 = GAMEUTIL_is_boss_obj(n2, 1, fr);
    if (n3 == 1)
    {
        p1->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    const float x2 = p3->f32_0524;
    const float x3 = p3->f32_0528;
    const float x4 = p3->f32_052c;
    const float x5 = p3->f32_0534;
    const float x6 = p3->f32_0538;
    at<float>(fr) = vusub(fin(p3->f32_0520), fin(p3->f32_0530));
    at<float>(fr + 4) = vusub(fin(x2), fin(x5));
    at<float>(fr + 8) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = x4;
    if ((uint32_t)p2->p_0000 == 2)
    {
        const float x7 = at<float>(fr + 4);
        const float x8 = at<float>(fr + 8);
        const float x9 = at<float>(fr + 12);
        const float x10 = p2->f32_0054;
        const float x11 = p2->f32_0058;
        at<float>(fr) = vusub(fin(at<float>(fr)), fin(p2->f32_0050));
        at<float>(fr + 4) = vusub(fin(x7), fin(x10));
        at<float>(fr + 8) = vusub(fin(x8), fin(x11));
        at<float>(fr + 12) = x9;
    }
    tick(8);
    float xd{};
    const int32_t n4 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, 0, fr, xd);
    int32_t n5{};
    if (n4 != 1)
        n5 = 0;
    else
    {
        tick(8);
        const int32_t n6 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, fr + 16, fr, xd);
        if (n6 == 0)
            at<float>(fr + 32) = x1;
        float x12 = at<float>(fr + 36);
        if (1.4835298f < fin(x12))
        {
            at<float>(fr + 36) = 1.4835298f;
            x12 = 1.4835298f;
        }
        float x13{};
        if (fin(x12) >= -1.4835298f)
            x13 = at<float>(fr + 32);
        else
        {
            at<float>(fr + 36) = -1.4835298f;
            x13 = at<float>(fr + 32);
            x12 = -1.4835298f;
        }
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr + 16, x13, x12, fr);
        q128 q1 = at<q128>(fr + 16);
        const float x14 = at<float>(fr + 32);
        const float x15 = at<float>(fr + 36);
        at<q128>((uint32_t)p1 + 16) = q1;
        at<float>((uint32_t)p1 + 32) = x14;
        at<float>((uint32_t)p1 + 36) = x15;
        n5 = 1;
        w1 = q1.hi;
    }
    if (n5 != 1)
    {
        p1->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    vu.hset(2, w1);
    tick(8);
    const int32_t n7 = gamecore_sub_01415248(p1, p3, n1, fr);
    w1 = vu.hget(2);
    if (n7 != n5)
    {
        p1->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    tick(8);
    const int32_t n8 = z2c::CAM_is_target_float(n7, (uint32_t)p3 + 572, -1);
    if (n8 != n7)
    {
        p1->i32_0000 = n7;
        vu.hset(2, w1);
        return;
    }
    p1->i32_0000 = 2;
    vu.hset(2, w1);
}

// gamecore_sub_01415128 (0x1415128)
void gamecore_sub_01415128(gptr<S8600> p1, int32_t n1, int32_t n2, gptr<S8601> p2, gptr<S2722> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = p3->f32_0004;
    const float x3 = p3->f32_0008;
    const float x4 = p3->f32_000c;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    at<float>(fr) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 4) = vusub(fin(x2), fin(x5));
    at<float>(fr + 8) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = x4;
    gamecore_sub_01415158(p1, n1, n2, fr, x1, fr);
}

// gamecore_sub_01415158 (0x1415158)
void gamecore_sub_01415158(gptr<S8600> p1, gptr<S8602> p2, gptr<S8603> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    float xd{};
    const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, p4, xd);
    if (n1 != 1)
    {
        vu.hset(3, w1);
        return;
    }
    const int32_t n2 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    if (n2 == 0)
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
    GAMEUTIL_get_direction_by_yaw_pitch(fr, x3, x2, fr);
    q128 q1 = at<q128>(fr);
    const float x4 = at<float>(fr + 16);
    const float x5 = at<float>(fr + 20);
    p1->q_0000 = q1;
    p2->f32_0000 = x4;
    p3->f32_0000 = x5;
    w1 = q1.hi;
    vu.hset(3, w1);
}

// gamecore_sub_01415248 (0x1415248)
int32_t gamecore_sub_01415248(gptr<S8591> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    tick(8);
    float x1{};
    z2c::get_mode_common_data_filter_base_dist_to_look_at(p2, x1);
    const float x2 = fin(-x1);
    const float x3 = p1->f32_0014;
    const float x4 = p1->f32_0018;
    const float x5 = p1->f32_001c;
    at<float>(fr + 64) = vumul(fin(p1->f32_0010), x2);
    at<float>(fr + 68) = vumul(fin(x3), x2);
    at<float>(fr + 72) = vumul(fin(x4), x2);
    at<float>(fr + 76) = x5;
    const float x6 = p2->f32_0524;
    const float x7 = p2->f32_0528;
    const float x8 = p2->f32_052c;
    const float x9 = at<float>(fr + 68);
    const float x10 = at<float>(fr + 72);
    at<float>(fr + 48) = vuadd(fin(p2->f32_0520), fin(at<float>(fr + 64)));
    at<float>(fr + 52) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 56) = vuadd(fin(x7), fin(x10));
    at<float>(fr + 60) = x8;
    tick(8);
    const int32_t n2 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
    tick(8);
    int32_t n3 = CAM_act_ray_check_for_camera(fr, (uint32_t)p2 + 1312, fr + 48, n1, 0, n2, fr);
    float x11 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    q128 q1 = at<q128>(fr + 48);
    if (n3 != 1)
    {
        const float x12 = vusub(fin(p2->f32_0520), fin(at<float>(fr)));
        const float x13 = vusub(fin(p2->f32_0524), fin(at<float>(fr + 4)));
        const float x14 = vusub(fin(p2->f32_0528), fin(at<float>(fr + 8)));
        x11 = vusub(fin(p2->f32_052c), fin(at<float>(fr + 12)));
        const float x15 = vumul(x13, x13);
        const float x16 = vumul(x14, x14);
        w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x11)) << 32;
        if (!(0.00039999996f <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x12, x12), x15), x16)) | 0)))))
            n3 = 0;
        else
        {
            const float x17 = p1->f32_0014;
            const float x18 = p1->f32_0018;
            const float x19 = p1->f32_001c;
            at<float>(fr + 64) = vumul(fin(p1->f32_0010), 0.01f);
            at<float>(fr + 68) = vumul(fin(x17), 0.01f);
            at<float>(fr + 72) = vumul(fin(x18), 0.01f);
            at<float>(fr + 76) = x19;
            const float x20 = at<float>(fr + 4);
            const float x21 = at<float>(fr + 8);
            const float x22 = at<float>(fr + 12);
            const float x23 = at<float>(fr + 68);
            const float x24 = at<float>(fr + 72);
            p1->f32_0030 = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 64)));
            p1->f32_0034 = vuadd(fin(x20), fin(x23));
            p1->f32_0038 = vuadd(fin(x21), fin(x24));
            p1->f32_003c = x22;
            n3 = 1;
        }
    }
    else
        p1->q_0030 = q1;
    vu.set(31, x11);
    vu.hset(2, w1);
    vu.hset(3, q1.hi);
    return n3;
}

// gamecore_sub_01415388 (0x1415388)
void gamecore_sub_01415388(gptr<S2640> p1, gptr<S8609> p2, gptr<S8597> p3, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 112;
    if (p3->i32_0000 != 0)
    {
        const float x1 = p3->f32_0014;
        const float x2 = p3->f32_0018;
        const float x3 = p3->f32_001c;
        at<float>(fr + 32) = vumul(fin(p3->f32_0010), -1.0f);
        at<float>(fr + 36) = vumul(fin(x1), -1.0f);
        at<float>(fr + 40) = vumul(fin(x2), -1.0f);
        at<float>(fr + 44) = x3;
        const float x4 = p4->f32_0524;
        const float x5 = p4->f32_0528;
        const float x6 = p4->f32_052c;
        const float x7 = at<float>(fr + 36);
        const float x8 = at<float>(fr + 40);
        at<float>(fr) = vuadd(fin(p4->f32_0520), fin(at<float>(fr + 32)));
        at<float>(fr + 4) = vuadd(fin(x4), fin(x7));
        at<float>(fr + 8) = vuadd(fin(x5), fin(x8));
        at<float>(fr + 12) = x6;
        float xd{};
        z2c::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(fr + 48, fr + 52, (uint32_t)p4 + 112, (uint32_t)p4 + 1312, fr, p4->f32_0098, xd);
        const float x9 = fin(at<float>(fr + 48));
        const float x10 = at<float>(fr + 4);
        const float x11 = at<float>(fr + 8);
        const float x12 = at<float>(fr + 12);
        const float x13 = p4->f32_0524;
        const float x14 = p4->f32_0528;
        const float x15 = vusub(1.0f, x9);
        at<float>(fr + 16) = vuadd(vumul(fin(at<float>(fr)), x9), vumul(fin(p4->f32_0520), x15));
        at<float>(fr + 20) = vuadd(vumul(fin(x10), x9), vumul(fin(x13), x15));
        at<float>(fr + 24) = vuadd(vumul(fin(x11), x9), vumul(fin(x14), x15));
        at<float>(fr + 28) = x12;
        const float x16 = p4->f32_0074;
        const float x17 = p4->f32_0078;
        const float x18 = p4->f32_007c;
        const float x19 = at<float>(fr + 20);
        const float x20 = at<float>(fr + 24);
        at<float>(fr + 32) = vusub(fin(p4->f32_0070), fin(at<float>(fr + 16)));
        at<float>(fr + 36) = vusub(fin(x16), fin(x19));
        at<float>(fr + 40) = vusub(fin(x17), fin(x20));
        at<float>(fr + 44) = x18;
        vu.set(31, asfloat((uint32_t)(w1 >> 32)));
        const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n1 == 1)
        {
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 56, fr + 60, fr + 32, fr, xd);
            float x21 = at<float>(fr + 60);
            if (1.4835298f < fin(x21))
            {
                at<float>(fr + 60) = 1.4835298f;
                x21 = 1.4835298f;
            }
            float x22{};
            if (fin(x21) >= -1.4835298f)
                x22 = at<float>(fr + 56);
            else
            {
                at<float>(fr + 60) = -1.4835298f;
                x22 = at<float>(fr + 56);
                x21 = -1.4835298f;
            }
            p1->f32_0000 = x22;
            p2->f32_0000 = x21;
            return;
        }
    }
}

// gamecore_sub_014154F0 (0x14154f0)
void gamecore_sub_014154F0(gptr<S8610> p1, gptr<S8611> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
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
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 16, x4, x2, fr);
    tick(8);
    z2c::CAM_get_camera_position_by_look_at(fr, fr + 16, (uint32_t)p2 + 112, at<float>((uint32_t)p2 + 96 + 56));
    const uint32_t p3 = p1->i32_0000 * 48 + (uint32_t)p1;
    at<int32_t>(p3 + 16) = 0;
    at<int32_t>(p3 + 24) = 0;
    at<int32_t>(p3 + 20) = 0;
    at<int32_t>(p3 + 28) = 0;
    q128 q1 = g::q_001e0fd0;
    at<q128>(p3 + 32) = q1;
    q128 q2 = g::q_001e0fd0;
    at<q128>(p3 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    tick(8);
    const int32_t n4 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
    tick(8);
    const int32_t n5 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, fr, n1, 0, n4, fr);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    at<int32_t>(p3 + 16) = n5;
    if (n5 == 1)
    {
        at<float>(p3 + 20) = x4;
        at<float>(p3 + 24) = x2;
        at<int32_t>(p3 + 28) = 0;
        q128 q3 = at<q128>((uint32_t)p2 + 1312);
        at<q128>(p3 + 32) = q3;
        q128 q4 = at<q128>(fr);
        at<q128>(p3 + 48) = q4;
        w1 = q3.hi;
        w2 = q4.hi;
    }
    p1->i32_0000 = p1->i32_0000 + 1;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager (0x1415690)
int32_t begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(int32_t n1, gptr<S8612> p1, gptr<S2775> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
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
    gamecore_sub_01415A48(fr + 80, fr, p2, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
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
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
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
                q128 q1 = at<q128>(g::a_001e0fd0);
                at<q128>(p2 + 16) = q1;
                q128 q2 = at<q128>(g::a_001e0fd0);
                at<q128>(p2 + 32) = q2;
                w1 = q1.hi;
                w2 = q2.hi;
            }
        }
        if (n3 - 1 < 0)
            break;
        p2 += 48;
        n3 -= 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    gamecore_sub_014154F0(p1, n1, n2, fr + 16);
}

// gamecore_sub_01415A48 (0x1415a48)
void gamecore_sub_01415A48(gptr<S8629> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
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
    qsort_(p2, p1->i32_0000, 4ull, g::a_01415ca0, p2, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 16);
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

// CAM_get_base_space_posi_and_axisXYZ (0x1415cc8)
void CAM_get_base_space_posi_and_axisXYZ(gptr<S2687> p1, gptr<S2642> p2, gptr<S2643> p3, int32_t n1, int32_t n2, gptr<S6477> p4, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint64_t w1{}, w2{};
    int32_t n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{}, p5{}, n8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 64) = n1;
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    at<float>(fr + 12) = 1.0f;
    if (n2 == 1)
        n5 = 0;
    else if (n2 == 2 || n2 == 8)
        n5 = slot::get_cur_camera_target(at<int32_t>(sp + 16), xd, nd, 0x1415d5cu);
    else if (n2 != 3)
    {
        if (n2 != 4)
        {
            if (n2 != 7)
            {
                if (n2 != 5)
                {
                    n5 = n2 == 6 ? n3 : 0;
                    goto L_1415dd0;
                }
                tick(8);
                n5 = GAMEUTIL_get_obj_from_stagelayout_sheet(p4);
                goto L_1415dd0;
            }
            tick(8);
            n5 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n5 != 0)
                goto L_1415dd0;
        }
        tick(8);
        n5 = getBossCloudObj();
    }
    else
    {
        tick(8);
        n5 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
L_1415dd0:;
    if (n5 == 0)
        n6 = 0;
    else if (n2 != 7)
    {
        n7 = at<int32_t>(sp);
        if (n2 == 8)
        {
            tick(8);
            n14 = GAMEUTIL_get_boss_interest_position(fr + 16, 1, n9, n10, n7, n11, n12, n13, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n14 != 1)
            {
                n6 = 0;
                goto L_1415edc;
            }
            p5 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1415e40u);
            q1 = at<q128>(at<int32_t>(p5 + 308));
            p1->q_0000 = q1;
            x1 = p1->f32_0004;
            x2 = p1->f32_0008;
            x3 = p1->f32_000c;
            x4 = at<float>(fr + 20);
            x5 = at<float>(fr + 24);
            at<float>(fr + 48) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 16)));
            at<float>(fr + 52) = vusub(fin(x1), fin(x4));
            at<float>(fr + 56) = vusub(fin(x2), fin(x5));
            at<float>(fr + 60) = x3;
            vu.hset(2, q1.hi);
            tick(8);
            n15 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, 0, fr + 48, xd);
            if (n15 != n14)
            {
                n6 = 0;
                w1 = q1.hi;
                goto L_1415edc;
            }
            n16 = slot::CAM_get_camera_space_axisXY(0, fr + 32, fr + 48, 0.0f, fr, xd, nd, 0x1415e94u);
            if (n16 != n15)
            {
                n6 = 0;
                w1 = q1.hi;
                goto L_1415edc;
            }
            slot::GetQuaternionByAxisDirZY(fr, fr + 48, fr + 32, fr, xd, nd, 0x1415eb0u);
            w1 = vu.hget(2);
            n6 = 1;
            goto L_1415edc;
        }
        tick(8);
        n8 = GAMEUTIL_get_node_quaternion_posi_by_id_extend(fr, p1, n5, n4, n7, at<int32_t>(sp + 8), fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        n6 = (int32_t)((n8 ^ 1) == 0);
    }
    else
    {
        tick(8);
        n18 = GAMEUTIL_get_boss_interest_position(p1, 1, n9, n10, n17, n11, n12, n13, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n18 != 1)
        {
            n6 = 0;
            goto L_1415edc;
        }
        tick(8);
        GAMEUTIL_get_local_quaternion(fr, n5, fr);
        w1 = vu.hget(2);
        n6 = 1;
    }
L_1415edc:;
    if (n6 != 1)
    {
        p1->q_0000 = g::q_001e0fd0;
        p2->q_0000 = g::q_001e0fa0;
        q2 = g::q_001e0fb0;
        p3->q_0000 = q2;
        q3 = g::q_001e0fc0;
        at<q128>(at<int32_t>(fr + 64)) = q3;
        w1 = q3.hi;
        w2 = q2.hi;
    }
    else
    {
        if (at<int32_t>(sp + 24) != n6)
            n19 = at<int32_t>(fr + 64);
        else
        {
            vu.hset(2, w1);
            tick(8);
            GetStabYRotQuaternion(fr, fr, fr);
            w1 = vu.hget(2);
            n19 = at<int32_t>(fr + 64);
        }
        vu.hset(2, w1);
        tick(8);
        GAMEUTIL_get_xyz_axis_from_quaternion(p2, p3, n19, fr);
        if (n2 == 8)
        {
            if (g::i32_014671c0 != n6)
                goto L_1415f98;
            x6 = p2->f32_0004;
            x7 = p2->f32_0008;
            x8 = p2->f32_000c;
            p2->f32_0000 = vumul(fin(p2->f32_0000), -1.0f);
            p2->f32_0004 = vumul(fin(x6), -1.0f);
            p2->f32_0008 = vumul(fin(x7), -1.0f);
            p2->f32_000c = x8;
        }
    }
L_1415f98:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// CAM_get_warp_position (0x1415fc0)
void CAM_get_warp_position(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    uint32_t nd{}, n8{}, n9{};
    float xd{};
    int32_t n5{}, n6{}, n7{}, n10{}, n11{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{};
    bool b1{}, b2{};
    at<int32_t>(fr + 224) = n1;
    n5 = slot::get_game_camera(n2, xd, nd, 0x1416028u);
    q1 = p2->q_0000;
    at<q128>(fr + 48) = q1;
    vu.hset(3, q1.hi);
    n6 = slot::camera_collision_check_direct(fr + 64, p4, p3, n2, 1, 0, n3, 1, fr, xd, nd, 0x1416058u);
    w1 = vu.hget(2);
    if (n6 != 0)
        n7 = 0;
    else
    {
        n8 = slot::camera_collision_check_direct(fr + 144, p3, fr + 48, n2, 1, 0, n3, 1, fr, xd, nd, 0x1416080u);
        w1 = vu.hget(2);
        b1 = n8 == 0;
        if (b1)
            n7 = 0;
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 144, fr);
            w1 = vu.hget(2);
            if (b1)
                n7 = 0;
            else
            {
                tick(8);
                get_camera_position_float_by_hit_collision(fr, p3, fr, n4, n2, n3, 1, x1, x2, fr);
                n7 = 1;
                w1 = vu.hget(2);
            }
        }
    }
    if (n7 == 0)
    {
        n9 = slot::camera_collision_check_direct(fr + 144, p4, fr + 48, n2, 1, 0, n3, 1, fr, xd, nd, 0x14160f0u);
        w1 = vu.hget(2);
        b2 = n9 == 0;
        if (!b2)
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 144, fr);
            w1 = vu.hget(2);
            if (!b2)
            {
                tick(8);
                get_camera_position_float_by_hit_collision(fr, p4, fr, n4, n2, n3, 1, x1, x2, fr);
                w1 = vu.hget(2);
                n7 = 1;
            }
        }
    }
    n10 = at<int32_t>(sp);
    if (n7 != 1)
    {
        if (n10 != 1)
        {
            n11 = at<int32_t>(n5 + 16 + 4);
            goto L_14161a8;
        }
        tick(8);
        check_camera_position_float_by_collision(at<int32_t>(fr + 224), p1, n4, fr + 48, n2, n3, 1, x1, x2, fr);
        w1 = vu.hget(2);
    }
    else
    {
        q2 = at<q128>(fr);
        at<q128>(at<int32_t>(fr + 224)) = q2;
        if (p1 != 0)
        {
            vu.hset(2, q2.hi);
            tick(8);
            CopyCollisionDynamics(p1, fr);
            w1 = vu.hget(2);
            n11 = at<int32_t>(n5 + 16 + 4);
            goto L_14161a8;
        }
        w1 = q2.hi;
    }
    n11 = at<int32_t>(n5 + 16 + 4);
L_14161a8:;
    if (n11 != 1)
    {
        vu.hset(2, w1);
        return;
    }
    q3 = at<q128>(n5 + 16 + 32);
    at<q128>(at<int32_t>(fr + 224)) = q3;
    at<int32_t>(n5 + 16 + 48) = n11;
    w1 = q3.hi;
    vu.hset(2, w1);
}

// CAM_get_safety_cam_and_look_at_posi (0x1416458)
void CAM_get_safety_cam_and_look_at_posi(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 448;
    uint32_t nd{}, p4{}, n11{}, p5{}, p6{}, p7{}, n13{}, n14{}, n16{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    q128 q1{}, q2{}, q4{}, q3{};
    uint64_t w3{}, w1{}, w2{};
    bool b1{};
    at<int32_t>(fr + 328) = n1;
    at<int32_t>(fr + 332) = n2;
    at<int32_t>(fr + 340) = n2 + 572;
    at<int32_t>(fr + 336) = n3;
    n5 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x14164b4u);
    p4 = slot::GetLayoutClass(n5, fr, xd, nd, 0x14164bcu);
    q1 = p3->q_0000;
    q2 = at<q128>(at<int32_t>(p4 + 308));
    p1->q_0000 = q1;
    at<q128>(fr + 32) = q2;
    if (n4 == 1)
    {
        n6 = g::i32_0146c478;
        at<un64>(fr + 48) = at<un64>(g::a_0146c470);
        at<int32_t>(fr + 56) = n6;
        n7 = g::i32_0146c488;
        at<un64>(fr + 64) = at<un64>(g::a_0146c480);
        at<int32_t>(fr + 72) = n7;
        vu.hset(2, q2.hi);
        vu.hset(3, q1.hi);
        tick(8);
        lib::memset(fr + 80, 0, 12);
        w3 = vu.hget(3);
        x2 = p1->f32_0004;
        x3 = p1->f32_0008;
        x4 = p1->f32_000c;
        x5 = p2->f32_0004;
        x6 = p2->f32_0008;
        at<float>(fr + 144) = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        at<float>(fr + 148) = vusub(fin(x2), fin(x5));
        at<float>(fr + 152) = vusub(fin(x3), fin(x6));
        at<float>(fr + 156) = x4;
        x7 = fin(at<float>(fr + 144));
        x8 = fin(at<float>(fr + 148));
        x9 = fin(at<float>(fr + 152));
        x10 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        x11 = vusqrt(x10);
        x12 = fdiv(1.0f, x11);
        x13 = at<float>(fr + 148);
        x14 = at<float>(fr + 152);
        x15 = at<float>(fr + 156);
        at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), x12);
        at<float>(fr + 148) = vumul(fin(x13), x12);
        at<float>(fr + 152) = vumul(fin(x14), x12);
        at<float>(fr + 156) = x15;
        n8 = asint(-x11);
        vu.set(31, x10);
        tick(8);
        GAMEUTIL_get_yaw_pitch_by_direction(fr + 320, fr + 324, fr + 144, fr, xd);
        x1 = vu.get(31);
        w1 = vu.hget(2);
        n9 = 0;
        n10 = fr + 96;
        for (;;)
        {
            tick(32);
            n11 = n9 << 2;
            x16 = at<float>(fr + 320);
            x17 = at<float>(fr + 48 + n11);
            vu.hset(2, w1);
            vu.hset(3, w3);
            tick(8);
            z2c::GAMEUTIL_increase_yaw(0, x16, x17, x18);
            tick(8);
            z2c::GAMEUTIL_increase_pitch(0, 0, at<float>(fr + 324), at<float>(fr + 64 + n11), 1.4835298f, -1.4835298f, x19);
            vu.set(31, x1);
            tick(8);
            GAMEUTIL_get_direction_by_yaw_pitch(fr + 208, x18, x19, fr);
            p5 = fr + 208;
            x20 = at<float>(p5 + 4);
            x21 = at<float>(p5 + 8);
            x22 = at<float>(p5 + 12);
            x23 = fin(asfloat((uint32_t)n8));
            p6 = fr + 224;
            at<float>(p6) = vumul(fin(at<float>(p5)), x23);
            at<float>(p6 + 4) = vumul(fin(x20), x23);
            at<float>(p6 + 8) = vumul(fin(x21), x23);
            at<float>(p6 + 12) = x22;
            x24 = p1->f32_0004;
            x25 = p1->f32_0008;
            x26 = p1->f32_000c;
            p7 = fr + 224;
            x27 = at<float>(p7 + 4);
            x28 = at<float>(p7 + 8);
            at<float>(n10) = vuadd(fin(p1->f32_0000), fin(at<float>(p7)));
            at<float>(n10 + 4) = vuadd(fin(x24), fin(x27));
            at<float>(n10 + 8) = vuadd(fin(x25), fin(x28));
            at<float>(n10 + 12) = x26;
            tick(8);
            n12 = z2c::CAM_get_target_riding_obj(at<int32_t>(fr + 340));
            n13 = slot::camera_collision_check_direct(fr + 240, fr + 32, n10, at<int32_t>(fr + 336), 1, 0, n12, 1, fr, xd, nd, 0x1416668u);
            x1 = vu.get(31);
            w1 = vu.hget(2);
            w3 = vu.hget(3);
            b1 = n13 == 0;
            if (!b1)
            {
                tick(8);
                ConvertFromCollisionPointToDynamics(fr + 160, fr + 240, fr);
                w3 = vu.hget(3);
                w1 = vu.hget(2);
                x1 = vu.get(31);
            }
            if ((int32_t)(b1) == 1)
                break;
            x29 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 160)));
            x30 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 164)));
            x31 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 168)));
            x1 = vusub(fin(at<float>(fr + 44)), fin(at<float>(fr + 172)));
            x32 = vumul(x30, x30);
            x33 = vumul(x31, x31);
            w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x1)) << 32;
            at<float>(fr + 80 + n11) = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x29, x29), x32), x33)) | 0));
            if (n9 + 1 < 3)
            {
                n9 += 1;
                n10 += 16;
                continue;
            }
            n9 = -1;
L_14166cc:;
            if (n9 >= 0)
                n14 = n9 << 4;
            else
            {
                n15 = fr + 84;
                n16 = 0;
                n17 = 1;
                n18 = 0;
                for (;;)
                {
                    tick(32);
                    if (fin(at<float>(fr + 80 + n16)) < fin(at<float>(n15)))
                        n18 = n17;
                    if (n17 + 1 >= 3)
                        break;
                    n15 += 4;
                    n16 = n18 << 2;
                    n17 += 1;
                }
                n14 = n18 << 4;
            }
            q4 = at<q128>(n14 + (fr + 16) + 80);
            at<q128>(fr + 16) = q4;
            w2 = q4.hi;
            goto L_1416748;
        }
        goto L_14166cc;
    }
    q3 = p2->q_0000;
    at<q128>(fr + 16) = q3;
    w1 = q3.hi;
    w2 = q1.hi;
L_1416748:;
    n19 = at<int32_t>(fr + 340);
    vu.hset(2, w1);
    vu.hset(3, w2);
    tick(8);
    n20 = z2c::CAM_get_target_riding_obj(n19);
    n21 = at<int32_t>(fr + 332);
    n22 = at<int32_t>(fr + 328);
    n23 = at<int32_t>(fr + 336);
    at<int32_t>(fr) = 1;
    vu.set(31, x1);
    tick(8);
    CAM_get_warp_position(n22, 0, fr + 16, p1, fr + 32, n23, n20, n21 + 6164, 0.099999994f, 0.39999998f, fr);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410AB8(m, c, r); }
void lift_d1::gamecore_sub_01410B48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410b48u); nb::gamecore_sub_01410B48(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01410B48_0x1410b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410B48(m, c, r); }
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
void lift_d1::gamecore_sub_01411090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411090u); nb::gamecore_sub_01411090(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01411090_0x1411090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411090(m, c, r); }
void lift_d1::doit_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14112e8u); nb::doit_camera_dist_to_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_dist_to_look_at_0x14112e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_dist_to_look_at(m, c, r); }
void lift_d1::gamecore_sub_014114D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114d0u); e.si(2, nb::gamecore_sub_014114D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014114D0_0x14114d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014114D0(m, c, r); }
void lift_d1::gamecore_sub_01411608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411608u); e.si(2, nb::gamecore_sub_01411608(e.i(4), e.i(5), e.f(12), e.i(29))); }
void gamecore_sub_01411608_0x1411608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411608(m, c, r); }
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411708(m, c, r); }
void lift_d1::gamecore_sub_01411728(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411728u); e.sf(0, nb::gamecore_sub_01411728(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01411728_0x1411728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411728(m, c, r); }
void lift_d1::doit_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411808u); nb::doit_camera_etc_condition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_etc_condition_0x1411808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_etc_condition(m, c, r); }
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AD0(m, c, r); }
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AF8(m, c, r); }
void lift_d1::gamecore_sub_01411B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411b18u); nb::gamecore_sub_01411B18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01411B18_0x1411b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411B18(m, c, r); }
void lift_d1::gamecore_sub_01411ED0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ed0u); e.sf(0, nb::gamecore_sub_01411ED0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01411ED0_0x1411ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411ED0(m, c, r); }
void lift_d1::gamecore_sub_014121B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14121b0u); e.sf(0, nb::gamecore_sub_014121B0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014121B0_0x14121b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014121B0(m, c, r); }
void disp_camera_vs_ofst_cntrl_position_0x14124e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14124e8u); float r1; e.si(2, nb::disp_camera_vs_ofst_cntrl_position(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::gamecore_sub_01412E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412e58u); nb::gamecore_sub_01412E58(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01412E58_0x1412e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412E58(m, c, r); }
void lift_d1::doit_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413280u); nb::doit_camera_place_status(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_place_status_0x1413280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_place_status(m, c, r); }
void lift_d1::gamecore_sub_01413708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413708u); nb::gamecore_sub_01413708(e.i(4)); }
void gamecore_sub_01413708_0x1413708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413708(m, c, r); }
void lift_d1::gamecore_sub_01413720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413720u); nb::gamecore_sub_01413720(e.i(4)); }
void gamecore_sub_01413720_0x1413720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413720(m, c, r); }
void gamecore_sub_01413960_0x1413960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413960u); nb::gamecore_sub_01413960(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_014140B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14140b8u); nb::gamecore_sub_014140B8(e.i(4), e.i(5)); }
void gamecore_sub_014140B8_0x14140b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014140B8(m, c, r); }
void lift_d1::gamecore_sub_01414210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414210u); nb::gamecore_sub_01414210(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414210_0x1414210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414210(m, c, r); }
void gamecore_sub_01414300_0x1414300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414300u); nb::gamecore_sub_01414300(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_014143D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14143d8u); e.sf(0, nb::gamecore_sub_014143D8(e.i(4), e.i(29))); }
void gamecore_sub_014143D8_0x14143d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014143D8(m, c, r); }
void lift_d1::gamecore_sub_01414408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414408u); e.sf(0, nb::gamecore_sub_01414408(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01414408_0x1414408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414408(m, c, r); }
void lift_d1::gamecore_sub_01414468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414468u); e.si(2, nb::gamecore_sub_01414468(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01414468_0x1414468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414468(m, c, r); }
void lift_d1::gamecore_sub_014144D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144d0u); e.sf(0, nb::gamecore_sub_014144D0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144D0_0x14144d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144D0(m, c, r); }
void lift_d1::gamecore_sub_014144F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144f0u); e.sf(0, nb::gamecore_sub_014144F0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144F0_0x14144f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144F0(m, c, r); }
void lift_d1::doit_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414580u); nb::doit_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_approach_0x1414580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_approach(m, c, r); }
void lift_d1::act_approach_judge_ray_check_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14148c8u); e.si(2, nb::act_approach_judge_ray_check_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void act_approach_judge_ray_check_camera_target_approach_0x14148c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::act_approach_judge_ray_check_camera_target_approach(m, c, r); }
void lift_d1::gamecore_sub_01414A60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414a60u); nb::gamecore_sub_01414A60(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414A60_0x1414a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414A60(m, c, r); }
void lift_d1::gamecore_sub_01414B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414b90u); e.sf(0, nb::gamecore_sub_01414B90(e.i(4), e.i(5))); }
void gamecore_sub_01414B90_0x1414b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414B90(m, c, r); }
void lift_d1::doit_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414bf8u); nb::doit_camera_target_lost_angle(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void doit_camera_target_lost_angle_0x1414bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_lost_angle(m, c, r); }
void lift_d1::gamecore_sub_01414E78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e78u); e.si(2, nb::gamecore_sub_01414E78(e.i(4))); }
void gamecore_sub_01414E78_0x1414e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414E78(m, c, r); }
void lift_d1::gamecore_sub_01414EB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414eb0u); e.si(2, nb::gamecore_sub_01414EB0(e.i(4), e.i(5))); }
void gamecore_sub_01414EB0_0x1414eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414EB0(m, c, r); }
void lift_d1::gamecore_sub_01414F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414f60u); nb::gamecore_sub_01414F60(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414F60_0x1414f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414F60(m, c, r); }
void lift_d1::gamecore_sub_01415128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415128u); nb::gamecore_sub_01415128(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01415128_0x1415128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415128(m, c, r); }
void lift_d1::gamecore_sub_01415158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415158u); nb::gamecore_sub_01415158(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01415158_0x1415158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415158(m, c, r); }
void lift_d1::gamecore_sub_01415248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415248u); e.si(2, nb::gamecore_sub_01415248(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01415248_0x1415248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415248(m, c, r); }
void lift_d1::gamecore_sub_01415388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415388u); nb::gamecore_sub_01415388(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01415388_0x1415388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415388(m, c, r); }
void lift_d1::gamecore_sub_014154F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14154f0u); nb::gamecore_sub_014154F0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014154F0_0x14154f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014154F0(m, c, r); }
void lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415690u); e.si(2, nb::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager_0x1415690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(m, c, r); }
void lift_d1::doit_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14159c8u); nb::doit_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_visible_angle_manager_0x14159c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_visible_angle_manager(m, c, r); }
void lift_d1::gamecore_sub_01415A48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415a48u); nb::gamecore_sub_01415A48(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01415A48_0x1415a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415A48(m, c, r); }
void lift_d1::gamecore_sub_01415AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ab8u); e.si(2, nb::gamecore_sub_01415AB8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_01415AB8_0x1415ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415AB8(m, c, r); }
void lift_d1::gamecore_sub_01415BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415bb8u); e.si(2, nb::gamecore_sub_01415BB8(e.i(4), e.i(5), e.i(6), e.f(13))); }
void gamecore_sub_01415BB8_0x1415bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415BB8(m, c, r); }
void lift_d1::gamecore_sub_01415CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ca0u); float r1; e.si(2, nb::gamecore_sub_01415CA0(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415CA0(m, c, r); }
void lift_d1::CAM_get_base_space_posi_and_axisXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415cc8u); nb::CAM_get_base_space_posi_and_axisXYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void CAM_get_base_space_posi_and_axisXYZ_0x1415cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_base_space_posi_and_axisXYZ(m, c, r); }
void lift_d1::CAM_get_warp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415fc0u); nb::CAM_get_warp_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void CAM_get_warp_position_0x1415fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_warp_position(m, c, r); }
void lift_d1::CAM_get_safety_cam_and_look_at_posi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416458u); nb::CAM_get_safety_cam_and_look_at_posi(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29)); }
void CAM_get_safety_cam_and_look_at_posi_0x1416458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_safety_cam_and_look_at_posi(m, c, r); }
void lift_d1::gamecore_sub_01416AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ac8u); e.si(2, nb::gamecore_sub_01416AC8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_01416AC8_0x1416ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416AC8(m, c, r); }
void lift_d1::gamecore_sub_01416C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416c58u); nb::gamecore_sub_01416C58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01416C58_0x1416c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416C58(m, c, r); }
void lift_d1::gamecore_sub_01416FF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ff8u); e.si(2, nb::gamecore_sub_01416FF8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_01416FF8_0x1416ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416FF8(m, c, r); }
void lift_d1::gamecore_sub_014171D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14171d8u); e.sf(0, nb::gamecore_sub_014171D8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29))); }
void gamecore_sub_014171D8_0x14171d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014171D8(m, c, r); }
void lift_d1::gamecore_sub_01417758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417758u); nb::gamecore_sub_01417758(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01417758_0x1417758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01417758(m, c, r); }
void gamecore_sub_014178F0_0x14178f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14178f0u); nb::gamecore_sub_014178F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_01417B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417b70u); nb::gamecore_sub_01417B70(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(13), e.i(29)); }
void gamecore_sub_01417B70_0x1417b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01417B70(m, c, r); }
void lift_d1::gamecore_sub_01417ED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417ed8u); e.sf(0, nb::gamecore_sub_01417ED8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01417ED8_0x1417ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01417ED8(m, c, r); }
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
#endif
