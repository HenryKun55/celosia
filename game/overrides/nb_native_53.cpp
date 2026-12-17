// nb_native_53.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01425CB8 (0x1425cb8)
void gamecore_sub_01425CB8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    gamecore_sub_014238D0(n1, n2, n3, 0, sp);
}

// gamecore_sub_01425CD0 (0x1425cd0)
void gamecore_sub_01425CD0(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    tick(8);
    const int32_t n4 = is_main_type_camera_lws_animation_update();
    gamecore_sub_014238D0(n1, n2, n3, n4, sp);
}

// gamecore_sub_01425D20 (0x1425d20)
int32_t gamecore_sub_01425D20(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_1360;
    uint32_t p2{};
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
    int32_t n3{};
    if (n2 == 7)
        n3 = (uint32_t)p2 + 12912;
    else
        n3 = n2 == 8 ? (uint32_t)p2 + 13536 : (uint32_t)0;
    const float x1 = n3 == 0 ? gamecore_sub_01420930(p1, fr) : gamecore_sub_01426B18(n3);
    const gptr<S10036> p3 = p1->p_0000;
    set_param_double_spring_interp_common((uint32_t)p1 + 420, p3->f32_0174, p3->f32_017c, p3->f32_0178, -1.0f);
    float xd{};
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
    int32_t n3{};
    if (n2 == 7)
        n3 = (uint32_t)p2 + 12912;
    else
        n3 = n2 == 8 ? (uint32_t)p2 + 13536 : (uint32_t)0;
    float x1{};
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
        float xd{};
        reset_double_spring_interp_cntrl((uint32_t)p1 + 520, x1, xd);
        ChangeGameTimeScaleRatio(sx64(0), x1);
        return;
    }
    const uint32_t p4 = p1->i32_0000;
    set_param_double_spring_interp_common((uint32_t)p1 + 520, at<float>(p4 + 384), at<float>(p4 + 392), at<float>(p4 + 388), -1.0f);
    float x2{};
    doit_double_spring_interp_cntrl((uint32_t)p1 + 520, 0, x1, g::f32_01467260, fr, x2);
    ChangeGameTimeScaleRatio(sx64(0), x2);
}

// gamecore_sub_01425F78 (0x1425f78)
void gamecore_sub_01425F78(gptr<S1105> p1, gptr<S8905> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float xd{};
    CAM_get_camera_space_axisXY(0, fr, (uint32_t)p2 + 320, p2->f32_01c4, fr, xd);
    const float x1 = get_view_angle_camera_view_angle_cntrl((uint32_t)p2 + 456);
    set_camera_parameter_cameraman(p1, (uint32_t)p2 + 288, (uint32_t)p2 + 320, fr, x1);
}

// gamecore_sub_01425FE8 (0x1425fe8)
void gamecore_sub_01425FE8(gptr<S8906> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    const int32_t n1 = get_status_camera_target_approach((uint32_t)p1 + 1696);
    if (n1 != 1)
    {
        p1->i32_1828 = 0;
        vu.hset(2, w1);
        return;
    }
    const int32_t n2 = CAM_is_target_fast_moving((uint32_t)p1 + 572, fr);
    int32_t n3{};
    if (n2 != n1)
        n3 = 0;
    else
    {
        const int32_t n4 = CAM_get_target_obj((uint32_t)p1 + 572);
        GAMEUTIL_get_local_directionZ(fr, n4, fr);
        const float x1 = at<float>(fr);
        const float x2 = p1->f32_0080;
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = vumul(fin(at<float>(fr + 4)), fin(p1->f32_0084));
        const float x5 = vumul(fin(at<float>(fr + 8)), fin(p1->f32_0088));
        w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(p1->f32_008c)) << 32;
        vu.hset(2, w1);
        uint32_t nd{};
        float x6{};
        slot::iosGetCosf(2.094395f, x6, nd, 0x1426084u);
        n3 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0))) <= fin(x6) ? 1 : 0;
    }
    if (n3 != 1)
    {
        const float x7 = fin(p1->f32_1828) - fin(g::f32_01467260);
        p1->f32_1828 = x7;
        if (x7 >= 0.0f)
        {
            vu.hset(2, w1);
            return;
        }
        p1->f32_1828 = 0.0f;
        vu.hset(2, w1);
        return;
    }
    p1->f32_1828 = 3.8f;
    vu.hset(2, w1);
}

// gamecore_sub_01426100 (0x1426100)
float gamecore_sub_01426100(gptr<S8907> p1, gptr<S1105> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3{}, nd{};
    int32_t n3{}, n4{}, n5{};
    float x1{};
    bool b1{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x142622cu);
    return at<int32_t>(p1 + 428);
}

// gamecore_sub_01426258 (0x1426258)
void gamecore_sub_01426258(gptr<S8914> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr);
    p1->i32_00d0 = 0;
}

// gamecore_sub_014262C0 (0x14262c0)
void gamecore_sub_014262C0(gptr<S2946> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0010 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(2, q2.hi);
    CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr);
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
            int32_t n3{};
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
    const int32_t n4 = CAM_get_target_obj(n1 + 572);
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
            int32_t n3{};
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
    const int32_t n4 = CAM_get_target_obj(n1 + 572);
    nico_playerSetAttentionHeadActFlag(n4, 0, fr);
    gamecore_sub_01423410(p1);
}

// gamecore_sub_014264C0 (0x14264c0)
void gamecore_sub_014264C0(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01426250(xd, nd, 0x14264e4u);
    gamecore_sub_01426258(n2 + 11332, fr);
    gamecore_sub_014262A0(n2 + 11552);
    slot::gamecore_sub_014262B0(xd, nd, 0x1426514u);
    slot::gamecore_sub_014262B8(xd, nd, 0x1426524u);
    gamecore_sub_014262C0(n2 + 12272, fr);
    slot::gamecore_sub_01426368(xd, nd, 0x1426544u);
    CAM_init_camera_warp_cntrl(n1 + 6208, 0, 0, 0);
}

// gamecore_sub_01426570 (0x1426570)
void gamecore_sub_01426570(int32_t n1, gptr<S8916> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr);
    p1->i32_00d0 = 0;
    CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 1);
    reset_pitch_rot_cntrl_camera_target_approach(n1 + 1696);
}

// gamecore_sub_014265E0 (0x14265e0)
void gamecore_sub_014265E0(int32_t n1, gptr<S8917> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0);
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
    CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr);
    CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr);
    p2->i32_008c = 0;
    p2->i32_0090 = 0;
    CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 3, 0);
    reset_double_spring_interp_cntrl3D((uint32_t)p2 + 160, fr);
}

// gamecore_sub_014266F8 (0x14266f8)
void gamecore_sub_014266F8(int32_t n1, gptr<S8920> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n8 = GAMEUTIL_get_boss_interest_position(fr + 16, 1, n2, n3, n4, n5, n6, n7, fr);
    const gptr<S10037> p2 = p1->p_0000;
    at<float>(fr) = p2->f32_0010;
    at<float>(fr + 4) = p2->f32_0014;
    at<float>(fr + 8) = p2->f32_0018;
    p1->i32_0010 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    tick(8);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(3, q2.hi);
    tick(8);
    gamecore_sub_01426F40((uint32_t)p1 + 16, fr, n8, fr + 16, fr);
    tick(8);
    CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr);
    tick(8);
    CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    tick(8);
    CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0);
}

// gamecore_sub_01426810 (0x1426810)
void gamecore_sub_01426810(int32_t n1, gptr<S8836> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n2 = gamecore_sub_01427118(fr, p1, fr);
    const gptr<S10032> p2 = p1->p_0000;
    at<float>(fr + 16) = p2->f32_0010;
    at<float>(fr + 20) = p2->f32_0014;
    at<float>(fr + 24) = p2->f32_0018;
    const float x1 = p2->f32_001c;
    p1->i32_0010 = 0;
    at<float>(fr + 28) = x1;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(3, q2.hi);
    gamecore_sub_01426F40((uint32_t)p1 + 16, fr + 16, n2, fr, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr);
    CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0);
}

// gamecore_sub_01426918 (0x1426918)
void gamecore_sub_01426918(gptr<S1105> p1, gptr<S7058> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p2->i32_0080 = 0;
    p2->i32_0260 = 0;
    tick(8);
    gamecore_sub_014235D0(p2, p1, n1, fr);
    CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0);
}

// gamecore_sub_01426960 (0x1426960)
void gamecore_sub_01426960(gptr<S1105> p1, gptr<S7058> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p2->i32_0080 = 0;
    p2->i32_0260 = 0;
    tick(8);
    gamecore_sub_014235D0(p2, p1, n1, fr);
    CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0);
}

// gamecore_sub_014269A8 (0x14269a8)
void gamecore_sub_014269A8(gptr<S5358> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd{};
    const int32_t n7 = InitCollisionFinder(p1, n1, 1024, n2, n3, n4, n5, n6, fr, xd);
    if (n7 != 0)
        return;
    trap(0x14269c0u);
}

// gamecore_sub_014269D0 (0x14269d0)
void gamecore_sub_014269D0(gptr<S8820> p1)
{
    p1->i32_1830 = 0;
    p1->i32_1834 = 0;
    p1->i32_1838 = 0;
    CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0);
}

// gamecore_sub_01426A08 (0x1426a08)
void gamecore_sub_01426A08(gptr<S1105> p1, uint32_t sp)
{
    p1->i32_18c0 = 0;
    p1->i32_18c4 = 0;
    p1->i32_18c8 = 0;
    reset_camera_collision_data_except_slide_move_ratio((uint32_t)p1 + 6064, sp);
}

// gamecore_sub_01426A30 (0x1426a30)
void gamecore_sub_01426A30(gptr<S1105> p1, gptr<S1105> p2)
{
    const slot::Vu vu = slot::vufile();
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{};
    uint64_t w1{};
    float x1{};
    n1 = p2->p_1360;
    n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    if (n2 != 1)
    {
        n3 = act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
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
    q1 = p1->q_0fd0;
    p1->q_00b0 = q1;
    vu.hset(2, q1.hi);
    n5 = is_camera_target_debug_move();
    if (n5 != 0)
        w1 = q1.hi;
    else
    {
        q2 = p1->q_0f20;
        p1->q_00c0 = q2;
        p1->f32_00d0 = p1->f32_0f30;
        p1->f32_00d4 = p1->f32_0f34;
        w1 = q2.hi;
    }
    vu.hset(2, w1);
    x1 = get_mode_common_data_filter_base_dist_to_look_at(p1);
    at<float>((uint32_t)p1 + 160 + 56) = x1;
    CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, x1);
}

// gamecore_sub_01426B28 (0x1426b28)
void gamecore_sub_01426B28(gptr<S8832> p1, gptr<S1105> p2)
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    n1 = p2->p_1360;
    n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    if (n2 != 1)
    {
        n3 = act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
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
    uint32_t nd{};
    float xd{};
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
    float x1{}, x2{}, x3{}, x4{};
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
    CAM_set_interp_param_aim_rot_common(p3, 0.0f, 0.79999995f, fr);
    const int32_t n1 = p4->p_0018;
    const float x5 = p5->f32_00d0;
    const float x6 = p4->f32_0010;
    const float x7 = p4->f32_0024;
    const float x8 = p4->f32_0028;
    at<float>(fr) = g::f32_01467260;
    uint32_t nd{};
    float x9{};
    slot::CAM_doit_aim_angle_rot(p3, n1, x5, x6, x7, x8, x1, x2, x3, x4, fr, x9, nd, 0x1426dccu);
    p1->f32_0000 = x9;
    float x10{}, x11{}, x12{}, x13{};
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
    CAM_set_interp_param_aim_rot_common((uint32_t)p3 + 68, 0.0f, 0.79999995f, fr);
    const float x14 = p4->f32_0054;
    const int32_t n2 = p4->p_001c;
    const float x15 = p4->f32_0014;
    const float x16 = p5->f32_00d4;
    const float x17 = p4->f32_0050;
    at<float>(fr) = g::f32_01467260;
    float x18{};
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
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    set_param_double_spring_interp_common((uint32_t)p1 + 32, p2->f32_0000, p2->f32_0008, p2->f32_0004, -1.0f);
    if (p1->i32_0000 != 0)
    {
        if (n1 == 1)
        {
            q128 q1 = p3->q_0000;
            p1->q_0010 = q1;
            w1 = q1.hi;
        }
        const float x1 = g::f32_01467260;
        vu.hset(2, w1);
        float xd{};
        doit_double_spring_interp_cntrl3D((uint32_t)p1 + 32, (uint32_t)p1 + 16, 0, x1, fr + 48, xd);
        return;
    }
    if (n1 != 1)
        return;
    p1->i32_0000 = n1;
    q128 q2 = p3->q_0000;
    p1->q_0010 = q2;
    vu.hset(2, q2.hi);
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 32, p3);
}

// gamecore_sub_01427028 (0x1427028)
void gamecore_sub_01427028(gptr<S8927> p1, uint32_t p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{};
    q128 q1{}, q2{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{};
    n1 = p1->i32_0000;
    if (n1 == 1)
    {
        q1 = p3->q_00b0;
        n2 = p1->i32_0060;
        at<q128>(fr) = q1;
        if (n2 == 0)
            w1 = q1.hi;
        else
        {
            x2 = vusub(fin(p1->f32_0050), fin(at<float>(fr)));
            x3 = vusub(fin(p1->f32_0058), fin(at<float>(fr + 8)));
            x1 = vusub(fin(p1->f32_005c), fin(at<float>(fr + 12)));
            x4 = vumul(x3, x3);
            w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32;
            x5 = fin(at<float>(p2 + 12));
            if (!(x5 * x5 <= fin(asfloat((uint32_t)(asint(vuadd(vumul(x2, x2), x4)) | 0)))))
                goto L_1427104;
        }
        p4 = (uint32_t)p1 + 80;
        x6 = at<float>(p4 + 4);
        x7 = at<float>(p4 + 8);
        x8 = at<float>(p4 + 12);
        p5 = fr;
        x9 = at<float>(p5 + 4);
        x10 = at<float>(p5 + 8);
        p6 = fr + 16;
        at<float>(p6) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
        at<float>(p6 + 4) = vusub(fin(x6), fin(x9));
        at<float>(p6 + 8) = vusub(fin(x7), fin(x10));
        at<float>(p6 + 12) = x8;
        p7 = fr + 16;
        x11 = fin(at<float>(p7));
        x12 = fin(at<float>(p7 + 4));
        x13 = fin(at<float>(p7 + 8));
        x14 = at<float>(p7 + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
        x15 = vursqrt(1.0f, x1);
        p8 = fr + 16;
        at<float>(p8) = vumul(x11, x15);
        at<float>(p8 + 4) = vumul(x12, x15);
        at<float>(p8 + 8) = vumul(x13, x15);
        at<float>(p8 + 12) = x14;
        vu.hset(2, w1);
        n3 = GAMEUTIL_is_yaw_pitch_get_direction(fr + 16, xd);
        if (n3 != n1)
            goto L_1427104;
        q2 = at<q128>(fr + 16);
        p1->i32_0060 = n3;
        p1->q_0070 = q2;
        p3->i32_18c8 = n3;
        w1 = q2.hi;
    }
L_1427104:;
    vu.set(31, x1);
    vu.hset(2, w1);
}

// gamecore_sub_01427118 (0x1427118)
int32_t gamecore_sub_01427118(int32_t n1, gptr<S8836> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0128, fr, xd, nd, 0x1427130u);
    int32_t n2{};
    if (p2 == 0)
    {
        n2 = p2;
        vu.hset(3, w1);
        return n2;
    }
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(n1) = q1;
    w1 = q1.hi;
    n2 = 1;
    vu.hset(3, w1);
    return n2;
}

// gamecore_sub_01427160 (0x1427160)
void gamecore_sub_01427160(gptr<S7058> p1)
{
    int32_t n1 = p1->i32_0080;
    if (n1 == 0)
        return;
    do
    {
        int32_t n2{};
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
    boot_camera_lws_animation_by_script(n2, fr);
    const int32_t n3 = get_main_type_camera_lws_animation();
    p1->i32_0090 = n3;
    return 1;
}

// gamecore_sub_01427270 (0x1427270)
void gamecore_sub_01427270(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 == 1)
        p1->p_0088 = n1;
    const gptr<S1105> p2 = p1->p_0090;
    if (p2 == 0)
        p1->p_0088 = 0;
    const int32_t n2 = p1->p_0088;
    if (n2 != 1)
        return;
    tick(8);
    const int32_t n3 = get_camera_lws_animation_param(p2);
    tick(8);
    const int32_t n4 = GAMEUTIL_get_segment_num_and_data(0, n3 + 20);
    if (n4 == 0)
        p1->p_0088 = 0;
    else
    {
        tick(8);
        const int32_t n5 = bgmDemoPackagePreload(n4, 0.0f, fr);
        if (n5 != n2)
        {
            if (n1 != n2)
                return;
            scriptIntrSignal(at<int32_t>(linked<0x1427320u, 0x1427324u>()), 0, 0, 0, 0, 0, 0, fr + 48);
            return;
        }
        tick(8);
        bgmDemoPackagePlay(n4);
        p1->p_0088 = 0;
        if (n1 == 0)
        {
            scriptIntrSignal(at<int32_t>(linked<0x14272f4u, 0x14272fcu>()), 0, 0, 0, 0, 0, 0, fr + 48);
            return;
        }
    }
}

// gamecore_sub_01427360 (0x1427360)
int32_t gamecore_sub_01427360(int32_t n1, int32_t n2, gptr<S1105> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::camera_collision_check_direct(fr, n2, p1, n3, 1, 1, n4, 0, fr, xd, nd, 0x14273a8u);
    uint64_t w1{}, w2{};
    if (n5 != 1)
    {
        q128 q1 = p1->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 64);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr + 80) = q128{w1, w2};
    vu.hset(2, w2);
    const int32_t n6 = slot::camera_collision_check_direct(n1, fr + 80, n2, n3, 1, 1, n4, 0, fr, xd, nd, 0x14273e4u);
    return n6;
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

// get_best_mode_manager (0x1428520)
int32_t get_best_mode_manager(int32_t n1, gptr<S8524> p1, gptr<S2649> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n12{}, n13{}, n10{}, n14{}, n16{}, n17{}, n18{}, n11{};
    uint32_t n6{}, p3{}, p4{}, p5{}, n15{}, p6{}, p7{}, p8{}, p9{};
    q128 q1{};
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n2 = n1 + 60;
    n3 = 0;
    n4 = 0;
    n5 = fr + 16;
    for (;;)
    {
        tick(32);
        n6 = at<int32_t>(n2);
        n7 = n6 & 0x3ffffu;
        p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
        if (p3 == 0)
            n8 = 0;
        else if (p3 == at<int32_t>(g::a_001e0ed4))
            n8 = 0;
        else
            n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        at<int32_t>(n5) = n8;
        n4 = n8 != 0 ? n4 + 1 : n4;
        if (n3 + 1 >= 2)
            break;
        n2 += 4;
        n3 += 1;
        n5 += 4;
    }
    if (n4 < 2)
    {
        if (n4 > 0)
        {
            n9 = 0;
            goto L_1428628;
        }
        trap(0x1428620u);
        n9 = 0;
    }
    else
        n9 = 1;
L_1428628:;
    if (n9 == 1)
    {
        q1 = p2->q_00c0;
        n12 = p1->i32_0664;
        at<q128>(fr + 32) = q1;
        at<int32_t>(fr + 72) = n12;
        n13 = fr + 16;
        w1 = q1.hi;
        n10 = 0;
        x4 = -2.0f;
        n14 = 0;
        for (;;)
        {
            tick(32);
            p4 = at<int32_t>(n13);
            if (p4 != 0)
            {
                p5 = at<int32_t>(p4 + 20);
                n15 = at<int32_t>(p5);
                n16 = n15 & 0x3ffffu;
                p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n16));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    p7 = at<int32_t>(p6 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                if (p4 == at<int32_t>(fr + 72))
                {
                    n10 = p4;
                    goto L_1428818;
                }
                at<int32_t>(fr) = p2;
                vu.hset(2, w1);
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                tick(8);
                n17 = get_base_default_direction(fr + 48, 0, 0, 0, 0, 0, 0, p7, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                w1 = vu.hget(2);
                n10 = n10 == 0 ? p4 : (uint32_t)n10;
                if (n17 == 1)
                {
                    tick(8);
                    n18 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 64, fr + 68, fr + 48, fr, xd);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    w1 = vu.hget(2);
                    if (n18 != n17)
                        goto L_14287cc;
                    if (at<int32_t>(p7 + 168) == n18)
                        at<float>(fr + 68) = 0.0f;
                    tick(8);
                    x5 = GAMEUTIL_increase_yaw(0, at<float>(fr + 64), fin(at<float>(p7 + 200)) * 0.017453292f);
                    at<float>(fr + 64) = x5;
                    tick(8);
                    GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 68), fin(at<float>(p7 + 204)) * 0.017453292f, fin(at<float>(p7 + 172)) * 0.017453292f, fin(at<float>(p7 + 176)) * 0.017453292f, fr, x6);
                    x7 = at<float>(fr + 64);
                    at<float>(fr + 68) = x6;
                    tick(8);
                    GAMEUTIL_get_direction_by_yaw_pitch(fr + 48, x7, x6, fr);
                    p8 = fr + 48;
                    x1 = at<float>(p8 + 4);
                    x2 = at<float>(p8 + 8);
                    x3 = at<float>(p8 + 12);
                    p9 = fr + 32;
                    x8 = vuadd(0.0f, 1.0f);
                    x9 = vumul(fin(x1), fin(at<float>(p9 + 4)));
                    x10 = vumul(fin(x2), fin(at<float>(p9 + 8)));
                    w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(at<float>(p9 + 12))) << 32;
                    x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p8)), fin(at<float>(p9)))), vumul(x8, x9)), vumul(x8, x10))) | 0));
                    if (fin(x4) >= fin(x11))
                        goto L_14287cc;
                    n10 = p4;
                    x4 = x11;
                }
            }
L_14287cc:;
            if (n14 + 1 >= 2)
                break;
            n13 += 4;
            n14 += 1;
        }
        goto L_142881c;
    }
    n10 = at<int32_t>(fr + 16);
    n11 = 0;
    while (n10 == 0)
    {
        tick(32);
        if (n11 + 1 >= 2)
        {
            n10 = 0;
            goto L_1428818;
        }
        n10 = at<int32_t>(fr + 16 + (n11 + 1 << 2));
        n11 += 1;
    }
L_1428818:;
L_142881c:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n10;
}

// gamecore_sub_01428858 (0x1428858)
void gamecore_sub_01428858(gptr<S8938> p1, int32_t n1, gptr<S8940> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const int32_t n4 = ((uint32_t)((p2->i32_0000 << 2) + 15) >> 4) << 4;
    const int32_t n5 = fr - n4;
    const int32_t n6 = n5 - n4;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01427AD8(p1, n1, p2, n2, n3, xd, nd, 0x14288ccu);
    int32_t n7 = p2->i32_0000;
    if (n7 < 2)
        return;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    if (n7 > 0)
    {
        int32_t n8 = 0;
        int32_t n9 = 0;
        int32_t n10 = n5;
        for (;;)
        {
            tick(32);
            at<int32_t>(n10) = (uint32_t)p2->p_0004 + n9;
            n7 = p2->i32_0000;
            if (n8 + 1 >= n7)
                break;
            n8 += 1;
            n9 += 1628;
            n10 += 4;
        }
    }
    if (n7 - 1 > 0)
    {
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_0142C8B0(fr, fr + 4, fr + 8, fr + 12, n11, p1, n5, 1.0f);
            tick(8);
            gamecore_sub_01428B30(p1, at<int32_t>(fr + 4), at<int32_t>(fr + 12), 0, p3, at<float>(fr), at<float>(fr + 8), n6);
            n7 = p2->i32_0000;
            if (n11 + 1 >= n7 - 1)
                break;
            n11 += 1;
        }
    }
    int32_t n12{};
    float x1{};
    if (n7 <= 0)
    {
        n12 = 0;
        x1 = 0.0f;
    }
    else
    {
        uint32_t n13 = 0;
        int32_t n14 = 0;
        int32_t n15 = 0 + n6;
        n12 = 0;
        x1 = 0.0f;
        for (;;)
        {
            tick(32);
            const uint32_t p4 = (uint32_t)p2->p_0004 + n13;
            int32_t n16{};
            if (p4 + 8 == 0)
                n16 = 0;
            else
            {
                const int32_t n17 = p1->i32_00d8;
                if (n17 != at<int32_t>(p4 + 224) || p1->i32_00f4 != at<int32_t>(p4 + 252))
                    n16 = 0;
                else if (n17 == 1)
                    n16 = 1;
                else
                {
                    const int32_t n18 = p1->i32_00dc;
                    if (n18 != at<int32_t>(p4 + 228))
                        n16 = 0;
                    else if ((uint32_t)(n18 - 100) >= 3u)
                        n16 = 0;
                    else if (n17 == 0 || n17 == 4 || n17 == 5)
                        n16 = 1;
                    else
                        n16 = n17 != 6 ? 0 : 1;
                }
            }
            if (n16 == 1)
            {
                at<int32_t>(n15) = p4;
                n7 = p2->i32_0000;
                n15 += 4;
                n12 += 1;
                x1 = x1 + fin(at<float>(p4));
            }
            if (n14 + 1 >= n7)
                break;
            n13 += 1628;
            n14 += 1;
        }
    }
    if (n12 < 2)
        return;
    const float x2 = fdiv(1.0f, x1);
    if (n12 - 1 > 0)
    {
        int32_t n19 = 0;
        int32_t n20 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_0142C8B0(fr, fr + 4, fr + 8, fr + 12, n20, p1, n6, x2);
            tick(8);
            gamecore_sub_0142C440((uint32_t)p1 + 76, at<int32_t>(fr + 4) + 76, at<int32_t>(fr + 12) + 76, at<float>(fr), at<float>(fr + 8));
            if (n19 + 1 >= n12 - 1)
                break;
            n20 = n19 + 1;
            n19 += 1;
        }
    }
}

// gamecore_sub_01428B30 (0x1428b30)
void gamecore_sub_01428B30(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    gamecore_sub_01428CD0(n1 + 76, n2 + 76, n3 + 76, x1, x2);
    tick(8);
    gamecore_sub_014296F8(n1 + 480, n2 + 480, n3 + 480, x1, x2);
    tick(8);
    gamecore_sub_01429BC0(n1 + 684, n2 + 684, n3 + 684, x1, x2);
    tick(8);
    gamecore_sub_01429FE8(n1 + 816, n2 + 816, n3 + 816, n3 + 76, p1, 0, 0, 0, x1, x2, fr);
    tick(8);
    gamecore_sub_0142A818(n1 + 1024, n2 + 1024, n3 + 1024, n3 + 76, p1, 0, 0, 0, x1, x2, fr);
    tick(8);
    gamecore_sub_0142B0C0(n1 + 1252, n2 + 1252, n3 + 1252, n3 + 76, p1, 0, 0, 0, x1, x2, fr);
    tick(8);
    gamecore_sub_0142B968(n1 + 1480, n2 + 1480, n3 + 1480, x1, x2);
    if (n4 != 1)
        return;
    gamecore_sub_0142C440(n1 + 76, n2 + 76, n3 + 76, x1, x2);
}

// gamecore_sub_01428CD0 (0x1428cd0)
void gamecore_sub_01428CD0(gptr<S8956> p1, gptr<S8957> p2, gptr<S8958> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = fin(p2->f32_001c);
    float x6{};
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
    float x9{};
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
    float x12{};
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
    float x15{};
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
    float x18{};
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
    float x21{};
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
    float x24{};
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
    float x27{};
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
    float x30{};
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
    float x33{};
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
    float x36{};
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
    float x39{};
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
    float x42{};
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
    float x45{};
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
    float x48{};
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
    float x51{};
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
    float x54{};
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
    float x57{};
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
    float x60{};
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
    float x63{};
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
    int32_t n1{};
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
    float x69{};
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
    float x72{};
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
    float x75{};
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
    float x78{};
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
    float x81{};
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
    float x84{};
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
    float x87{};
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
    float x90{};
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
    float x93{};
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
    float x6{};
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
    float x9{};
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
    float x12{};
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
    float x15{};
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
    float x18{};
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
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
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

// gamecore_sub_01429FE8 (0x1429fe8)
void gamecore_sub_01429FE8(gptr<S8965> p1, gptr<S6521> p2, gptr<S6522> p3, gptr<S1105> p4, gptr<S6523> p5, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, xd{}, x28{}, x29{}, x30{};
    int32_t n4{}, n5{}, n6{};
    uint32_t nd{}, p6{}, n7{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    x5 = fin(p2->f32_0010);
    if (0.0f < x5)
    {
        x6 = fin(p3->f32_0010);
        if (0.0f >= x6)
        {
            x7 = p2->f32_0014;
            goto L_142a09c;
        }
        p1->f32_0010 = x4 * x5 + x3 * x6;
    }
    x7 = p2->f32_0014;
L_142a09c:;
    x8 = fin(x7);
    if (0.0f >= x8)
        x9 = p2->f32_0018;
    else
    {
        x10 = fin(p3->f32_0014);
        if (0.0f >= x10)
            x9 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0018;
        }
    }
    x11 = fin(x9);
    if (0.0f >= x11)
        x12 = p2->f32_001c;
    else
    {
        x13 = fin(p3->f32_0018);
        if (0.0f >= x13)
            x12 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x11 + x3 * x13;
            x12 = p2->f32_001c;
        }
    }
    p1->f32_001c = x4 * fin(x12) + x3 * fin(p3->f32_001c);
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
    x14 = p3->f32_004c;
    x15 = fin(x14);
    x16 = p2->f32_004c;
    x17 = fin(x16);
    x18 = x15 - x17;
    if (x18 >= 0.0f)
    {
        if (x18 > 1.8e+02f)
            goto L_142a288;
        x19 = x4 * x17;
    }
    else
    {
        if (-1.8e+02f > x18)
            goto L_142a288;
        x19 = x4 * x17;
    }
    x20 = x19 + x3 * x15;
    goto L_142a2ec;
L_142a288:;
    if (x17 >= 0.0f)
    {
        if (x15 >= 0.0f)
        {
            x21 = x4 * x17;
            goto L_142a2c4;
        }
        x14 = x15 + 3.6e+02f;
    }
    else
        x16 = x17 + 3.6e+02f;
    x21 = x4 * fin(x16);
L_142a2c4:;
    x22 = x21 + x3 * fin(x14);
    if (1.8e+02f >= x22)
    {
        p1->f32_004c = x22;
        goto L_142a2f0;
    }
    x20 = x22 - 3.6e+02f;
L_142a2ec:;
    p1->f32_004c = x20;
L_142a2f0:;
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
    x23 = fin(p2->f32_0088);
    if (0.0f >= x23)
        x24 = p2->f32_008c;
    else
    {
        x25 = fin(p3->f32_0088);
        if (0.0f >= x25)
            x24 = p2->f32_008c;
        else if (x25 == 0.0009999999f)
            x24 = p2->f32_008c;
        else
        {
            p1->f32_0088 = x4 * x23 + x3 * x25;
            x24 = p2->f32_008c;
        }
    }
    x26 = fin(x24);
    if (0.0f >= x26)
        n4 = p3->p_0090;
    else
    {
        x27 = fin(p3->f32_008c);
        if (0.0f >= x27)
            n4 = p3->p_0090;
        else if (x27 == 0.0009999999f)
            n4 = p3->p_0090;
        else
        {
            p1->f32_008c = x4 * x26 + x3 * x27;
            n4 = p3->p_0090;
        }
    }
    if (n4 == 0)
        n5 = 0;
    else
    {
        if (n4 == 1)
        {
            n5 = 1;
            goto L_142a530;
        }
        if (p5->i32_1360 != 4)
            n5 = 1;
        else
        {
            tick(8);
            n6 = GAMEUTIL_get_boss_obj(p3, p4, p5, n1, n2, n3, fr, xd);
            if (n6 == 0)
                n5 = 0;
            else
            {
                p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x142a518u);
                tick(8);
                n7 = lib::strcmp(at<int32_t>(p6 + 304), g::a_0146c6d8);
                n5 = (int32_t)(n7 != 0);
            }
        }
    }
L_142a530:;
    x28 = fin(p2->f32_0094);
    if (n5 != 1)
    {
        p1->f32_0094 = x4 * x28 + x3 * fin(p4->f32_004c);
        p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p4->f32_0050);
        p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p4->f32_0054);
        p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p4->f32_0058);
        p1->f32_00a4 = x4 * fin(p2->f32_00a4) + x3 * fin(p4->f32_005c);
        p1->f32_00a8 = x4 * fin(p2->f32_00a8) + x3 * fin(p4->f32_0060);
        p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p4->f32_0150);
        p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p4->f32_0128);
        p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p4->f32_012c);
        p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p4->f32_0130);
        p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p4->f32_0134);
        p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p4->f32_0138);
        p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p4->f32_013c);
        p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p4->f32_0160);
        x29 = p2->f32_00cc;
        x30 = p4->f32_0164;
        p1->f32_00cc = x4 * fin(x29) + x3 * fin(x30);
        return;
    }
    p1->f32_0094 = x4 * x28 + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    p1->f32_00a4 = x4 * fin(p2->f32_00a4) + x3 * fin(p3->f32_00a4);
    p1->f32_00a8 = x4 * fin(p2->f32_00a8) + x3 * fin(p3->f32_00a8);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
    x29 = p2->f32_00cc;
    x30 = p3->f32_00cc;
    p1->f32_00cc = x4 * fin(x29) + x3 * fin(x30);
}

// gamecore_sub_0142A818 (0x142a818)
void gamecore_sub_0142A818(gptr<S8966> p1, gptr<S6521> p2, gptr<S6522> p3, gptr<S1105> p4, gptr<S6523> p5, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, xd{}, x29{}, x30{}, x31{};
    int32_t n4{}, n5{}, n6{};
    uint32_t nd{}, p6{}, n7{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    x5 = fin(p2->f32_0010);
    if (0.0f < x5)
    {
        x6 = fin(p3->f32_0010);
        if (0.0f >= x6)
        {
            x7 = p2->f32_0014;
            goto L_142a8cc;
        }
        p1->f32_0010 = x4 * x5 + x3 * x6;
    }
    x7 = p2->f32_0014;
L_142a8cc:;
    x8 = fin(x7);
    if (0.0f >= x8)
        x9 = p2->f32_0018;
    else
    {
        x10 = fin(p3->f32_0014);
        if (0.0f >= x10)
            x9 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0018;
        }
    }
    x11 = fin(x9);
    if (0.0f >= x11)
        x12 = p2->f32_001c;
    else
    {
        x13 = fin(p3->f32_0018);
        if (0.0f >= x13)
            x12 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x11 + x3 * x13;
            x12 = p2->f32_001c;
        }
    }
    p1->f32_001c = x4 * fin(x12) + x3 * fin(p3->f32_001c);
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
    x14 = p3->f32_0050;
    x15 = fin(x14);
    x16 = p2->f32_0050;
    x17 = fin(x16);
    x18 = x15 - x17;
    if (x18 >= 0.0f)
    {
        if (x18 > 1.8e+02f)
            goto L_142aad0;
        x19 = x4 * x17;
    }
    else
    {
        if (-1.8e+02f > x18)
            goto L_142aad0;
        x19 = x4 * x17;
    }
    x20 = x19 + x3 * x15;
    goto L_142ab34;
L_142aad0:;
    if (x17 >= 0.0f)
    {
        if (x15 >= 0.0f)
        {
            x21 = x4 * x17;
            goto L_142ab0c;
        }
        x14 = x15 + 3.6e+02f;
    }
    else
        x16 = x17 + 3.6e+02f;
    x21 = x4 * fin(x16);
L_142ab0c:;
    x22 = x21 + x3 * fin(x14);
    if (1.8e+02f >= x22)
    {
        p1->f32_0050 = x22;
        goto L_142ab38;
    }
    x20 = x22 - 3.6e+02f;
L_142ab34:;
    p1->f32_0050 = x20;
L_142ab38:;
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
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    x23 = fin(p2->f32_008c);
    if (0.0f >= x23)
        x24 = p2->f32_0090;
    else
    {
        x25 = fin(p3->f32_008c);
        if (0.0f >= x25)
            x24 = p2->f32_0090;
        else if (x25 == 0.0009999999f)
            x24 = p2->f32_0090;
        else
        {
            p1->f32_008c = x4 * x23 + x3 * x25;
            x24 = p2->f32_0090;
        }
    }
    x26 = fin(x24);
    if (0.0f >= x26)
        x27 = p2->f32_0094;
    else
    {
        x28 = fin(p3->f32_0090);
        if (0.0f >= x28)
            x27 = p2->f32_0094;
        else if (x28 == 0.0009999999f)
            x27 = p2->f32_0094;
        else
        {
            p1->f32_0090 = x4 * x26 + x3 * x28;
            x27 = p2->f32_0094;
        }
    }
    p1->f32_0094 = x4 * fin(x27) + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    n4 = p3->i32_00a4;
    if (n4 == 0)
        n5 = 0;
    else
    {
        if (n4 == 1)
        {
            n5 = 1;
            goto L_142add8;
        }
        if (p5->i32_1360 != 4)
        {
            n5 = 1;
            goto L_142add8;
        }
        tick(8);
        n6 = GAMEUTIL_get_boss_obj(p3, p4, p5, n1, n2, n3, fr, xd);
        if (n6 == 0)
            n5 = 0;
        else
        {
            p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x142adc0u);
            tick(8);
            n7 = lib::strcmp(at<int32_t>(p6 + 304), g::a_0146c6d8);
            n5 = (int32_t)(n7 != 0);
        }
    }
L_142add8:;
    x29 = fin(p2->f32_00a8);
    if (n5 != 1)
    {
        p1->f32_00a8 = x4 * x29 + x3 * fin(p4->f32_004c);
        p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p4->f32_0050);
        p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p4->f32_0054);
        p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p4->f32_0058);
        p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p4->f32_005c);
        p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p4->f32_0060);
        p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p4->f32_0150);
        p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p4->f32_0128);
        p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p4->f32_012c);
        p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p4->f32_0130);
        p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p4->f32_0134);
        p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p4->f32_0138);
        p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p4->f32_013c);
        p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p4->f32_0160);
        x30 = p2->f32_00e0;
        x31 = p4->f32_0164;
        p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
        return;
    }
    p1->f32_00a8 = x4 * x29 + x3 * fin(p3->f32_00a8);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
    p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
    p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p3->f32_00d0);
    p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p3->f32_00d4);
    p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p3->f32_00d8);
    p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p3->f32_00dc);
    x30 = p2->f32_00e0;
    x31 = p3->f32_00e0;
    p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
}

// gamecore_sub_0142B0C0 (0x142b0c0)
void gamecore_sub_0142B0C0(gptr<S8967> p1, gptr<S6521> p2, gptr<S6522> p3, gptr<S1105> p4, gptr<S6523> p5, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, xd{}, x29{}, x30{}, x31{};
    int32_t n4{}, n5{}, n6{};
    uint32_t nd{}, p6{}, n7{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    x5 = fin(p2->f32_0010);
    if (0.0f < x5)
    {
        x6 = fin(p3->f32_0010);
        if (0.0f >= x6)
        {
            x7 = p2->f32_0014;
            goto L_142b174;
        }
        p1->f32_0010 = x4 * x5 + x3 * x6;
    }
    x7 = p2->f32_0014;
L_142b174:;
    x8 = fin(x7);
    if (0.0f >= x8)
        x9 = p2->f32_0018;
    else
    {
        x10 = fin(p3->f32_0014);
        if (0.0f >= x10)
            x9 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0018;
        }
    }
    x11 = fin(x9);
    if (0.0f >= x11)
        x12 = p2->f32_001c;
    else
    {
        x13 = fin(p3->f32_0018);
        if (0.0f >= x13)
            x12 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x11 + x3 * x13;
            x12 = p2->f32_001c;
        }
    }
    p1->f32_001c = x4 * fin(x12) + x3 * fin(p3->f32_001c);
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
    x14 = p3->f32_0050;
    x15 = fin(x14);
    x16 = p2->f32_0050;
    x17 = fin(x16);
    x18 = x15 - x17;
    if (x18 >= 0.0f)
    {
        if (x18 > 1.8e+02f)
            goto L_142b378;
        x19 = x4 * x17;
    }
    else
    {
        if (-1.8e+02f > x18)
            goto L_142b378;
        x19 = x4 * x17;
    }
    x20 = x19 + x3 * x15;
    goto L_142b3dc;
L_142b378:;
    if (x17 >= 0.0f)
    {
        if (x15 >= 0.0f)
        {
            x21 = x4 * x17;
            goto L_142b3b4;
        }
        x14 = x15 + 3.6e+02f;
    }
    else
        x16 = x17 + 3.6e+02f;
    x21 = x4 * fin(x16);
L_142b3b4:;
    x22 = x21 + x3 * fin(x14);
    if (1.8e+02f >= x22)
    {
        p1->f32_0050 = x22;
        goto L_142b3e0;
    }
    x20 = x22 - 3.6e+02f;
L_142b3dc:;
    p1->f32_0050 = x20;
L_142b3e0:;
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
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    x23 = fin(p2->f32_008c);
    if (0.0f >= x23)
        x24 = p2->f32_0090;
    else
    {
        x25 = fin(p3->f32_008c);
        if (0.0f >= x25)
            x24 = p2->f32_0090;
        else if (x25 == 0.0009999999f)
            x24 = p2->f32_0090;
        else
        {
            p1->f32_008c = x4 * x23 + x3 * x25;
            x24 = p2->f32_0090;
        }
    }
    x26 = fin(x24);
    if (0.0f >= x26)
        x27 = p2->f32_0094;
    else
    {
        x28 = fin(p3->f32_0090);
        if (0.0f >= x28)
            x27 = p2->f32_0094;
        else if (x28 == 0.0009999999f)
            x27 = p2->f32_0094;
        else
        {
            p1->f32_0090 = x4 * x26 + x3 * x28;
            x27 = p2->f32_0094;
        }
    }
    p1->f32_0094 = x4 * fin(x27) + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    n4 = p3->i32_00a4;
    if (n4 == 0)
        n5 = 0;
    else
    {
        if (n4 == 1)
        {
            n5 = 1;
            goto L_142b680;
        }
        if (p5->i32_1360 != 4)
        {
            n5 = 1;
            goto L_142b680;
        }
        tick(8);
        n6 = GAMEUTIL_get_boss_obj(p3, p4, p5, n1, n2, n3, fr, xd);
        if (n6 == 0)
            n5 = 0;
        else
        {
            p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x142b668u);
            tick(8);
            n7 = lib::strcmp(at<int32_t>(p6 + 304), g::a_0146c6d8);
            n5 = (int32_t)(n7 != 0);
        }
    }
L_142b680:;
    x29 = fin(p2->f32_00a8);
    if (n5 != 1)
    {
        p1->f32_00a8 = x4 * x29 + x3 * fin(p4->f32_004c);
        p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p4->f32_0050);
        p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p4->f32_0054);
        p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p4->f32_0058);
        p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p4->f32_005c);
        p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p4->f32_0060);
        p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p4->f32_0150);
        p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p4->f32_0128);
        p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p4->f32_012c);
        p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p4->f32_0130);
        p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p4->f32_0134);
        p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p4->f32_0138);
        p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p4->f32_013c);
        p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p4->f32_0160);
        x30 = p2->f32_00e0;
        x31 = p4->f32_0164;
        p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
        return;
    }
    p1->f32_00a8 = x4 * x29 + x3 * fin(p3->f32_00a8);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
    p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
    p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p3->f32_00d0);
    p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p3->f32_00d4);
    p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p3->f32_00d8);
    p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p3->f32_00dc);
    x30 = p2->f32_00e0;
    x31 = p3->f32_00e0;
    p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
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

// get_game_camera_mode_local_parameter (0x142bcd8)
void get_game_camera_mode_local_parameter(gptr<S8868> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{};
    gptr<S1105> p3{};
    gptr<S8730> p4{};
    float x3{}, x2{}, x1{};
    gptr<S10046> p8{};
    gptr<S10023> p7{}, p5{};
    gptr<S10047> p6{};
    n1 = p2->p_1360;
    p3 = p2->p_1370;
    p1->f32_001c = 4.5f;
    p1->f32_0028 = 2.0f;
    p1->f32_0034 = 0.5f;
    p1->f32_0038 = 45.0f;
    p1->f32_003c = 1.0f;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = 0;
    p1->f32_0020 = 2.0f;
    p1->f32_0024 = 2.0f;
    p1->f32_002c = 0.5f;
    p1->f32_0030 = 0.5f;
    if (n1 == 1)
        p4 = p2->p_2c44;
    else
    {
        if (n1 == 2)
        {
            x3 = p2->p_2d20->f32_0004;
            goto L_142c020;
        }
        if (n1 == 3)
        {
            p8 = p2->p_2de0;
            p1->f32_0000 = p8->f32_0004;
            p1->f32_0004 = p8->f32_0094;
            p1->f32_0008 = p8->f32_0098;
            p1->f32_000c = p8->f32_009c;
            p1->f32_0010 = p8->f32_00a0;
            p1->f32_0014 = p8->f32_00a4;
            p1->f32_0018 = p8->f32_00a8;
            p1->f32_001c = p8->f32_00ac;
            p1->f32_0020 = p8->f32_00b0;
            p1->f32_0024 = p8->f32_00b4;
            p1->f32_0028 = p8->f32_00b8;
            p1->f32_002c = p8->f32_00bc;
            p1->f32_0030 = p8->f32_00c0;
            p1->f32_0034 = p8->f32_00c4;
            p1->f32_0038 = p8->f32_00c8;
            x2 = p8->f32_00cc;
            goto L_142c098;
        }
        if (n1 == 4)
        {
            p7 = p2->p_2ed0;
            p1->f32_0000 = p7->f32_0004;
            p1->f32_0004 = p7->f32_00a8;
            p1->f32_0008 = p7->f32_00ac;
            p1->f32_000c = p7->f32_00b0;
            p1->f32_0010 = p7->f32_00b4;
            p1->f32_0014 = p7->f32_00b8;
            p1->f32_0018 = p7->f32_00bc;
            p1->f32_001c = p7->f32_00c0;
            p1->f32_0020 = p7->f32_00c4;
            p1->f32_0024 = p7->f32_00c8;
            p1->f32_0028 = p7->f32_00cc;
            p1->f32_002c = p7->f32_00d0;
            p1->f32_0030 = p7->f32_00d4;
            p1->f32_0034 = p7->f32_00d8;
            p1->f32_0038 = p7->f32_00dc;
            x2 = p7->f32_00e0;
            goto L_142c098;
        }
        if (n1 == 5)
        {
            p6 = p2->p_2ff0;
            p1->f32_0000 = p6->f32_0004;
            p1->f32_0004 = p6->f32_00a8;
            p1->f32_0008 = p6->f32_00ac;
            p1->f32_000c = p6->f32_00b0;
            p1->f32_0010 = p6->f32_00b4;
            p1->f32_0014 = p6->f32_00b8;
            p1->f32_0018 = p6->f32_00bc;
            p1->f32_001c = p6->f32_00c0;
            p1->f32_0020 = p6->f32_00c4;
            p1->f32_0024 = p6->f32_00c8;
            p1->f32_0028 = p6->f32_00cc;
            p1->f32_002c = p6->f32_00d0;
            p1->f32_0030 = p6->f32_00d4;
            p1->f32_0034 = p6->f32_00d8;
            p1->f32_0038 = p6->f32_00dc;
            x2 = p6->f32_00e0;
            goto L_142c098;
        }
        if (n1 == 6)
        {
            p1->f32_0000 = p2->p_3120->f32_0004;
            p1->f32_0004 = p3->f32_004c;
            p1->f32_0008 = p3->f32_0050;
            p1->f32_000c = p3->f32_0054;
            p1->f32_0010 = p3->f32_0058;
            p1->f32_0014 = p3->f32_005c;
            p1->f32_0018 = p3->f32_0060;
            p1->f32_0038 = p3->f32_0160;
            p1->f32_003c = p3->f32_0164;
            tick(8);
            n2 = is_boss_interest_mode_game_camera(p2->i32_1364, p2, fr);
            if (n2 != 1)
            {
                x1 = p3->f32_0150;
                p1->f32_001c = x1;
                p1->f32_0020 = p3->f32_0128;
                p1->f32_0024 = p3->f32_012c;
                p1->f32_0028 = p3->f32_0130;
                p1->f32_002c = p3->f32_0134;
                p1->f32_0030 = p3->f32_0138;
                p1->f32_0034 = p3->f32_013c;
                return;
            }
            p5 = p2->p_2ed0;
            p1->f32_001c = p5->f32_00c0;
            p1->f32_0020 = p5->f32_00c4;
            p1->f32_0024 = p5->f32_00c8;
            p1->f32_0028 = p5->f32_00cc;
            p1->f32_002c = p5->f32_00d0;
            p1->f32_0030 = p5->f32_00d4;
            p1->f32_0034 = p5->f32_00d8;
            return;
        }
        p4 = p2->p_2c44;
    }
    x3 = p4->f32_000c;
L_142c020:;
    p1->f32_0000 = x3;
    p1->f32_0004 = p3->f32_004c;
    p1->f32_0008 = p3->f32_0050;
    p1->f32_000c = p3->f32_0054;
    p1->f32_0010 = p3->f32_0058;
    p1->f32_0014 = p3->f32_005c;
    p1->f32_0018 = p3->f32_0060;
    p1->f32_001c = p3->f32_0150;
    p1->f32_0020 = p3->f32_0128;
    p1->f32_0024 = p3->f32_012c;
    p1->f32_0028 = p3->f32_0130;
    p1->f32_002c = p3->f32_0134;
    p1->f32_0030 = p3->f32_0138;
    p1->f32_0034 = p3->f32_013c;
    p1->f32_0038 = p3->f32_0160;
    x2 = p3->f32_0164;
L_142c098:;
    p1->f32_003c = x2;
}

// constructor_game_camera_param_manager (0x142c0b8)
void constructor_game_camera_param_manager(gptr<S8971> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01427408((uint32_t)p1 + 16);
    gamecore_sub_01427408((uint32_t)p1 + 1636);
    gamecore_sub_01427408((uint32_t)p1 + 3256);
    p1->i32_130c = 0;
}

// get_interp_ratio_game_camera_param_manager (0x142c148)
float get_interp_ratio_game_camera_param_manager(gptr<S8945> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1 = p1->f32_0020;
    const float x2 = fin(x1);
    const float x3 = x2 >= 0.0f ? 1.0f : p1->f32_066c;
    const float x4 = p1->f32_0004;
    if (x2 < 0.0f)
        x1 = p1->f32_0670;
    return CAM_get_interp_ratio_by_time(1, x3, x4, x1, 0.0f, fr + 16);
}

// is_base_default_dir_attr_change_game_camera_param_manager (0x142c1a0)
int32_t is_base_default_dir_attr_change_game_camera_param_manager(gptr<S8975> p1)
{
    if (p1->i32_0000 == 0)
        return 0;
    int32_t n2{};
    if ((uint32_t)p1 + 16 == 0)
        n2 = 0;
    else
    {
        const int32_t n3 = p1->i32_073c;
        if (n3 != p1->i32_00e8 || p1->i32_0758 != p1->i32_0104)
            n2 = 0;
        else if (n3 == 1)
            n2 = 1;
        else
        {
            const int32_t n4 = p1->i32_0740;
            if (n4 != p1->i32_00ec)
                n2 = 0;
            else if ((uint32_t)(n4 - 100) >= 3u)
                n2 = 0;
            else if (n3 == 0 || n3 == 4 || n3 == 5)
                n2 = 1;
            else
                n2 = n3 != 6 ? 0 : 1;
        }
    }
    if (n2 == 0)
        return 1;
    return 0;
}

// reset_game_camera_param_update_data_manager (0x142c288)
float reset_game_camera_param_update_data_manager(gptr<S8819> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    const int32_t n8 = p1->i32_0004;
    uint32_t nd{};
    if (n8 != 0)
    {
        float xd{};
        slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x142c2b8u);
        p1->i32_0004 = 0;
    }
    p1->i32_0000 = n1;
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n1 * 1628, 16, n3, n4, n5, n6, n7, fr, x1, nd, 0x142c2dcu);
    p1->i32_0004 = n9;
    if (n1 <= 0)
        return x1;
    uint32_t n10 = 0;
    uint32_t n11 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n10 + n11;
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        tick(8);
        gamecore_sub_01427408(p2 + 8);
        if (n1 - 1 == 0)
            return 0.0f;
        n1 -= 1;
        n10 += 1628;
        n11 = p1->i32_0004;
    }
}

// set_update_data_game_camera_param_update_data_manager (0x142c330)
float set_update_data_game_camera_param_update_data_manager(gptr<S8819> p1, int32_t n1, int32_t n2, gptr<S8524> p2, gptr<S2649> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n3 = n1 * 1628;
    at<float>(n3 + p1->i32_0004) = x1;
    at<int32_t>(n3 + p1->i32_0004 + 4) = n2;
    const int32_t n4 = p1->i32_0004;
    tick(8);
    const int32_t n5 = get_best_mode_manager(n2, p2, p3, fr);
    uint32_t nd{};
    float x2{};
    slot::gamecore_sub_01427AD8(n4 + n3 + 8, n5, 0, 0, 0, x2, nd, 0x0u);
    return x2;
}

// constructor_game_camera_mode_local_parameter (0x142c3b8)
void constructor_game_camera_mode_local_parameter(gptr<S8980> p1)
{
    p1->f32_001c = 4.5f;
    p1->f32_003c = 1.0f;
    p1->f32_0028 = 2.0f;
    p1->f32_0034 = 0.5f;
    p1->f32_0038 = 45.0f;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = 0;
    p1->f32_0020 = 2.0f;
    p1->f32_0024 = 2.0f;
    p1->f32_002c = 0.5f;
    p1->f32_0030 = 0.5f;
}

// gamecore_sub_0142C440 (0x142c440)
void gamecore_sub_0142C440(gptr<S8981> p1, gptr<S8982> p2, gptr<S8983> p3, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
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
void gamecore_sub_0142C5D0(gptr<S8945> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n4{}, n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{};
    float x2{}, x3{};
    uint32_t p3{}, n7{}, p4{}, n10{}, p5{};
    at<int32_t>(fr) = 0;
    n4 = get_cutout_mode_manager_segment_camera_place_status(fr, n3 + 4720, fr);
    p1->i32_0008 = 0;
    if (n4 != 0)
    {
        n5 = is_reset_or_lws_movie_or_cutout_game_camera(p2);
        if (n5 != 1)
        {
            x2 = p1->f32_000c;
            x3 = fin(x2) + fin(x1);
            p1->f32_000c = x3;
            if (1.0f > x3)
                goto L_142c778;
            n6 = at<int32_t>(fr);
            if (n1 == n2)
                goto L_142c778;
            if (n6 <= 0)
                return;
            p3 = n4;
            for (;;)
            {
                n7 = at<int32_t>(p3);
                n8 = n7 & 0x3ffffu;
                p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n8));
                if (p4 == 0)
                    n9 = 0;
                else if (p4 == at<int32_t>(g::a_001e0ed4))
                    n9 = 0;
                else
                    n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
                if (n1 == n9)
                {
                    n10 = at<int32_t>(p3 + 4);
                    n11 = p3 + 4;
                    n12 = 1;
                    for (;;)
                    {
                        n13 = n10 & 0x3ffffu;
                        p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n11 - n13));
                        if (p5 == 0)
                            n14 = 0;
                        else if (p5 == at<int32_t>(g::a_001e0ed4))
                            n14 = 0;
                        else
                            n14 = at<int32_t>(p5 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
                        if (n2 == n14)
                        {
                            p1->i32_0008 = 1;
                            p1->i32_000c = 0;
                        }
                        if (n12 - 1 < 0)
                            break;
                        n10 = at<int32_t>(n11 + 4);
                        n11 += 4;
                        n12 -= 1;
                    }
                }
                if (n6 - 1 == 0)
                    goto L_142c778;
                p3 += 12;
                n6 -= 1;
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
    int32_t n2{}, n3{};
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
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    fsEffectSetParamSheetSeg(n3 + 400);
}

// gamecore_sub_0142C870 (0x142c870)
void gamecore_sub_0142C870(gptr<S8940> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const int32_t n8 = p1->p_0004;
    if (n8 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x142c898u);
    p1->p_0004 = 0;
}

// gamecore_sub_0142C8B0 (0x142c8b0)
void gamecore_sub_0142C8B0(gptr<S8989> p1, gptr<S8990> p2, gptr<S8991> p3, gptr<S8992> p4, int32_t n1, int32_t n2, gptr<S8993> p5, float x1)
{
    const float x2 = fin(x1);
    const uint32_t p6 = (n1 << 2) + (uint32_t)p5;
    int32_t n3{};
    if (n1 != 0)
    {
        p1->f32_0000 = 1.0f;
        p2->i32_0000 = n2;
        p3->f32_0000 = fin(at<float>(at<int32_t>(p6 + 4))) * x2;
        n3 = at<int32_t>(p6 + 4);
        p4->i32_0000 = n3 + 8;
        return;
    }
    p1->f32_0000 = fin(p5->p_0000->f32_0000) * x2;
    p2->i32_0000 = (uint32_t)p5->p_0000 + 8;
    p3->f32_0000 = fin(p5->p_0004->f32_0000) * x2;
    n3 = p5->p_0004;
    p4->i32_0000 = n3 + 8;
}

// initISysPathObj (0x142c928)
int32_t initISysPathObj(gptr<S8994> p1, gptr<S3729> p2, gptr<S6399> p3, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const gptr<S1105> p4 = p2->p_0000;
    if (p4 == 0)
    {
        p1->i32_0020 = 0;
        p1->f32_002c = 1.0f;
        p1->i32_0024 = 0;
        p1->i32_0028 = 0;
    }
    else
    {
        p1->f32_0020 = p4->f32_0000;
        p1->f32_0024 = p2->p_0000->f32_0004;
        const float x4 = p2->p_0000->f32_0008;
        p1->f32_002c = 1.0f;
        p1->f32_0028 = x4;
    }
    p1->i32_0030 = n1;
    const gptr<S9910> p5 = p2->p_0004;
    gptr<S6398> p6{};
    if (p5 == 0)
        p6 = p3->p_0008;
    else
    {
        const float x5 = p1->f32_0024;
        const float x6 = p1->f32_0028;
        p1->f32_0020 = fin(p1->f32_0020) + fin(p5->f32_0000);
        p1->f32_0024 = fin(x5) + fin(p2->p_0004->f32_0004);
        p1->f32_0028 = fin(x6) + fin(p2->p_0004->f32_0008);
        p6 = p3->p_0008;
    }
    p1->i32_0034 = p3;
    p1->p_0038 = p6;
    int32_t n2{};
    if (p6 == 0)
        n2 = 0;
    else if (p6->i32_0000 != 1752457585)
        n2 = 0;
    else
    {
        const int32_t n3 = getPointDataHeader(p6);
        const gptr<S6405> p7 = p1->p_0038;
        p1->p_003c = n3;
        const int32_t n4 = getLineDataHeader(p7);
        const gptr<S6405> p8 = p1->p_0038;
        p1->i32_0040 = n4;
        const int32_t n5 = getRootDataHeader(p8);
        const gptr<S6405> p9 = p1->p_0038;
        p1->p_0044 = n5;
        const int32_t n6 = getGoalDataHeader(p9);
        const gptr<S6405> p10 = p1->p_0038;
        p1->p_0048 = n6;
        const int32_t n7 = getSubDataHeader(p10);
        const gptr<S6405> p11 = p1->p_0038;
        p1->p_004c = n7;
        const int32_t n8 = getInterestDataHeader(p11);
        const gptr<S6405> p12 = p1->p_0038;
        p1->p_0050 = n8;
        const int32_t n9 = getDeadDataHeader(p12);
        const gptr<S6405> p13 = p1->p_0038;
        p1->p_0054 = n9;
        const int32_t n10 = getLayoutDataHeader(p13);
        p1->p_0058 = n10;
        if (p2->p_0000 == 0)
            n2 = 1;
        else
        {
            gptr<S10051> p14 = p1->p_003c;
            gptr<S6406> p15{};
            if (p14 == 0)
                p15 = p1->p_0044;
            else
            {
                if (p14->i32_0000 != 0)
                {
                    int32_t n11 = 0;
                    for (;;)
                    {
                        const int32_t n12 = getPointData(p14, n11);
                        x3 = at<float>(n12 + 12);
                        const uint32_t p16 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n12 + 4)), fin(at<float>(p16 + 4)));
                        x2 = vuadd(fin(at<float>(n12 + 8)), fin(at<float>(p16 + 8)));
                        at<float>(n12) = vuadd(fin(at<float>(n12)), fin(at<float>(p16)));
                        at<float>(n12 + 4) = x1;
                        at<float>(n12 + 8) = x2;
                        at<float>(n12 + 12) = x3;
                        p14 = p1->p_003c;
                        if (!((uint32_t)(n11 + 1) < (uint32_t)p14->i32_0000))
                            break;
                        n11 += 1;
                    }
                }
                p15 = p1->p_0044;
            }
            gptr<S6413> p17{};
            if (p15 == 0)
                p17 = p1->p_0048;
            else
            {
                if (p15->i32_0000 != 0)
                {
                    int32_t n13 = 0;
                    for (;;)
                    {
                        const int32_t n14 = getRootPointData(p15, n13);
                        x3 = at<float>(n14 + 12);
                        const uint32_t p18 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n14 + 4)), fin(at<float>(p18 + 4)));
                        x2 = vuadd(fin(at<float>(n14 + 8)), fin(at<float>(p18 + 8)));
                        at<float>(n14) = vuadd(fin(at<float>(n14)), fin(at<float>(p18)));
                        at<float>(n14 + 4) = x1;
                        at<float>(n14 + 8) = x2;
                        at<float>(n14 + 12) = x3;
                        p15 = p1->p_0044;
                        if (!((uint32_t)(n13 + 1) < (uint32_t)p15->i32_0000))
                            break;
                        n13 += 1;
                    }
                }
                p17 = p1->p_0048;
            }
            gptr<S6420> p19{};
            if (p17 == 0)
                p19 = p1->p_004c;
            else
            {
                if (p17->i32_0000 != 0)
                {
                    int32_t n15 = 0;
                    for (;;)
                    {
                        const int32_t n16 = getGoalPointData(p17, n15);
                        x3 = at<float>(n16 + 12);
                        const uint32_t p20 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n16 + 4)), fin(at<float>(p20 + 4)));
                        x2 = vuadd(fin(at<float>(n16 + 8)), fin(at<float>(p20 + 8)));
                        at<float>(n16) = vuadd(fin(at<float>(n16)), fin(at<float>(p20)));
                        at<float>(n16 + 4) = x1;
                        at<float>(n16 + 8) = x2;
                        at<float>(n16 + 12) = x3;
                        p17 = p1->p_0048;
                        if (!((uint32_t)(n15 + 1) < (uint32_t)p17->i32_0000))
                            break;
                        n15 += 1;
                    }
                }
                p19 = p1->p_004c;
            }
            gptr<S6421> p21{};
            if (p19 == 0)
                p21 = p1->p_0050;
            else
            {
                if (p19->i32_0000 != 0)
                {
                    int32_t n17 = 0;
                    for (;;)
                    {
                        const int32_t n18 = getSubPointData(p19, n17);
                        x3 = at<float>(n18 + 12);
                        const uint32_t p22 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n18 + 4)), fin(at<float>(p22 + 4)));
                        x2 = vuadd(fin(at<float>(n18 + 8)), fin(at<float>(p22 + 8)));
                        at<float>(n18) = vuadd(fin(at<float>(n18)), fin(at<float>(p22)));
                        at<float>(n18 + 4) = x1;
                        at<float>(n18 + 8) = x2;
                        at<float>(n18 + 12) = x3;
                        p19 = p1->p_004c;
                        if (!((uint32_t)(n17 + 1) < (uint32_t)p19->i32_0000))
                            break;
                        n17 += 1;
                    }
                }
                p21 = p1->p_0050;
            }
            gptr<S6424> p23{};
            if (p21 == 0)
                p23 = p1->p_0054;
            else
            {
                if (p21->i32_0000 != 0)
                {
                    int32_t n19 = 0;
                    for (;;)
                    {
                        const int32_t n20 = getInterestPointData(p21, n19);
                        x3 = at<float>(n20 + 12);
                        const uint32_t p24 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n20 + 4)), fin(at<float>(p24 + 4)));
                        x2 = vuadd(fin(at<float>(n20 + 8)), fin(at<float>(p24 + 8)));
                        at<float>(n20) = vuadd(fin(at<float>(n20)), fin(at<float>(p24)));
                        at<float>(n20 + 4) = x1;
                        at<float>(n20 + 8) = x2;
                        at<float>(n20 + 12) = x3;
                        p21 = p1->p_0050;
                        if (!((uint32_t)(n19 + 1) < (uint32_t)p21->i32_0000))
                            break;
                        n19 += 1;
                    }
                }
                p23 = p1->p_0054;
            }
            gptr<S6425> p25{};
            if (p23 == 0)
                p25 = p1->p_0058;
            else
            {
                if (p23->i32_0000 != 0)
                {
                    int32_t n21 = 0;
                    for (;;)
                    {
                        const int32_t n22 = getDeadPointData(p23, n21);
                        x3 = at<float>(n22 + 12);
                        const uint32_t p26 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n22 + 4)), fin(at<float>(p26 + 4)));
                        x2 = vuadd(fin(at<float>(n22 + 8)), fin(at<float>(p26 + 8)));
                        at<float>(n22) = vuadd(fin(at<float>(n22)), fin(at<float>(p26)));
                        at<float>(n22 + 4) = x1;
                        at<float>(n22 + 8) = x2;
                        at<float>(n22 + 12) = x3;
                        p23 = p1->p_0054;
                        if (!((uint32_t)(n21 + 1) < (uint32_t)p23->i32_0000))
                            break;
                        n21 += 1;
                    }
                }
                p25 = p1->p_0058;
            }
            if (p25 == 0)
                n2 = 1;
            else
            {
                if (p25->i32_0000 != 0)
                {
                    int32_t n23 = 0;
                    for (;;)
                    {
                        const int32_t n24 = getLayoutPointData(p25, n23);
                        x3 = at<float>(n24 + 12);
                        const uint32_t p27 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n24 + 4)), fin(at<float>(p27 + 4)));
                        x2 = vuadd(fin(at<float>(n24 + 8)), fin(at<float>(p27 + 8)));
                        at<float>(n24) = vuadd(fin(at<float>(n24)), fin(at<float>(p27)));
                        at<float>(n24 + 4) = x1;
                        at<float>(n24 + 8) = x2;
                        at<float>(n24 + 12) = x3;
                        p25 = p1->p_0058;
                        if (!((uint32_t)(n23 + 1) < (uint32_t)p25->i32_0000))
                            break;
                        n23 += 1;
                    }
                }
                n2 = 1;
            }
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    return n2;
}

// createUserPathWork (0x142ccc8)
void createUserPathWork(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p1->i32_3c4c = (n2 << 2) + g::a_0146593c;
    p1->p_3c50 = n2;
    p1->i32_0434 = 0;
    p1->i32_2038 = 0;
    p1->i32_3c44 = 0;
    p1->i32_3c48 = 0;
    p1->i32_0414 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 152, (uint32_t)p1 + 164, xd, nd, 0x142cd38u);
    p1->p_00a4 = 0;
    resetUserPathWork(n1, p1, fr);
    setPassageRangeData(p1, x1, x2);
    setAttainRangeData(p1, g::a_001e0f90, 0.0f, 0.0f, 0.0f, 0.0f);
    setRouteMinAngle(p1, 0.0f, xd);
    setSearchRouteMaxAngle(p1, 3.1415925f);
    setReductionCosUserPathWork(p1, 3.1415925f);
    const float x3 = g::f32_0146c6f0;
    setSelfColAndNearMinDist(p1, 0, x3);
    setSearchRadius(p1, fsqrt(x3), xd);
    setSearchPointMax(p1, 896);
    setStabilizeYPathWork(p1, 0);
    setRayByRealColPathWork(p1, 0);
    setPassageWideRayPathWork(p1, 0);
    setAngleStabilizeYPathWork(p1, 0);
    setExecRayChkPathWork(p1, 1);
    setPathRayWideParam(p1, 0, g::f32_0146c6f4);
    setForceRouteAttrPathWork(p1, 0);
    setRouteColCheckPathWork(p1, 1);
    setRouteLockPathWork(p1, 0);
    setPlayerWayColCheckPathWork(p1, 0);
    setFollowModePathWork(p1, 0);
    setRealColJudgeFunc(p1, 0);
}

// updateUserPathWork (0x142ce98)
uint64_t updateUserPathWork(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, n6{}, p4{}, p5{}, p6{}, n17{}, n27{}, p7{}, p8{}, p9{}, p10{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    p2 = slot::GetCharacterClass(n1, x1, nd, 0x142ced0u);
    q1 = p1->q_0000;
    p1->i32_0400 = 0;
    p1->i32_0418 = 0;
    p1->q_0010 = q1;
    p1->i32_042c = -1;
    p1->i32_0430 = -1;
    q2 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q2;
    p3 = at<int32_t>(p2 + 316);
    x2 = fin(at<float>(p3));
    x3 = fin(at<float>(p3 + 4));
    x4 = fin(at<float>(p3 + 8));
    x5 = fin(at<float>(p3 + 12));
    x6 = vumul(x3, x3);
    x7 = vumul(x4, x4);
    x8 = vumul(x2, x5);
    x9 = vumul(x3, x5);
    x10 = vuadd(1.0f, 1.0f);
    p1->f32_0020 = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x10);
    p1->f32_0024 = vumul(vuadd(vumul(x4, x3), x8), x10);
    p1->f32_0028 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), x6), x10), 1.0f);
    p1->f32_002c = vusub(1.0f, 1.0f);
    p1->i32_03ac = p1->i32_03a8;
    vu.hset(2, q2.hi);
    tick(8);
    n2 = GetStageAreaNumberByPos(p1, x1, fr, xd);
    p1->i32_03a8 = n2;
    slot::setDataHeaderFromAreaIdx(xd, nd, 0x142cf58u);
    tick(8);
    n3 = gamecore_sub_01430058(p1);
    if (n3 == 0)
    {
        n4 = p1->i32_03a4;
        p1->i32_008c = -1;
        p1->p_0080 = -1;
        p1->i32_0084 = -1;
        p1->p_041c = -1;
        p1->i32_0420 = -1;
        p1->i32_0424 = -1;
        p1->i32_0428 = -1;
        p1->i32_042c = -1;
        p1->i32_0430 = -1;
        p1->p_0088 = -1;
        if (n4 == 0)
        {
            p1->i32_0408 = 0;
            vu.set(21, x6);
            vu.set(22, x7);
            vu.set(23, x10);
            vu.set(31, x8);
            vu.set(35, x9);
            tick(8);
            gamecore_sub_0142E4E8(p1, fr);
            x6 = vu.get(21);
            x7 = vu.get(22);
            x10 = vu.get(23);
            x8 = vu.get(31);
            x9 = vu.get(35);
        }
        else
        {
            if (n4 != 1)
                goto L_142cfd8;
            tick(8);
            resetPassageWork(p1);
        }
    }
L_142cfd8:;
    vu.set(21, x6);
    vu.set(22, x7);
    vu.set(23, x10);
    vu.set(31, x8);
    slot::execPointListSort(p1, (uint32_t)p1 + 1076, p1, fr, xd, nd, 0x142cfe4u);
    n5 = p1->p_041c;
    n6 = p1->i32_039c;
    n7 = p1->i32_0420;
    vu.set(35, x9);
    tick(8);
    getNearPoint(p1, 0, (uint32_t)p1 + 1052, (uint32_t)p1 + 1056, (uint32_t)p1 + 1076, p1, (int32_t)(n6 == 0), 0, fr);
    x11 = vu.get(21);
    x12 = vu.get(22);
    x13 = vu.get(23);
    x14 = vu.get(31);
    x15 = vu.get(35);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    if (n5 == -1)
        n8 = p1->p_0388;
    else if (n7 == -1)
        n8 = p1->p_0388;
    else if ((uint32_t)p1->p_041c == n5)
        n8 = p1->p_0388;
    else
    {
        if (p1->i32_0420 != n7)
        {
            tick(8);
            n9 = gamecore_sub_014346A0(p1, n5, n7, p1, 0, 1, 0, 0, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x15 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n9 != 0)
            {
                n10 = slot::getPointDataByAreaIdx(p1, p1->p_041c, p1->i32_0420, fr, xd, nd, 0x142d07cu);
                n11 = slot::getPointDataByAreaIdx(p1, n5, n7, fr, x16, nd, 0x142d090u);
                if (n10 != 0)
                {
                    if (n11 == 0)
                    {
                        n8 = p1->p_0388;
                        goto L_142d11c;
                    }
                    x17 = vusub(fin(p1->f32_0000), fin(at<float>(n10)));
                    x18 = vusub(fin(p1->f32_0004), fin(at<float>(n10 + 4)));
                    x19 = vusub(fin(p1->f32_0008), fin(at<float>(n10 + 8)));
                    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)))) + 0.5f;
                    x11 = p1->f32_0004;
                    x12 = p1->f32_0008;
                    x13 = p1->f32_000c;
                    x20 = vusub(fin(p1->f32_0000), fin(at<float>(n11)));
                    x21 = vusub(fin(x11), fin(at<float>(n11 + 4)));
                    x22 = vusub(fin(x12), fin(at<float>(n11 + 8)));
                    x14 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
                    if (vusqrt(x14) >= x16)
                    {
                        n8 = p1->p_0388;
                        goto L_142d11c;
                    }
                    p1->p_041c = n5;
                    p1->i32_0420 = n7;
                }
            }
        }
        n8 = p1->p_0388;
    }
L_142d11c:;
    if (n8 == p1->i32_0384)
        n12 = p1->p_0094;
    else
    {
        p1->i32_0408 = 0;
        vu.set(21, x11);
        vu.set(22, x12);
        vu.set(23, x13);
        vu.set(31, x14);
        tick(8);
        gamecore_sub_0142E4E8(p1, fr);
        x11 = vu.get(21);
        x12 = vu.get(22);
        x13 = vu.get(23);
        x14 = vu.get(31);
        x15 = vu.get(35);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        n12 = p1->p_0094;
    }
    if (n12 == 0)
        n13 = p1->i32_03a0;
    else
    {
        if (p1->p_00a4 == 0)
        {
            p1->p_0094 = 0;
            n12 = 0;
        }
        if (n12 == 0)
            n13 = p1->i32_03a0;
        else
        {
            p4 = slot::GetCharacterClass(n12, xd, nd, 0x142d164u);
            p5 = at<int32_t>(p4 + 308);
            x11 = at<float>(p5 + 4);
            x12 = at<float>(p5 + 8);
            x13 = at<float>(p5 + 12);
            x23 = p1->f32_00d4;
            x24 = p1->f32_00d8;
            x14 = vuadd(fin(x13), fin(p1->f32_00dc));
            p6 = fr;
            at<float>(p6) = vuadd(fin(at<float>(p5)), fin(p1->f32_00d0));
            at<float>(p6 + 4) = vuadd(fin(x11), fin(x23));
            at<float>(p6 + 8) = vuadd(fin(x12), fin(x24));
            at<float>(p6 + 12) = x14;
            n14 = p1->p_3c50;
            at<float>(fr + 12) = 1.0f;
            if (n14 != 1 || at<int8_t>(p4 + 4288) != 0)
            {
                tick(8);
                n15 = lib::memcmp((uint32_t)p1 + 112, fr, 12);
                w2 = vu.hget(3);
                q3 = at<q128>(fr);
                if (n15 != 0)
                {
                    p1->p_0090 = 1;
                    p1->q_0060 = q3;
                    p1->i32_0410 = 0;
                    p1->i32_0408 = 0;
                }
                n13 = p1->i32_03a0;
                w1 = q3.hi;
            }
            else
            {
                n13 = p1->i32_03a0;
                x16 = 1.0f;
            }
        }
    }
    if (n13 != 0)
    {
        n16 = p1->i32_03a4;
        x25 = x15;
    }
    else
    {
        if (p1->p_0090 != 0)
        {
            vu.hset(2, w1);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            slot::execPointListSort(p1, (uint32_t)p1 + 8248, (uint32_t)p1 + 96, fr, xd, nd, 0x142d1fcu);
            x26 = vu.get(21);
            x27 = vu.get(22);
            x28 = vu.get(23);
            x29 = vu.get(31);
            w3 = vu.hget(2);
            n17 = p1->i32_039c;
            n18 = 0;
            for (;;)
            {
                tick(32);
                vu.hset(2, w3);
                vu.hset(3, w2);
                vu.set(21, x26);
                vu.set(22, x27);
                vu.set(23, x28);
                vu.set(31, x29);
                vu.set(35, x15);
                tick(8);
                n19 = getNearPoint(p1, 0, fr + 16, fr + 20, (uint32_t)p1 + 8248, (uint32_t)p1 + 96, (int32_t)(n17 == 0), 1, fr);
                x11 = vu.get(21);
                x12 = vu.get(22);
                x13 = vu.get(23);
                x14 = vu.get(31);
                x25 = vu.get(35);
                w1 = vu.hget(2);
                w4 = vu.hget(3);
                if (n19 != 0)
                    break;
                n20 = p1->i32_0414;
                if (n20 == 0)
                {
                    n21 = at<int32_t>(fr + 20);
                    goto L_142d448;
                }
                if (n18 != 0)
                {
                    w3 = w1;
                    w2 = w4;
                    x26 = x11;
                    x27 = x12;
                    x28 = x13;
                    x29 = x14;
                    x15 = x25;
                }
                else
                {
                    if (n20 == 1)
                    {
                        tick(8);
                        n22 = getPathColiGroupByType(p1->p_3c50);
                        tick(8);
                        n23 = pathDetectCollision(p1, (uint32_t)p1 + 96, p1, (uint32_t)p1 + 96, n22, fr);
                        x11 = vu.get(21);
                        x12 = vu.get(22);
                        x13 = vu.get(23);
                        x14 = vu.get(31);
                        x25 = vu.get(35);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        if (n23 != 0)
                        {
                            p1->i32_0410 = 1;
                            goto L_142d434;
                        }
                        n20 = p1->i32_0414;
                    }
                    if (n20 != 2)
                    {
                        n21 = at<int32_t>(fr + 20);
                        goto L_142d448;
                    }
                    tick(8);
                    n24 = getPathColiGroupByType(p1->p_3c50);
                    tick(8);
                    n25 = pathDetectCollision2(p1, (uint32_t)p1 + 96, p1, (uint32_t)p1 + 96, n24, fr);
                    x11 = vu.get(21);
                    x12 = vu.get(22);
                    x13 = vu.get(23);
                    x14 = vu.get(31);
                    x25 = vu.get(35);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    if (n25 == 0)
                    {
                        n21 = at<int32_t>(fr + 20);
                        goto L_142d448;
                    }
                    p1->i32_0410 = 1;
L_142d434:;
                    w3 = w1;
                    x26 = x11;
                    x27 = x12;
                    x28 = x13;
                    x29 = x14;
                    x15 = x25;
                }
                if (n18 + 1 < 2)
                {
                    n17 = p1->i32_039c;
                    n18 += 1;
                    continue;
                }
                w1 = w3;
                x11 = x26;
                x12 = x27;
                x13 = x28;
                x14 = x29;
                x25 = x15;
L_142d444:;
                n21 = at<int32_t>(fr + 20);
L_142d448:;
                n26 = at<int32_t>(fr + 16);
L_142d44c:;
                q4 = p1->q_0060;
                p1->i32_0084 = n21;
                p1->p_0080 = n26;
                p1->q_0070 = q4;
                n13 = p1->i32_03a0;
                n16 = p1->i32_03a4;
                w2 = q4.hi;
                goto L_142d464;
            }
            if (at<int32_t>(fr + 16) != (uint32_t)p1->p_0080)
                n27 = 0;
            else
            {
                if (!(at<int32_t>(fr + 20) != p1->i32_0084))
                {
                    p7 = slot::getPassageWork(p1, (uint32_t)p1->p_0380 - 1, x16, nd, 0x142d26cu);
                    if (p7 == 0)
                        goto L_142d444;
                    tick(8);
                    n28 = lib::memcmp((uint32_t)p1 + 112, p7, 12);
                    w1 = vu.hget(2);
                    if (n28 != 0)
                    {
                        n29 = p1->i32_0384;
                        n21 = at<int32_t>(fr + 20);
                        if (n29 != 0)
                            goto L_142d448;
                        if ((uint32_t)p1->p_3c50 != 1)
                        {
                            n26 = at<int32_t>(fr + 16);
                            goto L_142d44c;
                        }
                        q5 = at<q128>((uint32_t)p1 + 96);
                        w5 = q5.lo;
                        w1 = q5.hi;
                    }
                    else
                    {
                        p8 = slot::getLineDataByAreaIdx(p1, at<int16_t>(p7 + 22), at<int32_t>(p7 + 28), fr, xd, nd, 0x142d2a0u);
                        if ((uint32_t)p1->p_0380 == 1 && p8 != 0 && (uint32_t)at<uint16_t>(p8 + 14) >= 129u)
                        {
                            tick(8);
                            n30 = gamecore_sub_01434488(p1, (uint32_t)p1 + 96, at<int16_t>(p7 + 22), at<int32_t>(p7 + 28), fr);
                            x11 = vu.get(21);
                            x12 = vu.get(22);
                            x13 = vu.get(23);
                            x14 = vu.get(31);
                            if (n30 == 0)
                            {
                                n31 = 0;
                                goto L_142d2ec;
                            }
                        }
                        n31 = 1;
L_142d2ec:;
                        tick(8);
                        n32 = lib::memcmp((uint32_t)p1 + 192, (uint32_t)p1 + 176, 12);
                        w1 = vu.hget(2);
                        if (n32 != 0)
                            n31 = p1->i32_00a8 != 0 ? 0 : n31;
                        if (n31 == 0)
                        {
                            n21 = at<int32_t>(fr + 20);
                            goto L_142d448;
                        }
                        q6 = p1->q_0060;
                        w5 = q6.lo;
                        w1 = q6.hi;
                    }
                    at<q128>(p7) = q128{w5, w1};
                    p1->p_0090 = 0;
                    goto L_142d444;
                }
                n27 = 0;
            }
            for (;;)
            {
                tick(32);
                if (!(n27 < (uint32_t)p1->p_0380))
                {
                    n21 = at<int32_t>(fr + 20);
                    goto L_142d448;
                }
                vu.hset(2, w1);
                vu.hset(3, w4);
                p9 = slot::getPassageWork(p1, n27, x16, nd, 0x142d360u);
                n33 = at<int32_t>(fr + 16);
                if (at<int32_t>(p9 + 16) == 0)
                    n27 += 1;
                else if (n33 != at<int16_t>(p9 + 20))
                    n27 += 1;
                else
                {
                    if (!(at<int32_t>(fr + 20) != at<int32_t>(p9 + 28)))
                        break;
                    n27 += 1;
                }
            }
            n34 = p1->p_0080;
            p1->p_0380 = n27 + 1;
            tick(8);
            gamecore_sub_01433F98(p1, n34, p1->i32_0084, (uint32_t)p1 + 96, -1);
            p1->p_0090 = 0;
            goto L_142d444;
        }
        n16 = p1->i32_03a4;
        x25 = x15;
    }
L_142d464:;
    if (n13 != n16)
    {
        if (n13 == 0)
        {
            p1->i32_0408 = 0;
            vu.hset(2, w1);
            vu.hset(3, w2);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            tick(8);
            gamecore_sub_0142E4E8(p1, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            n13 = p1->i32_03a0;
        }
        else if (n13 > 0)
        {
            if (n13 == 1)
            {
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(21, x11);
                vu.set(22, x12);
                vu.set(23, x13);
                vu.set(31, x14);
                tick(8);
                gamecore_sub_0142FB60(p1, fr);
                x11 = vu.get(21);
                x12 = vu.get(22);
                x13 = vu.get(23);
                x14 = vu.get(31);
                x25 = vu.get(35);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                n13 = p1->i32_03a0;
            }
        }
        else if (n13 == -1)
            p1->i32_0408 = 0;
    }
    if (n13 == 0)
    {
        if (p1->p_0090 == 0)
            n35 = p1->i32_0408;
        else
        {
            p1->i32_0408 = 0;
            vu.hset(2, w1);
            vu.hset(3, w2);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            tick(8);
            n36 = gamecore_sub_0142E4E8(p1, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n36 == 0)
            {
                n13 = p1->i32_03a0;
                goto L_142d5b8;
            }
            n35 = p1->i32_0408;
        }
        if (n35 != 0)
            n13 = p1->i32_03a0;
        else
        {
            vu.hset(2, w1);
            vu.hset(3, w2);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            tick(8);
            gamecore_sub_0142E8F0(p1, n1, x16, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            n13 = p1->i32_03a0;
        }
    }
    else if (n13 == 1)
    {
        n37 = p1->i32_040c;
        if (n37 == 0)
        {
            if (p1->p_0380 == 0)
            {
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(21, x11);
                vu.set(22, x12);
                vu.set(23, x13);
                vu.set(31, x14);
                tick(8);
                gamecore_sub_0142FB60(p1, fr);
                x11 = vu.get(21);
                x12 = vu.get(22);
                x13 = vu.get(23);
                x14 = vu.get(31);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                n37 = p1->i32_040c;
            }
            if (n37 == 0)
                goto L_142d5ac;
        }
        vu.hset(2, w1);
        vu.hset(3, w2);
        vu.set(21, x11);
        vu.set(22, x12);
        vu.set(23, x13);
        vu.set(31, x14);
        tick(8);
        n38 = gamecore_sub_01434A40(p1, p1, (uint32_t)p1 + 112, fr);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x32 = vu.get(23);
        x33 = vu.get(31);
        x25 = vu.get(35);
        if (n38 != 0)
        {
            tick(8);
            x16 = gamecore_sub_0142E8F0(p1, n1, 0.0f, fr);
            x30 = vu.get(21);
            x31 = vu.get(22);
            x32 = vu.get(23);
            x33 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            n39 = p1->i32_040c;
        }
        else
        {
            p1->i32_040c = 0;
            p1->i32_0084 = -1;
            p1->p_0080 = -1;
            tick(8);
            resetPassageWork(p1);
            tick(8);
            gamecore_sub_01434000(p1, p1->p_0088, p1->i32_008c, -1, fr);
            w2 = vu.hget(3);
            tick(8);
            gamecore_sub_014340F0(p1);
            w1 = vu.hget(2);
            n39 = p1->i32_040c;
        }
        if (n39 != 0)
        {
            n13 = p1->i32_03a0;
            x11 = x30;
            x12 = x31;
            x13 = x32;
            x14 = x33;
            goto L_142d5b8;
        }
        x11 = x30;
        x12 = x31;
        x13 = x32;
        x14 = x33;
L_142d5ac:;
        vu.hset(2, w1);
        vu.hset(3, w2);
        vu.set(21, x11);
        vu.set(22, x12);
        vu.set(23, x13);
        vu.set(31, x14);
        tick(8);
        gamecore_sub_0142DF78(p1, x16, fr);
        x34 = vu.get(21);
        x35 = vu.get(22);
        x36 = vu.get(23);
        x37 = vu.get(31);
        x25 = vu.get(35);
        w6 = vu.hget(2);
        w7 = vu.hget(3);
        n13 = p1->i32_03a0;
        w1 = w6;
        w2 = w7;
        x11 = x34;
        x12 = x35;
        x13 = x36;
        x14 = x37;
    }
L_142d5b8:;
    if (n13 == 0)
        p1->p_0090 = 0;
    if (n13 == -1)
    {
        n40 = p1->i32_0384;
        x38 = x11;
        x39 = x12;
        x40 = x13;
        x41 = x14;
        w8 = w2;
    }
    else
    {
        vu.hset(2, w1);
        vu.hset(3, w2);
        p10 = slot::getPassageWork(p1, 0, xd, nd, 0x142d5d8u);
        if (p10 == 0)
        {
            n13 = p1->i32_03a0;
            x38 = x11;
            x39 = x12;
            x40 = x13;
            x41 = x14;
        }
        else
        {
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(21, x11);
                vu.set(22, x12);
                vu.set(23, x13);
                vu.set(31, x14);
                vu.set(35, x25);
                n41 = slot::gamecore_sub_014307E8(p1, p2, p2, slot::reg(8), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x142d5f4u);
                x38 = vu.get(21);
                x39 = vu.get(22);
                x40 = vu.get(23);
                x41 = vu.get(31);
                x42 = vu.get(35);
                w9 = vu.hget(2);
                w8 = vu.hget(3);
                if (n41 == 0)
                    break;
                w1 = w9;
                w2 = w8;
                x11 = x38;
                x12 = x39;
                x13 = x40;
                x14 = x41;
                x25 = x42;
            }
            n13 = p1->i32_03a0;
            if (n13 != 1)
            {
                n40 = p1->i32_0384;
                goto L_142d670;
            }
            if (p1->i32_040c == 0)
            {
                n40 = p1->i32_0384;
                goto L_142d670;
            }
            if (p1->p_0380 != 0 && (uint32_t)p1->p_0080 != at<int16_t>(p10 + 20))
            {
                n40 = p1->i32_0384;
                goto L_142d670;
            }
            p1->i32_040c = 0;
            p1->i32_0084 = -1;
            p1->p_0080 = -1;
            tick(8);
            resetPassageWork(p1);
            tick(8);
            gamecore_sub_01434000(p1, at<int16_t>(p10 + 20), at<int32_t>(p10 + 28), -1, fr);
            w2 = vu.hget(3);
            tick(8);
            gamecore_sub_014340F0(p1);
            n13 = p1->i32_03a0;
        }
        n40 = p1->i32_0384;
        w8 = w2;
    }
L_142d670:;
    q7 = p1->q_00b0;
    p1->i32_03a4 = n13;
    p1->q_00c0 = q7;
    p1->p_0388 = n40;
    vu.set(21, x38);
    vu.set(22, x39);
    vu.set(23, x40);
    vu.set(31, x41);
    vu.hset(2, q7.hi);
    vu.hset(3, w8);
    return q7.lo;
}

// chkAttainExecOffsetData (0x142d6b0)
int32_t chkAttainExecOffsetData(gptr<S1105> p1, gptr<S1409> p2, gptr<S1409> p3, gptr<S1409> p4, gptr<S1409> p5, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 288;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{};
    gptr<S10053> p6{};
    q128 q1{}, q2{}, q3{}, q4{};
    int32_t n1{}, n2{};
    uint32_t nd{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    x3 = fin(x1);
    x4 = fin(x2);
    x5 = fin(p1->f32_03f0);
    x6 = x5 + (fin(p1->f32_03f4) - x5);
    iosUnitMatrix(fr + 64);
    at<q128>(fr + 112) = p1->q_03e0;
    p6 = p3->p_0134;
    at<float>(fr + 124) = 1.0f;
    x7 = p6->f32_0004;
    x8 = p6->f32_0008;
    x9 = p6->f32_000c;
    x10 = p4->f32_0004;
    x11 = p4->f32_0008;
    x12 = vuadd(fin(x9), fin(p4->f32_000c));
    at<float>(fr + 144) = vuadd(fin(p6->f32_0000), fin(p4->f32_0000));
    at<float>(fr + 148) = vuadd(fin(x7), fin(x10));
    at<float>(fr + 152) = vuadd(fin(x8), fin(x11));
    at<float>(fr + 156) = x12;
    q1 = p5->q_0470;
    n1 = p1->i32_00e8;
    at<float>(fr + 156) = 1.0f;
    at<q128>(fr + 160) = q1;
    if (n1 != 0)
    {
        vu.hset(3, q1.hi);
        vu.set(21, x7);
        vu.set(22, x8);
        vu.set(23, x9);
        vu.set(31, x12);
        slot::StabilizeToYRotQuaternion(fr + 160, fr, xd, nd, 0x142d76cu);
    }
    x13 = vuadd(0.0f, 1.0f);
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    p7 = fr + 160;
    x16 = fin(at<float>(p7 + 12));
    x17 = vumul(fin(at<float>(p7 + 4)), x15);
    x18 = vumul(fin(at<float>(p7 + 8)), x13);
    x19 = vumul(fin(at<float>(p7)), x14);
    x20 = vuadd(x17, vumul(0.0f, 0.0f));
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x17, vumul(x20, x13));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vumul(x20, x23);
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x21, x25);
    x30 = vumul(x22, x23);
    x31 = vumul(x20, x24);
    p8 = fr;
    at<float>(p8) = vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13)));
    at<float>(p8 + 4) = vusub(x30, vumul(x24, x16));
    at<float>(p8 + 8) = vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f));
    at<float>(p8 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14)));
    at<float>(fr + 24) = vusub(x31, vumul(x25, x16));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x29, vumul(x23, x16));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15)));
    at<float>(fr + 44) = 0.0f;
    p9 = fr + 144;
    x32 = at<float>(p9 + 4);
    x33 = at<float>(p9 + 8);
    at<float>(fr + 48) = at<float>(p9);
    at<float>(fr + 52) = x32;
    at<float>(fr + 56) = x33;
    at<float>(fr + 60) = 1.0f;
    p10 = fr;
    x34 = fin(at<float>(p10));
    x35 = fin(at<float>(p10 + 4));
    x36 = fin(at<float>(p10 + 8));
    x37 = fin(at<float>(p10 + 12));
    x38 = fin(at<float>(fr + 16));
    x39 = fin(at<float>(fr + 20));
    x40 = fin(at<float>(fr + 24));
    x41 = fin(at<float>(fr + 28));
    x42 = fin(at<float>(fr + 32));
    x43 = fin(at<float>(fr + 36));
    x44 = fin(at<float>(fr + 40));
    x45 = fin(at<float>(fr + 44));
    x46 = fin(at<float>(fr + 48));
    x47 = fin(at<float>(fr + 52));
    x48 = fin(at<float>(fr + 56));
    x49 = fin(at<float>(fr + 60));
    p11 = fr + 64;
    x50 = fin(at<float>(p11));
    x51 = fin(at<float>(p11 + 4));
    x52 = fin(at<float>(p11 + 8));
    x53 = fin(at<float>(p11 + 12));
    x54 = fin(at<float>(fr + 80));
    x55 = fin(at<float>(fr + 84));
    x56 = fin(at<float>(fr + 88));
    x57 = fin(at<float>(fr + 92));
    x58 = fin(at<float>(fr + 96));
    x59 = fin(at<float>(fr + 100));
    x60 = fin(at<float>(fr + 104));
    x61 = fin(at<float>(fr + 108));
    x62 = fin(at<float>(fr + 112));
    x63 = fin(at<float>(fr + 116));
    x64 = fin(at<float>(fr + 120));
    x65 = fin(at<float>(fr + 124));
    p12 = fr;
    at<float>(p12) = vuadd(vuadd(vuadd(vumul(x34, x50), vumul(x38, x51)), vumul(x42, x52)), vumul(x46, x53));
    at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(x35, x50), vumul(x39, x51)), vumul(x43, x52)), vumul(x47, x53));
    at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(x36, x50), vumul(x40, x51)), vumul(x44, x52)), vumul(x48, x53));
    at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(x37, x50), vumul(x41, x51)), vumul(x45, x52)), vumul(x49, x53));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x34, x54), vumul(x38, x55)), vumul(x42, x56)), vumul(x46, x57));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x35, x54), vumul(x39, x55)), vumul(x43, x56)), vumul(x47, x57));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x36, x54), vumul(x40, x55)), vumul(x44, x56)), vumul(x48, x57));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x37, x54), vumul(x41, x55)), vumul(x45, x56)), vumul(x49, x57));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x34, x58), vumul(x38, x59)), vumul(x42, x60)), vumul(x46, x61));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x35, x58), vumul(x39, x59)), vumul(x43, x60)), vumul(x47, x61));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x36, x58), vumul(x40, x59)), vumul(x44, x60)), vumul(x48, x61));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x37, x58), vumul(x41, x59)), vumul(x45, x60)), vumul(x49, x61));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x34, x62), vumul(x38, x63)), vumul(x42, x64)), vumul(x46, x65));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x35, x62), vumul(x39, x63)), vumul(x43, x64)), vumul(x47, x65));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x36, x62), vumul(x40, x63)), vumul(x44, x64)), vumul(x48, x65));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x37, x62), vumul(x41, x63)), vumul(x45, x64)), vumul(x49, x65));
    x66 = vusub(0.0f, 1.0f);
    x67 = vumul(fin(at<float>(fr + 48)), x66);
    x68 = vumul(fin(at<float>(fr + 52)), x66);
    x69 = vumul(fin(at<float>(fr + 56)), x66);
    x70 = vusub(x4, x4);
    q2 = at<q128>(fr);
    q3 = at<q128>(fr + 16);
    q4 = at<q128>(fr + 32);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    w6 = q2.hi >> 32 | q3.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    w8 = q4.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    w10 = q4.hi >> 32 | w2 >> 32 << 32;
    x71 = asfloat((uint32_t)w3);
    x72 = asfloat((uint32_t)(w3 >> 32));
    x73 = asfloat((uint32_t)w7);
    x74 = asfloat((uint32_t)(w7 >> 32));
    x75 = asfloat((uint32_t)w4);
    x76 = asfloat((uint32_t)(w4 >> 32));
    x77 = asfloat((uint32_t)w8);
    x78 = asfloat((uint32_t)(w8 >> 32));
    x79 = asfloat((uint32_t)w5);
    x80 = asfloat((uint32_t)(w5 >> 32));
    x81 = asfloat((uint32_t)w9);
    x82 = asfloat((uint32_t)(w9 >> 32));
    x83 = vuadd(vuadd(vuadd(vumul(fin(x74), x67), vumul(fin(x78), x68)), vumul(fin(x82), x69)), vumul(1.0f, x70));
    p13 = fr;
    at<float>(p13) = x71;
    at<float>(p13 + 4) = x72;
    at<float>(p13 + 8) = x73;
    at<float>(p13 + 12) = x74;
    at<float>(fr + 16) = x75;
    at<float>(fr + 20) = x76;
    at<float>(fr + 24) = x77;
    at<float>(fr + 28) = x78;
    at<float>(fr + 32) = x79;
    at<float>(fr + 36) = x80;
    at<float>(fr + 40) = x81;
    at<float>(fr + 44) = x82;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x75), x68)), vumul(fin(x79), x69)), vumul(0.0f, x70));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x76), x68)), vumul(fin(x80), x69)), vumul(0.0f, x70));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x77), x68)), vumul(fin(x81), x69)), vumul(0.0f, x70));
    at<float>(fr + 60) = vuadd(vusub(x83, x83), 1.0f);
    p2->f32_000c = 1.0f;
    x84 = fin(p2->f32_0000);
    x85 = fin(p2->f32_0004);
    x86 = fin(p2->f32_0008);
    x87 = p2->f32_000c;
    x88 = fin(x87);
    p14 = fr;
    x89 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 4)), x84), vumul(fin(at<float>(fr + 20)), x85)), vumul(fin(at<float>(fr + 36)), x86)), vumul(fin(at<float>(fr + 52)), x88));
    x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 8)), x84), vumul(fin(at<float>(fr + 24)), x85)), vumul(fin(at<float>(fr + 40)), x86)), vumul(fin(at<float>(fr + 56)), x88));
    x91 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 12)), x84), vumul(fin(at<float>(fr + 28)), x85)), vumul(fin(at<float>(fr + 44)), x86)), vumul(fin(at<float>(fr + 60)), x88));
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x84), vumul(fin(at<float>(fr + 16)), x85)), vumul(fin(at<float>(fr + 32)), x86)), vumul(fin(at<float>(fr + 48)), x88));
    at<float>(fr + 132) = x89;
    at<float>(fr + 136) = x90;
    at<float>(fr + 140) = x91;
    x92 = at<float>(fr + 132);
    at<int32_t>(fr + 132) = 0;
    x93 = fin(at<float>(fr + 128));
    x94 = fin(at<float>(fr + 132));
    x95 = fin(at<float>(fr + 136));
    x96 = vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95)));
    x97 = vusqrt(x96);
    x98 = fdiv(1.0f, x97);
    x99 = at<float>(fr + 140);
    x100 = vumul(fin(at<float>(fr + 132)), x98);
    x101 = vumul(fin(at<float>(fr + 136)), x98);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x98);
    at<float>(fr + 132) = x100;
    at<float>(fr + 136) = x101;
    at<float>(fr + 140) = x99;
    x102 = at<float>(fr + 128);
    x103 = at<float>(fr + 136);
    vu.hset(3, q1.hi);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    slot::iosGetATan2fExact(x102, x103, fr, x104, nd, 0x142d970u);
    x105 = fin(at<float>((uint32_t)p1 + 992 + 16));
    if (x105 > x97)
        x106 = fabs_(x104);
    else if (x97 > x6 + x3)
        x106 = fabs_(x104);
    else
    {
        x106 = fabs_(x104);
        if (fin(fabs_(x92)) <= fin(at<float>((uint32_t)p1 + 992 + 28)))
        {
            x107 = at<float>((uint32_t)p1 + 992 + 24);
            if (fin(x106) > fin(x107))
            {
                n2 = 5;
                goto L_142da08;
            }
            n2 = 1;
            goto L_142da08;
        }
    }
    x107 = at<float>((uint32_t)p1 + 992 + 24);
    if (fin(x106) > fin(x107))
        n2 = 0;
    else if (x97 < x105)
        n2 = 3;
    else
    {
        x107 = x6 + x3;
        if (x107 < x97)
            n2 = 2;
        else
        {
            x107 = at<float>((uint32_t)p1 + 992 + 28);
            n2 = fin(fabs_(x92)) < fin(x107) ? 4 : 0;
        }
    }
L_142da08:;
    vu.set(21, x100);
    vu.set(22, x101);
    vu.set(23, x99);
    vu.set(31, x96);
    vu.set(35, x87);
    vu.set(41, x89);
    vu.set(42, x90);
    vu.set(43, x91);
    vu.set(99, x74);
    vu.set(104, x79);
    vu.set(115, x70);
    vu.hset(3, q1.hi);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x107;
    return n2;
}

// getNearPoint (0x142dca0)
int32_t getNearPoint(gptr<S1105> p1, int32_t n1, gptr<S9000> p2, gptr<S9001> p3, gptr<S9002> p4, gptr<S1105> p5, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n11{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{};
    uint32_t p6{}, nd{}, n20{};
    at<int32_t>(fr + 8) = -1;
    x5 = g::f32_0146c6f8;
    p2->i32_0000 = -1;
    p3->i32_0000 = -1;
    at<int32_t>(fr + 16) = n2;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = -1;
    if ((uint32_t)p4 + 4 != 0)
    {
        n4 = p4->i32_0000;
        at<int32_t>(fr + 20) = 0;
        at<float>(fr + 4) = x5;
        if (n4 != 0)
        {
            p6 = (uint32_t)p4 + 4;
            for (;;)
            {
                tick(32);
                x6 = fin(x5);
                n5 = at<int16_t>(p6);
                n6 = at<int16_t>(p6 + 2);
                n7 = at<int32_t>(fr + 16);
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                vu.set(31, x4);
                tick(8);
                n8 = gamecore_sub_014346A0(p1, n5, n6, p5, n1, n7, n3, fr, fr);
                x7 = vu.get(21);
                x8 = vu.get(22);
                x9 = vu.get(23);
                x10 = vu.get(31);
                if (n8 != 0)
                {
                    n9 = slot::getPointDataByAreaIdx(p1, at<int16_t>(p6), at<int16_t>(p6 + 2), fr, xd, nd, 0x142dd68u);
                    if (n3 == 0)
                    {
                        tick(8);
                        n10 = gamecore_sub_01434BB8(p1, p5, n9, fr);
                        x7 = vu.get(21);
                        x8 = vu.get(22);
                        x9 = vu.get(23);
                        x10 = vu.get(31);
                        if (n10 != 0)
                        {
                            if (n1 == 0)
                            {
                                if (n9 == 0)
                                    goto L_142deac;
                                if (x6 != fin(g::f32_0146c6f8))
                                {
                                    x11 = p1->f32_03c0;
                                    x1 = at<float>(n9 + 4);
                                    x2 = at<float>(n9 + 8);
                                    x3 = at<float>(n9 + 12);
                                    x12 = vusub(fin(at<float>(n9)), fin(p5->f32_0000));
                                    x13 = vusub(fin(x1), fin(p5->f32_0004));
                                    x14 = vusub(fin(x2), fin(p5->f32_0008));
                                    x4 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
                                    if (x6 + fin(x11) >= vusqrt(x4))
                                    {
                                        n12 = p1->i32_03bc;
                                        goto L_142deb0;
                                    }
                                    break;
                                }
                                n13 = at<int16_t>(p6 + 2);
                                at<int32_t>(fr + 8) = at<int16_t>(p6);
                                at<int32_t>(fr + 12) = n13;
                                x1 = at<float>(n9 + 4);
                                x2 = at<float>(n9 + 8);
                                x15 = vusub(fin(at<float>(n9)), fin(p5->f32_0000));
                                x16 = vusub(fin(x1), fin(p5->f32_0004));
                                x17 = vusub(fin(x2), fin(p5->f32_0008));
                                x4 = vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)));
                                n12 = p1->i32_03bc;
                                x3 = at<float>(n9 + 12);
                                x5 = vusqrt(x4);
                                goto L_142deb0;
                            }
                            n11 = at<int32_t>(fr + 8);
                        }
                        else
                        {
                            if (n1 == 1)
                            {
                                tick(8);
                                n14 = gamecore_sub_01434D48(p1, at<int16_t>(p6), at<int16_t>(p6 + 2), fr + 4, fr + 8, fr + 12, p1->f32_03b4, fr, xd);
                                x7 = vu.get(21);
                                x8 = vu.get(22);
                                x9 = vu.get(23);
                                x10 = vu.get(31);
                                if (n14 != 0)
                                {
                                    n15 = at<int16_t>(p6);
                                    goto L_142ddc4;
                                }
                            }
                            if (n1 == 0)
                                goto L_142ddc0;
                            n11 = at<int32_t>(fr + 8);
                        }
                        n16 = at<int32_t>(fr + 12);
                        if (n11 == -1 || n16 == -1)
                        {
                            n17 = at<int16_t>(p6 + 2);
                            at<int32_t>(fr + 8) = at<int16_t>(p6);
                            at<int32_t>(fr + 12) = n17;
                            goto L_142deac;
                        }
                        n12 = p1->i32_03bc;
                        x1 = x7;
                        x2 = x8;
                        x3 = x9;
                        x4 = x10;
                        goto L_142deb0;
                    }
L_142ddc0:;
                    n15 = at<int16_t>(p6);
L_142ddc4:;
                    p2->i32_0000 = n15;
                    p3->i32_0000 = at<int16_t>(p6 + 2);
                    n18 = 1;
                    goto L_142df44;
                }
L_142deac:;
                n12 = p1->i32_03bc;
                x1 = x7;
                x2 = x8;
                x3 = x9;
                x4 = x10;
L_142deb0:;
                if (at<int32_t>(fr) >= n12)
                    goto L_142dee0;
                n19 = at<int32_t>(fr + 20);
                n20 = p4->i32_0000;
                at<int32_t>(fr + 20) = n19 + 1;
                if ((uint32_t)(n19 + 1) >= n20)
                    goto L_142dedc;
                p6 += 8;
            }
            n21 = at<int32_t>(fr + 8);
            goto L_142def0;
        }
L_142dedc:;
L_142dee0:;
        if (fin(x5) == fin(g::f32_0146c6f8))
            goto L_142df08;
        n21 = at<int32_t>(fr + 8);
L_142def0:;
        n22 = at<int32_t>(fr + 12);
        p2->i32_0000 = n21;
        p3->i32_0000 = n22;
        x7 = x1;
        x8 = x2;
        x9 = x3;
        x10 = x4;
        n18 = 1;
        goto L_142df44;
    }
L_142df08:;
    if (n1 != 1)
    {
        x7 = x1;
        x8 = x2;
        x9 = x3;
        x10 = x4;
        n18 = 0;
    }
    else
    {
        n23 = at<int32_t>(fr + 8);
        n24 = at<int32_t>(fr + 12);
        if (n23 == -1)
        {
            x7 = x1;
            x8 = x2;
            x9 = x3;
            x10 = x4;
            n18 = 0;
        }
        else if (n24 == -1)
        {
            x7 = x1;
            x8 = x2;
            x9 = x3;
            x10 = x4;
            n18 = 0;
        }
        else
        {
            p2->i32_0000 = n23;
            p3->i32_0000 = n24;
            x7 = x1;
            x8 = x2;
            x9 = x3;
            x10 = x4;
            n18 = 1;
        }
    }
L_142df44:;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x9);
    vu.set(31, x10);
    return n18;
}

// gamecore_sub_0142DF78 (0x142df78)
float gamecore_sub_0142DF78(gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 256;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n24{}, n26{}, n27{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n50{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{};
    uint32_t p2{}, n7{}, n16{}, nd{}, p3{}, n20{}, n21{}, n22{}, n23{}, p4{}, n25{}, n28{}, n49{}, n51{}, p5{}, n58{}, p6{};
    bool b1{}, b2{};
    float x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 148) = fr;
    n1 = g::i32_0146c6e4;
    n2 = p1->p_0380;
    at<int32_t>(fr + 144) = -1;
    at<int32_t>(fr + 136) = 0;
    n3 = ((uint32_t)((n1 << 2) + 15) >> 4) << 4;
    n4 = fr - n3;
    n5 = n4 - n3;
    p2 = n5 - n3;
    at<int32_t>(fr + 152) = n4 + 32;
    at<int32_t>(fr + 156) = n5 + 32;
    at<int32_t>(fr + 160) = p2 + 32;
    if (n2 != 0)
    {
        n6 = p1->p_3c50;
        if ((uint32_t)(n6 - 2) < 2u)
            n7 = n2;
        else
        {
            if (p1->i32_0390 != 0)
            {
                tick(8);
                n8 = getPathColiGroupByType(n6);
                tick(8);
                n9 = gamecore_sub_01434CF8(p1);
                tick(8);
                n10 = gamecore_sub_01434AE0(fr + 48, p1, n2 == 0 ? (uint32_t)0 : (uint32_t)p1 + 256, n8, n9, g::a_014336a0, p2);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                if (n10 != 0)
                {
                    tick(8);
                    gamecore_sub_0142FB60(p1, p2);
                    x2 = vu.get(21);
                    x3 = vu.get(22);
                    x4 = vu.get(23);
                    x5 = vu.get(31);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    goto L_142e4b4;
                }
                n2 = p1->p_0380;
                n6 = p1->p_3c50;
            }
            n7 = n2;
        }
        if (n6 != 1 && n6 != 3)
        {
            if (n7 >= 3u)
                goto L_142e4b4;
            n11 = (int32_t)(n7 < 2u);
        }
        else
        {
            b1 = n7 < 2u;
            if (!b1)
                goto L_142e4b4;
            if (n7 != 1)
                n11 = (int32_t)(b1);
            else
            {
                x2 = p1->f32_0104;
                x3 = p1->f32_0108;
                x4 = p1->f32_010c;
                x6 = vusub(fin(p1->f32_0100), fin(p1->f32_0000));
                x7 = vusub(fin(x3), fin(p1->f32_0008));
                x5 = vusub(fin(x4), fin(p1->f32_000c));
                if (45.0f <= vusqrt(vuadd(vumul(x6, x6), vumul(x7, x7))))
                {
                    x1 = 45.0f;
                    goto L_142e4b4;
                }
                n11 = (int32_t)(n7 < 2u);
                x1 = 45.0f;
            }
        }
        if (n11 != 0)
        {
            q1 = p1->q_0000;
            at<q128>(fr + 32) = q1;
            n12 = n7;
            w1 = q1.hi;
        }
        else
        {
            b2 = n7 - 2 < n7;
            at<int32_t>(fr + 144) = -1;
            if (!b2)
                n13 = (int32_t)(b2);
            else
            {
                at<int32_t>(fr + 144) = at<int16_t>((n7 - 2 << 5) + (uint32_t)p1 + 276);
                n13 = (int32_t)(n7 - 2 < n7);
            }
            n14 = n13 == 0 ? int32_t(-1) : int32_t(at<int32_t>((n7 - 2 << 5) + (uint32_t)p1 + 284));
            n15 = at<int32_t>(fr + 144);
            if (n15 < 0)
            {
                n16 = n7 - 1;
                goto L_142e168;
            }
            n17 = slot::getPointDataByAreaIdx(p1, n15, n14, p2, x1, nd, 0x142e14cu);
            n12 = p1->p_0380;
            q2 = at<q128>(n17);
            at<q128>(fr + 32) = q2;
            w2 = q2.hi;
        }
        n16 = n12 - 1;
        n7 = n12;
L_142e168:;
        n18 = n16 >= n7 ? int32_t(-1) : int32_t(at<int16_t>((n16 << 5) + (uint32_t)p1 + 276));
        n19 = n7 - 1 >= n7 ? int32_t(-1) : int32_t(at<int32_t>((n7 - 1 << 5) + (uint32_t)p1 + 284));
        if (n18 < 0)
            goto L_142e4b4;
        if (n19 >= 0)
        {
            vu.hset(2, w1);
            vu.hset(3, w2);
            p3 = slot::getPointDataByAreaIdx(p1, n18, n19, p2, xd, nd, 0x142e1bcu);
            tick(8);
            n20 = getConnectLineArrayByAreaIdx(p1, n18, n19);
            x8 = g::f32_0146c6fc;
            at<int32_t>(fr + 128) = 0;
            at<float>(fr + 132) = x8;
            n21 = 0;
            n22 = 0;
            for (;;)
            {
                tick(32);
                n23 = n21 << 1;
                if (!(n21 < (uint32_t)at<int32_t>(p3 + 16)))
                    break;
                n24 = at<uint16_t>(n23 + n20);
                vu.hset(2, w1);
                vu.hset(3, w2);
                p4 = slot::getLineDataByAreaIdx(p1, n24, n19, p2, xd, nd, 0x142e204u);
                n25 = at<int32_t>(p4 + 8);
                if (p1->i32_038c != 0)
                    n26 = n25 & 4;
                else
                {
                    if ((n25 & 2) == 0)
                    {
                        n27 = n22;
                        goto L_142e2f4;
                    }
                    n26 = n25 & 4;
                }
                if (n26 != 0)
                {
                    n21 += 1;
                    continue;
                }
                n28 = at<uint16_t>(p4 + 14);
                if (n28 < n22)
                {
                    n21 += 1;
                    continue;
                }
                n29 = at<int16_t>(p4);
                n30 = at<uint16_t>(p4);
                if (at<int32_t>(fr + 144) == n29)
                    n27 = n22;
                else
                {
                    n31 = at<int16_t>(p4 + 2);
                    n32 = at<uint16_t>(p4 + 2);
                    if (at<int32_t>(fr + 144) == n31)
                        n27 = n22;
                    else
                    {
                        if (n18 != n31 || (n25 & 0x20u) != 0)
                        {
                            if (n18 != n29)
                            {
                                n21 += 1;
                                continue;
                            }
                            if ((n25 & 0x40u) != 0)
                            {
                                n21 += 1;
                                continue;
                            }
                            n33 = n32 << 16;
                        }
                        else
                            n33 = n32 << 16;
                        n34 = n33 >> 16;
                        if (n18 != n34)
                            n35 = (int32_t)(n22 < n28);
                        else
                        {
                            n35 = (int32_t)(n22 < n28);
                            n34 = (int16_t)n30;
                        }
                        if (n35 == 0)
                            n27 = n22;
                        else
                        {
                            n27 = at<uint16_t>(p4 + 14);
                            at<int32_t>(fr + 136) = 0;
                            at<int32_t>(fr + 128) = 0;
                        }
                        n36 = at<uint16_t>(n23 + n20);
                        at<int32_t>(p2) = fr + 128;
                        at<int32_t>(p2 + 16) = fr + 32;
                        at<int32_t>(p2 + 24) = fr + 132;
                        at<int32_t>(p2 + 8) = p3;
                        n37 = at<int32_t>(fr + 152);
                        n38 = at<int32_t>(fr + 156);
                        n39 = at<int32_t>(fr + 160);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        vu.set(21, x2);
                        vu.set(22, x3);
                        vu.set(23, x4);
                        vu.set(31, x5);
                        tick(8);
                        gamecore_sub_01434108(p1, n34, n19, n36, n37, n38, n39, fr + 136, p2);
                        w1 = vu.hget(2);
                        x2 = vu.get(21);
                        x3 = vu.get(22);
                        x4 = vu.get(23);
                        x5 = vu.get(31);
                    }
                }
L_142e2f4:;
                n21 += 1;
                n22 = n27;
            }
            n40 = at<int16_t>(p3 + 32);
            n41 = at<int16_t>(p3 + 34);
            vu.hset(2, w1);
            vu.hset(3, w2);
            tick(8);
            n42 = getConnectPointData(p1, n40, n41, fr + 140);
            if (n42 != 0)
            {
                n43 = at<int32_t>(fr + 140);
                n44 = at<int16_t>(p3 + 32);
                at<int32_t>(p2 + 24) = fr + 132;
                at<int32_t>(p2) = fr + 128;
                at<int32_t>(p2 + 8) = p3;
                at<int32_t>(p2 + 16) = fr + 32;
                n45 = at<int32_t>(fr + 152);
                n46 = at<int32_t>(fr + 156);
                n47 = at<int32_t>(fr + 160);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                vu.set(31, x5);
                tick(8);
                x1 = gamecore_sub_01434108(p1, n43, n44, -1, n45, n46, n47, fr + 136, p2);
                w1 = vu.hget(2);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
            }
            if (at<int32_t>(fr + 136) == 0)
            {
                n48 = p1->p_0380;
                if (n48 != 0)
                    goto L_142e4b4;
                vu.hset(2, w1);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                vu.set(31, x5);
                tick(8);
                gamecore_sub_0142FB60(p1, p2);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
            }
            else
            {
                vu.hset(2, w1);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                slot::iosGetRandom(x9, nd, 0x142e374u);
                x10 = fin(x9);
                n49 = at<int32_t>(fr + 136);
                if ((int32_t)n49 < 0)
                {
                    x11 = (float)(int32_t)(n49 & 1 | n49 >> 1);
                    x12 = x10 * (x11 + x11);
                }
                else
                    x12 = x10 * (float)(int32_t)n49;
                n50 = toint(x12);
                n51 = ((uint32_t)n50 >= n49 ? n49 - 1 : (uint32_t)n50) << 2;
                n52 = at<int32_t>(at<int32_t>(fr + 152) + n51);
                n53 = at<int32_t>(at<int32_t>(fr + 160) + n51);
                n54 = at<int32_t>(at<int32_t>(fr + 156) + n51);
                n55 = slot::getPointDataByAreaIdx(p1, n52, n53, p2, x1, nd, 0x142e3f8u);
                if (n55 == 0)
                    goto L_142e4b4;
                n56 = p1->p_0380;
                if ((uint32_t)n56 >= 19u)
                    n57 = 0;
                else
                {
                    p5 = n56 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n56 << 5) + 256);
                    q3 = at<q128>(n55);
                    at<int16_t>(p5 + 26) = 1;
                    at<q128>(p5) = q3;
                    at<int16_t>(p5 + 20) = n52;
                    at<int32_t>(p5 + 28) = n53;
                    at<int16_t>(p5 + 22) = n54;
                    at<int32_t>(p5 + 16) = 0;
                    at<int16_t>(p5 + 24) = 0;
                    p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                    n57 = 1;
                    w2 = q3.hi;
                }
                if (n57 == 0)
                    goto L_142e4b4;
                n58 = p1->p_0380;
                if ((int32_t)(n58 - 1) >= 20)
                    p6 = 0;
                else
                    p6 = n58 - 1 >= n58 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n58 - 1 << 5) + 256);
                at<int32_t>(p6 + 16) = 1;
            }
        }
    }
L_142e4b4:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x1;
}

// gamecore_sub_0142E4E8 (0x142e4e8)
int32_t gamecore_sub_0142E4E8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 96;
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n17{}, n18{}, n29{}, n30{}, n31{}, n28{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{};
    uint32_t n2{}, nd{}, p2{}, n9{}, p3{}, n15{}, p4{}, n16{}, n24{}, p5{}, p6{}, p7{};
    float xd{};
    q128 q1{}, q5{}, q6{}, q2{}, q3{}, q4{}, q7{};
    uint64_t w4{};
    at<int32_t>(fr) = 0;
    if (p1->i32_0400 == 0)
    {
        n1 = p1->i32_0384;
        p1->i32_0400 = 1;
        p1->p_0380 = 0;
        if (n1 != 0)
        {
            tick(8);
            n2 = gamecore_sub_01434A40(p1, p1, (uint32_t)p1 + 112, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            w3 = vu.hget(4);
            at<int32_t>(fr) = (int32_t)(n2 == 0);
        }
        n3 = p1->p_0080;
        if (n3 == -1)
        {
            n4 = 0;
            n5 = 0;
            n6 = 0;
            n7 = 0;
        }
        else
        {
            n8 = p1->i32_0084;
            if (n8 == -1)
            {
                n4 = 0;
                n5 = 0;
                n6 = 0;
                n7 = 0;
            }
            else
            {
                p2 = slot::getPointDataByAreaIdx(p1, n3, n8, fr, xd, nd, 0x142e58cu);
                n6 = (uint32_t)p1->p_3c50 != 1 ? int32_t(0) : int32_t(at<uint16_t>(p2 + 30) & 1);
                tick(8);
                n9 = gamecore_sub_01434A40(p1, p1, p2, fr);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                w3 = vu.hget(4);
                n10 = p1->p_041c;
                n7 = (int32_t)(n9 == 0);
                if (n10 == -1)
                {
                    n4 = 0;
                    n5 = 0;
                }
                else
                {
                    n11 = p1->i32_0420;
                    if (n11 == -1)
                    {
                        n4 = 0;
                        n5 = 0;
                    }
                    else
                    {
                        n12 = slot::getPointDataByAreaIdx(p1, n10, n11, fr, xd, nd, 0x142e5d0u);
                        if (n12 != 0)
                        {
                            n13 = p1->p_0380;
                            if ((uint32_t)n13 >= 19u)
                                n14 = 0;
                            else
                            {
                                p3 = n13 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n13 << 5) + 256);
                                q1 = at<q128>(n12);
                                at<int16_t>(p3 + 26) = 1;
                                at<q128>(p3) = q1;
                                at<int16_t>(p3 + 20) = n10;
                                at<int32_t>(p3 + 28) = n11;
                                at<int16_t>(p3 + 22) = -1;
                                at<int32_t>(p3 + 16) = 0;
                                at<int16_t>(p3 + 24) = 0;
                                p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                                n14 = 1;
                                w2 = q1.hi;
                            }
                            if (n14 != 0)
                            {
                                n15 = p1->p_0380;
                                if ((int32_t)(n15 - 1) >= 20)
                                    p4 = 0;
                                else
                                    p4 = n15 - 1 >= n15 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n15 - 1 << 5) + 256);
                                at<int32_t>(p4 + 16) = 1;
                            }
                        }
                        vu.hset(3, w2);
                        tick(8);
                        n16 = gamecore_sub_0142ED48(p1, fr);
                        w4 = vu.hget(3);
                        n4 = 1;
                        n5 = (int32_t)(n16 != 0);
                        w2 = w4;
                    }
                }
            }
        }
        if (n4 == 0)
        {
            if (n5 == 0)
            {
                n17 = 0;
                goto L_142e6c4;
            }
        }
        else if (n5 == 0)
        {
            p1->i32_0404 = 0;
            goto L_142e8b4;
        }
        tick(8);
        n17 = gamecore_sub_01434550(p1, p1->p_0080, p1->i32_0084, fr);
L_142e6c4:;
        n18 = at<int32_t>(fr);
        if (n17 == 0)
        {
            if (n18 != 0 && n6 == 0)
            {
                q5 = p1->q_0070;
                n29 = p1->p_0080;
                n30 = p1->i32_0084;
                p1->p_0380 = 0;
                p1->i16_011a = 1;
                p1->q_0100 = q5;
                p1->i16_0114 = n29;
                p1->i32_011c = n30;
                p1->i32_0110 = 0;
                p1->i16_0116 = -1;
                p1->i16_0118 = 0;
                p1->i32_0404 = 1;
                n31 = p1->p_0380;
                q6 = p1->q_0000;
                p1->p_0040 = -1;
                p1->p_0380 = n31 + 1;
                p1->q_0050 = q6;
                p1->q_0030 = q6;
                w3 = q6.hi;
                n28 = 1;
                goto L_142e8bc;
            }
            if (n7 != 0)
            {
                n19 = p1->p_0080;
                n20 = p1->i32_0084;
                p1->p_0380 = 0;
                n21 = slot::getPointDataByAreaIdx(p1, n19, n20, fr, xd, nd, 0x142e760u);
                n22 = p1->p_0380;
                if (n21 != 0)
                {
                    if ((uint32_t)n22 >= 19u)
                    {
                        n23 = 0;
                        n24 = n22;
                    }
                    else
                    {
                        p5 = n22 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n22 << 5) + 256);
                        q2 = at<q128>(n21);
                        at<int16_t>(p5 + 26) = 1;
                        at<q128>(p5) = q2;
                        at<int16_t>(p5 + 20) = n19;
                        at<int32_t>(p5 + 28) = n20;
                        at<int16_t>(p5 + 22) = -1;
                        at<int32_t>(p5 + 16) = 0;
                        at<int16_t>(p5 + 24) = 0;
                        n25 = p1->p_0380;
                        p1->p_0380 = n25 + 1;
                        n23 = 1;
                        n24 = n25 + 1;
                        w2 = q2.hi;
                    }
                    if (n23 == 0)
                        n22 = n24;
                    else
                    {
                        if ((int32_t)(n24 - 1) >= 20)
                            p6 = 0;
                        else
                            p6 = n24 - 1 >= n24 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n24 - 1 << 5) + 256);
                        at<int32_t>(p6 + 16) = 1;
                        n22 = p1->p_0380;
                    }
                }
                q3 = p1->q_0000;
                p1->p_0040 = -1;
                p1->q_0050 = q3;
                p1->q_0030 = q3;
                n26 = p1->p_0080;
                n27 = p1->i32_0084;
                if ((uint32_t)n22 < 19u)
                {
                    p7 = n22 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n22 << 5) + 256);
                    q4 = at<q128>((uint32_t)p1 + 112);
                    at<int16_t>(p7 + 26) = 1;
                    at<q128>(p7) = q4;
                    at<int16_t>(p7 + 20) = n26;
                    at<int32_t>(p7 + 28) = n27;
                    at<int16_t>(p7 + 22) = -1;
                    at<int32_t>(p7 + 16) = 0;
                    at<int16_t>(p7 + 24) = 0;
                    p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                    w2 = q4.hi;
                }
                p1->i32_0404 = 1;
                w1 = q3.hi;
                n28 = 1;
                goto L_142e8bc;
            }
        }
        if (n5 != 0)
        {
            q7 = p1->q_0000;
            p1->p_0040 = -1;
            p1->i32_0404 = 1;
            p1->q_0050 = q7;
            p1->q_0030 = q7;
            w2 = q7.hi;
            n28 = 1;
            goto L_142e8bc;
        }
        p1->i32_0404 = 0;
L_142e8b4:;
        p1->p_0380 = 0;
        n28 = 0;
    }
    else
        n28 = p1->i32_0404;
L_142e8bc:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    return n28;
}

// gamecore_sub_0142E8F0 (0x142e8f0)
float gamecore_sub_0142E8F0(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n19{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t n4{}, n7{}, p2{}, p3{}, nd{}, p4{}, n24{}, n25{}, n26{}, n27{}, p5{}, p6{}, p7{}, p8{}, p9{};
    uint64_t w1{}, w2{};
    float x2{}, xd{}, x3{};
    q128 q1{};
    n2 = p1->p_0380;
    if (n2 != 0)
    {
        n3 = p1->i32_039c;
        n4 = n2;
    }
    else
    {
        tick(8);
        n5 = gamecore_sub_0142E4E8(p1, fr);
        if (n5 == 0)
            return 0.0f;
        n6 = p1->p_0380;
        if (n6 == 0)
            goto L_142ed1c;
        n3 = p1->i32_039c;
        n4 = n6;
    }
    if (n3 == 0)
    {
        n7 = p1->i32_0400;
        if (n7 != 0)
            n8 = n4;
        else
        {
            p2 = n7 < n4 ? (uint32_t)p1 + 256 : (uint32_t)0;
            if (p2 == 0)
                goto L_142ed1c;
            if (at<int32_t>(p2 + 16) != 0)
            {
                tick(8);
                n9 = gamecore_sub_01434B40(p1, p1, p2, fr);
                if (n9 != 0)
                    goto L_142eb48;
            }
            tick(8);
            n10 = gamecore_sub_01434B10(p1, p1, p2, fr);
            w1 = vu.hget(2);
            if (n10 == 0)
            {
                if ((uint32_t)p1->p_3c50 != 1)
                    n11 = p1->p_041c;
                else if (p1->i32_0384 == 0)
                    n11 = p1->p_041c;
                else
                {
                    tick(8);
                    n12 = gamecore_sub_01434A40(p1, p1, (uint32_t)p1 + 112, fr);
                    w1 = vu.hget(2);
                    if (n12 == 0)
                        goto L_142eb48;
                    n11 = p1->p_041c;
                }
                if (n11 == -1)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
                n13 = at<int16_t>(p2 + 20);
                if (n13 == -1)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
                if (n11 == n13)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
                tick(8);
                n14 = gamecore_sub_0142F4E8(p1, n11, p1->i32_0420, n13, at<int32_t>(p2 + 28), fr);
                if (n14 == 0)
                    goto L_142eb58;
                tick(8);
                n15 = gamecore_sub_01434610(p1, at<int16_t>(p2 + 20), at<int32_t>(p2 + 28));
                n16 = n15 << 1;
                for (;;)
                {
                    tick(32);
                    if (!(n15 != at<int16_t>((n16 + n15 << 3) + 18857160 + 6)))
                    {
                        n19 = 0;
                        break;
                    }
                    p3 = (n16 + n15 << 3) + 18857160;
                    n17 = at<int16_t>(p3 + 8);
                    n18 = at<int16_t>(p3 + 4);
                    vu.hset(2, w1);
                    p4 = slot::getLineDataByAreaIdx(p1, n17, n18, fr, x1, nd, 0x142eac8u);
                    if (p4 != 0)
                    {
                        if ((uint32_t)at<uint16_t>(p4 + 14) < 129u)
                            goto L_142eb1c;
                        if (at<int16_t>(p3 + 8) != at<int16_t>(p2 + 22))
                        {
                            n19 = 1;
                            break;
                        }
                        n20 = at<int16_t>(p3 + 6);
                        if (n20 == at<int16_t>(n20 * 24 + 18857160 + 6))
                        {
                            n19 = 0;
                            break;
                        }
                    }
L_142eb1c:;
                    n15 = at<int16_t>((n16 + n15 << 3) + 18857160 + 6);
                    n16 = n15 << 1;
                }
                if (n19 == 0)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
            }
L_142eb48:;
            tick(8);
            n21 = gamecore_sub_0142E4E8(p1, fr);
            if (n21 == 0)
                return 0.0f;
L_142eb58:;
            n8 = p1->p_0380;
L_142eb5c:;
        }
        if (n8 == 1)
        {
            tick(8);
            n22 = lib::memcmp((uint32_t)p1 + 112, (uint32_t)p1 + 256, 12);
            if (n22 == 0)
            {
                x1 = gamecore_sub_01431738(p1, n1, 0.0f, fr);
                goto L_142eb88;
            }
            n8 = p1->p_0380;
        }
        if (n8 == 0)
            goto L_142ed1c;
        tick(8);
        n23 = lib::memcmp((uint32_t)p1 + 112, (uint32_t)p1 + (n8 << 5) + 224, 12);
        if (n23 == 0)
            n24 = p1->p_3c50;
        else
        {
            tick(8);
            gamecore_sub_0142ED48(p1, fr);
            n24 = p1->p_3c50;
        }
        tick(8);
        x2 = gamecore_sub_0142F060(p1, (int32_t)((n24 ^ 1) == 0), 0.0f, fr);
        n25 = p1->p_3c50;
        if (n25 != 1)
            return x2;
        n26 = p1->i32_03a0;
        if (n26 == 0)
        {
            n27 = p1->p_0380;
            if (n27 < 4u && n27 >= 2u)
            {
                p5 = n26 < n27 ? (uint32_t)p1 + 256 : (uint32_t)0;
                tick(8);
                n28 = getPathColiGroupByType(1);
                tick(8);
                n29 = pathDetectCollision2(p1, fr, p5, n25 >= n27 ? (uint32_t)0 : (uint32_t)p1 + 288, n28, fr);
                w2 = vu.hget(2);
                if (n29 != 0)
                {
                    tick(8);
                    n30 = gamecore_sub_01434B10(p1, p1, fr, fr);
                    w2 = vu.hget(2);
                    if (n30 != 0)
                        goto L_142ecf8;
                    n31 = at<int32_t>(p5 + 28);
                    q1 = at<q128>(fr);
                    p1->i16_0114 = at<int16_t>(p5 + 20);
                    p1->i32_011c = n31;
                    p1->i16_0116 = -1;
                    p1->i16_011a = n25;
                    p1->q_0100 = q1;
                    p1->i32_0110 = 0;
                    p1->i16_0118 = 0;
                    p1->p_0380 = n25;
                    p1->q_0060 = q1;
                    at<q128>((uint32_t)p1 + 112) = q1;
                    n32 = p1->p_00e0;
                    p1->p_0080 = at<int16_t>(p5 + 20);
                    p1->i32_0084 = at<int32_t>(p5 + 28);
                    if (n32 != 0)
                        w2 = q1.hi;
                    else
                    {
                        vu.hset(2, q1.hi);
                        p6 = slot::GetCharacterClass(n1, xd, nd, 0x142ecbcu);
                        n33 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x142ecc8u);
                        tick(8);
                        n34 = _getStopCtrlModeBaseMoveWork(n33 + 15632);
                        if (at<int32_t>(p6 + 1872) == n34 || p1->p_0380 == 0)
                        {
                            w2 = q1.hi;
                            goto L_142ecf8;
                        }
                        p7 = slot::getPassageWork(p1, 0, x3, nd, 0x142ecf0u);
                        at<int16_t>(p7 + 24) = n25;
                        w2 = q1.hi;
                    }
                }
L_142ecf8:;
                vu.hset(2, w2);
                tick(8);
                x2 = gamecore_sub_0142F060(p1, 0, x3, fr);
            }
        }
        tick(8);
        x1 = gamecore_sub_01431738(p1, n1, x2, fr);
        goto L_142ed1c;
    }
    if (n4 < 2u)
        goto L_142ed1c;
    p8 = n4 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
    if ((int32_t)(n4 - 1) >= 20)
        p9 = 0;
    else
        p9 = n4 - 1 >= n4 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n4 - 1 << 5) + 256);
    at<uint64_t>(p8) = at<uint64_t>(p9);
    at<uint64_t>(p8 + 8) = at<uint64_t>(p9 + 8);
    at<uint64_t>(p8 + 16) = at<uint64_t>(p9 + 16);
    at<uint64_t>(p8 + 24) = at<uint64_t>(p9 + 24);
    p1->p_0380 = 1;
L_142eb88:;
L_142ed1c:;
    return x1;
}

// gamecore_sub_0142ED48 (0x142ed48)
int32_t gamecore_sub_0142ED48(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n4{}, n5{}, n8{}, n9{}, n10{}, n11{}, n6{}, n7{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{};
    uint32_t n3{}, p2{}, nd{}, p3{}, p4{}, n22{}, p5{}, p6{};
    float xd{};
    q128 q1{}, q2{};
    n1 = p1->p_3c50;
    if (p1->i32_0418 != 0)
        n2 = 1;
    else
    {
        n3 = p1->p_0380;
        p1->i32_0418 = 1;
        if (n3 == 0)
            n2 = 0;
        else
        {
            if (n3 >= 20u)
            {
                n2 = 0;
                vu.hset(3, w1);
                return n2;
            }
            p2 = (uint32_t)p1 + ((n3 << 5) + 240);
            n2 = gamecore_sub_0142F4E8(p1, at<int16_t>(p2 + 4), at<int32_t>(p2 + 12), p1->p_0080, p1->i32_0084, fr);
            if (n2 != 0)
            {
                n4 = p1->p_0080;
                n5 = gamecore_sub_01434610(p1, n4, p1->i32_0084);
                at<int32_t>(fr + 4) = 20 - (uint32_t)p1->p_0380;
                if (!(n5 == at<int16_t>(n5 * 24 + 18857166)))
                {
                    n8 = at<int32_t>(n1 * 152 + 18878812);
                    n9 = 0;
                    n10 = n5 * 3;
                    for (;;)
                    {
                        n11 = at<int16_t>((n10 << 3) + 18857160 + 6);
                        if (n8 < n9 + 1)
                            break;
                        if (!(n11 != at<int16_t>(n11 * 24 + 18857160 + 6)))
                        {
                            n6 = n9 + 1;
                            n7 = p1->p_0080;
                            goto L_142ee78;
                        }
                        n9 += 1;
                        n10 = n11 * 3;
                    }
                    n2 = 0;
                    goto L_142f02c;
                }
                n6 = 0;
                n7 = p1->p_0080;
L_142ee78:;
                at<int32_t>(fr) = n6;
                n12 = p1->i32_0084;
                n13 = gamecore_sub_01434610(p1, n7, n12);
                if (n6 - 1 >= 0)
                {
                    n14 = n6 - 1;
                    n15 = n13 << 1;
                    for (;;)
                    {
                        n16 = n15 + n13;
                        if (n14 < at<int32_t>(fr + 4))
                        {
                            n17 = (uint32_t)p1->p_0380 + n14;
                            n18 = at<int16_t>((n16 << 3) + 18857160 + 8);
                            vu.hset(3, w1);
                            n19 = slot::getPointDataByAreaIdx(p1, n7, n12, fr, xd, nd, 0x142eed4u);
                            if (n19 != 0)
                            {
                                if (n17 >= 20)
                                    n20 = 0;
                                else
                                {
                                    q1 = at<q128>(n19);
                                    p3 = (uint32_t)p1 + (n17 << 5);
                                    at<q128>(p3 + 256) = q1;
                                    at<int16_t>(p3 + 276) = n7;
                                    at<int32_t>(p3 + 284) = n12;
                                    at<int16_t>(p3 + 278) = n18;
                                    at<int16_t>(p3 + 282) = 1;
                                    at<int32_t>(p3 + 272) = 0;
                                    at<int16_t>(p3 + 280) = 0;
                                    n20 = 1;
                                    w1 = q1.hi;
                                }
                                if (n20 != 0)
                                    at<int32_t>((n17 << 5) + (uint32_t)p1 + 272) = 1;
                            }
                        }
                        n13 = at<int16_t>((n16 << 3) + 18857160 + 6);
                        p4 = n13 * 24 + 18857160;
                        if (n14 - 1 < 0)
                            break;
                        n14 -= 1;
                        n15 = n13 << 1;
                        n7 = at<int16_t>(p4 + 2);
                        n12 = at<int16_t>(p4 + 4);
                    }
                }
                if (at<int32_t>(fr) <= 0)
                    n21 = p1->p_0380;
                else
                {
                    n22 = (uint32_t)p1->p_0380 + at<int32_t>(fr);
                    p1->p_0380 = n22;
                    if (n22 >= 20u)
                        p1->p_0380 = 20;
                    n21 = p1->p_0380;
                }
                if ((uint32_t)n21 >= 19u)
                    n2 = 1;
                else
                {
                    n23 = p1->p_0080;
                    p5 = (uint32_t)p1 + ((n21 << 5) + 240);
                    if (n23 != at<int16_t>(p5 + 4))
                        n2 = 1;
                    else
                    {
                        n24 = p1->i32_0084;
                        if (n24 != at<int32_t>(p5 + 12))
                            n2 = 1;
                        else
                        {
                            p6 = n21 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n21 << 5) + 256);
                            q2 = at<q128>((uint32_t)p1 + 112);
                            at<int16_t>(p6 + 26) = 1;
                            at<q128>(p6) = q2;
                            at<int16_t>(p6 + 20) = n23;
                            at<int32_t>(p6 + 28) = n24;
                            at<int16_t>(p6 + 22) = -1;
                            at<int32_t>(p6 + 16) = 0;
                            at<int16_t>(p6 + 24) = 0;
                            p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                            w1 = q2.hi;
                            n2 = 1;
                        }
                    }
                }
            }
            else
                p1->p_0380 = 0;
        }
    }
L_142f02c:;
    vu.hset(3, w1);
    return n2;
}

// gamecore_sub_0142F060 (0x142f060)
float gamecore_sub_0142F060(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    uint32_t n2{}, n5{}, p2{}, p3{}, nd{}, p4{}, p5{}, n9{}, p6{}, p7{}, n12{}, p8{}, n20{}, n21{}, n22{}, p9{}, p10{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    float xd{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr) = n1;
    if (p1->i32_0384 == 0)
    {
        vu.hset(2, w1);
        return x1;
    }
    n2 = p1->p_0380;
    if (n2 < 2u)
    {
        vu.hset(2, w1);
        return x1;
    }
    if (at<int16_t>((n2 == 0 ? (uint32_t)0 : (uint32_t)p1 + 256) + 24) == 0)
    {
        n3 = n2;
        n4 = 0;
L_142f0c4:;
        for (;;)
        {
            tick(32);
            n5 = n3;
            for (;;)
            {
                tick(32);
                p2 = n5 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
                n6 = at<int16_t>(p2 + 22);
                n7 = at<int32_t>(p2 + 28);
                p3 = (uint32_t)1 < n5 ? (uint32_t)p1 + 288 : (uint32_t)0;
                vu.hset(2, w1);
                p4 = slot::getLineDataByAreaIdx(p1, n6, n7, fr, xd, nd, 0x142f0f8u);
                p5 = slot::getLineDataByAreaIdx(p1, at<int16_t>(p3 + 22), at<int32_t>(p3 + 28), fr, x1, nd, 0x142f10cu);
                n8 = at<int32_t>(fr);
                if (at<int16_t>(p2 + 26) == 0)
                    goto L_142f4b4;
                n9 = p1->p_0380;
                if (n8 == 0)
                    n10 = n9;
                else
                {
                    if (n9 >= 4u)
                    {
                        n10 = n9;
                        goto L_142f194;
                    }
                    p6 = slot::getPointDataByAreaIdx(p1, at<int16_t>(p2 + 20), at<int32_t>(p2 + 28), fr, xd, nd, 0x142f140u);
                    p7 = slot::getPointDataByAreaIdx(p1, at<int16_t>(p3 + 20), at<int32_t>(p3 + 28), fr, x1, nd, 0x142f154u);
                    if (p6 != 0)
                    {
                        if ((uint16_t)(at<uint16_t>(p6 + 30) & 1) == 0)
                        {
                            n10 = p1->p_0380;
                            goto L_142f190;
                        }
                        if (p7 == 0)
                        {
                            vu.hset(2, w1);
                            return x1;
                        }
                        if ((uint16_t)(at<uint16_t>(p7 + 30) & 1) == 0)
                        {
                            vu.hset(2, w1);
                            return x1;
                        }
                    }
                    n10 = p1->p_0380;
                }
L_142f190:;
L_142f194:;
                if (n10 == 2)
                {
                    vu.hset(2, w1);
                    tick(8);
                    n11 = lib::memcmp((uint32_t)p1 + 112, (uint32_t)p1 + 288, 12);
                    w1 = vu.hget(2);
                    if (n11 == 0)
                    {
                        if (p4 == 0)
                            goto L_142f278;
                        if ((uint32_t)at<uint16_t>(p4 + 14) >= 129u)
                            break;
                    }
                }
                if (p4 != 0)
                {
                    n12 = at<uint16_t>(p4 + 14);
                    goto L_142f344;
                }
L_142f278:;
                if (p5 != 0 && (uint32_t)at<uint16_t>(p5 + 14) >= 129u)
                {
                    vu.hset(2, w1);
                    tick(8);
                    n13 = gamecore_sub_014343B8(p1, p2, p3, p5, p1, fr);
                    w1 = vu.hget(2);
                    if (n13 == 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    tick(8);
                    n14 = gamecore_sub_01431460(p1, fr);
                    w1 = vu.hget(2);
                    if (n14 == 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    n15 = p1->p_0380;
                    if (n15 != 0)
                    {
                        if (n15 - 1 == 0)
                            n15 -= 1;
                        else
                        {
                            p8 = (uint32_t)p1 + 288;
                            n16 = 0;
                            for (;;)
                            {
                                tick(32);
                                w2 = at<uint64_t>(p8);
                                w3 = at<uint64_t>(p8 + 8);
                                w4 = at<uint64_t>(p8 + 16);
                                at<uint64_t>(p8 - 8) = at<uint64_t>(p8 + 24);
                                at<uint64_t>(p8 - 32) = w2;
                                at<uint64_t>(p8 - 24) = w3;
                                at<uint64_t>(p8 - 16) = w4;
                                at<int16_t>(p8 - 8) = 0;
                                n17 = p1->p_0380;
                                if ((uint32_t)(n16 + 1) >= (uint32_t)(n17 - 1))
                                    break;
                                p8 += 32;
                                n16 += 1;
                            }
                            n15 = n17 - 1;
                        }
                        p1->p_0380 = n15;
                    }
                    q1 = p1->q_0000;
                    p1->p_0040 = -1;
                    p1->q_0050 = q1;
                    p1->q_0030 = q1;
                    n5 = n15;
                    w1 = q1.hi;
                    goto L_142f4a8;
                }
                if (p4 == 0)
                    goto L_142f350;
                n12 = at<uint16_t>(p4 + 14);
L_142f344:;
                if (n12 >= 129u)
                    goto L_142f34d;
L_142f350:;
                if (p5 != 0 && (uint32_t)at<uint16_t>(p5 + 14) >= 129u)
                {
                    vu.hset(2, w1);
                    return x1;
                }
                vu.hset(2, w1);
                tick(8);
                n18 = gamecore_sub_01434B10(p1, p1, p3, fr);
                w1 = vu.hget(2);
                if (n18 != 0)
                {
                    tick(8);
                    n19 = gamecore_sub_01434F90(p1, x1);
                    if (n19 == 0)
                        goto L_142f4b4;
                    tick(8);
                    n20 = gamecore_sub_01434B40(p1, p1, (uint32_t)1 < (uint32_t)p1->p_0380 ? (uint32_t)p1 + 288 : (uint32_t)0, fr);
                    w1 = vu.hget(2);
                    if (n20 != 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    tick(8);
                    n21 = gamecore_sub_01434B10(p1, p1, n20 < (uint32_t)p1->p_0380 ? (uint32_t)p1 + 256 : (uint32_t)0, fr);
                    w1 = vu.hget(2);
                    if (n21 != 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    n22 = p1->p_0380;
                    tick(8);
                    n23 = gamecore_sub_01434B10(p1, n21 < n22 ? (uint32_t)p1 + 256 : (uint32_t)0, (uint32_t)1 < n22 ? (uint32_t)p1 + 288 : (uint32_t)0, fr);
                    w1 = vu.hget(2);
                    if (n23 == 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                }
                tick(8);
                n24 = gamecore_sub_01431460(p1, fr);
                w1 = vu.hget(2);
                if (n24 == 0)
                {
                    vu.hset(2, w1);
                    return x1;
                }
                n25 = p1->p_0380;
                if (n25 == 0)
                    n5 = n25;
                else
                {
                    if (n25 - 1 == 0)
                        n26 = n25 - 1;
                    else
                    {
                        p9 = (uint32_t)p1 + 288;
                        n27 = 0;
                        for (;;)
                        {
                            tick(32);
                            w5 = at<uint64_t>(p9);
                            w6 = at<uint64_t>(p9 + 8);
                            w7 = at<uint64_t>(p9 + 16);
                            at<uint64_t>(p9 - 8) = at<uint64_t>(p9 + 24);
                            at<uint64_t>(p9 - 32) = w5;
                            at<uint64_t>(p9 - 24) = w6;
                            at<uint64_t>(p9 - 16) = w7;
                            at<int16_t>(p9 - 8) = 0;
                            n28 = p1->p_0380;
                            if ((uint32_t)(n27 + 1) >= (uint32_t)(n28 - 1))
                                break;
                            p9 += 32;
                            n27 += 1;
                        }
                        n26 = n28 - 1;
                    }
                    p1->p_0380 = n26;
                    n5 = n26;
                }
                q2 = p1->q_0000;
                p1->p_0040 = -1;
                p1->q_0050 = q2;
                p1->q_0030 = q2;
                if (n5 >= 2u)
                {
                    n3 = n5;
                    w1 = q2.hi;
                    n4 += 1;
                    goto L_142f0c4;
                }
                if (n4 + 1 >= 4)
                {
                    w1 = q2.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                w1 = q2.hi;
                n4 += 1;
L_142f4a8:;
                if (n5 < 2u)
                    goto L_142f4b4;
            }
            tick(8);
            n29 = gamecore_sub_01434330(p1, p2, p3, p4, p1, fr);
            w1 = vu.hget(2);
            if (n29 == 0)
            {
                vu.hset(2, w1);
                return x1;
            }
            tick(8);
            n30 = gamecore_sub_01431460(p1, fr);
            w1 = vu.hget(2);
            if (n30 == 0)
            {
                vu.hset(2, w1);
                return x1;
            }
            at<int16_t>(p3 + 22) = at<uint16_t>(p2 + 22);
            n31 = p1->p_0380;
            if (n31 != 0)
            {
                if (n31 - 1 == 0)
                    n32 = n31 - 1;
                else
                {
                    p10 = (uint32_t)p1 + 288;
                    n33 = 0;
                    for (;;)
                    {
                        tick(32);
                        w8 = at<uint64_t>(p10);
                        w9 = at<uint64_t>(p10 + 8);
                        w10 = at<uint64_t>(p10 + 16);
                        at<uint64_t>(p10 - 8) = at<uint64_t>(p10 + 24);
                        at<uint64_t>(p10 - 32) = w8;
                        at<uint64_t>(p10 - 24) = w9;
                        at<uint64_t>(p10 - 16) = w10;
                        at<int16_t>(p10 - 8) = 0;
                        n34 = p1->p_0380;
                        if ((uint32_t)(n33 + 1) >= (uint32_t)(n34 - 1))
                            break;
                        p10 += 32;
                        n33 += 1;
                    }
                    n32 = n34 - 1;
                }
                p1->p_0380 = n32;
            }
            q3 = p1->q_0000;
            p1->p_0040 = -1;
            p1->q_0050 = q3;
            p1->q_0030 = q3;
            w1 = q3.hi;
            goto L_142f4b4;
        }
L_142f34d:;
        vu.hset(2, w1);
        return x1;
    }
L_142f4b4:;
    vu.hset(2, w1);
    return x1;
}

// gamecore_sub_0142F4E8 (0x142f4e8)
int32_t gamecore_sub_0142F4E8(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 144;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{}, p12{}, n27{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{};
    float x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    n5 = p1->p_3c50;
    at<int32_t>(fr + 36) = n3;
    at<int32_t>(fr + 40) = n4;
    p2 = n5 * 152;
    p3 = p2 + 18878664;
    if (n1 < 0)
        n6 = 0;
    else if (n2 < 0 || n3 < 0)
        n6 = 0;
    else
    {
        if (n4 < 0)
        {
            n6 = 0;
            goto L_142f9b8;
        }
        if (at<int32_t>(p2 + 18878812) >= 897)
        {
            n6 = 0;
            goto L_142f9b8;
        }
        n7 = at<int32_t>(p2 + 18878808);
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 4) = 0;
        at<int32_t>(fr + 16) = 0;
        at<int32_t>(fr + 20) = 0;
        if (n7 > 0)
        {
            p4 = p3;
            n8 = 0;
            n9 = 0;
            n10 = 0;
            for (;;)
            {
                p5 = at<int32_t>(p4 + 4);
                if (p5 != 0 && at<int32_t>(p5) != 0)
                {
                    x5 = at<float>(g::a_0146c700);
                    p6 = n8 + 18857160;
                    n11 = 0;
                    for (;;)
                    {
                        at<int16_t>(p6) = n9;
                        at<int16_t>(p6 + 2) = n11;
                        n12 = at<uint16_t>(at<int32_t>(p4) + 28);
                        at<int16_t>(p6 + 6) = -1;
                        at<int16_t>(p6 + 4) = n12;
                        at<float>(p6 + 12) = x5;
                        at<int16_t>(p6 + 10) = 1;
                        if (!((uint32_t)(n11 + 1) < (uint32_t)at<int32_t>(at<int32_t>(p4 + 4))))
                            break;
                        p6 += 24;
                        n9 += 1;
                        n11 += 1;
                        n8 += 24;
                    }
                    n7 = at<int32_t>(p3 + 144);
                    n8 += 24;
                    n9 += 1;
                }
                if (n10 + 1 >= n7)
                    break;
                p4 += 36;
                n10 += 1;
            }
        }
        n13 = gamecore_sub_01434610(p1, n1, n2);
        n14 = gamecore_sub_01434610(p1, at<int32_t>(fr + 36), at<int32_t>(fr + 40));
        at<int32_t>(fr + 44) = n14;
        p7 = at<int32_t>(fr);
        p8 = n13 * 24;
        p9 = p8 + 18857160;
        at<int16_t>(p8 + 18857166) = n13;
        at<int32_t>(p8 + 18857172) = 0;
        if (p7 == 0)
            at<int32_t>(p8 + 18857180) = 0;
        else
        {
            at<int32_t>(p7 + 16) = p9;
            at<int32_t>(p8 + 18857180) = p7;
        }
        at<int32_t>(fr) = p9;
        at<int32_t>(p9 + 16) = 0;
        n15 = at<int32_t>(fr + 44);
        n16 = at<int32_t>(fr + 44) << 1;
        at<int32_t>(fr + 48) = n16;
        at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
        if (at<int16_t>((n16 + n15 << 3) + 18857166) != -1)
            n6 = 1;
        else
        {
            p10 = at<int32_t>(fr);
            for (;;)
            {
                n17 = at<int16_t>(p10 + 4);
                n18 = at<int16_t>(p10 + 2);
                n19 = at<int16_t>(p10);
                p11 = slot::getPointDataByAreaIdx(p1, n18, n17, fr, xd, nd, 0x142f6f8u);
                n20 = getConnectLineArrayByAreaIdx(p1, n18, n17);
                if (at<int32_t>(p11 + 16) == 0)
                    n21 = at<int16_t>(p11 + 32);
                else
                {
                    n22 = 0;
                    for (;;)
                    {
                        p12 = slot::getLineDataByAreaIdx(p1, at<int16_t>(n20), n17, fr, x6, nd, 0x142f738u);
                        if ((at<uint64_t>(p12 + 8) & 5ull) == 1ull)
                        {
                            n23 = at<uint16_t>(p12);
                            if (n18 != at<int16_t>(p12))
                                n24 = at<int16_t>(p12 + 2);
                            else
                            {
                                if ((at<int32_t>(p12 + 8) & 0x40u) == 0)
                                {
                                    n25 = at<int16_t>(p12 + 2);
                                    goto L_142f7a4;
                                }
                                n24 = at<int16_t>(p12 + 2);
                            }
                            if (n18 != n24)
                            {
                                n25 = -1;
                                x7 = at<float>(p12 + 24);
                                goto L_142f7a8;
                            }
                            if ((at<int32_t>(p12 + 8) & 0x20u) != 0)
                            {
                                n25 = -1;
                                x7 = at<float>(p12 + 24);
                                goto L_142f7a8;
                            }
                            n25 = (int16_t)n23;
L_142f7a4:;
                            x7 = at<float>(p12 + 24);
L_142f7a8:;
                            gamecore_sub_01430248(p1, fr + 16, n19, n25, n17, at<int16_t>(n20), x6, x7);
                        }
                        if (!((uint32_t)(n22 + 1) < (uint32_t)at<int32_t>(p11 + 16)))
                            break;
                        n20 += 2;
                        n22 += 1;
                    }
                    n21 = at<int16_t>(p11 + 32);
                }
                n26 = getConnectPointData(p1, n21, at<int16_t>(p11 + 34), fr + 32);
                if (n26 == 0)
                    n27 = at<int32_t>(fr + 20);
                else
                {
                    x1 = at<float>(p11 + 4);
                    x2 = at<float>(p11 + 8);
                    x3 = at<float>(p11 + 12);
                    x8 = vusub(fin(at<float>(p11)), fin(at<float>(n26)));
                    x9 = vusub(fin(x1), fin(at<float>(n26 + 4)));
                    x10 = vusub(fin(x2), fin(at<float>(n26 + 8)));
                    x4 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
                    gamecore_sub_01430248(p1, fr + 16, n19, at<int32_t>(fr + 32), at<int16_t>(p11 + 32), -1, 0.0f, vusqrt(x4));
                    n27 = at<int32_t>(fr + 20);
                }
                if ((int32_t)n27 <= 0)
                {
                    n6 = 0;
                    goto L_142f9b4;
                }
                p13 = at<int32_t>(fr + 16);
                x11 = at<float>(p13 + 12);
                if ((uint32_t)1 < n27)
                {
                    p14 = at<int32_t>(p13 + 20);
                    n28 = 1;
                    n29 = p13;
                    for (;;)
                    {
                        x12 = at<float>(p14 + 12);
                        if (fin(x12) < fin(x11))
                        {
                            x11 = x12;
                            n29 = p14;
                        }
                        if ((uint32_t)(n28 + 1) >= n27)
                        {
                            p13 = n29;
                            break;
                        }
                        p14 = at<int32_t>(p14 + 20);
                        n28 += 1;
                    }
                }
                p15 = at<int32_t>(p13 + 16);
                p16 = at<int32_t>(p13 + 20);
                if (p15 == 0)
                {
                    if (p16 == 0)
                        at<int32_t>(fr + 16) = 0;
                    else
                    {
                        p17 = at<int16_t>(p16) * 24 + 18857160;
                        at<int32_t>(p17 + 16) = 0;
                        at<int32_t>(fr + 16) = p17;
                    }
                }
                else if (p16 == 0)
                {
                    n30 = at<int16_t>(p15);
                    at<int32_t>(n30 * 24 + 18857160 + 20) = 0;
                }
                else
                {
                    p18 = at<int16_t>(p16) * 24 + 18857160;
                    p19 = at<int16_t>(p15) * 24 + 18857160;
                    at<int32_t>(p18 + 16) = p19;
                    at<int32_t>(p19 + 20) = p18;
                }
                at<int32_t>(p13 + 16) = 0;
                at<int32_t>(p13 + 20) = 0;
                p20 = at<int32_t>(fr);
                at<int32_t>(fr + 20) = at<int32_t>(fr + 20) - 1;
                if (p20 == 0)
                {
                    at<int32_t>(fr) = p13;
                    at<int32_t>(p13 + 16) = 0;
                    at<int32_t>(at<int32_t>(fr) + 20) = 0;
                }
                else
                {
                    at<int32_t>(p20 + 16) = p13;
                    at<int32_t>(fr) = p13;
                    at<int32_t>(p13 + 16) = 0;
                    at<int32_t>(at<int32_t>(fr) + 20) = p20;
                }
                at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
                at<int16_t>(p13 + 10) = 0;
                if (at<int16_t>(p13 + 2) != at<int32_t>(fr + 36))
                    p10 = at<int32_t>(fr);
                else
                {
                    if (!(at<int16_t>(p13 + 4) != at<int32_t>(fr + 40)))
                        break;
                    p10 = at<int32_t>(fr);
                }
            }
            n31 = at<int32_t>(fr + 48);
            n6 = (int32_t)(~(uint32_t)at<int16_t>((n31 + at<int32_t>(fr + 44) << 3) + 18857166) != 0);
        }
    }
L_142f9b4:;
L_142f9b8:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n6;
}

// updatePathInfo (0x142f9e8)
void updatePathInfo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x142fa14u);
    g::i32_01201328 = n7;
    if (n7 == 0)
        g::i32_0120132c = 0;
    else
    {
        const int32_t n8 = slot::GetCharacterClass(n7, xd, nd, 0x142fa30u);
        g::i32_0120132c = n8;
    }
    int32_t n9 = 0;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        at<int32_t>(n9 + 18878664 + 144) = 0;
        at<int32_t>(n9 + 18878664 + 148) = 0;
        int32_t n11{};
        int32_t n12 = slot::isysGroupForFirst((n10 << 2) + g::a_0146593c, 0, n11, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x142fa74u);
        int32_t n13{};
        if (n12 == 0)
            n13 = 0;
        else
        {
            int32_t n14 = at<int32_t>(n9 + 18878664 + 144);
            for (;;)
            {
                tick(32);
                const uint32_t p1 = at<int32_t>(n12);
                const uint32_t p2 = n9 + 18878664 + n14 * 36;
                at<int32_t>(p2) = at<int32_t>(p1 + 56);
                const uint32_t p3 = at<int32_t>(p1 + 60);
                at<int32_t>(p2 + 4) = p3;
                at<int32_t>(p2 + 8) = at<int32_t>(p1 + 64);
                at<int32_t>(p2 + 12) = at<int32_t>(p1 + 68);
                at<int32_t>(p2 + 16) = at<int32_t>(p1 + 72);
                at<int32_t>(p2 + 20) = at<int32_t>(p1 + 76);
                at<int32_t>(p2 + 24) = at<int32_t>(p1 + 80);
                at<int32_t>(p2 + 28) = at<int32_t>(p1 + 84);
                at<int32_t>(p2 + 32) = at<int32_t>(p1 + 88);
                if (p3 != 0)
                    at<int32_t>(n9 + 18878664 + 148) = at<int32_t>(n9 + 18878664 + 148) + at<int32_t>(p3);
                at<int32_t>(n9 + 18878664 + 144) = at<int32_t>(n9 + 18878664 + 144) + 1;
                const int32_t n15 = slot::isysGroupForNext(n12, xd, nd, 0x142fb10u);
                if (n15 == 0)
                {
                    n13 = p1;
                    n12 = n15;
                    break;
                }
                n12 = n15;
                n14 = at<int32_t>(n9 + 18878664 + 144);
            }
        }
        if (n13 == 0)
            n11 = n12;
        else
            slot::isysGroupForExit(n13, 0, n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x142fb2cu);
        if (n10 + 1 >= 4)
            return;
        n9 += 152;
        n10 += 1;
    }
}

// gamecore_sub_0142FB60 (0x142fb60)
void gamecore_sub_0142FB60(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0408 = 0;
    p1->p_0380 = 0;
    at<int32_t>(fr) = -1;
    at<int32_t>(fr + 4) = -1;
    tick(8);
    const int32_t n1 = getNearPoint(p1, 1, fr, fr + 4, (uint32_t)p1 + 1076, p1, 0, 0, fr);
    if (n1 == 0)
    {
        p1->i32_0084 = -1;
        p1->i32_040c = 0;
        p1->p_0080 = -1;
        return;
    }
    const int32_t n2 = at<int32_t>(fr);
    const int32_t n3 = at<int32_t>(fr + 4);
    p1->p_0088 = n2;
    p1->i32_008c = n3;
    p1->i32_040c = 1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::getPointDataByAreaIdx(p1, n2, n3, fr, xd, nd, 0x142fbf4u);
    q128 q1 = at<q128>(n4);
    p1->q_0060 = q1;
    p1->q_0070 = q1;
    vu.hset(3, q1.hi);
    slot::execPointListSort(p1, (uint32_t)p1 + 8248, (uint32_t)p1 + 112, fr, xd, nd, 0x142fc10u);
    tick(8);
    const int32_t n5 = getNearPoint(p1, 0, (uint32_t)p1 + 128, (uint32_t)p1 + 132, (uint32_t)p1 + 8248, (uint32_t)p1 + 112, (int32_t)(p1->i32_039c == 0), 1, fr);
    if (n5 != 0)
        return;
    const int32_t n6 = at<int32_t>(fr + 4);
    p1->p_0080 = at<int32_t>(fr);
    p1->i32_0084 = n6;
}

// widePathCollisionDirect (0x142fc88)
int32_t widePathCollisionDirect(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 336;
    float x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    x6 = fin(x1);
    n4 = p1->p_3c50;
    at<int32_t>(fr + 192) = n3;
    tick(8);
    n5 = getPathColiGroupByType(n4);
    if (n5 != 0)
    {
        tick(8);
        n6 = getPathColiGroupByType(p1->p_3c50);
        tick(8);
        n7 = gamecore_sub_01434CF8(p1);
        n8 = at<int32_t>(fr + 192);
        at<int32_t>(fr) = g::a_014336a0;
        at<int32_t>(fr + 8) = 0;
        n9 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 16, p2, p3, n6, n8, n7, 0, 0, fr, xd, nd, 0x142fd38u);
        x2 = vu.get(21);
        x3 = vu.get(22);
        x4 = vu.get(23);
        x5 = vu.get(31);
        if (n9 != 0)
            n5 = 1;
        else if (0.0f >= x6)
            n5 = 0;
        else
        {
            if (n1 <= 0)
            {
                n5 = 0;
                goto L_1430018;
            }
            n10 = p1->p_3c50;
            at<int32_t>(fr + 196) = (n1 << 1) + 1;
            tick(8);
            n11 = getPathColiGroupByType(n10);
            at<int32_t>(fr + 204) = g::a_014336a0;
            at<int32_t>(fr + 200) = n11;
            at<int32_t>(fr + 208) = 0;
            at<int32_t>(fr + 212) = 0;
            x7 = p3->f32_0004;
            x8 = p3->f32_0008;
            x9 = p3->f32_000c;
            x10 = p2->f32_0004;
            x11 = p2->f32_0008;
            x12 = p2->f32_000c;
            at<float>(fr + 96) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
            at<float>(fr + 100) = vusub(fin(x7), fin(x10));
            at<float>(fr + 104) = vusub(fin(x8), fin(x11));
            at<float>(fr + 108) = vusub(fin(x9), fin(x12));
            x13 = fin(at<float>(fr + 96));
            x14 = fin(at<float>(fr + 100));
            x15 = fin(at<float>(fr + 104));
            x16 = at<float>(fr + 108);
            x17 = vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15)));
            x18 = vursqrt(1.0f, x17);
            at<float>(fr + 96) = vumul(x13, x18);
            at<float>(fr + 100) = vumul(x14, x18);
            at<float>(fr + 104) = vumul(x15, x18);
            at<float>(fr + 108) = x16;
            at<float>(fr + 108) = 1.0f;
            x19 = fin(at<float>(fr + 96));
            x20 = fin(at<float>(fr + 100));
            x21 = fin(at<float>(fr + 104));
            x22 = fin(g::f32_001e0fb0);
            x23 = fin(g::f32_001e0fb4);
            x24 = fin(g::f32_001e0fb8);
            at<float>(fr + 96) = vusub(vumul(x20, x24), vumul(x23, x21));
            at<float>(fr + 100) = vusub(vumul(x21, x22), vumul(x24, x19));
            at<float>(fr + 104) = vusub(vumul(x19, x23), vumul(x22, x20));
            at<float>(fr + 108) = vusub(x17, x17);
            x25 = fin(at<float>(fr + 96));
            x26 = fin(at<float>(fr + 100));
            x27 = fin(at<float>(fr + 104));
            x28 = at<float>(fr + 108);
            x5 = vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27)));
            x29 = vursqrt(1.0f, x5);
            at<float>(fr + 96) = vumul(x25, x29);
            at<float>(fr + 100) = vumul(x26, x29);
            at<float>(fr + 104) = vumul(x27, x29);
            at<float>(fr + 108) = x28;
            x30 = fin(-x1);
            at<float>(fr + 108) = 0.0f;
            x31 = at<float>(fr + 100);
            x32 = at<float>(fr + 104);
            x33 = at<float>(fr + 108);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 96)), x30);
            at<float>(fr + 148) = vumul(fin(x31), x30);
            at<float>(fr + 152) = vumul(fin(x32), x30);
            at<float>(fr + 156) = x33;
            x34 = p2->f32_0004;
            x35 = p2->f32_0008;
            x36 = p2->f32_000c;
            x37 = at<float>(fr + 148);
            x38 = at<float>(fr + 152);
            at<float>(fr + 112) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 144)));
            at<float>(fr + 116) = vuadd(fin(x34), fin(x37));
            at<float>(fr + 120) = vuadd(fin(x35), fin(x38));
            at<float>(fr + 124) = x36;
            x39 = p3->f32_0004;
            x40 = p3->f32_0008;
            x41 = p3->f32_000c;
            x42 = at<float>(fr + 148);
            x43 = at<float>(fr + 152);
            at<float>(fr + 128) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 144)));
            at<float>(fr + 132) = vuadd(fin(x39), fin(x42));
            at<float>(fr + 136) = vuadd(fin(x40), fin(x43));
            at<float>(fr + 140) = x41;
            x44 = fdiv(x6, (float)n1);
            x4 = at<float>(fr + 108);
            x2 = vumul(fin(at<float>(fr + 100)), x44);
            x3 = vumul(fin(at<float>(fr + 104)), x44);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), x44);
            at<float>(fr + 100) = x2;
            at<float>(fr + 104) = x3;
            at<float>(fr + 108) = x4;
            if (n2 == 0)
                n12 = at<int32_t>(fr + 196);
            else
            {
                tick(8);
                n13 = getColiGroupByUserPathWork(p1);
                at<int32_t>(fr + 200) = n13;
                at<int32_t>(fr + 204) = p1->i32_3c54;
                n12 = at<int32_t>(fr + 196);
            }
            if (n12 > 0)
            {
                n14 = 0;
                x45 = 0.0f;
                for (;;)
                {
                    tick(32);
                    if (n14 == n1)
                        n15 = at<int32_t>(fr + 196);
                    else
                    {
                        x46 = (float)n14;
                        p4 = fr + 96;
                        x47 = at<float>(p4 + 4);
                        x48 = at<float>(p4 + 8);
                        x49 = at<float>(p4 + 12);
                        p5 = fr + 144;
                        at<float>(p5) = vumul(fin(at<float>(p4)), x46);
                        at<float>(p5 + 4) = vumul(fin(x47), x46);
                        at<float>(p5 + 8) = vumul(fin(x48), x46);
                        at<float>(p5 + 12) = x49;
                        x50 = at<float>(fr + 116);
                        x51 = at<float>(fr + 120);
                        x52 = at<float>(fr + 124);
                        p6 = fr + 144;
                        x53 = at<float>(p6 + 4);
                        x54 = at<float>(p6 + 8);
                        at<float>(fr + 160) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(p6)));
                        at<float>(fr + 164) = vuadd(fin(x50), fin(x53));
                        at<float>(fr + 168) = vuadd(fin(x51), fin(x54));
                        at<float>(fr + 172) = x52;
                        p7 = fr + 128;
                        x55 = at<float>(p7 + 12);
                        p8 = fr + 144;
                        x56 = vuadd(fin(at<float>(p7 + 4)), fin(at<float>(p8 + 4)));
                        x57 = vuadd(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
                        p9 = fr + 176;
                        at<float>(p9) = vuadd(fin(at<float>(p7)), fin(at<float>(p8)));
                        at<float>(p9 + 4) = x56;
                        at<float>(p9 + 8) = x57;
                        at<float>(p9 + 12) = x55;
                        at<float>(fr + 172) = 1.0f;
                        at<float>(fr + 188) = 1.0f;
                        tick(8);
                        n16 = gamecore_sub_01434CF8(p1);
                        n17 = at<int32_t>(fr + 200);
                        n18 = at<int32_t>(fr + 192);
                        at<int32_t>(fr) = at<int32_t>(fr + 204);
                        at<int32_t>(fr + 8) = 0;
                        vu.set(21, x56);
                        vu.set(22, x57);
                        vu.set(23, x55);
                        vu.set(31, x5);
                        n19 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 16, fr + 160, fr + 176, n17, n18, n16, 0, 0, fr, xd, nd, 0x142ff44u);
                        x2 = vu.get(21);
                        x3 = vu.get(22);
                        x4 = vu.get(23);
                        x5 = vu.get(31);
                        if (n19 != 0)
                        {
                            if (n14 >= n1)
                                break;
                            at<int32_t>(fr + 212) = 1;
                            x2 = at<float>(fr + 164);
                            x3 = at<float>(fr + 168);
                            p10 = fr + 80;
                            x58 = vusub(fin(at<float>(fr + 160)), fin(at<float>(p10)));
                            x59 = vusub(fin(x2), fin(at<float>(p10 + 4)));
                            x60 = vusub(fin(x3), fin(at<float>(p10 + 8)));
                            x5 = vuadd(vuadd(vumul(1.0f, vumul(x58, x58)), vumul(1.0f, vumul(x59, x59))), vumul(1.0f, vumul(x60, x60)));
                            n14 = n1;
                            x45 = vusqrt(x5);
                            x4 = at<float>(fr + 172);
                        }
                        n15 = at<int32_t>(fr + 196);
                    }
                    if (n14 + 1 >= n15)
                        goto L_142ffdc;
                    n14 += 1;
                }
                at<int32_t>(fr + 208) = 1;
                x2 = at<float>(fr + 164);
                x3 = at<float>(fr + 168);
                p11 = fr + 80;
                x61 = vusub(fin(at<float>(fr + 160)), fin(at<float>(p11)));
                x62 = vusub(fin(x2), fin(at<float>(p11 + 4)));
                x63 = vusub(fin(x3), fin(at<float>(p11 + 8)));
                x5 = vuadd(vuadd(vumul(1.0f, vumul(x61, x61)), vumul(1.0f, vumul(x62, x62))), vumul(1.0f, vumul(x63, x63)));
                n20 = at<int32_t>(fr + 208);
                x64 = vusqrt(x5);
                x4 = at<float>(fr + 172);
                goto L_142ffe0;
            }
            x45 = 0.0f;
L_142ffdc:;
            n20 = at<int32_t>(fr + 208);
            x64 = 0.0f;
L_142ffe0:;
            n21 = at<int32_t>(fr + 212);
            if (n20 == 0)
                n5 = n21 != 0 ? 3 : 0;
            else if (n21 == 0)
                n5 = 2;
            else
                n5 = x64 >= x45 ? 5 : 4;
        }
    }
L_1430018:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    return n5;
}

// gamecore_sub_01430058 (0x1430058)
int32_t gamecore_sub_01430058(gptr<S1105> p1)
{
    uint32_t n1{}, p2{}, p3{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n1 = p1->p_0380;
    if (n1 != 0)
    {
        n2 = 0;
        n3 = p1;
        for (;;)
        {
            if (n2 >= 20)
                p2 = 0;
            else
                p2 = (uint32_t)n2 >= n1 ? uint32_t(0) : uint32_t(n3 + 256);
            n4 = at<int32_t>(p2 + 28);
            if (n4 >= 0)
            {
                p3 = (uint32_t)p1->p_3c50 * 152 + 18878664;
                n5 = at<int32_t>(p3 + 144);
                if (n5 > 0)
                {
                    n6 = p3;
                    n7 = 0;
                    n8 = p3;
                    while (n4 != at<int32_t>(at<int32_t>(n6) + 28))
                    {
                        if (n7 + 1 >= n5)
                            goto L_1430104;
                        n6 += 36;
                        n7 += 1;
                        n8 += 36;
                    }
                    goto L_1430108;
                }
L_1430104:;
                n8 = 0;
L_1430108:;
                if (n8 == 0)
                    return 0;
            }
            if ((uint32_t)(n2 + 1) >= n1)
                break;
            n2 += 1;
            n3 += 32;
        }
    }
    n9 = p1->i32_0420;
    if (n9 < 0)
        n10 = p1->i32_0084;
    else
    {
        p4 = (uint32_t)p1->p_3c50 * 152;
        n11 = p4 + 18878664;
        n12 = at<int32_t>(p4 + 18878808);
        if (n12 > 0)
        {
            n13 = n11;
            n14 = 0;
            while (n9 != at<int32_t>(at<int32_t>(n11) + 28))
            {
                if (n14 + 1 >= n12)
                    goto L_1430194;
                n11 += 36;
                n13 += 36;
                n14 += 1;
            }
            goto L_1430198;
        }
L_1430194:;
        n13 = 0;
L_1430198:;
        if (n13 == 0)
            return 0;
        n10 = p1->i32_0084;
    }
    if (n10 < 0)
        return 1;
    p5 = (uint32_t)p1->p_3c50 * 152;
    n15 = p5 + 18878664;
    n16 = at<int32_t>(p5 + 18878808);
    if (n16 > 0)
    {
        n17 = 0;
        n18 = n15;
        while (n10 != at<int32_t>(at<int32_t>(n15) + 28))
        {
            if (n17 + 1 >= n16)
                goto L_1430234;
            n15 += 36;
            n17 += 1;
            n18 += 36;
        }
        goto L_1430238;
    }
L_1430234:;
    n18 = 0;
L_1430238:;
    if (n18 == 0)
        return 0;
    return 1;
}

// gamecore_sub_01430248 (0x1430248)
float gamecore_sub_01430248(gptr<S1105> p1, gptr<S9017> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    int32_t n5{}, n6{}, n7{}, n8{};
    gptr<S10054> p9{};
    x3 = fin(x2);
    p3 = (uint32_t)p1->p_3c50 * 152;
    if (n2 >= 0)
    {
        if (n3 < 0)
        {
            n5 = -1;
            goto L_14302d4;
        }
        n6 = at<int32_t>(p3 + 18878808);
        if (0 >= n6)
        {
            n5 = -1;
            goto L_14302d4;
        }
        p4 = at<int32_t>(p3 + 18878664);
        n7 = 0;
        p5 = p3 + 18878664;
        n8 = 0;
        for (;;)
        {
            if (n3 == at<int32_t>(p4 + 28))
            {
                n5 = n7 + n2;
                goto L_14302d4;
            }
            p6 = at<int32_t>(p5 + 4);
            if (p6 != 0)
                n7 = n7 + at<int32_t>(p6);
            if (n8 + 1 >= n6)
                break;
            p4 = at<int32_t>(p5 + 36);
            p5 += 36;
            n8 += 1;
        }
    }
    n5 = -1;
L_14302d4:;
    if (n5 == -1)
        return x1;
    p7 = n5 * 24 + 18857160;
    if (at<int16_t>(p7 + 10) == 0)
        return x1;
    if (at<int16_t>(p7 + 6) != -1)
    {
        p8 = n1 * 24 + 18857160;
        x1 = at<float>(p8 + 12);
        x4 = fin(x1) + x3;
        if (at<int16_t>(p8 + 6) == n5)
            return x1;
        x1 = at<float>(p7 + 12);
        if (x4 >= fin(x1))
            return x1;
        at<int16_t>(p7 + 8) = n4;
        at<int16_t>(p7 + 6) = n1;
        at<float>(p7 + 12) = x4;
        return x1;
    }
    at<int16_t>(p7 + 6) = n1;
    x5 = at<float>(n1 * 24 + 18857160 + 12);
    at<int16_t>(p7 + 8) = n4;
    x6 = fin(x5) + x3;
    at<float>(p7 + 12) = x6;
    p9 = p2->p_0000;
    if (p9 == 0)
    {
        p2->p_0000 = p7;
        at<int32_t>(p7 + 16) = 0;
        p2->p_0000->i32_0014 = 0;
        p2->i32_0004 = p2->i32_0004 + 1;
        return x6;
    }
    p9->i32_0010 = p7;
    p2->p_0000 = p7;
    at<int32_t>(p7 + 16) = 0;
    p2->p_0000->i32_0014 = p9;
    p2->i32_0004 = p2->i32_0004 + 1;
    return x6;
}

// getNearPointPosUserPathWork (0x14303a8)
int32_t getNearPointPosUserPathWork(gptr<S9018> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    uint32_t p2{}, n7{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, n30{}, p11{}, n32{}, p12{}, n33{}, p13{}, p14{}, p15{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    q128 q1{};
    n5 = p1->i32_3c50;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 12) = n4;
    p2 = n5 * 152;
    at<int32_t>(fr + 20) = -1;
    at<int32_t>(fr + 24) = -1;
    at<int32_t>(fr + 16) = p2 + 18878664;
    at<int32_t>(fr + 28) = 0;
    n6 = at<int32_t>(p2 + 18878808);
    x2 = g::f32_0146c704;
    if (n6 > 0)
    {
        at<int32_t>(fr + 36) = 0;
        at<int32_t>(fr + 32) = p2 + 18878668;
        n7 = at<int32_t>(fr + 36);
        for (;;)
        {
            p3 = at<int32_t>(at<int32_t>(fr + 32) + n7);
            n8 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + n7) + 28);
            if (p3 != 0 && at<int32_t>(p3) != 0)
            {
                n9 = p1->i32_3c50;
                n10 = 0;
                for (;;)
                {
                    p4 = n9 * 152;
                    n11 = p4 + 18878664;
                    n12 = at<int32_t>(p4 + 18878808);
                    if (n12 > 0)
                    {
                        n13 = n11;
                        n14 = 0;
                        while (n8 != at<int32_t>(at<int32_t>(n11) + 28))
                        {
                            if (n14 + 1 >= n12)
                                goto L_14304d4;
                            n11 += 36;
                            n13 += 36;
                            n14 += 1;
                        }
                        p5 = n13;
                        goto L_14304d8;
                    }
L_14304d4:;
                    p5 = 0;
L_14304d8:;
                    if (p5 == 0)
                        p6 = 0;
                    else
                    {
                        n15 = at<int32_t>(p5 + 4);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        n16 = getPointData(n15, n10);
                        p6 = n16;
                    }
                    if ((at<int32_t>(fr + 8) & at<int32_t>(p6 + 24)) != 0)
                    {
                        p7 = p1->i32_3c50 * 152;
                        n17 = p7 + 18878664;
                        n18 = at<int32_t>(p7 + 18878808);
                        if (n18 > 0)
                        {
                            n19 = 0;
                            n20 = n17;
                            while (n8 != at<int32_t>(at<int32_t>(n17) + 28))
                            {
                                if (n19 + 1 >= n18)
                                    goto L_143057c;
                                n17 += 36;
                                n19 += 1;
                                n20 += 36;
                            }
                            p8 = n20;
                            goto L_1430580;
                        }
L_143057c:;
                        p8 = 0;
L_1430580:;
                        if (p8 == 0)
                            n21 = 0;
                        else
                        {
                            n22 = at<int32_t>(p8 + 4);
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            n21 = getConnectLineArray(n22, n10);
                        }
                        if (at<int32_t>(p6 + 16) == 0)
                            n23 = 0;
                        else
                        {
                            n24 = 0;
                            for (;;)
                            {
                                p9 = p1->i32_3c50 * 152 + 18878664;
                                n25 = at<int32_t>(p9 + 144);
                                n26 = at<uint16_t>(n21);
                                if (n25 > 0)
                                {
                                    n27 = p9;
                                    n28 = p9;
                                    n29 = 0;
                                    while (n8 != at<int32_t>(at<int32_t>(n27) + 28))
                                    {
                                        if (n29 + 1 >= n25)
                                            goto L_143060c;
                                        n27 += 36;
                                        n28 += 36;
                                        n29 += 1;
                                    }
                                    p10 = n28;
                                    goto L_1430610;
                                }
L_143060c:;
                                p10 = 0;
L_1430610:;
                                if (p10 == 0)
                                    n30 = at<int32_t>(0x8u);
                                else
                                {
                                    n31 = at<int32_t>(p10 + 8);
                                    vu.hset(2, w1);
                                    vu.hset(3, w2);
                                    p11 = getLineData(n31, n26);
                                    n30 = at<int32_t>(p11 + 8);
                                }
                                if ((n30 & 4) != 0)
                                    n32 = at<int32_t>(p6 + 16);
                                else
                                {
                                    if ((at<int32_t>(fr + 8) & n30) != 0)
                                        break;
                                    n32 = at<int32_t>(p6 + 16);
                                }
                                if ((uint32_t)(n24 + 1) >= n32)
                                {
                                    n23 = 0;
                                    goto L_1430664;
                                }
                                n21 += 2;
                                n24 += 1;
                            }
                            n23 = 1;
                        }
L_1430664:;
                        p12 = at<int32_t>(fr + 4);
                        if (n23 != 0)
                        {
                            x3 = vusub(fin(at<float>(p6)), fin(at<float>(p12)));
                            x4 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p12 + 4)));
                            x5 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p12 + 8)));
                            x1 = vusub(fin(at<float>(p6 + 12)), fin(at<float>(p12 + 12)));
                            x6 = vumul(x4, x4);
                            x7 = vumul(x5, x5);
                            w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32;
                            x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0));
                            if (fin(x8) >= fin(x2))
                            {
                                n33 = at<int32_t>(p3);
                                goto L_14306c4;
                            }
                            n34 = at<int32_t>(fr + 12);
                            if (n34 == -1)
                                at<int32_t>(fr + 20) = n10;
                            else
                            {
                                if (at<int16_t>(p6 + 28) != n34)
                                {
                                    n33 = at<int32_t>(p3);
                                    goto L_14306c4;
                                }
                                at<int32_t>(fr + 20) = n10;
                            }
                            at<int32_t>(fr + 24) = n8;
                            x2 = x8;
                        }
                    }
                    n33 = at<int32_t>(p3);
L_14306c4:;
                    if ((uint32_t)(n10 + 1) >= n33)
                        break;
                    n9 = p1->i32_3c50;
                    n10 += 1;
                }
                n6 = at<int32_t>(at<int32_t>(fr + 16) + 144);
            }
            n35 = at<int32_t>(fr + 28);
            n36 = at<int32_t>(fr + 36);
            at<int32_t>(fr + 28) = n35 + 1;
            at<int32_t>(fr + 36) = n36 + 36;
            if (n35 + 1 >= n6)
                break;
            n7 = at<int32_t>(fr + 36);
        }
    }
    if (at<int32_t>(fr + 20) != -1)
    {
        p13 = p1->i32_3c50 * 152;
        n37 = p13 + 18878664;
        n38 = at<int32_t>(p13 + 18878808);
        if (n38 > 0)
        {
            n39 = n37;
            n40 = 0;
            while (at<int32_t>(fr + 24) != at<int32_t>(at<int32_t>(n37) + 28))
            {
                if (n40 + 1 >= n38)
                    goto L_1430770;
                n37 += 36;
                n39 += 36;
                n40 += 1;
            }
            p14 = n39;
            goto L_1430774;
        }
L_1430770:;
        p14 = 0;
L_1430774:;
        if (p14 == 0)
            n41 = 0;
        else
        {
            n42 = at<int32_t>(p14 + 4);
            n43 = at<int32_t>(fr + 20);
            vu.hset(2, w1);
            n41 = getPointData(n42, n43);
        }
        p15 = at<int32_t>(fr);
        if (n41 != 0)
        {
            q1 = at<q128>(n41);
            at<q128>(p15) = q1;
            w2 = q1.hi;
            n44 = 1;
            goto L_14307b4;
        }
    }
    n44 = 0;
L_14307b4:;
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n44;
}

// gamecore_sub_014307E8 (0x14307e8)
int32_t gamecore_sub_014307E8(gptr<S1105> p1, gptr<S9019> p2, gptr<S9020> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(132);
    float x2 = vu.get(16);
    float x3 = vu.get(17);
    float x4 = vu.get(18);
    float x5 = vu.get(19);
    float x6 = vu.get(20);
    float x7 = vu.get(21);
    float x8 = vu.get(22);
    float x9 = vu.get(23);
    float x10 = vu.get(24);
    float x11 = vu.get(25);
    float x12 = vu.get(26);
    float x13 = vu.get(27);
    float x14 = vu.get(28);
    float x15 = vu.get(29);
    float x16 = vu.get(30);
    float x17 = vu.get(31);
    float x18 = vu.get(32);
    float x19 = vu.get(33);
    float x20 = vu.get(34);
    float x21 = vu.get(35);
    float x22 = vu.get(40);
    float x23 = vu.get(41);
    float x24 = vu.get(42);
    float x25 = vu.get(43);
    float x26 = vu.get(44);
    float x27 = vu.get(45);
    float x28 = vu.get(46);
    float x29 = vu.get(47);
    float x30 = vu.get(48);
    float x31 = vu.get(49);
    float x32 = vu.get(50);
    float x33 = vu.get(52);
    float x34 = vu.get(53);
    float x35 = vu.get(54);
    float x36 = vu.get(56);
    float x37 = vu.get(57);
    float x38 = vu.get(58);
    float x39 = vu.get(59);
    float x40 = vu.get(60);
    float x41 = vu.get(61);
    float x42 = vu.get(62);
    float x43 = vu.get(63);
    float x44 = vu.get(64);
    float x45 = vu.get(65);
    float x46 = vu.get(66);
    float x47 = vu.get(67);
    float x48 = vu.get(68);
    float x49 = vu.get(69);
    float x50 = vu.get(70);
    float x51 = vu.get(71);
    float x52 = vu.get(96);
    float x53 = vu.get(97);
    float x54 = vu.get(98);
    float x55 = vu.get(99);
    float x56 = vu.get(100);
    float x57 = vu.get(101);
    float x58 = vu.get(102);
    float x59 = vu.get(103);
    float x60 = vu.get(104);
    float x61 = vu.get(105);
    float x62 = vu.get(106);
    float x63 = vu.get(107);
    float x64 = vu.get(112);
    float x65 = vu.get(113);
    float x66 = vu.get(114);
    float x67 = vu.get(115);
    float x68 = vu.get(116);
    float x69 = vu.get(117);
    float x70 = vu.get(118);
    float x71 = vu.get(119);
    float x72 = vu.get(128);
    float x73 = vu.get(129);
    float x74 = vu.get(130);
    float x75 = vu.get(131);
    const uint32_t fr = sp - 464;
    uint32_t n1{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, n5{}, nd{}, p18{}, n16{}, n22{}, n25{}, n26{}, n29{}, p19{}, p20{}, p21{}, p22{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n27{}, n28{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{};
    float x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, xd{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x153{}, x150{}, x147{}, x148{}, x151{}, x145{}, x152{}, x146{}, x149{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{};
    uint64_t w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{};
    gptr<S10055> p17{};
    n1 = p1->p_0380;
    p4 = n1 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
    if (p4 == 0)
        n2 = 0;
    else
    {
        if (n1 < 2u)
        {
            n3 = p1->i32_03a0;
            n4 = 0;
        }
        else
        {
            x76 = p1->f32_0004;
            x77 = p1->f32_0008;
            x78 = p1->f32_000c;
            x79 = p1->f32_0034;
            x80 = p1->f32_0038;
            x81 = p1->f32_003c;
            at<float>(fr + 16) = vx::sub(p1->f32_0000, p1->f32_0030);
            at<float>(fr + 20) = vx::sub(x76, x79);
            at<float>(fr + 24) = vx::sub(x77, x80);
            at<float>(fr + 28) = vx::sub(x78, x81);
            p5 = p4;
            x82 = at<float>(p5 + 4);
            x83 = at<float>(p5 + 8);
            x84 = at<float>(p5 + 12);
            x85 = p1->f32_0034;
            x86 = p1->f32_0038;
            x87 = p1->f32_003c;
            at<float>(fr) = vx::sub(at<float>(p5), p1->f32_0030);
            at<float>(fr + 4) = vx::sub(x82, x85);
            at<float>(fr + 8) = vx::sub(x83, x86);
            at<float>(fr + 12) = vx::sub(x84, x87);
            p6 = p4;
            x88 = at<float>(p6 + 4);
            x89 = at<float>(p6 + 8);
            x90 = at<float>(p6 + 12);
            x91 = p1->f32_0004;
            x92 = p1->f32_0008;
            x93 = p1->f32_000c;
            at<float>(fr + 32) = vx::sub(at<float>(p6), p1->f32_0000);
            at<float>(fr + 36) = vx::sub(x88, x91);
            at<float>(fr + 40) = vx::sub(x89, x92);
            at<float>(fr + 44) = vx::sub(x90, x93);
            if (p1->i32_00e8 != 0)
            {
                at<int32_t>(fr + 20) = 0;
                at<int32_t>(fr + 4) = 0;
                at<int32_t>(fr + 36) = 0;
            }
            p7 = fr + 16;
            x94 = at<float>(p7);
            x95 = at<float>(p7 + 8);
            p8 = fr + 16;
            x96 = at<float>(p8);
            x97 = at<float>(p8 + 8);
            x98 = vx::add(0.0f, 1.0f);
            x99 = vx::mul(at<float>(p7 + 4), at<float>(p8 + 4));
            p9 = fr;
            x100 = at<float>(p9);
            x101 = at<float>(p9 + 8);
            p10 = fr;
            x102 = at<float>(p10);
            x103 = at<float>(p10 + 8);
            x104 = vx::add(0.0f, 1.0f);
            x105 = vx::mul(at<float>(p9 + 4), at<float>(p10 + 4));
            p11 = fr + 32;
            x106 = at<float>(p11);
            x107 = at<float>(p11 + 4);
            x108 = at<float>(p11 + 8);
            x109 = at<float>(p11 + 12);
            x110 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x106, x106)), vx::mul(1.0f, vx::mul(x107, x107))), vx::mul(1.0f, vx::mul(x108, x108))));
            p12 = fr + 32;
            at<float>(p12) = vx::mul(x106, x110);
            at<float>(p12 + 4) = vx::mul(x107, x110);
            at<float>(p12 + 8) = vx::mul(x108, x110);
            at<float>(p12 + 12) = x109;
            p13 = fr;
            x111 = at<float>(p13);
            x112 = at<float>(p13 + 4);
            x113 = at<float>(p13 + 8);
            x114 = at<float>(p13 + 12);
            x15 = vx::mul(x112, x112);
            x16 = vx::mul(x113, x113);
            x75 = vx::add(vx::mul(1.0f, vx::mul(x111, x111)), vx::mul(1.0f, x15));
            x17 = vx::add(x75, vx::mul(1.0f, x16));
            x1 = vx::rsqrt(1.0f, x17);
            p14 = fr;
            at<float>(p14) = vx::mul(x111, x1);
            at<float>(p14 + 4) = vx::mul(x112, x1);
            at<float>(p14 + 8) = vx::mul(x113, x1);
            at<float>(p14 + 12) = x114;
            p15 = fr + 32;
            x6 = at<float>(p15);
            x7 = at<float>(p15 + 4);
            x8 = at<float>(p15 + 8);
            x9 = at<float>(p15 + 12);
            p16 = fr;
            x13 = at<float>(p16 + 12);
            x14 = vx::add(0.0f, 1.0f);
            x11 = vx::mul(x7, at<float>(p16 + 4));
            x12 = vx::mul(x8, at<float>(p16 + 8));
            x72 = vx::add(vx::add(0.0f, vx::mul(x6, at<float>(p16))), vx::mul(x14, x11));
            x10 = vx::add(x72, vx::mul(x14, x12));
            w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x13)) << 32;
            if (fin(asfloat((uint32_t)(asint(x10) | 0))) >= 0.0f)
            {
                n3 = p1->i32_03a0;
                n4 = 0;
            }
            else
            {
                n4 = fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x100, x102)), vx::mul(x104, x105)), vx::mul(x104, vx::mul(x101, x103)))) | 0))) < fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x94, x96)), vx::mul(x98, x99)), vx::mul(x98, vx::mul(x95, x97)))) | 0))) ? 1 : 0;
                n3 = p1->i32_03a0;
            }
        }
        if (n3 != 1 || p1->i32_0394 == 0)
        {
            n5 = p1->p_0380;
            if (n3 != 0)
                n6 = (int32_t)(n5 < 2u);
            else
            {
                n6 = (int32_t)(n5 < 2u);
                if (n5 == 1 && fin(p1->f32_03f4) == 0.0f)
                {
                    n7 = p3;
                    goto L_1430ee8;
                }
            }
            if (n6 == 0)
            {
                q1 = p2->q_0470;
                w10 = q1.lo;
                w11 = q1.hi;
            }
            else
            {
                if (n3 != 1)
                {
                    vu.hset(2, w1);
                    vu.set(132, x1);
                    vu.set(20, x6);
                    vu.set(21, x7);
                    vu.set(22, x8);
                    vu.set(23, x9);
                    vu.set(24, x10);
                    vu.set(25, x11);
                    vu.set(26, x12);
                    vu.set(27, x13);
                    vu.set(28, x14);
                    vu.set(29, x15);
                    vu.set(30, x16);
                    vu.set(31, x17);
                    vu.set(128, x72);
                    vu.set(131, x75);
                    tick(8);
                    n8 = chkAttainExecOffsetData(p1, p4, p3, g::a_001e0f90, p2, 0.0f, fr, xd);
                    x1 = vu.get(132);
                    x2 = vu.get(16);
                    x3 = vu.get(17);
                    x4 = vu.get(18);
                    x5 = vu.get(19);
                    x6 = vu.get(20);
                    x7 = vu.get(21);
                    x8 = vu.get(22);
                    x9 = vu.get(23);
                    x10 = vu.get(24);
                    x11 = vu.get(25);
                    x12 = vu.get(26);
                    x13 = vu.get(27);
                    x14 = vu.get(28);
                    x15 = vu.get(29);
                    x16 = vu.get(30);
                    x17 = vu.get(31);
                    x18 = vu.get(32);
                    x19 = vu.get(33);
                    x20 = vu.get(34);
                    x21 = vu.get(35);
                    x22 = vu.get(40);
                    x23 = vu.get(41);
                    x24 = vu.get(42);
                    x25 = vu.get(43);
                    x26 = vu.get(44);
                    x27 = vu.get(45);
                    x28 = vu.get(46);
                    x29 = vu.get(47);
                    x30 = vu.get(48);
                    x31 = vu.get(49);
                    x32 = vu.get(50);
                    x33 = vu.get(52);
                    x34 = vu.get(53);
                    x35 = vu.get(54);
                    x36 = vu.get(56);
                    x37 = vu.get(57);
                    x38 = vu.get(58);
                    x39 = vu.get(59);
                    x40 = vu.get(60);
                    x41 = vu.get(61);
                    x42 = vu.get(62);
                    x43 = vu.get(63);
                    x44 = vu.get(64);
                    x45 = vu.get(65);
                    x46 = vu.get(66);
                    x47 = vu.get(67);
                    x48 = vu.get(68);
                    x49 = vu.get(69);
                    x50 = vu.get(70);
                    x51 = vu.get(71);
                    x52 = vu.get(96);
                    x53 = vu.get(97);
                    x54 = vu.get(98);
                    x55 = vu.get(99);
                    x56 = vu.get(100);
                    x57 = vu.get(101);
                    x58 = vu.get(102);
                    x59 = vu.get(103);
                    x60 = vu.get(104);
                    x61 = vu.get(105);
                    x62 = vu.get(106);
                    x63 = vu.get(107);
                    x64 = vu.get(112);
                    x65 = vu.get(113);
                    x66 = vu.get(114);
                    x67 = vu.get(115);
                    x68 = vu.get(116);
                    x69 = vu.get(117);
                    x70 = vu.get(118);
                    x71 = vu.get(119);
                    x72 = vu.get(128);
                    x73 = vu.get(129);
                    x74 = vu.get(130);
                    x75 = vu.get(131);
                    w1 = vu.hget(2);
                    w2 = vu.hget(8);
                    w3 = vu.hget(9);
                    w4 = vu.hget(10);
                    w5 = vu.hget(11);
                    w6 = vu.hget(12);
                    w7 = vu.hget(13);
                    w8 = vu.hget(14);
                    w9 = vu.hget(15);
                    if (n8 != 1)
                        goto L_1430ee8;
                    if (p1->i32_00a8 == 0)
                    {
                        n4 = 1;
                        goto L_1430ee8;
                    }
                    if (fin(p1->f32_00e4) == 3.1415925f)
                    {
                        n4 = 1;
                        goto L_1430ee8;
                    }
                    if (p1->p_00e0 != 0)
                    {
                        n4 = 1;
                        goto L_1430ee8;
                    }
                    x30 = vx::add(0.0f, 1.0f);
                    x31 = vx::add(0.0f, 1.0f);
                    x32 = vx::add(0.0f, 1.0f);
                    x29 = p2->f32_047c;
                    x115 = vx::mul(p2->f32_0474, x32);
                    x116 = vx::mul(p2->f32_0478, x30);
                    x117 = vx::mul(p2->f32_0470, x31);
                    x26 = vx::add(x115, vx::mul(0.0f, 0.0f));
                    x27 = vx::add(x116, vx::mul(0.0f, 0.0f));
                    x28 = vx::add(x117, vx::mul(0.0f, 0.0f));
                    x118 = vx::add(x115, vx::mul(x26, x30));
                    x119 = vx::add(x116, vx::mul(x27, x31));
                    x120 = vx::add(x117, vx::mul(x28, x32));
                    x33 = vx::mul(x26, x118);
                    x34 = vx::mul(x27, x119);
                    x35 = vx::mul(x28, x120);
                    x121 = vx::mul(x27, x120);
                    x122 = vx::mul(x28, x118);
                    x123 = vx::mul(x26, x119);
                    at<float>(fr + 48) = vx::sub(x30, vx::add(vx::mul(x34, x32), vx::mul(x33, x30)));
                    at<float>(fr + 52) = vx::sub(x122, vx::mul(x119, x29));
                    at<float>(fr + 56) = vx::add(vx::mul(vx::add(x121, vx::mul(x118, x29)), x31), vx::mul(0.0f, 0.0f));
                    at<float>(fr + 60) = 0.0f;
                    at<float>(fr + 64) = vx::add(vx::mul(vx::add(x122, vx::mul(x119, x29)), x32), vx::mul(0.0f, 0.0f));
                    at<float>(fr + 68) = vx::sub(x31, vx::add(vx::mul(x35, x30), vx::mul(x34, x31)));
                    at<float>(fr + 72) = vx::sub(x123, vx::mul(x120, x29));
                    at<float>(fr + 76) = 0.0f;
                    at<float>(fr + 80) = vx::sub(x121, vx::mul(x118, x29));
                    at<float>(fr + 84) = vx::add(vx::mul(vx::add(x123, vx::mul(x120, x29)), x30), vx::mul(0.0f, 0.0f));
                    at<float>(fr + 88) = vx::sub(x32, vx::add(vx::mul(x33, x31), vx::mul(x35, x32)));
                    at<float>(fr + 92) = 0.0f;
                    at<float>(fr + 96) = 0.0f;
                    at<float>(fr + 100) = 0.0f;
                    at<float>(fr + 104) = 0.0f;
                    at<float>(fr + 108) = 1.0f;
                    x124 = vx::sub(0.0f, 1.0f);
                    x64 = vx::mul(at<float>(fr + 96), x124);
                    x65 = vx::mul(at<float>(fr + 100), x124);
                    x66 = vx::mul(at<float>(fr + 104), x124);
                    x67 = vx::sub(x67, x67);
                    q2 = at<q128>(fr + 48);
                    q3 = at<q128>(fr + 64);
                    q4 = at<q128>(fr + 80);
                    w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                    w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                    w14 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
                    w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
                    w15 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
                    w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
                    w2 = (uint64_t)(uint32_t)q4.lo | w12 << 32;
                    w3 = q4.lo >> 32 | w12 >> 32 << 32;
                    w4 = (uint64_t)(uint32_t)q4.hi | w13 << 32;
                    w5 = q4.hi >> 32 | w13 >> 32 << 32;
                    x52 = asfloat((uint32_t)w14);
                    x53 = asfloat((uint32_t)(w14 >> 32));
                    x54 = asfloat((uint32_t)w2);
                    x55 = asfloat((uint32_t)(w2 >> 32));
                    x56 = asfloat((uint32_t)w6);
                    x57 = asfloat((uint32_t)(w6 >> 32));
                    x58 = asfloat((uint32_t)w3);
                    x59 = asfloat((uint32_t)(w3 >> 32));
                    x60 = asfloat((uint32_t)w15);
                    x61 = asfloat((uint32_t)(w15 >> 32));
                    x62 = asfloat((uint32_t)w4);
                    x63 = asfloat((uint32_t)(w4 >> 32));
                    x68 = vx::add(vx::add(vx::add(vx::mul(x52, x64), vx::mul(x56, x65)), vx::mul(x60, x66)), vx::mul(0.0f, x67));
                    x69 = vx::add(vx::add(vx::add(vx::mul(x53, x64), vx::mul(x57, x65)), vx::mul(x61, x66)), vx::mul(0.0f, x67));
                    x70 = vx::add(vx::add(vx::add(vx::mul(x54, x64), vx::mul(x58, x65)), vx::mul(x62, x66)), vx::mul(0.0f, x67));
                    x125 = vx::add(vx::add(vx::add(vx::mul(x55, x64), vx::mul(x59, x65)), vx::mul(x63, x66)), vx::mul(1.0f, x67));
                    x71 = vx::add(vx::sub(x125, x125), 1.0f);
                    at<float>(fr + 48) = x52;
                    at<float>(fr + 52) = x53;
                    at<float>(fr + 56) = x54;
                    at<float>(fr + 60) = x55;
                    at<float>(fr + 64) = x56;
                    at<float>(fr + 68) = x57;
                    at<float>(fr + 72) = x58;
                    at<float>(fr + 76) = x59;
                    at<float>(fr + 80) = x60;
                    at<float>(fr + 84) = x61;
                    at<float>(fr + 88) = x62;
                    at<float>(fr + 92) = x63;
                    at<float>(fr + 96) = x68;
                    at<float>(fr + 100) = x69;
                    at<float>(fr + 104) = x70;
                    at<float>(fr + 108) = x71;
                    x18 = p1->f32_00b0;
                    x19 = p1->f32_00b4;
                    x20 = p1->f32_00b8;
                    x21 = p1->f32_00bc;
                    x36 = at<float>(fr + 48);
                    x37 = at<float>(fr + 52);
                    x38 = at<float>(fr + 56);
                    x39 = at<float>(fr + 60);
                    x40 = at<float>(fr + 64);
                    x41 = at<float>(fr + 68);
                    x42 = at<float>(fr + 72);
                    x43 = at<float>(fr + 76);
                    x44 = at<float>(fr + 80);
                    x45 = at<float>(fr + 84);
                    x46 = at<float>(fr + 88);
                    x47 = at<float>(fr + 92);
                    x48 = at<float>(fr + 96);
                    x49 = at<float>(fr + 100);
                    x50 = at<float>(fr + 104);
                    x51 = at<float>(fr + 108);
                    x72 = vx::add(vx::add(vx::mul(x36, x18), vx::mul(x40, x19)), vx::mul(x44, x20));
                    x73 = vx::add(vx::add(vx::mul(x37, x18), vx::mul(x41, x19)), vx::mul(x45, x20));
                    x74 = vx::add(vx::add(vx::mul(x38, x18), vx::mul(x42, x19)), vx::mul(x46, x20));
                    x22 = vx::add(x72, vx::mul(x48, x21));
                    x23 = vx::add(x73, vx::mul(x49, x21));
                    x24 = vx::add(x74, vx::mul(x50, x21));
                    x25 = vx::add(vx::add(vx::add(vx::mul(x39, x18), vx::mul(x43, x19)), vx::mul(x47, x20)), vx::mul(x51, x21));
                    at<float>(fr + 112) = x22;
                    at<float>(fr + 116) = x23;
                    at<float>(fr + 120) = x24;
                    at<float>(fr + 124) = x25;
                    at<int32_t>(fr + 116) = 0;
                    x126 = at<float>(fr + 112);
                    x127 = at<float>(fr + 116);
                    x128 = at<float>(fr + 120);
                    x9 = at<float>(fr + 124);
                    x14 = vx::mul(x126, x126);
                    x15 = vx::mul(x127, x127);
                    x16 = vx::mul(x128, x128);
                    x75 = vx::add(vx::mul(1.0f, x14), vx::mul(1.0f, x15));
                    x17 = vx::add(x75, vx::mul(1.0f, x16));
                    x1 = vx::rsqrt(1.0f, x17);
                    x6 = vx::mul(x126, x1);
                    x7 = vx::mul(x127, x1);
                    x8 = vx::mul(x128, x1);
                    at<float>(fr + 112) = x6;
                    at<float>(fr + 116) = x7;
                    at<float>(fr + 120) = x8;
                    at<float>(fr + 124) = x9;
                    x129 = at<float>(fr + 112);
                    x130 = at<float>(fr + 120);
                    vu.hset(8, w2);
                    vu.hset(9, w3);
                    vu.hset(10, w4);
                    vu.hset(11, w5);
                    vu.hset(12, w6);
                    vu.hset(13, w7);
                    vu.hset(14, w3);
                    vu.hset(15, w5);
                    slot::iosGetATan2fExact(x129, x130, fr, x131, nd, 0x1430ec0u);
                    if (!(fin(fabs_(x131)) < fin(p1->f32_00e4)))
                    {
                        w8 = w3;
                        w9 = w5;
                        goto L_1430ee8;
                    }
                    n4 = 1;
                    w8 = w3;
                    w9 = w5;
                    goto L_1430ee8;
                }
                q5 = p2->q_0470;
                w10 = q5.lo;
                w11 = q5.hi;
            }
            n9 = p1->i32_00e8;
            at<q128>(fr + 48) = q128{w10, w11};
            if (n9 == 0)
                n7 = p3;
            else
            {
                vu.hset(2, w11);
                vu.set(132, x1);
                vu.set(21, x7);
                vu.set(22, x8);
                vu.set(23, x9);
                vu.set(29, x15);
                vu.set(30, x16);
                vu.set(31, x17);
                slot::StabilizeToYRotQuaternion(fr + 48, fr, xd, nd, 0x14309e0u);
                x1 = vu.get(132);
                x15 = vu.get(29);
                x16 = vu.get(30);
                x17 = vu.get(31);
            }
            p17 = p3->p_0134;
            x30 = vx::add(0.0f, 1.0f);
            x31 = vx::add(0.0f, 1.0f);
            x32 = vx::add(0.0f, 1.0f);
            x29 = at<float>(fr + 60);
            x132 = vx::mul(at<float>(fr + 52), x32);
            x133 = vx::mul(at<float>(fr + 56), x30);
            x134 = vx::mul(at<float>(fr + 48), x31);
            x26 = vx::add(x132, vx::mul(0.0f, 0.0f));
            x27 = vx::add(x133, vx::mul(0.0f, 0.0f));
            x28 = vx::add(x134, vx::mul(0.0f, 0.0f));
            x135 = vx::add(x132, vx::mul(x26, x30));
            x136 = vx::add(x133, vx::mul(x27, x31));
            x137 = vx::add(x134, vx::mul(x28, x32));
            x33 = vx::mul(x26, x135);
            x34 = vx::mul(x27, x136);
            x35 = vx::mul(x28, x137);
            x138 = vx::mul(x27, x137);
            x139 = vx::mul(x28, x135);
            x140 = vx::mul(x26, x136);
            at<float>(fr + 64) = vx::sub(x30, vx::add(vx::mul(x34, x32), vx::mul(x33, x30)));
            at<float>(fr + 68) = vx::sub(x139, vx::mul(x136, x29));
            at<float>(fr + 72) = vx::add(vx::mul(vx::add(x138, vx::mul(x135, x29)), x31), vx::mul(0.0f, 0.0f));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vx::add(vx::mul(vx::add(x139, vx::mul(x136, x29)), x32), vx::mul(0.0f, 0.0f));
            at<float>(fr + 84) = vx::sub(x31, vx::add(vx::mul(x35, x30), vx::mul(x34, x31)));
            at<float>(fr + 88) = vx::sub(x140, vx::mul(x137, x29));
            at<float>(fr + 92) = 0.0f;
            at<float>(fr + 96) = vx::sub(x138, vx::mul(x135, x29));
            at<float>(fr + 100) = vx::add(vx::mul(vx::add(x140, vx::mul(x137, x29)), x30), vx::mul(0.0f, 0.0f));
            at<float>(fr + 104) = vx::sub(x32, vx::add(vx::mul(x33, x31), vx::mul(x35, x32)));
            at<float>(fr + 108) = 0.0f;
            x2 = p17->f32_0000;
            x3 = p17->f32_0004;
            x4 = p17->f32_0008;
            at<float>(fr + 112) = x2;
            at<float>(fr + 116) = x3;
            at<float>(fr + 120) = x4;
            at<float>(fr + 124) = 1.0f;
            x141 = vx::sub(0.0f, 1.0f);
            x64 = vx::mul(at<float>(fr + 112), x141);
            x65 = vx::mul(at<float>(fr + 116), x141);
            x66 = vx::mul(at<float>(fr + 120), x141);
            x67 = vx::sub(x67, x67);
            q6 = at<q128>(fr + 64);
            q7 = at<q128>(fr + 80);
            q8 = at<q128>(fr + 96);
            w16 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w17 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w18 = (uint64_t)(uint32_t)q6.lo | q7.lo << 32;
            w6 = q6.lo >> 32 | q7.lo >> 32 << 32;
            w19 = (uint64_t)(uint32_t)q6.hi | q7.hi << 32;
            w7 = q6.hi >> 32 | q7.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q8.lo | w16 << 32;
            w3 = q8.lo >> 32 | w16 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q8.hi | w17 << 32;
            w5 = q8.hi >> 32 | w17 >> 32 << 32;
            x52 = asfloat((uint32_t)w18);
            x53 = asfloat((uint32_t)(w18 >> 32));
            x54 = asfloat((uint32_t)w2);
            x55 = asfloat((uint32_t)(w2 >> 32));
            x56 = asfloat((uint32_t)w6);
            x57 = asfloat((uint32_t)(w6 >> 32));
            x58 = asfloat((uint32_t)w3);
            x59 = asfloat((uint32_t)(w3 >> 32));
            x60 = asfloat((uint32_t)w19);
            x61 = asfloat((uint32_t)(w19 >> 32));
            x62 = asfloat((uint32_t)w4);
            x63 = asfloat((uint32_t)(w4 >> 32));
            x68 = vx::add(vx::add(vx::add(vx::mul(x52, x64), vx::mul(x56, x65)), vx::mul(x60, x66)), vx::mul(0.0f, x67));
            x69 = vx::add(vx::add(vx::add(vx::mul(x53, x64), vx::mul(x57, x65)), vx::mul(x61, x66)), vx::mul(0.0f, x67));
            x70 = vx::add(vx::add(vx::add(vx::mul(x54, x64), vx::mul(x58, x65)), vx::mul(x62, x66)), vx::mul(0.0f, x67));
            x142 = vx::add(vx::add(vx::add(vx::mul(x55, x64), vx::mul(x59, x65)), vx::mul(x63, x66)), vx::mul(1.0f, x67));
            x71 = vx::add(vx::sub(x142, x142), 1.0f);
            at<float>(fr + 64) = x52;
            at<float>(fr + 68) = x53;
            at<float>(fr + 72) = x54;
            at<float>(fr + 76) = x55;
            at<float>(fr + 80) = x56;
            at<float>(fr + 84) = x57;
            at<float>(fr + 88) = x58;
            at<float>(fr + 92) = x59;
            at<float>(fr + 96) = x60;
            at<float>(fr + 100) = x61;
            at<float>(fr + 104) = x62;
            at<float>(fr + 108) = x63;
            at<float>(fr + 112) = x68;
            at<float>(fr + 116) = x69;
            at<float>(fr + 120) = x70;
            at<float>(fr + 124) = x71;
            at<float>(p4 + 12) = 1.0f;
            p18 = p4;
            x18 = at<float>(p18);
            x19 = at<float>(p18 + 4);
            x20 = at<float>(p18 + 8);
            x21 = at<float>(p18 + 12);
            x36 = at<float>(fr + 64);
            x37 = at<float>(fr + 68);
            x38 = at<float>(fr + 72);
            x39 = at<float>(fr + 76);
            x40 = at<float>(fr + 80);
            x41 = at<float>(fr + 84);
            x42 = at<float>(fr + 88);
            x43 = at<float>(fr + 92);
            x44 = at<float>(fr + 96);
            x45 = at<float>(fr + 100);
            x46 = at<float>(fr + 104);
            x47 = at<float>(fr + 108);
            x48 = at<float>(fr + 112);
            x49 = at<float>(fr + 116);
            x50 = at<float>(fr + 120);
            x51 = at<float>(fr + 124);
            x73 = vx::add(vx::add(vx::mul(x37, x18), vx::mul(x41, x19)), vx::mul(x45, x20));
            x74 = vx::add(vx::add(vx::mul(x38, x18), vx::mul(x42, x19)), vx::mul(x46, x20));
            x75 = vx::add(vx::add(vx::mul(x39, x18), vx::mul(x43, x19)), vx::mul(x47, x20));
            x22 = vx::add(vx::add(vx::add(vx::mul(x36, x18), vx::mul(x40, x19)), vx::mul(x44, x20)), vx::mul(x48, x21));
            x23 = vx::add(x73, vx::mul(x49, x21));
            x24 = vx::add(x74, vx::mul(x50, x21));
            x25 = vx::add(x75, vx::mul(x51, x21));
            at<float>(fr + 128) = x22;
            at<float>(fr + 132) = x23;
            at<float>(fr + 136) = x24;
            at<float>(fr + 140) = x25;
            x143 = at<float>(fr + 132);
            at<int32_t>(fr + 132) = 0;
            x6 = at<float>(fr + 128);
            x7 = at<float>(fr + 132);
            x8 = at<float>(fr + 136);
            x9 = at<float>(fr + 140);
            x13 = at<float>(fr + 140);
            x14 = vx::add(0.0f, 1.0f);
            x11 = vx::mul(x7, at<float>(fr + 132));
            x12 = vx::mul(x8, at<float>(fr + 136));
            x72 = vx::add(vx::add(0.0f, vx::mul(x6, at<float>(fr + 128))), vx::mul(x14, x11));
            x10 = vx::add(x72, vx::mul(x14, x12));
            w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x13)) << 32;
            x144 = fin(p1->f32_03cc);
            if (fin(asfloat((uint32_t)(asint(x10) | 0))) > x144 * x144)
                n10 = 0;
            else
                n10 = fin(fabs_(x143)) <= fin(p1->f32_03d0) ? 1 : 0;
            if (n10 == 0)
            {
                w8 = w3;
                w9 = w5;
                x5 = 1.0f;
                n11 = (uint32_t)w18;
                n12 = (uint32_t)w19;
                n13 = (uint32_t)w7;
            }
            else
            {
                n7 = (uint32_t)1 < (uint32_t)p1->p_0380 ? (uint32_t)p1 + 288 : (uint32_t)0;
                if (n7 == 0)
                {
                    n4 = 1;
                    w8 = w3;
                    w9 = w5;
                    x5 = 1.0f;
                    n11 = (uint32_t)w18;
                    n12 = (uint32_t)w19;
                    n13 = (uint32_t)w7;
                }
                else
                {
                    if (p1->p_00f4 != 0)
                    {
                        x153 = p1->f32_3c3c;
                        n14 = p1->p_3c40;
                        n15 = p1->i32_00f0;
                        vu.hset(2, w1);
                        vu.hset(8, w2);
                        vu.hset(9, w3);
                        vu.hset(10, w4);
                        vu.hset(11, w5);
                        vu.hset(12, w6);
                        vu.hset(13, w7);
                        vu.hset(14, w3);
                        vu.hset(15, w5);
                        vu.set(132, x1);
                        vu.set(16, x2);
                        vu.set(17, x3);
                        vu.set(18, x4);
                        vu.set(19, 1.0f);
                        vu.set(20, x6);
                        vu.set(21, x7);
                        vu.set(22, x8);
                        vu.set(23, x9);
                        vu.set(24, x10);
                        vu.set(25, x11);
                        vu.set(26, x12);
                        vu.set(27, x13);
                        vu.set(28, x14);
                        vu.set(29, x15);
                        vu.set(30, x16);
                        vu.set(31, x17);
                        vu.set(32, x18);
                        vu.set(33, x19);
                        vu.set(34, x20);
                        vu.set(35, x21);
                        vu.set(40, x22);
                        vu.set(41, x23);
                        vu.set(42, x24);
                        vu.set(43, x25);
                        vu.set(44, x26);
                        vu.set(45, x27);
                        vu.set(46, x28);
                        vu.set(47, x29);
                        vu.set(48, x30);
                        vu.set(49, x31);
                        vu.set(50, x32);
                        vu.set(52, x33);
                        vu.set(53, x34);
                        vu.set(54, x35);
                        vu.set(56, x36);
                        vu.set(57, x37);
                        vu.set(58, x38);
                        vu.set(59, x39);
                        vu.set(60, x40);
                        vu.set(61, x41);
                        vu.set(62, x42);
                        vu.set(63, x43);
                        vu.set(64, x44);
                        vu.set(65, x45);
                        vu.set(66, x46);
                        vu.set(67, x47);
                        vu.set(68, x48);
                        vu.set(69, x49);
                        vu.set(70, x50);
                        vu.set(71, x51);
                        vu.set(96, x52);
                        vu.set(97, x53);
                        vu.set(98, x54);
                        vu.set(99, x55);
                        vu.set(100, x56);
                        vu.set(101, x57);
                        vu.set(102, x58);
                        vu.set(103, x59);
                        vu.set(104, x60);
                        vu.set(105, x61);
                        vu.set(106, x62);
                        vu.set(107, x63);
                        vu.set(112, x64);
                        vu.set(113, x65);
                        vu.set(114, x66);
                        vu.set(115, x67);
                        vu.set(116, x68);
                        vu.set(117, x69);
                        vu.set(118, x70);
                        vu.set(119, x71);
                        vu.set(128, x72);
                        vu.set(129, x73);
                        vu.set(130, x74);
                        vu.set(131, x75);
                        tick(8);
                        n16 = widePathCollisionDirect(p1, p1, n7, n14, n15, 0, x153, fr);
                        x1 = vu.get(132);
                        x2 = vu.get(16);
                        x3 = vu.get(17);
                        x4 = vu.get(18);
                        x5 = vu.get(19);
                        x6 = vu.get(20);
                        x7 = vu.get(21);
                        x8 = vu.get(22);
                        x9 = vu.get(23);
                        x10 = vu.get(24);
                        x11 = vu.get(25);
                        x12 = vu.get(26);
                        x13 = vu.get(27);
                        x14 = vu.get(28);
                        x15 = vu.get(29);
                        x16 = vu.get(30);
                        x17 = vu.get(31);
                        x18 = vu.get(32);
                        x19 = vu.get(33);
                        x20 = vu.get(34);
                        x21 = vu.get(35);
                        x22 = vu.get(40);
                        x23 = vu.get(41);
                        x24 = vu.get(42);
                        x25 = vu.get(43);
                        x26 = vu.get(44);
                        x27 = vu.get(45);
                        x28 = vu.get(46);
                        x29 = vu.get(47);
                        x30 = vu.get(48);
                        x31 = vu.get(49);
                        x32 = vu.get(50);
                        x33 = vu.get(52);
                        x34 = vu.get(53);
                        x35 = vu.get(54);
                        x36 = vu.get(56);
                        x37 = vu.get(57);
                        x38 = vu.get(58);
                        x39 = vu.get(59);
                        x40 = vu.get(60);
                        x41 = vu.get(61);
                        x42 = vu.get(62);
                        x43 = vu.get(63);
                        x44 = vu.get(64);
                        x45 = vu.get(65);
                        x46 = vu.get(66);
                        x47 = vu.get(67);
                        x48 = vu.get(68);
                        x49 = vu.get(69);
                        x50 = vu.get(70);
                        x51 = vu.get(71);
                        x52 = vu.get(96);
                        x53 = vu.get(97);
                        x54 = vu.get(98);
                        x55 = vu.get(99);
                        x56 = vu.get(100);
                        x57 = vu.get(101);
                        x58 = vu.get(102);
                        x59 = vu.get(103);
                        x60 = vu.get(104);
                        x61 = vu.get(105);
                        x62 = vu.get(106);
                        x63 = vu.get(107);
                        x64 = vu.get(112);
                        x65 = vu.get(113);
                        x66 = vu.get(114);
                        x67 = vu.get(115);
                        x68 = vu.get(116);
                        x69 = vu.get(117);
                        x70 = vu.get(118);
                        x71 = vu.get(119);
                        x72 = vu.get(128);
                        x73 = vu.get(129);
                        x74 = vu.get(130);
                        x75 = vu.get(131);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        n17 = (int32_t)(n16 != 0);
                    }
                    else
                    {
                        n18 = p1->p_3c50;
                        vu.hset(2, w1);
                        vu.hset(8, w2);
                        vu.hset(9, w3);
                        vu.hset(10, w4);
                        vu.hset(11, w5);
                        vu.hset(12, w6);
                        vu.hset(13, w7);
                        vu.hset(14, w3);
                        vu.hset(15, w5);
                        tick(8);
                        n19 = getPathColiGroupByType(n18);
                        tick(8);
                        n20 = gamecore_sub_01434CF8(p1);
                        vu.set(132, x1);
                        vu.set(16, x2);
                        vu.set(17, x3);
                        vu.set(18, x4);
                        vu.set(19, 1.0f);
                        vu.set(20, x6);
                        vu.set(21, x7);
                        vu.set(22, x8);
                        vu.set(23, x9);
                        vu.set(24, x10);
                        vu.set(25, x11);
                        vu.set(26, x12);
                        vu.set(27, x13);
                        vu.set(28, x14);
                        vu.set(29, x15);
                        vu.set(30, x16);
                        vu.set(31, x17);
                        vu.set(32, x18);
                        vu.set(33, x19);
                        vu.set(34, x20);
                        vu.set(35, x21);
                        vu.set(40, x22);
                        vu.set(41, x23);
                        vu.set(42, x24);
                        vu.set(43, x25);
                        vu.set(44, x26);
                        vu.set(45, x27);
                        vu.set(46, x28);
                        vu.set(47, x29);
                        vu.set(48, x30);
                        vu.set(49, x31);
                        vu.set(50, x32);
                        vu.set(52, x33);
                        vu.set(53, x34);
                        vu.set(54, x35);
                        vu.set(56, x36);
                        vu.set(57, x37);
                        vu.set(58, x38);
                        vu.set(59, x39);
                        vu.set(60, x40);
                        vu.set(61, x41);
                        vu.set(62, x42);
                        vu.set(63, x43);
                        vu.set(64, x44);
                        vu.set(65, x45);
                        vu.set(66, x46);
                        vu.set(67, x47);
                        vu.set(68, x48);
                        vu.set(69, x49);
                        vu.set(70, x50);
                        vu.set(71, x51);
                        vu.set(96, x52);
                        vu.set(97, x53);
                        vu.set(98, x54);
                        vu.set(99, x55);
                        vu.set(100, x56);
                        vu.set(101, x57);
                        vu.set(102, x58);
                        vu.set(103, x59);
                        vu.set(104, x60);
                        vu.set(105, x61);
                        vu.set(106, x62);
                        vu.set(107, x63);
                        vu.set(112, x64);
                        vu.set(113, x65);
                        vu.set(114, x66);
                        vu.set(115, x67);
                        vu.set(116, x68);
                        vu.set(117, x69);
                        vu.set(118, x70);
                        vu.set(119, x71);
                        vu.set(128, x72);
                        vu.set(129, x73);
                        vu.set(130, x74);
                        vu.set(131, x75);
                        tick(8);
                        n17 = gamecore_sub_01434AE0(fr + 144, p1, n7, n19, n20, g::a_014336a0, fr);
                        x1 = vu.get(132);
                        x2 = vu.get(16);
                        x3 = vu.get(17);
                        x4 = vu.get(18);
                        x5 = vu.get(19);
                        x6 = vu.get(20);
                        x7 = vu.get(21);
                        x8 = vu.get(22);
                        x9 = vu.get(23);
                        x10 = vu.get(24);
                        x11 = vu.get(25);
                        x12 = vu.get(26);
                        x13 = vu.get(27);
                        x14 = vu.get(28);
                        x15 = vu.get(29);
                        x16 = vu.get(30);
                        x17 = vu.get(31);
                        x18 = vu.get(32);
                        x19 = vu.get(33);
                        x20 = vu.get(34);
                        x21 = vu.get(35);
                        x22 = vu.get(40);
                        x23 = vu.get(41);
                        x24 = vu.get(42);
                        x25 = vu.get(43);
                        x26 = vu.get(44);
                        x27 = vu.get(45);
                        x28 = vu.get(46);
                        x29 = vu.get(47);
                        x30 = vu.get(48);
                        x31 = vu.get(49);
                        x32 = vu.get(50);
                        x33 = vu.get(52);
                        x34 = vu.get(53);
                        x35 = vu.get(54);
                        x36 = vu.get(56);
                        x37 = vu.get(57);
                        x38 = vu.get(58);
                        x39 = vu.get(59);
                        x40 = vu.get(60);
                        x41 = vu.get(61);
                        x42 = vu.get(62);
                        x43 = vu.get(63);
                        x44 = vu.get(64);
                        x45 = vu.get(65);
                        x46 = vu.get(66);
                        x47 = vu.get(67);
                        x48 = vu.get(68);
                        x49 = vu.get(69);
                        x50 = vu.get(70);
                        x51 = vu.get(71);
                        x52 = vu.get(96);
                        x53 = vu.get(97);
                        x54 = vu.get(98);
                        x55 = vu.get(99);
                        x56 = vu.get(100);
                        x57 = vu.get(101);
                        x58 = vu.get(102);
                        x59 = vu.get(103);
                        x60 = vu.get(104);
                        x61 = vu.get(105);
                        x62 = vu.get(106);
                        x63 = vu.get(107);
                        x64 = vu.get(112);
                        x65 = vu.get(113);
                        x66 = vu.get(114);
                        x67 = vu.get(115);
                        x68 = vu.get(116);
                        x69 = vu.get(117);
                        x70 = vu.get(118);
                        x71 = vu.get(119);
                        x72 = vu.get(128);
                        x73 = vu.get(129);
                        x74 = vu.get(130);
                        x75 = vu.get(131);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                    }
                    if (n17 == 0)
                        n4 = 1;
                    else
                    {
                        if (!(0.0f < fin(p1->f32_3c3c)))
                            n21 = 0;
                        else
                            n21 = (int32_t)p1->p_3c40 > 0 ? 1 : 0;
                        if (n21 != 0)
                        {
                            n22 = p1->p_0380;
                            tick(8);
                            n23 = getPathColiGroupByType(p1->p_3c50);
                            tick(8);
                            n24 = gamecore_sub_01434CF8(p1);
                            tick(8);
                            n25 = gamecore_sub_01434AE0(fr + 224, p1, (uint32_t)1 < n22 ? (uint32_t)p1 + 288 : (uint32_t)0, n23, n24, g::a_014336a0, fr);
                            x1 = vu.get(132);
                            x2 = vu.get(16);
                            x3 = vu.get(17);
                            x4 = vu.get(18);
                            x5 = vu.get(19);
                            x6 = vu.get(20);
                            x7 = vu.get(21);
                            x8 = vu.get(22);
                            x9 = vu.get(23);
                            x10 = vu.get(24);
                            x11 = vu.get(25);
                            x12 = vu.get(26);
                            x13 = vu.get(27);
                            x14 = vu.get(28);
                            x15 = vu.get(29);
                            x16 = vu.get(30);
                            x17 = vu.get(31);
                            x18 = vu.get(32);
                            x19 = vu.get(33);
                            x20 = vu.get(34);
                            x21 = vu.get(35);
                            x22 = vu.get(40);
                            x23 = vu.get(41);
                            x24 = vu.get(42);
                            x25 = vu.get(43);
                            x26 = vu.get(44);
                            x27 = vu.get(45);
                            x28 = vu.get(46);
                            x29 = vu.get(47);
                            x30 = vu.get(48);
                            x31 = vu.get(49);
                            x32 = vu.get(50);
                            x33 = vu.get(52);
                            x34 = vu.get(53);
                            x35 = vu.get(54);
                            x36 = vu.get(56);
                            x37 = vu.get(57);
                            x38 = vu.get(58);
                            x39 = vu.get(59);
                            x40 = vu.get(60);
                            x41 = vu.get(61);
                            x42 = vu.get(62);
                            x43 = vu.get(63);
                            x44 = vu.get(64);
                            x45 = vu.get(65);
                            x46 = vu.get(66);
                            x47 = vu.get(67);
                            x48 = vu.get(68);
                            x49 = vu.get(69);
                            x50 = vu.get(70);
                            x51 = vu.get(71);
                            x52 = vu.get(96);
                            x53 = vu.get(97);
                            x54 = vu.get(98);
                            x55 = vu.get(99);
                            x56 = vu.get(100);
                            x57 = vu.get(101);
                            x58 = vu.get(102);
                            x59 = vu.get(103);
                            x60 = vu.get(104);
                            x61 = vu.get(105);
                            x62 = vu.get(106);
                            x63 = vu.get(107);
                            x64 = vu.get(112);
                            x65 = vu.get(113);
                            x66 = vu.get(114);
                            x67 = vu.get(115);
                            x68 = vu.get(116);
                            x69 = vu.get(117);
                            x70 = vu.get(118);
                            x71 = vu.get(119);
                            x72 = vu.get(128);
                            x73 = vu.get(129);
                            x74 = vu.get(130);
                            x75 = vu.get(131);
                            w1 = vu.hget(2);
                            w2 = vu.hget(8);
                            w3 = vu.hget(9);
                            w4 = vu.hget(10);
                            w5 = vu.hget(11);
                            w6 = vu.hget(12);
                            w7 = vu.hget(13);
                            w8 = vu.hget(14);
                            w9 = vu.hget(15);
                            if (n25 == 0)
                            {
                                n26 = p1->p_0380;
                                n27 = n25 < n26 ? (uint32_t)p1 + 256 : (uint32_t)0;
                                n28 = (uint32_t)1 >= n26 ? (uint32_t)0 : (uint32_t)p1 + 288;
                                if (p1->p_00f4 != 0)
                                {
                                    tick(8);
                                    n29 = widePathCollisionDirect(p1, n27, n28, p1->p_3c40, p1->i32_00f0, 0, p1->f32_3c3c, fr);
                                    x1 = vu.get(132);
                                    x2 = vu.get(16);
                                    x3 = vu.get(17);
                                    x4 = vu.get(18);
                                    x5 = vu.get(19);
                                    x6 = vu.get(20);
                                    x7 = vu.get(21);
                                    x8 = vu.get(22);
                                    x9 = vu.get(23);
                                    x10 = vu.get(24);
                                    x11 = vu.get(25);
                                    x12 = vu.get(26);
                                    x13 = vu.get(27);
                                    x14 = vu.get(28);
                                    x15 = vu.get(29);
                                    x16 = vu.get(30);
                                    x17 = vu.get(31);
                                    x18 = vu.get(32);
                                    x19 = vu.get(33);
                                    x20 = vu.get(34);
                                    x21 = vu.get(35);
                                    x22 = vu.get(40);
                                    x23 = vu.get(41);
                                    x24 = vu.get(42);
                                    x25 = vu.get(43);
                                    x26 = vu.get(44);
                                    x27 = vu.get(45);
                                    x28 = vu.get(46);
                                    x29 = vu.get(47);
                                    x30 = vu.get(48);
                                    x31 = vu.get(49);
                                    x32 = vu.get(50);
                                    x33 = vu.get(52);
                                    x34 = vu.get(53);
                                    x35 = vu.get(54);
                                    x36 = vu.get(56);
                                    x37 = vu.get(57);
                                    x38 = vu.get(58);
                                    x39 = vu.get(59);
                                    x40 = vu.get(60);
                                    x41 = vu.get(61);
                                    x42 = vu.get(62);
                                    x43 = vu.get(63);
                                    x44 = vu.get(64);
                                    x45 = vu.get(65);
                                    x46 = vu.get(66);
                                    x47 = vu.get(67);
                                    x48 = vu.get(68);
                                    x49 = vu.get(69);
                                    x50 = vu.get(70);
                                    x51 = vu.get(71);
                                    x52 = vu.get(96);
                                    x53 = vu.get(97);
                                    x54 = vu.get(98);
                                    x55 = vu.get(99);
                                    x56 = vu.get(100);
                                    x57 = vu.get(101);
                                    x58 = vu.get(102);
                                    x59 = vu.get(103);
                                    x60 = vu.get(104);
                                    x61 = vu.get(105);
                                    x62 = vu.get(106);
                                    x63 = vu.get(107);
                                    x64 = vu.get(112);
                                    x65 = vu.get(113);
                                    x66 = vu.get(114);
                                    x67 = vu.get(115);
                                    x68 = vu.get(116);
                                    x69 = vu.get(117);
                                    x70 = vu.get(118);
                                    x71 = vu.get(119);
                                    x72 = vu.get(128);
                                    x73 = vu.get(129);
                                    x74 = vu.get(130);
                                    x75 = vu.get(131);
                                    w1 = vu.hget(2);
                                    w2 = vu.hget(8);
                                    w3 = vu.hget(9);
                                    w4 = vu.hget(10);
                                    w5 = vu.hget(11);
                                    w6 = vu.hget(12);
                                    w7 = vu.hget(13);
                                    w8 = vu.hget(14);
                                    w9 = vu.hget(15);
                                    n30 = (int32_t)(n29 != 0);
                                }
                                else
                                {
                                    tick(8);
                                    n31 = getPathColiGroupByType(p1->p_3c50);
                                    tick(8);
                                    n32 = gamecore_sub_01434CF8(p1);
                                    tick(8);
                                    n30 = gamecore_sub_01434AE0(fr + 304, n27, n28, n31, n32, g::a_014336a0, fr);
                                    x1 = vu.get(132);
                                    x2 = vu.get(16);
                                    x3 = vu.get(17);
                                    x4 = vu.get(18);
                                    x5 = vu.get(19);
                                    x6 = vu.get(20);
                                    x7 = vu.get(21);
                                    x8 = vu.get(22);
                                    x9 = vu.get(23);
                                    x10 = vu.get(24);
                                    x11 = vu.get(25);
                                    x12 = vu.get(26);
                                    x13 = vu.get(27);
                                    x14 = vu.get(28);
                                    x15 = vu.get(29);
                                    x16 = vu.get(30);
                                    x17 = vu.get(31);
                                    x18 = vu.get(32);
                                    x19 = vu.get(33);
                                    x20 = vu.get(34);
                                    x21 = vu.get(35);
                                    x22 = vu.get(40);
                                    x23 = vu.get(41);
                                    x24 = vu.get(42);
                                    x25 = vu.get(43);
                                    x26 = vu.get(44);
                                    x27 = vu.get(45);
                                    x28 = vu.get(46);
                                    x29 = vu.get(47);
                                    x30 = vu.get(48);
                                    x31 = vu.get(49);
                                    x32 = vu.get(50);
                                    x33 = vu.get(52);
                                    x34 = vu.get(53);
                                    x35 = vu.get(54);
                                    x36 = vu.get(56);
                                    x37 = vu.get(57);
                                    x38 = vu.get(58);
                                    x39 = vu.get(59);
                                    x40 = vu.get(60);
                                    x41 = vu.get(61);
                                    x42 = vu.get(62);
                                    x43 = vu.get(63);
                                    x44 = vu.get(64);
                                    x45 = vu.get(65);
                                    x46 = vu.get(66);
                                    x47 = vu.get(67);
                                    x48 = vu.get(68);
                                    x49 = vu.get(69);
                                    x50 = vu.get(70);
                                    x51 = vu.get(71);
                                    x52 = vu.get(96);
                                    x53 = vu.get(97);
                                    x54 = vu.get(98);
                                    x55 = vu.get(99);
                                    x56 = vu.get(100);
                                    x57 = vu.get(101);
                                    x58 = vu.get(102);
                                    x59 = vu.get(103);
                                    x60 = vu.get(104);
                                    x61 = vu.get(105);
                                    x62 = vu.get(106);
                                    x63 = vu.get(107);
                                    x64 = vu.get(112);
                                    x65 = vu.get(113);
                                    x66 = vu.get(114);
                                    x67 = vu.get(115);
                                    x68 = vu.get(116);
                                    x69 = vu.get(117);
                                    x70 = vu.get(118);
                                    x71 = vu.get(119);
                                    x72 = vu.get(128);
                                    x73 = vu.get(129);
                                    x74 = vu.get(130);
                                    x75 = vu.get(131);
                                    w1 = vu.hget(2);
                                    w2 = vu.hget(8);
                                    w3 = vu.hget(9);
                                    w4 = vu.hget(10);
                                    w5 = vu.hget(11);
                                    w6 = vu.hget(12);
                                    w7 = vu.hget(13);
                                    w8 = vu.hget(14);
                                    w9 = vu.hget(15);
                                }
                                if (n30 != 0)
                                    n4 = 1;
                            }
                        }
                    }
                }
            }
        }
        else
            n7 = p3;
L_1430ee8:;
        if (n4 == 0)
            n2 = 0;
        else
        {
            n33 = p1->p_0380;
            if (n33 != 1)
                n34 = at<int16_t>(p4 + 24);
            else if (p1->i32_00ac == 0)
                n34 = at<int16_t>(p4 + 24);
            else
            {
                at<int16_t>(p4 + 24) = n33;
                p1->i32_00ac = 0;
                n34 = at<int16_t>(p4 + 24);
            }
            if (n34 == 0)
                n35 = at<int16_t>(p4 + 20);
            else
            {
                if ((uint32_t)p1->p_0380 < 2u)
                {
                    n2 = 0;
                    goto L_143107c;
                }
                n35 = at<int16_t>(p4 + 20);
            }
            n36 = p1->i32_3c44;
            p1->i32_0424 = n35;
            p1->i32_0428 = at<int32_t>(p4 + 28);
            p1->i32_042c = at<int16_t>(p4 + 20);
            p1->i32_0430 = at<int32_t>(p4 + 28);
            if (n36 != 0)
            {
                n37 = at<int32_t>(p4 + 28);
                p19 = (uint32_t)p1->p_3c50 * 152;
                n38 = p19 + 18878664;
                n39 = at<int32_t>(p19 + 18878808);
                n40 = at<int16_t>(p4 + 20);
                if (n39 > 0)
                {
                    n41 = 0;
                    n7 = n38;
                    while (n37 != at<int32_t>(at<int32_t>(n38) + 28))
                    {
                        tick(32);
                        if (n41 + 1 >= n39)
                        {
                            n7 += 36;
                            n41 += 1;
                            n11 = n39;
                            goto L_1430fbc;
                        }
                        n38 += 36;
                        n41 += 1;
                        n7 += 36;
                    }
                    p20 = n7;
                    goto L_1430fc0;
                }
                n41 = 0;
L_1430fbc:;
                p20 = 0;
                n39 = n11;
L_1430fc0:;
                if (p20 == 0)
                    p21 = 0;
                else
                {
                    n42 = at<int32_t>(p20 + 4);
                    vu.hset(2, w1);
                    vu.hset(8, w2);
                    vu.hset(9, w3);
                    vu.hset(10, w4);
                    vu.hset(11, w5);
                    vu.hset(12, w6);
                    vu.hset(13, w7);
                    vu.hset(14, w8);
                    vu.hset(15, w9);
                    p21 = getPointData(n42, n40);
                }
                if (p21 == 0)
                {
                    n43 = p1->p_0380;
                    goto L_1430fec;
                }
                n44 = at<int16_t>(p21 + 28);
                n45 = p1->i32_3c44;
                n46 = p1->i32_3c48;
                vu.set(132, x1);
                vu.set(16, x2);
                vu.set(17, x3);
                vu.set(18, x4);
                vu.set(19, x5);
                vu.set(20, x6);
                vu.set(21, x7);
                vu.set(22, x8);
                vu.set(23, x9);
                vu.set(24, x10);
                vu.set(25, x11);
                vu.set(26, x12);
                vu.set(27, x13);
                vu.set(28, x14);
                vu.set(29, x15);
                vu.set(30, x16);
                vu.set(31, x17);
                vu.set(32, x18);
                vu.set(33, x19);
                vu.set(34, x20);
                vu.set(35, x21);
                vu.set(40, x22);
                vu.set(41, x23);
                vu.set(42, x24);
                vu.set(43, x25);
                vu.set(44, x26);
                vu.set(45, x27);
                vu.set(46, x28);
                vu.set(47, x29);
                vu.set(48, x30);
                vu.set(49, x31);
                vu.set(50, x32);
                vu.set(52, x33);
                vu.set(53, x34);
                vu.set(54, x35);
                vu.set(56, x36);
                vu.set(57, x37);
                vu.set(58, x38);
                vu.set(59, x39);
                vu.set(60, x40);
                vu.set(61, x41);
                vu.set(62, x42);
                vu.set(63, x43);
                vu.set(64, x44);
                vu.set(65, x45);
                vu.set(66, x46);
                vu.set(67, x47);
                vu.set(68, x48);
                vu.set(69, x49);
                vu.set(70, x50);
                vu.set(71, x51);
                vu.set(96, x52);
                vu.set(97, x53);
                vu.set(98, x54);
                vu.set(99, x55);
                vu.set(100, x56);
                vu.set(101, x57);
                vu.set(102, x58);
                vu.set(103, x59);
                vu.set(104, x60);
                vu.set(105, x61);
                vu.set(106, x62);
                vu.set(107, x63);
                vu.set(112, x64);
                vu.set(113, x65);
                vu.set(114, x66);
                vu.set(115, x67);
                vu.set(116, x68);
                vu.set(117, x69);
                vu.set(118, x70);
                vu.set(119, x71);
                vu.set(128, x72);
                vu.set(129, x73);
                vu.set(130, x74);
                vu.set(131, x75);
                vu.hset(2, w1);
                vu.hset(8, w2);
                vu.hset(9, w3);
                vu.hset(10, w4);
                vu.hset(11, w5);
                vu.hset(12, w6);
                vu.hset(13, w7);
                vu.hset(14, w8);
                vu.hset(15, w9);
                slot::dyn(n45, n46, n44, n7, n41, n39, n37, n12, n13, x145, x146, x147, x148, x149, x150, x151, x152, fr, xd, 0x1430fe8u);
                x7 = vu.get(21);
                x8 = vu.get(22);
                x9 = vu.get(23);
                x17 = vu.get(31);
                x21 = vu.get(35);
                x23 = vu.get(41);
                x24 = vu.get(42);
                x25 = vu.get(43);
                x55 = vu.get(99);
                x60 = vu.get(104);
                x67 = vu.get(115);
                w2 = vu.hget(8);
                w3 = vu.hget(9);
                w4 = vu.hget(10);
                w5 = vu.hget(11);
                w6 = vu.hget(12);
                w7 = vu.hget(13);
                w8 = vu.hget(14);
                w9 = vu.hget(15);
            }
            n43 = p1->p_0380;
L_1430fec:;
            if (n43 != 0)
            {
                if (n43 - 1 == 0)
                    n47 = n43 - 1;
                else
                {
                    p22 = (uint32_t)p1 + 288;
                    n48 = 0;
                    for (;;)
                    {
                        tick(32);
                        w20 = at<uint64_t>(p22);
                        w21 = at<uint64_t>(p22 + 8);
                        w22 = at<uint64_t>(p22 + 16);
                        at<uint64_t>(p22 - 8) = at<uint64_t>(p22 + 24);
                        at<uint64_t>(p22 - 32) = w20;
                        at<uint64_t>(p22 - 24) = w21;
                        at<uint64_t>(p22 - 16) = w22;
                        at<int16_t>(p22 - 8) = 0;
                        n49 = p1->p_0380;
                        if ((uint32_t)(n48 + 1) >= (uint32_t)(n49 - 1))
                            break;
                        p22 += 32;
                        n48 += 1;
                    }
                    n47 = n49 - 1;
                }
                p1->p_0380 = n47;
            }
            q9 = p1->q_0000;
            n50 = p1->i32_03a0;
            p1->q_0050 = q9;
            p1->p_0040 = -1;
            p1->q_0030 = q9;
            if (n50 == 0)
            {
                if (p1->p_0380 != 0)
                {
                    w1 = q9.hi;
                    n2 = 1;
                    goto L_143107c;
                }
                p1->i32_0408 = 1;
            }
            w1 = q9.hi;
            n2 = 1;
        }
    }
L_143107c:;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x9);
    vu.set(31, x17);
    vu.set(35, x21);
    vu.set(41, x23);
    vu.set(42, x24);
    vu.set(43, x25);
    vu.set(99, x55);
    vu.set(104, x60);
    vu.set(115, x67);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n2;
}

// getDeadPosAndQuaternion (0x14310a8)
int32_t getDeadPosAndQuaternion(int32_t n1, gptr<S1105> p1, int32_t n2, gptr<S9021> p2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{};
    x2 = fin(x1);
    x3 = g::f32_0146c708;
    n4 = p1->p_3c50;
    at<int32_t>(fr + 80) = n2;
    at<int32_t>(fr + 84) = n3;
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 96) = 2;
    at<int32_t>(fr + 88) = n4 * 152 + 18878664;
    p3 = slot::GetLayoutClass(n1, fr, x4, nd, 0x1431134u);
    n5 = at<int32_t>(at<int32_t>(fr + 88) + 144);
    for (;;)
    {
        tick(32);
        if (n5 > 0)
        {
            p4 = at<int32_t>(fr + 88);
            n6 = 0;
            for (;;)
            {
                tick(32);
                p5 = at<int32_t>(p4 + 28);
                if (p5 != 0 && at<int32_t>(p5) != 0)
                {
                    n7 = 0;
                    n8 = p5;
                    for (;;)
                    {
                        tick(32);
                        vu.hset(2, w1);
                        tick(8);
                        p6 = getDeadPointData(n8, n7);
                        p7 = at<int32_t>(p3 + 308);
                        x5 = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
                        x6 = vusub(fin(at<float>(p7 + 4)), fin(at<float>(p6 + 4)));
                        x7 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p6 + 8)));
                        x8 = vumul(x6, x6);
                        x9 = vumul(x7, x7);
                        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(at<float>(p7 + 12)), fin(at<float>(p6 + 12))))) << 32;
                        x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0));
                        x11 = fin(x10);
                        if (x11 < fin(x3))
                        {
                            x4 = x2 * x2;
                            if (x11 >= x4)
                            {
                                n8 = at<int32_t>(p4 + 28);
                                goto L_1431228;
                            }
                            if (at<int32_t>(fr + 84) != at<int16_t>(p6 + 24))
                            {
                                n8 = at<int32_t>(p4 + 28);
                                goto L_1431228;
                            }
                            if (at<int32_t>(fr + 96) == 2)
                            {
                                n9 = p1->p_3c50;
                                vu.hset(2, w1);
                                tick(8);
                                n10 = getPathColiGroupByType(n9);
                                tick(8);
                                n11 = gamecore_sub_01434CF8(p1);
                                tick(8);
                                n12 = gamecore_sub_01434AE0(fr, at<int32_t>(p3 + 308), p6, n10, n11, g::a_014336a0, fr);
                                w1 = vu.hget(2);
                                if (n12 != 0)
                                {
                                    n13 = 0;
                                    goto L_1431214;
                                }
                            }
                            n13 = 1;
L_1431214:;
                            if (n13 == 0)
                            {
                                n8 = at<int32_t>(p4 + 28);
                                goto L_1431228;
                            }
                            at<int32_t>(fr + 92) = p6;
                            x3 = x10;
                        }
                        n8 = at<int32_t>(p4 + 28);
L_1431228:;
                        p8 = at<int32_t>(fr + 88);
                        if (!((uint32_t)(n7 + 1) < (uint32_t)at<int32_t>(n8)))
                            break;
                        n7 += 1;
                    }
                    n5 = at<int32_t>(p8 + 144);
                }
                if (n6 + 1 >= n5)
                    break;
                p4 += 36;
                n6 += 1;
            }
        }
        p9 = at<int32_t>(fr + 92);
        if (p9 != 0)
            break;
        n14 = at<int32_t>(fr + 96);
        at<int32_t>(fr + 96) = n14 - 1;
        if (n14 - 1 <= 0)
        {
            n15 = 0;
            vu.hset(2, w1);
            r_f0 = x4;
            return n15;
        }
    }
    at<q128>(at<int32_t>(fr + 80)) = at<q128>(p9);
    q1 = at<q128>(at<int32_t>(p3 + 316));
    p2->q_0000 = q1;
    p10 = at<int32_t>(p3 + 316);
    x12 = fin(at<float>(p10));
    x13 = fin(at<float>(p10 + 4));
    x14 = fin(at<float>(p10 + 8));
    x15 = fin(at<float>(p10 + 12));
    x16 = vuadd(1.0f, 1.0f);
    p11 = fr;
    at<float>(p11) = vumul(vusub(vumul(x14, x12), vumul(x15, x13)), x16);
    at<float>(p11 + 4) = vumul(vuadd(vumul(x14, x13), vumul(x12, x15)), x16);
    at<float>(p11 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x12, x12)), vumul(x13, x13)), x16), 1.0f);
    at<float>(p11 + 12) = vusub(1.0f, 1.0f);
    n16 = at<int32_t>(fr + 92) + 16;
    w1 = q1.hi;
    n17 = 0;
    n18 = 3;
    for (;;)
    {
        tick(32);
        n19 = at<int16_t>(n16);
        if (n19 != -1)
        {
            x17 = (float)n19;
            if (1.8e+02f < x17)
                x17 = x17 + -3.6e+02f;
            vu.hset(2, w1);
            slot::GetQuaternionByDegEulerYXZ(fr + 16, 0.0f, x17, 0.0f, fr, x4, nd, 0x1431314u);
            q2 = at<q128>(fr + 16);
            if (n17 != 0)
            {
                x18 = fin(p2->f32_0000);
                x19 = fin(p2->f32_0004);
                x20 = fin(p2->f32_0008);
                x21 = fin(p2->f32_000c);
                x22 = vuadd(1.0f, 1.0f);
                p12 = fr + 32;
                at<float>(p12) = vumul(vusub(vumul(x20, x18), vumul(x21, x19)), x22);
                at<float>(p12 + 4) = vumul(vuadd(vumul(x20, x19), vumul(x18, x21)), x22);
                at<float>(p12 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x18, x18)), vumul(x19, x19)), x22), 1.0f);
                at<float>(p12 + 12) = vusub(1.0f, 1.0f);
                x23 = fin(at<float>(fr + 16));
                x24 = fin(at<float>(fr + 20));
                x25 = fin(at<float>(fr + 24));
                x26 = fin(at<float>(fr + 28));
                x27 = vuadd(1.0f, 1.0f);
                p13 = fr + 48;
                at<float>(p13) = vumul(vusub(vumul(x25, x23), vumul(x26, x24)), x27);
                at<float>(p13 + 4) = vumul(vuadd(vumul(x25, x24), vumul(x23, x26)), x27);
                at<float>(p13 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x23, x23)), vumul(x24, x24)), x27), 1.0f);
                at<float>(p13 + 12) = vusub(1.0f, 1.0f);
                p14 = fr + 32;
                p15 = fr;
                x28 = vuadd(0.0f, 1.0f);
                x29 = vumul(fin(at<float>(p14 + 4)), fin(at<float>(p15 + 4)));
                p16 = fr + 48;
                p17 = fr;
                x30 = at<float>(p17 + 12);
                x31 = vuadd(0.0f, 1.0f);
                x32 = vumul(fin(at<float>(p16 + 4)), fin(at<float>(p17 + 4)));
                x33 = vumul(fin(at<float>(p16 + 8)), fin(at<float>(p17 + 8)));
                x4 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p16)), fin(at<float>(p17)))), vumul(x31, x32)), vumul(x31, x33))) | 0));
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p14)), fin(at<float>(p15)))), vumul(x28, x29)), vumul(x28, vumul(fin(at<float>(p14 + 8)), fin(at<float>(p15 + 8)))))) | 0))) >= fin(x4))
                {
                    w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x30)) << 32;
                    goto L_1431400;
                }
                q3 = at<q128>(fr + 16);
                w2 = q3.lo;
                w1 = q3.hi;
            }
            else
            {
                w2 = q2.lo;
                w1 = q2.hi;
                n17 = 1;
            }
            p2->q_0000 = q128{w2, w1};
        }
L_1431400:;
        if (n18 - 1 < 0)
            break;
        n16 += 2;
        n18 -= 1;
    }
    n15 = 1;
    vu.hset(2, w1);
    r_f0 = x4;
    return n15;
}

// gamecore_sub_01431460 (0x1431460)
int32_t gamecore_sub_01431460(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 256;
    uint32_t n1{}, nd{}, p2{}, p3{}, n9{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    n1 = p1->p_0380;
    n2 = p1->i32_03c4;
    n3 = n1 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
    n4 = (uint32_t)1 < n1 ? (uint32_t)p1 + 288 : (uint32_t)0;
    if (n2 == 0)
        n5 = 0;
    else
    {
        n5 = slot::ClipCollisionDirectCallBackOneObj(fr, p1, n4, n2, 0, 0, 0, 0, fr, xd, nd, 0x14314c4u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(31);
        w1 = vu.hget(2);
    }
    if (n5 != 0)
        n6 = 0;
    else
    {
        n7 = p1->i32_03c4;
        if (n7 == 0)
            n8 = 0;
        else
        {
            n8 = slot::ClipCollisionDirectCallBackOneObj(fr + 80, n3, n4, n7, 0, 0, 0, 0, fr, xd, nd, 0x1431504u);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            w1 = vu.hget(2);
        }
        if (n8 != 0)
            n6 = 0;
        else if (fin(p1->f32_03c8) == -1.0f)
            n6 = 1;
        else
        {
            p2 = n3;
            x5 = at<float>(p2 + 4);
            x6 = at<float>(p2 + 8);
            x7 = at<float>(p2 + 12);
            x8 = p1->f32_0004;
            x9 = p1->f32_0008;
            x10 = p1->f32_000c;
            at<float>(fr + 160) = vusub(fin(at<float>(p2)), fin(p1->f32_0000));
            at<float>(fr + 164) = vusub(fin(x5), fin(x8));
            at<float>(fr + 168) = vusub(fin(x6), fin(x9));
            at<float>(fr + 172) = vusub(fin(x7), fin(x10));
            p3 = n4;
            x11 = at<float>(p3 + 4);
            x12 = at<float>(p3 + 8);
            x13 = at<float>(p3 + 12);
            x14 = p1->f32_0004;
            x15 = p1->f32_0008;
            x16 = p1->f32_000c;
            at<float>(fr + 176) = vusub(fin(at<float>(p3)), fin(p1->f32_0000));
            at<float>(fr + 180) = vusub(fin(x11), fin(x14));
            at<float>(fr + 184) = vusub(fin(x12), fin(x15));
            at<float>(fr + 188) = vusub(fin(x13), fin(x16));
            x17 = fin(at<float>(fr + 160));
            x18 = fin(at<float>(fr + 164));
            x19 = fin(at<float>(fr + 168));
            x20 = at<float>(fr + 172);
            x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
            at<float>(fr + 160) = vumul(x17, x21);
            at<float>(fr + 164) = vumul(x18, x21);
            at<float>(fr + 168) = vumul(x19, x21);
            at<float>(fr + 172) = x20;
            x22 = fin(at<float>(fr + 176));
            x23 = fin(at<float>(fr + 180));
            x24 = fin(at<float>(fr + 184));
            x25 = at<float>(fr + 188);
            x4 = vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24)));
            x26 = vursqrt(1.0f, x4);
            at<float>(fr + 176) = vumul(x22, x26);
            at<float>(fr + 180) = vumul(x23, x26);
            at<float>(fr + 184) = vumul(x24, x26);
            at<float>(fr + 188) = x25;
            x27 = vuadd(0.0f, 1.0f);
            x28 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 164)));
            x1 = p1->f32_0024;
            x2 = p1->f32_0028;
            x3 = p1->f32_002c;
            x29 = vuadd(0.0f, 1.0f);
            x30 = vumul(fin(x1), fin(at<float>(fr + 180)));
            x31 = vumul(fin(x2), fin(at<float>(fr + 184)));
            w1 = (uint64_t)(uint32_t)asint(x31) | sx64(asint(at<float>(fr + 188))) << 32;
            x32 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_0020), fin(at<float>(fr + 176)))), vumul(x29, x30)), vumul(x29, x31))) | 0)));
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_0020), fin(at<float>(fr + 160)))), vumul(x27, x28)), vumul(x27, vumul(fin(p1->f32_0028), fin(at<float>(fr + 168)))))) | 0))) <= x32)
                n9 = p1->p_0380;
            else
            {
                if (fin(p1->f32_03c8) > x32)
                {
                    n6 = 0;
                    goto L_1431720;
                }
                n9 = p1->p_0380;
            }
            if (n9 < 3u)
            {
                n10 = p1->i32_00a8;
                if (n10 == 0)
                    goto L_143171c;
                at<q128>(fr + 192) = p1->q_00b0;
            }
            else
            {
                p4 = (uint32_t)2 >= n9 ? (uint32_t)0 : (uint32_t)p1 + 320;
                x33 = at<float>(p4 + 4);
                x34 = at<float>(p4 + 8);
                x35 = at<float>(p4 + 12);
                p5 = n4;
                x36 = at<float>(p5 + 4);
                x37 = at<float>(p5 + 8);
                x38 = at<float>(p5 + 12);
                at<float>(fr + 192) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
                at<float>(fr + 196) = vusub(fin(x33), fin(x36));
                at<float>(fr + 200) = vusub(fin(x34), fin(x37));
                at<float>(fr + 204) = vusub(fin(x35), fin(x38));
                x39 = fin(at<float>(fr + 192));
                x40 = fin(at<float>(fr + 196));
                x41 = fin(at<float>(fr + 200));
                x42 = at<float>(fr + 204);
                x43 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x39, x39)), vumul(1.0f, vumul(x40, x40))), vumul(1.0f, vumul(x41, x41))));
                at<float>(fr + 192) = vumul(x39, x43);
                at<float>(fr + 196) = vumul(x40, x43);
                at<float>(fr + 200) = vumul(x41, x43);
                at<float>(fr + 204) = x42;
            }
            p6 = n4;
            x44 = at<float>(p6 + 4);
            x45 = at<float>(p6 + 8);
            x46 = at<float>(p6 + 12);
            p7 = n3;
            x47 = at<float>(p7 + 4);
            x48 = at<float>(p7 + 8);
            x49 = at<float>(p7 + 12);
            p8 = fr + 208;
            at<float>(p8) = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
            at<float>(p8 + 4) = vusub(fin(x44), fin(x47));
            at<float>(p8 + 8) = vusub(fin(x45), fin(x48));
            at<float>(p8 + 12) = vusub(fin(x46), fin(x49));
            p9 = fr + 208;
            x50 = fin(at<float>(p9));
            x51 = fin(at<float>(p9 + 4));
            x52 = fin(at<float>(p9 + 8));
            x53 = at<float>(p9 + 12);
            x4 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
            x54 = vursqrt(1.0f, x4);
            p10 = fr + 208;
            at<float>(p10) = vumul(x50, x54);
            at<float>(p10 + 4) = vumul(x51, x54);
            at<float>(p10 + 8) = vumul(x52, x54);
            at<float>(p10 + 12) = x53;
            p11 = fr + 176;
            p12 = fr + 192;
            x55 = vuadd(0.0f, 1.0f);
            x56 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(p12 + 4)));
            x57 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p11)), fin(at<float>(p12)))), vumul(x55, x56)), vumul(x55, vumul(fin(at<float>(p11 + 8)), fin(at<float>(p12 + 8)))))) | 0)));
            p13 = fr + 208;
            x1 = at<float>(p13 + 4);
            x2 = at<float>(p13 + 8);
            x3 = at<float>(p13 + 12);
            p14 = fr + 192;
            x58 = vuadd(0.0f, 1.0f);
            x59 = vumul(fin(x1), fin(at<float>(p14 + 4)));
            x60 = vumul(fin(x2), fin(at<float>(p14 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x60) | sx64(asint(at<float>(p14 + 12))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p13)), fin(at<float>(p14)))), vumul(x58, x59)), vumul(x58, x60))) | 0))) <= x57)
            {
                n6 = 1;
                goto L_1431720;
            }
            if (fin(p1->f32_03c8) > x57)
            {
                n6 = 0;
                goto L_1431720;
            }
L_143171c:;
            n6 = 1;
        }
    }
L_1431720:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n6;
}

// gamecore_sub_01431738 (0x1431738)
float gamecore_sub_01431738(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    float x6 = vu.get(35);
    float x7 = vu.get(41);
    float x8 = vu.get(42);
    float x9 = vu.get(43);
    float x10 = vu.get(99);
    float x11 = vu.get(104);
    float x12 = vu.get(115);
    const uint32_t fr = sp - 416;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w11{}, w12{}, w13{}, w14{};
    n2 = p1->p_3c50;
    if (n2 == 1)
    {
        if ((uint32_t)p1->p_0380 != n2)
            goto L_1431c00;
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x1431794u);
        x13 = p1->f32_0004;
        q1 = at<q128>(p1->p_0380 == 0 ? (uint32_t)0 : (uint32_t)p1 + 256);
        at<q128>(fr + 32) = q1;
        at<float>(fr + 36) = x13;
        n3 = at<int32_t>(p2 + 3648);
        vu.hset(3, q1.hi);
        tick(8);
        ReconstructCollisionEdgeLinkDBVWallFinder(n3, p2 + 3616, x13, fr);
        tick(8);
        n4 = ClipEdgeLinkDBFinder(fr, p1, fr + 32, at<int32_t>(p2 + 3648), 3.0f, fr);
        x2 = vu.get(21);
        x3 = vu.get(22);
        x4 = vu.get(23);
        x5 = vu.get(31);
        x6 = vu.get(35);
        x7 = vu.get(41);
        x8 = vu.get(42);
        x9 = vu.get(43);
        x10 = vu.get(99);
        x11 = vu.get(104);
        x12 = vu.get(115);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        w3 = vu.hget(8);
        w4 = vu.hget(9);
        w5 = vu.hget(10);
        w6 = vu.hget(11);
        w7 = vu.hget(12);
        w8 = vu.hget(13);
        w9 = vu.hget(14);
        w10 = vu.hget(15);
        if (n4 != 0)
        {
            x14 = at<float>(fr + 36);
            x15 = at<float>(fr + 40);
            x16 = at<float>(fr + 44);
            x17 = p1->f32_0004;
            x18 = p1->f32_0008;
            x19 = p1->f32_000c;
            at<float>(fr + 48) = vusub(fin(at<float>(fr + 32)), fin(p1->f32_0000));
            at<float>(fr + 52) = vusub(fin(x14), fin(x17));
            at<float>(fr + 56) = vusub(fin(x15), fin(x18));
            at<float>(fr + 60) = vusub(fin(x16), fin(x19));
            x20 = fin(at<float>(fr + 48));
            x21 = fin(at<float>(fr + 52));
            x22 = fin(at<float>(fr + 56));
            x23 = at<float>(fr + 60);
            x5 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
            x24 = vursqrt(1.0f, x5);
            at<float>(fr + 48) = vumul(x20, x24);
            at<float>(fr + 52) = vumul(x21, x24);
            at<float>(fr + 56) = vumul(x22, x24);
            at<float>(fr + 60) = x23;
            x2 = at<float>(fr + 52);
            x3 = at<float>(fr + 56);
            x4 = at<float>(fr + 60);
            x25 = vuadd(0.0f, 1.0f);
            x26 = vumul(fin(x2), fin(at<float>(fr + 20)));
            x27 = vumul(fin(x3), fin(at<float>(fr + 24)));
            w1 = (uint64_t)(uint32_t)asint(x27) | sx64(asint(at<float>(fr + 28))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 16)))), vumul(x25, x26)), vumul(x25, x27))) | 0))) < -0.9396926f)
            {
                n5 = 1;
                x1 = -0.9396926f;
            }
            else
            {
                x28 = fin(at<float>(fr + 48));
                x29 = fin(at<float>(fr + 52));
                x30 = fin(at<float>(fr + 56));
                x31 = fin(g::f32_001e0fb0);
                x32 = fin(g::f32_001e0fb4);
                x33 = fin(g::f32_001e0fb8);
                at<float>(fr + 192) = vusub(vumul(x29, x33), vumul(x32, x30));
                at<float>(fr + 196) = vusub(vumul(x30, x31), vumul(x33, x28));
                at<float>(fr + 200) = vusub(vumul(x28, x32), vumul(x31, x29));
                at<float>(fr + 204) = vusub(x5, x5);
                x34 = fin(at<float>(fr + 192));
                x35 = fin(at<float>(fr + 196));
                x36 = fin(at<float>(fr + 200));
                x37 = at<float>(fr + 204);
                x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
                at<float>(fr + 192) = vumul(x34, x38);
                at<float>(fr + 196) = vumul(x35, x38);
                at<float>(fr + 200) = vumul(x36, x38);
                at<float>(fr + 204) = x37;
                x39 = fin(at<float>(p2 + 996));
                x40 = at<float>(fr + 196);
                x41 = at<float>(fr + 200);
                x42 = at<float>(fr + 204);
                at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), x39);
                at<float>(fr + 196) = vumul(fin(x40), x39);
                at<float>(fr + 200) = vumul(fin(x41), x39);
                at<float>(fr + 204) = x42;
                q2 = p1->q_0000;
                q3 = at<q128>(fr + 32);
                at<q128>(fr + 144) = q2;
                at<q128>(fr + 176) = q3;
                at<q128>(fr + 128) = q2;
                at<q128>(fr + 160) = q3;
                x43 = at<float>(fr + 132);
                x44 = at<float>(fr + 136);
                x45 = at<float>(fr + 140);
                x46 = at<float>(fr + 196);
                x47 = at<float>(fr + 200);
                x48 = at<float>(fr + 204);
                at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 192)));
                at<float>(fr + 132) = vuadd(fin(x43), fin(x46));
                at<float>(fr + 136) = vuadd(fin(x44), fin(x47));
                at<float>(fr + 140) = vuadd(fin(x45), fin(x48));
                x49 = at<float>(fr + 164);
                x50 = at<float>(fr + 168);
                x51 = at<float>(fr + 172);
                x52 = at<float>(fr + 196);
                x53 = at<float>(fr + 200);
                x54 = at<float>(fr + 204);
                at<float>(fr + 160) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 192)));
                at<float>(fr + 164) = vuadd(fin(x49), fin(x52));
                at<float>(fr + 168) = vuadd(fin(x50), fin(x53));
                at<float>(fr + 172) = vuadd(fin(x51), fin(x54));
                x55 = at<float>(fr + 148);
                x56 = at<float>(fr + 152);
                x57 = at<float>(fr + 156);
                x58 = at<float>(fr + 196);
                x59 = at<float>(fr + 200);
                x60 = at<float>(fr + 204);
                at<float>(fr + 144) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 192)));
                at<float>(fr + 148) = vusub(fin(x55), fin(x58));
                at<float>(fr + 152) = vusub(fin(x56), fin(x59));
                at<float>(fr + 156) = vusub(fin(x57), fin(x60));
                x61 = at<float>(fr + 180);
                x62 = at<float>(fr + 184);
                x63 = at<float>(fr + 188);
                x64 = at<float>(fr + 196);
                x65 = at<float>(fr + 200);
                x66 = vusub(fin(x63), fin(at<float>(fr + 204)));
                at<float>(fr + 176) = vusub(fin(at<float>(fr + 176)), fin(at<float>(fr + 192)));
                at<float>(fr + 180) = vusub(fin(x61), fin(x64));
                at<float>(fr + 184) = vusub(fin(x62), fin(x65));
                at<float>(fr + 188) = x66;
                n6 = at<int32_t>(p2 + 3648);
                vu.hset(2, w1);
                vu.hset(3, q3.hi);
                vu.hset(4, q2.hi);
                vu.set(21, x61);
                vu.set(22, x62);
                vu.set(23, x63);
                vu.set(31, x66);
                tick(8);
                n7 = ClipEdgeLinkDBFinder(fr + 64, fr + 128, fr + 160, n6, 3.0f, fr);
                at<int32_t>(fr + 208) = n7;
                tick(8);
                n8 = ClipEdgeLinkDBFinder(fr + 96, fr + 144, fr + 176, at<int32_t>(p2 + 3648), 3.0f, fr);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                x6 = vu.get(35);
                x7 = vu.get(41);
                x8 = vu.get(42);
                x9 = vu.get(43);
                x10 = vu.get(99);
                x11 = vu.get(104);
                x12 = vu.get(115);
                x67 = fin(x12);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                w3 = vu.hget(8);
                w4 = vu.hget(9);
                w5 = vu.hget(10);
                w6 = vu.hget(11);
                w7 = vu.hget(12);
                w8 = vu.hget(13);
                w9 = vu.hget(14);
                w10 = vu.hget(15);
                n9 = at<int32_t>(fr + 208);
                at<int32_t>(fr + 212) = n8;
                if (n9 == 0 || n8 == 0)
                    n5 = 0;
                else
                {
                    slot::GetQuaternionByAxisDirZY(fr + 224, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x1431978u);
                    x2 = vu.get(21);
                    x3 = vu.get(22);
                    x4 = vu.get(23);
                    x5 = vu.get(31);
                    w1 = vu.hget(2);
                    x68 = vuadd(0.0f, 1.0f);
                    x69 = vuadd(0.0f, 1.0f);
                    x70 = vuadd(0.0f, 1.0f);
                    x71 = fin(at<float>(fr + 236));
                    x72 = vumul(fin(at<float>(fr + 228)), x70);
                    x73 = vumul(fin(at<float>(fr + 232)), x68);
                    x74 = vumul(fin(at<float>(fr + 224)), x69);
                    x75 = vuadd(x72, vumul(0.0f, 0.0f));
                    x76 = vuadd(x73, vumul(0.0f, 0.0f));
                    x77 = vuadd(x74, vumul(0.0f, 0.0f));
                    x78 = vuadd(x72, vumul(x75, x68));
                    x79 = vuadd(x73, vumul(x76, x69));
                    x80 = vuadd(x74, vumul(x77, x70));
                    x81 = vumul(x75, x78);
                    x82 = vumul(x76, x79);
                    x83 = vumul(x77, x80);
                    x84 = vumul(x76, x80);
                    x85 = vumul(x77, x78);
                    x86 = vumul(x75, x79);
                    at<float>(fr + 240) = vusub(x68, vuadd(vumul(x82, x70), vumul(x81, x68)));
                    at<float>(fr + 244) = vusub(x85, vumul(x79, x71));
                    at<float>(fr + 248) = vuadd(vumul(vuadd(x84, vumul(x78, x71)), x69), vumul(0.0f, 0.0f));
                    at<float>(fr + 252) = 0.0f;
                    at<float>(fr + 256) = vuadd(vumul(vuadd(x85, vumul(x79, x71)), x70), vumul(0.0f, 0.0f));
                    at<float>(fr + 260) = vusub(x69, vuadd(vumul(x83, x68), vumul(x82, x69)));
                    at<float>(fr + 264) = vusub(x86, vumul(x80, x71));
                    at<float>(fr + 268) = 0.0f;
                    at<float>(fr + 272) = vusub(x84, vumul(x78, x71));
                    at<float>(fr + 276) = vuadd(vumul(vuadd(x86, vumul(x80, x71)), x68), vumul(0.0f, 0.0f));
                    at<float>(fr + 280) = vusub(x70, vuadd(vumul(x81, x69), vumul(x83, x70)));
                    at<float>(fr + 284) = 0.0f;
                    at<float>(fr + 288) = 0.0f;
                    at<float>(fr + 292) = 0.0f;
                    at<float>(fr + 296) = 0.0f;
                    at<float>(fr + 300) = 1.0f;
                    x87 = vusub(0.0f, 1.0f);
                    x88 = vumul(fin(at<float>(fr + 288)), x87);
                    x89 = vumul(fin(at<float>(fr + 292)), x87);
                    x90 = vumul(fin(at<float>(fr + 296)), x87);
                    x12 = vusub(x67, x67);
                    q4 = at<q128>(fr + 240);
                    q5 = at<q128>(fr + 256);
                    q6 = at<q128>(fr + 272);
                    w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                    w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                    w13 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
                    w7 = q4.lo >> 32 | q5.lo >> 32 << 32;
                    w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
                    w8 = q4.hi >> 32 | q5.hi >> 32 << 32;
                    w3 = (uint64_t)(uint32_t)q6.lo | w11 << 32;
                    w4 = q6.lo >> 32 | w11 >> 32 << 32;
                    w5 = (uint64_t)(uint32_t)q6.hi | w12 << 32;
                    w6 = q6.hi >> 32 | w12 >> 32 << 32;
                    x91 = asfloat((uint32_t)w13);
                    x92 = asfloat((uint32_t)(w13 >> 32));
                    x93 = asfloat((uint32_t)w3);
                    x10 = asfloat((uint32_t)(w3 >> 32));
                    x94 = asfloat((uint32_t)w7);
                    x95 = asfloat((uint32_t)(w7 >> 32));
                    x96 = asfloat((uint32_t)w4);
                    x97 = asfloat((uint32_t)(w4 >> 32));
                    x11 = asfloat((uint32_t)w14);
                    x98 = asfloat((uint32_t)(w14 >> 32));
                    x99 = asfloat((uint32_t)w5);
                    x100 = asfloat((uint32_t)(w5 >> 32));
                    x101 = vuadd(vuadd(vuadd(vumul(fin(x10), x88), vumul(fin(x97), x89)), vumul(fin(x100), x90)), vumul(1.0f, x12));
                    at<float>(fr + 240) = x91;
                    at<float>(fr + 244) = x92;
                    at<float>(fr + 248) = x93;
                    at<float>(fr + 252) = x10;
                    at<float>(fr + 256) = x94;
                    at<float>(fr + 260) = x95;
                    at<float>(fr + 264) = x96;
                    at<float>(fr + 268) = x97;
                    at<float>(fr + 272) = x11;
                    at<float>(fr + 276) = x98;
                    at<float>(fr + 280) = x99;
                    at<float>(fr + 284) = x100;
                    at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(fin(x91), x88), vumul(fin(x94), x89)), vumul(fin(x11), x90)), vumul(0.0f, x12));
                    at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(fin(x92), x88), vumul(fin(x95), x89)), vumul(fin(x98), x90)), vumul(0.0f, x12));
                    at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(fin(x93), x88), vumul(fin(x96), x89)), vumul(fin(x99), x90)), vumul(0.0f, x12));
                    at<float>(fr + 300) = vuadd(vusub(x101, x101), 1.0f);
                    x102 = fin(at<float>(fr + 80));
                    x103 = fin(at<float>(fr + 84));
                    x104 = fin(at<float>(fr + 88));
                    x105 = fin(at<float>(fr + 92));
                    x106 = at<float>(fr + 244);
                    x107 = at<float>(fr + 248);
                    x108 = at<float>(fr + 252);
                    x109 = at<float>(fr + 260);
                    x110 = at<float>(fr + 264);
                    x111 = at<float>(fr + 268);
                    x112 = at<float>(fr + 276);
                    x113 = at<float>(fr + 280);
                    x114 = at<float>(fr + 284);
                    x115 = at<float>(fr + 292);
                    x116 = at<float>(fr + 296);
                    x117 = at<float>(fr + 300);
                    at<float>(fr + 304) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), x102), vumul(fin(at<float>(fr + 256)), x103)), vumul(fin(at<float>(fr + 272)), x104)), vumul(fin(at<float>(fr + 288)), x105));
                    at<float>(fr + 308) = vuadd(vuadd(vuadd(vumul(fin(x106), x102), vumul(fin(x109), x103)), vumul(fin(x112), x104)), vumul(fin(x115), x105));
                    at<float>(fr + 312) = vuadd(vuadd(vuadd(vumul(fin(x107), x102), vumul(fin(x110), x103)), vumul(fin(x113), x104)), vumul(fin(x116), x105));
                    at<float>(fr + 316) = vuadd(vuadd(vuadd(vumul(fin(x108), x102), vumul(fin(x111), x103)), vumul(fin(x114), x104)), vumul(fin(x117), x105));
                    x118 = fin(at<float>(fr + 112));
                    x119 = fin(at<float>(fr + 116));
                    x120 = fin(at<float>(fr + 120));
                    x6 = at<float>(fr + 124);
                    x121 = fin(x6);
                    x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 244)), x118), vumul(fin(at<float>(fr + 260)), x119)), vumul(fin(at<float>(fr + 276)), x120)), vumul(fin(at<float>(fr + 292)), x121));
                    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 248)), x118), vumul(fin(at<float>(fr + 264)), x119)), vumul(fin(at<float>(fr + 280)), x120)), vumul(fin(at<float>(fr + 296)), x121));
                    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 252)), x118), vumul(fin(at<float>(fr + 268)), x119)), vumul(fin(at<float>(fr + 284)), x120)), vumul(fin(at<float>(fr + 300)), x121));
                    at<float>(fr + 320) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), x118), vumul(fin(at<float>(fr + 256)), x119)), vumul(fin(at<float>(fr + 272)), x120)), vumul(fin(at<float>(fr + 288)), x121));
                    at<float>(fr + 324) = x7;
                    at<float>(fr + 328) = x8;
                    at<float>(fr + 332) = x9;
                    x1 = at<float>(fr + 320);
                    if (!(0.0f < fin(at<float>(fr + 304))) || fin(x1) >= 0.0f)
                    {
                        n5 = 0;
                        w9 = w4;
                        w10 = w6;
                    }
                    else
                    {
                        n5 = 1;
                        w9 = w4;
                        w10 = w6;
                    }
                }
            }
            if (n5 != 0)
            {
                x122 = p1->f32_0004;
                x123 = p1->f32_0008;
                x124 = p1->f32_000c;
                p3 = fr;
                x125 = at<float>(p3 + 4);
                x126 = at<float>(p3 + 8);
                x127 = at<float>(p3 + 12);
                at<float>(fr + 208) = vusub(fin(p1->f32_0000), fin(at<float>(p3)));
                at<float>(fr + 212) = vusub(fin(x122), fin(x125));
                at<float>(fr + 216) = vusub(fin(x123), fin(x126));
                at<float>(fr + 220) = vusub(fin(x124), fin(x127));
                x128 = fin(at<float>(fr + 208));
                x129 = fin(at<float>(fr + 212));
                x130 = fin(at<float>(fr + 216));
                x131 = at<float>(fr + 220);
                x132 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130))));
                at<float>(fr + 208) = vumul(x128, x132);
                at<float>(fr + 212) = vumul(x129, x132);
                at<float>(fr + 216) = vumul(x130, x132);
                at<float>(fr + 220) = x131;
                x133 = at<float>(fr + 212);
                x134 = at<float>(fr + 216);
                x135 = at<float>(fr + 220);
                at<float>(fr + 208) = vumul(fin(at<float>(fr + 208)), 0.099999994f);
                at<float>(fr + 212) = vumul(fin(x133), 0.099999994f);
                at<float>(fr + 216) = vumul(fin(x134), 0.099999994f);
                at<float>(fr + 220) = x135;
                p4 = fr;
                x2 = at<float>(p4 + 4);
                x3 = at<float>(p4 + 8);
                x4 = at<float>(p4 + 12);
                x136 = at<float>(fr + 212);
                x137 = at<float>(fr + 216);
                x5 = vuadd(fin(x4), fin(at<float>(fr + 220)));
                at<float>(fr + 208) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 208)));
                at<float>(fr + 212) = vuadd(fin(x2), fin(x136));
                at<float>(fr + 216) = vuadd(fin(x3), fin(x137));
                at<float>(fr + 220) = x5;
                n10 = p1->p_041c;
                at<float>(fr + 220) = 1.0f;
                q7 = at<q128>(fr + 208);
                n11 = p1->i32_0420;
                p1->i16_011a = 1;
                p1->i16_0114 = n10;
                p1->i32_011c = n11;
                p1->i16_0116 = -1;
                p1->q_0100 = q7;
                p1->i32_0110 = 0;
                p1->i16_0118 = 0;
                p1->q_0070 = q7;
                n12 = p1->i32_0420;
                n13 = p1->p_00e0;
                p1->p_0080 = p1->p_041c;
                p1->i32_0084 = n12;
                p1->p_0380 = 1;
                p1->q_0060 = q7;
                if (n13 != 0)
                {
                    w2 = q7.hi;
                    x1 = 1.0f;
                }
                else
                {
                    vu.hset(2, w1);
                    vu.hset(3, q7.hi);
                    vu.hset(8, w3);
                    vu.hset(9, w4);
                    vu.hset(10, w5);
                    vu.hset(11, w6);
                    vu.hset(12, w7);
                    vu.hset(13, w8);
                    vu.hset(14, w9);
                    vu.hset(15, w10);
                    p5 = slot::GetCharacterClass(n1, xd, nd, 0x1431bc4u);
                    n14 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1431bd0u);
                    tick(8);
                    n15 = _getStopCtrlModeBaseMoveWork(n14 + 15632);
                    if (at<int32_t>(p5 + 1872) == n15)
                    {
                        w2 = q7.hi;
                        goto L_1431c00;
                    }
                    if (p1->p_0380 == 0)
                        w2 = q7.hi;
                    else
                    {
                        p6 = slot::getPassageWork(p1, 0, x1, nd, 0x1431bf8u);
                        at<int16_t>(p6 + 24) = 1;
                        w2 = q7.hi;
                    }
                }
            }
        }
    }
L_1431c00:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.set(35, x6);
    vu.set(41, x7);
    vu.set(42, x8);
    vu.set(43, x9);
    vu.set(99, x10);
    vu.set(104, x11);
    vu.set(115, x12);
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    return x1;
}

// getPathColiGroup (0x1431c58)
int32_t getPathColiGroup(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_3c50;
    return getPathColiGroupByType(n1);
}

// getAimPosFromPathManager (0x1431ca0)
int32_t getAimPosFromPathManager(int32_t n1, int32_t n2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint32_t nd{};
    float xd{};
    int32_t n3 = slot::getPassageWork(n1, 0, xd, nd, 0x1431cb8u);
    if (n3 == 0)
    {
        vu.hset(3, w1);
        return n3;
    }
    q128 q1 = at<q128>(n3);
    at<q128>(n2) = q1;
    w1 = q1.hi;
    n3 = 1;
    vu.hset(3, w1);
    return n3;
}

// deletePassageWork (0x1431d20)
void deletePassageWork(gptr<S9023> p1, uint32_t n1)
{
    const int32_t n2 = p1->i32_0380;
    if (n2 == 0)
        return;
    int32_t n3{};
    if (n1 >= (uint32_t)(n2 - 1))
        n3 = n2 - 1;
    else
    {
        uint32_t p2 = (n1 << 5) + (uint32_t)p1 + 288;
        int32_t n4 = n1;
        int32_t n5{};
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2);
            const uint64_t w2 = at<uint64_t>(p2 + 8);
            const uint64_t w3 = at<uint64_t>(p2 + 16);
            at<uint64_t>(p2 - 8) = at<uint64_t>(p2 + 24);
            at<uint64_t>(p2 - 32) = w1;
            at<uint64_t>(p2 - 24) = w2;
            at<uint64_t>(p2 - 16) = w3;
            at<int16_t>(p2 - 8) = 0;
            n5 = p1->i32_0380;
            if ((uint32_t)(n4 + 1) >= (uint32_t)(n5 - 1))
                break;
            p2 += 32;
            n4 += 1;
        }
        n3 = n5 - 1;
    }
    p1->i32_0380 = n3;
}

// resetUserPathWork (0x1431da8)
void resetUserPathWork(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1431dc8u);
    const int32_t n2 = p1->p_00a4;
    p1->p_0380 = 0;
    p1->p_0090 = 0;
    p1->i32_00a8 = 0;
    p1->i32_00ac = 0;
    p1->p_0080 = -1;
    p1->i32_0084 = -1;
    p1->p_0088 = -1;
    p1->i32_008c = -1;
    if (n2 != 0)
    {
        p1->p_00a4 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x1431e00u);
    }
    p1->i32_03a4 = -1;
    p1->p_0094 = 0;
    p1->i32_0408 = 0;
    p1->i32_040c = 0;
    p1->i32_0410 = 0;
    p1->p_041c = -1;
    p1->i32_0420 = -1;
    p1->i32_0424 = -1;
    p1->f32_00e4 = 3.1415925f;
    p1->i32_0428 = -1;
    p1->i32_042c = -1;
    p1->i32_0430 = -1;
    p1->p_00e0 = 0;
    p1->i32_03a0 = -1;
    p1->q_0000 = at<q128>(at<int32_t>(p2 + 308));
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0010 = q1;
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vumul(x1, x4);
    const float x6 = vuadd(1.0f, 1.0f);
    p1->f32_0020 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
    p1->f32_0024 = vumul(vuadd(vumul(x3, x2), x5), x6);
    p1->f32_0028 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
    p1->f32_002c = vusub(1.0f, 1.0f);
    const int32_t n3 = at<int32_t>(p2 + 308);
    vu.hset(2, q1.hi);
    const int32_t n4 = GetStageAreaNumberByPos(n3, 3.1415925f, fr, xd);
    p1->i32_03ac = n4;
    p1->i32_03a8 = n4;
    vu.set(31, x5);
    vu.set(35, vumul(x2, x4));
    slot::setDataHeaderFromAreaIdx(xd, nd, 0x0u);
}

// setLockPassageWork (0x1431ef0)
void setLockPassageWork(gptr<S1105> p1, int32_t n1)
{
    if (p1->p_0380 == 0)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getPassageWork(p1, 0, xd, nd, 0x1431f14u);
    at<int16_t>(p2 + 24) = n1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void gamecore_sub_01425CB8_0x1425cb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425cb8u); nb::gamecore_sub_01425CB8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_01425CD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425cd0u); nb::gamecore_sub_01425CD0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425CD0_0x1425cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425CD0(m, c, r); }
void lift_d1::gamecore_sub_01425D20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425d20u); e.si(2, nb::gamecore_sub_01425D20(e.i(4))); }
void gamecore_sub_01425D20_0x1425d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425D20(m, c, r); }
void lift_d1::gamecore_sub_01425D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425d88u); nb::gamecore_sub_01425D88(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425D88_0x1425d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425D88(m, c, r); }
void lift_d1::gamecore_sub_01425E70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425e70u); nb::gamecore_sub_01425E70(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425E70_0x1425e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425E70(m, c, r); }
void lift_d1::gamecore_sub_01425F78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425f78u); nb::gamecore_sub_01425F78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01425F78_0x1425f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425F78(m, c, r); }
void lift_d1::gamecore_sub_01425FE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425fe8u); nb::gamecore_sub_01425FE8(e.i(4), e.i(29)); }
void gamecore_sub_01425FE8_0x1425fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425FE8(m, c, r); }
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
void lift_d1::gamecore_sub_014266F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14266f8u); nb::gamecore_sub_014266F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_014266F8_0x14266f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014266F8(m, c, r); }
void lift_d1::gamecore_sub_01426810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426810u); nb::gamecore_sub_01426810(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426810_0x1426810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426810(m, c, r); }
void gamecore_sub_01426918_0x1426918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426918u); nb::gamecore_sub_01426918(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_01426960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426960u); nb::gamecore_sub_01426960(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01426960_0x1426960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426960(m, c, r); }
void lift_d1::gamecore_sub_014269A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14269a8u); nb::gamecore_sub_014269A8(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_014269A8_0x14269a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014269A8(m, c, r); }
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
void lift_d1::gamecore_sub_01427028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427028u); nb::gamecore_sub_01427028(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01427028_0x1427028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427028(m, c, r); }
void lift_d1::gamecore_sub_01427118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427118u); e.si(2, nb::gamecore_sub_01427118(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01427118_0x1427118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427118(m, c, r); }
void lift_d1::gamecore_sub_01427160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427160u); nb::gamecore_sub_01427160(e.i(4)); }
void gamecore_sub_01427160_0x1427160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427160(m, c, r); }
void lift_d1::gamecore_sub_014271D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14271d0u); e.si(2, nb::gamecore_sub_014271D0(e.i(4), e.i(29))); }
void gamecore_sub_014271D0_0x14271d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014271D0(m, c, r); }
void lift_d1::gamecore_sub_01427230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427230u); e.si(2, nb::gamecore_sub_01427230(e.i(4))); }
void gamecore_sub_01427230_0x1427230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427230(m, c, r); }
void lift_d1::gamecore_sub_01427270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427270u); nb::gamecore_sub_01427270(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01427270_0x1427270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427270(m, c, r); }
void lift_d1::gamecore_sub_01427360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427360u); e.si(2, nb::gamecore_sub_01427360(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01427360_0x1427360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427360(m, c, r); }
void lift_d1::gamecore_sub_01427408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427408u); e.si(2, nb::gamecore_sub_01427408(e.i(4))); }
void gamecore_sub_01427408_0x1427408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427408(m, c, r); }
void lift_d1::get_best_mode_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428520u); e.si(2, nb::get_best_mode_manager(e.i(4), e.i(5), e.i(6), e.i(29))); }
void get_best_mode_manager_0x1428520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_best_mode_manager(m, c, r); }
void gamecore_sub_01428858_0x1428858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428858u); nb::gamecore_sub_01428858(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(29)); }
void lift_d1::gamecore_sub_01428B30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428b30u); nb::gamecore_sub_01428B30(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01428B30_0x1428b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01428B30(m, c, r); }
void lift_d1::gamecore_sub_01428CD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428cd0u); nb::gamecore_sub_01428CD0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_01428CD0_0x1428cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01428CD0(m, c, r); }
void lift_d1::gamecore_sub_014296F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14296f8u); nb::gamecore_sub_014296F8(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_014296F8_0x14296f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014296F8(m, c, r); }
void lift_d1::gamecore_sub_01429BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1429bc0u); nb::gamecore_sub_01429BC0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_01429BC0_0x1429bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01429BC0(m, c, r); }
void lift_d1::gamecore_sub_01429FE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1429fe8u); nb::gamecore_sub_01429FE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01429FE8_0x1429fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01429FE8(m, c, r); }
void lift_d1::gamecore_sub_0142A818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142a818u); nb::gamecore_sub_0142A818(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0142A818_0x142a818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142A818(m, c, r); }
void lift_d1::gamecore_sub_0142B0C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142b0c0u); nb::gamecore_sub_0142B0C0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0142B0C0_0x142b0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142B0C0(m, c, r); }
void lift_d1::gamecore_sub_0142B968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142b968u); nb::gamecore_sub_0142B968(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_0142B968_0x142b968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142B968(m, c, r); }
void lift_d1::get_game_camera_mode_local_parameter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142bcd8u); nb::get_game_camera_mode_local_parameter(e.i(4), e.i(5), e.i(29)); }
void get_game_camera_mode_local_parameter_0x142bcd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_game_camera_mode_local_parameter(m, c, r); }
void lift_d1::constructor_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c0b8u); nb::constructor_game_camera_param_manager(e.i(4)); }
void constructor_game_camera_param_manager_0x142c0b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_game_camera_param_manager(m, c, r); }
void a6ad::get_cur_base_mode_condition_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c108u); e.si(2, nb::get_cur_base_mode_condition_game_camera_param_manager(e.i(4))); }
void get_cur_base_mode_condition_game_camera_param_manager_0x142c108(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_cur_base_mode_condition_game_camera_param_manager(m, c, r); }
void a6ad::get_cur_base_mode_manager_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c110u); e.si(2, nb::get_cur_base_mode_manager_game_camera_param_manager(e.i(4))); }
void get_cur_base_mode_manager_game_camera_param_manager_0x142c110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_cur_base_mode_manager_game_camera_param_manager(m, c, r); }
void lift_d1::is_base_mode_manager_update_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c118u); e.si(2, nb::is_base_mode_manager_update_game_camera_param_manager(e.i(4))); }
void is_base_mode_manager_update_game_camera_param_manager_0x142c118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_base_mode_manager_update_game_camera_param_manager(m, c, r); }
void lift_d1::get_interp_game_camera_param_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c120u); e.si(2, nb::get_interp_game_camera_param_game_camera_param_manager(e.i(4))); }
void get_interp_game_camera_param_game_camera_param_manager_0x142c120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_interp_game_camera_param_game_camera_param_manager(m, c, r); }
void lift_d1::get_interp_time_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c128u); e.sf(0, nb::get_interp_time_game_camera_param_manager(e.i(4))); }
void get_interp_time_game_camera_param_manager_0x142c128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_interp_time_game_camera_param_manager(m, c, r); }
void lift_d1::get_interp_ratio_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c148u); e.sf(0, nb::get_interp_ratio_game_camera_param_manager(e.i(4), e.i(29))); }
void get_interp_ratio_game_camera_param_manager_0x142c148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_interp_ratio_game_camera_param_manager(m, c, r); }
void lift_d1::is_base_default_dir_attr_change_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c1a0u); e.si(2, nb::is_base_default_dir_attr_change_game_camera_param_manager(e.i(4))); }
void is_base_default_dir_attr_change_game_camera_param_manager_0x142c1a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_base_default_dir_attr_change_game_camera_param_manager(m, c, r); }
void lift_d1::act_camera_cutout_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c248u); e.si(2, nb::act_camera_cutout_game_camera_param_manager(e.i(4), e.i(5))); }
void act_camera_cutout_game_camera_param_manager_0x142c248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::act_camera_cutout_game_camera_param_manager(m, c, r); }
void lift_d1::drop_camera_cutout_flag_game_camera_param_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c270u); nb::drop_camera_cutout_flag_game_camera_param_manager(e.i(4)); }
void drop_camera_cutout_flag_game_camera_param_manager_0x142c270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drop_camera_cutout_flag_game_camera_param_manager(m, c, r); }
void lift_d1::constructor_game_camera_param_update_data_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c278u); nb::constructor_game_camera_param_update_data_manager(e.i(4)); }
void constructor_game_camera_param_update_data_manager_0x142c278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_game_camera_param_update_data_manager(m, c, r); }
void lift_d1::reset_game_camera_param_update_data_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c288u); e.sf(0, nb::reset_game_camera_param_update_data_manager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void reset_game_camera_param_update_data_manager_0x142c288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_game_camera_param_update_data_manager(m, c, r); }
void lift_d1::set_update_data_game_camera_param_update_data_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c330u); e.sf(0, nb::set_update_data_game_camera_param_update_data_manager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void set_update_data_game_camera_param_update_data_manager_0x142c330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_update_data_game_camera_param_update_data_manager(m, c, r); }
void lift_d1::is_already_set_game_camera_param_update_data_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c398u); e.si(2, nb::is_already_set_game_camera_param_update_data_manager(e.i(4), e.i(5))); }
void is_already_set_game_camera_param_update_data_manager_0x142c398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_already_set_game_camera_param_update_data_manager(m, c, r); }
void lift_d1::constructor_game_camera_mode_local_parameter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c3b8u); nb::constructor_game_camera_mode_local_parameter(e.i(4)); }
void constructor_game_camera_mode_local_parameter_0x142c3b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_game_camera_mode_local_parameter(m, c, r); }
void lift_d1::get_mode_common_data_filter_base_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c428u); e.sf(0, nb::get_mode_common_data_filter_base_dist_to_look_at(e.i(4))); }
void get_mode_common_data_filter_base_dist_to_look_at_0x142c428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_mode_common_data_filter_base_dist_to_look_at(m, c, r); }
void lift_d1::gamecore_sub_0142C440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c440u); nb::gamecore_sub_0142C440(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_0142C440_0x142c440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C440(m, c, r); }
void lift_d1::gamecore_sub_0142C530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c530u); e.si(2, nb::gamecore_sub_0142C530(e.i(4), e.i(5))); }
void gamecore_sub_0142C530_0x142c530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C530(m, c, r); }
void gamecore_sub_0142C5D0_0x142c5d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c5d0u); nb::gamecore_sub_0142C5D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_0142C7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c7a0u); nb::gamecore_sub_0142C7A0(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_0142C7A0_0x142c7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C7A0(m, c, r); }
void lift_d1::gamecore_sub_0142C7F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c7f0u); nb::gamecore_sub_0142C7F0(e.i(4)); }
void gamecore_sub_0142C7F0_0x142c7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C7F0(m, c, r); }
void lift_d1::gamecore_sub_0142C870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c870u); nb::gamecore_sub_0142C870(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0142C870_0x142c870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C870(m, c, r); }
void a6ad::gamecore_sub_0142C8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c8b0u); nb::gamecore_sub_0142C8B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12)); }
void gamecore_sub_0142C8B0_0x142c8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0142C8B0(m, c, r); }
void lift_d1::initISysPathObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c928u); e.si(2, nb::initISysPathObj(e.i(4), e.i(5), e.i(6), e.i(7))); }
void initISysPathObj_0x142c928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initISysPathObj(m, c, r); }
void lift_d1::createUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ccc8u); nb::createUserPathWork(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void createUserPathWork_0x142ccc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createUserPathWork(m, c, r); }
void updateUserPathWork_0x142ce98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ce98u); e.sl(2, nb::updateUserPathWork(e.i(4), e.i(5), e.i(29))); }
void lift_d1::chkAttainExecOffsetData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142d6b0u); float r1; e.si(2, nb::chkAttainExecOffsetData(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void chkAttainExecOffsetData_0x142d6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkAttainExecOffsetData(m, c, r); }
void getNearPoint_0x142dca0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142dca0u); e.si(2, nb::getNearPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0142DF78_0x142df78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142df78u); e.sf(0, nb::gamecore_sub_0142DF78(e.i(4), e.f(0), e.i(29))); }
void lift_d1::gamecore_sub_0142E4E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142e4e8u); e.si(2, nb::gamecore_sub_0142E4E8(e.i(4), e.i(29))); }
void gamecore_sub_0142E4E8_0x142e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142E4E8(m, c, r); }
void lift_d1::gamecore_sub_0142E8F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142e8f0u); e.sf(0, nb::gamecore_sub_0142E8F0(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_0142E8F0_0x142e8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142E8F0(m, c, r); }
void lift_d1::gamecore_sub_0142ED48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ed48u); e.si(2, nb::gamecore_sub_0142ED48(e.i(4), e.i(29))); }
void gamecore_sub_0142ED48_0x142ed48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142ED48(m, c, r); }
void lift_d1::gamecore_sub_0142F060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142f060u); e.sf(0, nb::gamecore_sub_0142F060(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_0142F060_0x142f060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142F060(m, c, r); }
void lift_d1::gamecore_sub_0142F4E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142f4e8u); e.si(2, nb::gamecore_sub_0142F4E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_0142F4E8_0x142f4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142F4E8(m, c, r); }
void lift_d1::updatePathInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142f9e8u); nb::updatePathInfo(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updatePathInfo_0x142f9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updatePathInfo(m, c, r); }
void lift_d1::gamecore_sub_0142FB60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142fb60u); nb::gamecore_sub_0142FB60(e.i(4), e.i(29)); }
void gamecore_sub_0142FB60_0x142fb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142FB60(m, c, r); }
void lift_d1::widePathCollisionDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142fc88u); e.si(2, nb::widePathCollisionDirect(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29))); }
void widePathCollisionDirect_0x142fc88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::widePathCollisionDirect(m, c, r); }
void lift_d1::gamecore_sub_01430058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1430058u); e.si(2, nb::gamecore_sub_01430058(e.i(4))); }
void gamecore_sub_01430058_0x1430058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01430058(m, c, r); }
void lift_d1::gamecore_sub_01430248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1430248u); e.sf(0, nb::gamecore_sub_01430248(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.f(12))); }
void gamecore_sub_01430248_0x1430248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01430248(m, c, r); }
void lift_d1::getNearPointPosUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14303a8u); e.si(2, nb::getNearPointPosUserPathWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void getNearPointPosUserPathWork_0x14303a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNearPointPosUserPathWork(m, c, r); }
void gamecore_sub_014307E8_0x14307e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14307e8u); e.si(2, nb::gamecore_sub_014307E8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::getDeadPosAndQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14310a8u); float r1; e.si(2, nb::getDeadPosAndQuaternion(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void getDeadPosAndQuaternion_0x14310a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadPosAndQuaternion(m, c, r); }
void lift_d1::gamecore_sub_01431460(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431460u); e.si(2, nb::gamecore_sub_01431460(e.i(4), e.i(29))); }
void gamecore_sub_01431460_0x1431460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01431460(m, c, r); }
void lift_d1::gamecore_sub_01431738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431738u); e.sf(0, nb::gamecore_sub_01431738(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_01431738_0x1431738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01431738(m, c, r); }
void lift_d1::delISysPathObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c30u); nb::delISysPathObj(); }
void delISysPathObj_0x1431c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delISysPathObj(m, c, r); }
void lift_d1::setBossPathColiGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c38u); nb::setBossPathColiGroup(e.i(4)); }
void setBossPathColiGroup_0x1431c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossPathColiGroup(m, c, r); }
void lift_d1::setHorsePathColiGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c48u); nb::setHorsePathColiGroup(e.i(4)); }
void setHorsePathColiGroup_0x1431c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorsePathColiGroup(m, c, r); }
void lift_d1::getPathColiGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c58u); e.si(2, nb::getPathColiGroup(e.i(4))); }
void getPathColiGroup_0x1431c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathColiGroup(m, c, r); }
void lift_d1::getPathColiGroupByType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c70u); e.si(2, nb::getPathColiGroupByType(e.i(4))); }
void getPathColiGroupByType_0x1431c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathColiGroupByType(m, c, r); }
void getAimPosFromPathManager_0x1431ca0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ca0u); e.si(2, nb::getAimPosFromPathManager(e.i(4), e.i(5))); }
void lift_d1::getPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431d18u); e.si(2, nb::getPassageNum(e.i(4))); }
void getPassageNum_0x1431d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPassageNum(m, c, r); }
void deletePassageWork_0x1431d20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431d20u); nb::deletePassageWork(e.i(4), e.i(5)); }
void lift_d1::setDataHeaderFromAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431da0u); e.si(2, nb::setDataHeaderFromAreaIdx()); }
void setDataHeaderFromAreaIdx_0x1431da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDataHeaderFromAreaIdx(m, c, r); }
void lift_d1::resetUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431da8u); nb::resetUserPathWork(e.i(4), e.i(5), e.i(29)); }
void resetUserPathWork_0x1431da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetUserPathWork(m, c, r); }
void lift_d1::setRealColJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ed0u); nb::setRealColJudgeFunc(e.i(4), e.i(5)); }
void setRealColJudgeFunc_0x1431ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRealColJudgeFunc(m, c, r); }
void lift_d1::getRealColJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ed8u); e.si(2, nb::getRealColJudgeFunc(e.i(4))); }
void getRealColJudgeFunc_0x1431ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRealColJudgeFunc(m, c, r); }
void lift_d1::setSelfColAndNearMinDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ee0u); nb::setSelfColAndNearMinDist(e.i(4), e.i(5), e.f(12)); }
void setSelfColAndNearMinDist_0x1431ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelfColAndNearMinDist(m, c, r); }
void lift_d1::setLockPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ef0u); nb::setLockPassageWork(e.i(4), e.i(5)); }
void setLockPassageWork_0x1431ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLockPassageWork(m, c, r); }
void lift_d1::setStabilizeYPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f38u); nb::setStabilizeYPathWork(e.i(4), e.i(5)); }
void setStabilizeYPathWork_0x1431f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setStabilizeYPathWork(m, c, r); }
void lift_d1::setAngleStabilizeYPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f40u); nb::setAngleStabilizeYPathWork(e.i(4), e.i(5)); }
void setAngleStabilizeYPathWork_0x1431f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAngleStabilizeYPathWork(m, c, r); }
void lift_d1::setRayByRealColPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f48u); nb::setRayByRealColPathWork(e.i(4), e.i(5)); }
void setRayByRealColPathWork_0x1431f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRayByRealColPathWork(m, c, r); }
void lift_d1::setPassageWideRayPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f50u); nb::setPassageWideRayPathWork(e.i(4), e.i(5)); }
void setPassageWideRayPathWork_0x1431f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPassageWideRayPathWork(m, c, r); }
void lift_d1::setExecRayChkPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f58u); nb::setExecRayChkPathWork(e.i(4), e.i(5)); }
void setExecRayChkPathWork_0x1431f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecRayChkPathWork(m, c, r); }
#endif
