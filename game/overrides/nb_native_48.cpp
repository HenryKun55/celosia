// nb_native_48.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// free_camera_vs_ofst_cntrl_param_segment (0x1412648)
int32_t free_camera_vs_ofst_cntrl_param_segment(int32_t n1)
{
    int32_t n2 = 18855384;
    int32_t n3 = 0;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n2);
        if (n4 == n1)
        {
            at<int32_t>(n2) = 0;
            return n4;
        }
        const bool b1 = n3 + 1 < 10;
        if (!b1)
        {
            trap(0x1412680u);
            return (int32_t)(b1);
        }
        n2 += 4;
        n3 += 1;
    }
}

// doit_camera_pause_rise (0x1412690)
float doit_camera_pause_rise(gptr<S2789> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    at<float>(fr + 192) = 4.5f;
    lib::memset(fr + 144, 0, 16);
    lib::memset(fr + 160, 0, 16);
    if (p1->i32_0000 != 0)
        p1->f32_0004 = fin(p1->f32_0004) + fin(g::f32_014657c0);
    else
        p1->i32_0004 = 0;
    const float x1 = gamecore_sub_01412AA0(p1);
    const float x2 = gamecore_sub_01412B18(p1);
    const float x3 = GAMEUTIL_get_interp_value(1e+02f, p1->f32_0040, x1);
    gamecore_sub_01412B90(fr + 160, p1);
    const float x4 = GAMEUTIL_get_interp_yaw(p1->f32_0030, at<float>(fr + 160), x1);
    const float x5 = p1->f32_0034;
    const float x6 = at<float>(fr + 164);
    at<float>(fr + 144) = x4;
    const float x7 = GAMEUTIL_get_interp_pitch(x5, x6, x1);
    const float x8 = p1->f32_0038;
    const float x9 = at<float>(fr + 168);
    at<float>(fr + 148) = x7;
    const float x10 = GAMEUTIL_get_interp_yaw(x8, x9, x2);
    const float x11 = at<float>(fr + 148);
    const float x12 = at<float>(fr + 144);
    at<float>(fr + 152) = x10;
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByEulerYXZ(fr + 64, -x11, x12, x10, fr, xd, nd, 0x14127acu);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = fin(at<float>(fr + 76));
    const float x17 = vumul(fin(at<float>(fr + 68)), x15);
    const float x18 = vumul(fin(at<float>(fr + 72)), x13);
    const float x19 = vumul(fin(at<float>(fr + 64)), x14);
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vuadd(x19, vumul(x22, x15));
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x21, x25);
    const float x30 = vumul(x22, x23);
    const float x31 = vumul(x20, x24);
    at<float>(fr + 80) = vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13)));
    at<float>(fr + 84) = vusub(x30, vumul(x24, x16));
    at<float>(fr + 88) = vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f));
    at<float>(fr + 100) = vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14)));
    at<float>(fr + 104) = vusub(x31, vumul(x25, x16));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vusub(x29, vumul(x23, x16));
    at<float>(fr + 116) = vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 120) = vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15)));
    at<float>(fr + 124) = 0.0f;
    at<float>(fr + 128) = 0.0f;
    at<float>(fr + 132) = 0.0f;
    at<float>(fr + 136) = 0.0f;
    at<float>(fr + 140) = 1.0f;
    vu.set(41, x24);
    vu.set(42, x25);
    slot::iosApplyRotMatrix(fr + 16, fr + 80, g::a_001e0fc0, xd, nd, 0x1412840u);
    slot::iosApplyRotMatrix(fr + 32, fr + 80, g::a_001e0fb0, xd, nd, 0x1412858u);
    CAM_get_camera_position_by_look_at(fr, fr + 16, (uint32_t)p1 + 32, x3);
    const uint32_t p3 = fr;
    const float x32 = at<float>(p3 + 4);
    const float x33 = at<float>(p3 + 8);
    const float x34 = at<float>(p3 + 12);
    const float x35 = p1->f32_0024;
    const float x36 = p1->f32_0028;
    at<float>(fr + 48) = vusub(fin(at<float>(p3)), fin(p1->f32_0020));
    at<float>(fr + 52) = vusub(fin(x32), fin(x35));
    at<float>(fr + 56) = vusub(fin(x33), fin(x36));
    at<float>(fr + 60) = x34;
    at<int32_t>(fr + 52) = 0;
    const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, fr + 192, fr + 48, xd);
    float x37{};
    if (n1 != 1)
        x37 = p1->f32_0048;
    else if (!(fin(p1->f32_0044) < fin(at<float>(fr + 192))))
        x37 = p1->f32_0048;
    else
    {
        const uint32_t p4 = fr;
        const float x38 = at<float>(p4 + 4);
        const float x39 = at<float>(p4 + 8);
        const float x40 = at<float>(p4 + 12);
        const float x41 = p1->f32_0024;
        const float x42 = p1->f32_0028;
        at<float>(fr + 176) = vusub(fin(at<float>(p4)), fin(p1->f32_0020));
        at<float>(fr + 180) = vusub(fin(x38), fin(x41));
        at<float>(fr + 184) = vusub(fin(x39), fin(x42));
        at<float>(fr + 188) = x40;
        const float x43 = fdiv(fin(p1->f32_0044), fin(at<float>(fr + 192)));
        const float x44 = at<float>(fr + 180);
        const float x45 = at<float>(fr + 184);
        const float x46 = at<float>(fr + 188);
        at<float>(fr + 176) = vumul(fin(at<float>(fr + 176)), x43);
        at<float>(fr + 180) = vumul(fin(x44), x43);
        at<float>(fr + 184) = vumul(fin(x45), x43);
        at<float>(fr + 188) = x46;
        const float x47 = p1->f32_0024;
        const float x48 = p1->f32_0028;
        const float x49 = p1->f32_002c;
        const float x50 = at<float>(fr + 180);
        const float x51 = at<float>(fr + 184);
        const uint32_t p5 = fr;
        at<float>(p5) = vuadd(fin(p1->f32_0020), fin(at<float>(fr + 176)));
        at<float>(p5 + 4) = vuadd(fin(x47), fin(x50));
        at<float>(p5 + 8) = vuadd(fin(x48), fin(x51));
        at<float>(p5 + 12) = x49;
        x37 = p1->f32_0048;
    }
    set_camera_parameter_cameraman(p2, fr, fr + 16, fr + 32, x37);
    if (p1->i32_0000 != 2)
        return 0.0f;
    const float x52 = g::f32_0146c428;
    if (fin(x52) <= fin(p1->f32_0004))
    {
        p1->i32_0000 = 0;
        return x52;
    }
    return x52;
}

// constructor_camera_pause_rise (0x1412970)
void constructor_camera_pause_rise(gptr<S8514> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->q_0010 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    q128 q2 = g::q_001e0f90;
    p1->f32_0048 = 45.0f;
    p1->q_0030 = q2;
    p1->f32_0040 = 4.5f;
    p1->f32_0044 = 4.5f;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// init_camera_pause_rise (0x14129c0)
void init_camera_pause_rise(gptr<S8515> p1, gptr<S8516> p2)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 1;
    p1->i32_0004 = 0;
    q128 q1 = p2->q_1490;
    p1->q_0010 = q1;
    q128 q2 = p2->q_14a0;
    p1->q_0020 = q2;
    p1->f32_0030 = p2->f32_14c0;
    p1->f32_0034 = p2->f32_14c4;
    const float x1 = p2->f32_1534;
    p1->i32_003c = 0;
    p1->f32_0038 = x1;
    p1->f32_0040 = p2->f32_14c8;
    const float x2 = p2->f32_149c;
    const float x3 = p2->f32_14ac;
    const float x4 = vusub(fin(p2->f32_1490), fin(p2->f32_14a0));
    const float x5 = vusub(fin(p2->f32_1498), fin(p2->f32_14a8));
    p1->f32_0044 = vusqrt(vuadd(vumul(x4, x4), vumul(x5, x5)));
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    const float x6 = get_view_angle_camera_view_angle_cntrl((uint32_t)p2 + 5432);
    p1->f32_0048 = x6;
    vu.set(31, vusub(fin(x2), fin(x3)));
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
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    float x2{}, x3{}, x4{};
    gptr<S6289> p3{}, p4{}, p5{};
    n2 = CAM_get_target_obj(n1 + 5548);
    x2 = GAMEUTIL_get_object_move_noise(n2, fr);
    n3 = is_this_camera_region_alive(p1->p_000c, p1->i32_0010, x2, fr);
    p1->p_000c = n3;
    n4 = get_region_type_camera_region(n3);
    if (n4 == 1)
    {
        x3 = get_hit_region_ofst_camera_region(p1->p_000c);
        if (xlt(x2, x3))
            x2 = get_hit_region_ofst_camera_region(p1->p_000c);
    }
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 208, x2, 2.0f);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 208, n1 + 10160, x1);
    n5 = get_camera_obj(p2);
    n6 = GAMEUTIL_is_boss_booting();
    n7 = get_apply_camera_region(n2, p1->i32_00d8, p1->u64_00e0, p1->p_000c, n5, n6, fr);
    p3 = p1->p_000c;
    if (p3 == 0)
        n8 = 1;
    else
    {
        if ((uint32_t)p3 == n7)
        {
            n8 = 1;
            goto L_1412df8;
        }
        n9 = get_priority_camera_region(p3);
        n10 = get_priority_camera_region(n7);
        if (n9 < n10)
        {
            n8 = 1;
            goto L_1412df8;
        }
        p4 = p1->p_000c;
        p1->f32_0014 = xadd(p1->f32_0014, x1);
        x4 = get_change_grace_time_camera_region(p4);
        n8 = xle(p1->f32_0014, x4) ? 0 : 1;
    }
L_1412df8:;
    if (n8 != 1)
        p5 = p1->p_000c;
    else
    {
        p1->p_000c = n7;
        p1->i32_0014 = 0;
        p5 = p1->p_000c;
    }
    if (p5 == 0)
    {
        p1->i32_0010 = -1;
        return;
    }
    n11 = get_manage_object_id_camera_region(p5);
    p1->i32_0010 = n11;
}

// gamecore_sub_01412E58 (0x1412e58)
void gamecore_sub_01412E58(gptr<S8522> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint64_t w1{};
    uint32_t p2{};
    float x2{}, x3{};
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
        n4 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr);
        p1->i32_0018 = n4;
        if (n4 == 0)
            n3 = 0;
        else
        {
            w1 = p1->u64_00c0;
            if (p1->i32_01b0 == n2)
            {
                tick(8);
                n5 = GetCollisionCameraAttributeShareArrayNumber(p1->p_01a0, fr);
                p1->i32_001c = n5;
                if (n5 >= 11)
                    trap(0x1412f08u);
                tick(8);
                GetCollisionCameraAttributeShareArray((uint32_t)p1 + 32, at<int32_t>((uint32_t)p1 + 336 + 80), fr);
                n6 = p1->i32_001c;
                if (0 >= n6)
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
                    if (n6 - 1 == 0)
                        break;
                    p2 += 16;
                    n6 -= 1;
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

// get_manage_obj_status_camera_place_status (0x1412fa0)
int32_t get_manage_obj_status_camera_place_status(gptr<S8523> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n14{}, n15{};
    uint32_t p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, n10{}, p11{}, n13{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    n1 = p1->i32_0008;
    if (n1 == 0)
        p2 = 0;
    else
    {
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1412fd4u);
        if (p3 == 0)
            p2 = 0;
        else
        {
            p4 = at<int32_t>(p3 + 424);
            if (p4 == 0 || at<int32_t>(p4) == 0)
                p2 = 0;
            else
            {
                p5 = slot::GetCharacterClass(p1->i32_0008, xd, nd, 0x1413000u);
                if (p5 == 0)
                    p2 = 0;
                else
                {
                    n2 = at<int32_t>(p5 + 1872);
                    if (n2 == 0)
                        p2 = 0;
                    else
                    {
                        n3 = at<int32_t>(p5 + 1400);
                        if (n3 == 0)
                            p2 = 0;
                        else
                        {
                            p6 = at<int32_t>(p3 + 424);
                            p7 = at<int32_t>(p6);
                            n4 = at<int32_t>(p7 + 32) & 0x3ffffu;
                            p8 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 32 - n4));
                            if (p8 == 0)
                                n5 = 0;
                            else
                                n5 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 12));
                            p9 = at<int32_t>(p6);
                            n6 = at<int32_t>(p9 + 32) & 0x3ffffu;
                            p10 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 32 - n6));
                            if (p10 == 0)
                                n7 = 0;
                            else
                                n7 = p10 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p10 + 16));
                            x1 = fin(GetCharacterClassCurAnimationCurFrame(p5));
                            if (n5 <= 0)
                                p2 = 0;
                            else
                            {
                                p2 = n7;
                                n8 = n7 + 4;
                                n9 = 0;
                                for (;;)
                                {
                                    n10 = at<int32_t>(p2);
                                    n11 = n10 & 0x3ffffu;
                                    p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n11));
                                    if (p11 == 0)
                                        n12 = 0;
                                    else if (p11 == at<int32_t>(g::a_001e0ed4))
                                        n12 = 0;
                                    else
                                        n12 = at<int32_t>(p11 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                                    n13 = at<int32_t>(p2 + 4);
                                    n14 = n13 & 0x3ffffu;
                                    p12 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n8 - n14));
                                    if (p12 == 0)
                                        n15 = 0;
                                    else if (p12 == at<int32_t>(g::a_001e0ed4))
                                        n15 = 0;
                                    else
                                        n15 = at<int32_t>(p12 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                                    if (n12 == 0 || n12 == n2)
                                    {
                                        if (n15 == 0)
                                            x2 = at<float>(p2 + 8);
                                        else
                                        {
                                            if (n15 != n3)
                                                goto L_14131f0;
                                            x2 = at<float>(p2 + 8);
                                        }
                                        x3 = fin(x2);
                                        if (x3 <= 0.0f)
                                            x4 = at<float>(p2 + 12);
                                        else
                                        {
                                            if (x3 > x1)
                                                goto L_14131f0;
                                            x4 = at<float>(p2 + 12);
                                        }
                                        x5 = fin(x4);
                                        if (x5 <= 0.0f)
                                            break;
                                        if (x1 <= x5)
                                            goto L_1413200;
                                    }
L_14131f0:;
                                    if (n9 + 1 >= n5)
                                    {
                                        p2 = 0;
                                        goto L_1413200;
                                    }
                                    p2 += 24;
                                    n8 += 24;
                                    n9 += 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_1413200:;
    if (p2 == 0)
        return 0;
    return at<int32_t>(p2 + 20);
}

// init_camera_place_status (0x1413230)
void init_camera_place_status(gptr<S8528> p1)
{
    p1->i32_0010 = -1;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0014 = 0;
    gamecore_sub_01413708(p1);
    GAMEUTIL_constructor_col_plane_info_filter((uint32_t)p1 + 208);
    GAMEUTIL_constructor_col_plane_info_filter((uint32_t)p1 + 336);
}

// doit_camera_place_status (0x1413280)
void doit_camera_place_status(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{};
    gptr<S6289> p3{};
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
            n5 = is_parent_obj_boss_camera_region(p3);
            if (n5 != 1)
            {
                p1->i32_0008 = 0;
                n3 = 1;
                goto L_1413318;
            }
            tick(8);
            n2 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr);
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

// get_mode_condition_segment_camera_place_status (0x1413350)
int32_t get_mode_condition_segment_camera_place_status(gptr<S2646> p1, int32_t n1, gptr<S8541> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p3{}, nd{}, p4{}, p5{};
    int32_t n2{}, n3{};
    float xd{};
    p1->i32_0000 = 0;
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            p3 = linked<0x1413388u, 0x14133c0u>();
            if (p3 == 0 || g::i32_001e0ed4 == p3)
            {
                trap(0x14133e8u);
                n2 = 0;
                goto L_14133ec;
            }
            p1->i32_0000 = at<int32_t>(p3 + 12);
            n2 = at<int32_t>(p3 + 16);
            goto L_14133ec;
        }
        p4 = slot::GetLayoutClass(p2->i32_0004, fr, xd, nd, 0x1413394u);
        p5 = at<int32_t>(p4 + 424);
        if (p5 == 0)
            return 0;
        n3 = at<int32_t>(p5);
        if (n3 == 0)
        {
            n2 = 0;
            goto L_14133ec;
        }
    }
    else
        n3 = p2->p_000c->i32_0014;
    n2 = GAMEUTIL_get_segment_num_and_data(p1, n3 + 36);
L_14133ec:;
    return n2;
}

// get_cutout_mode_manager_segment_camera_place_status (0x1413410)
int32_t get_cutout_mode_manager_segment_camera_place_status(gptr<S2646> p1, gptr<S8549> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p2->i32_0000;
    p1->i32_0000 = 0;
    int32_t n2{};
    if (n1 != 1)
    {
        if (n1 != 2)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(p2->i32_0004, fr, xd, nd, 0x1413464u);
        const uint32_t p4 = at<int32_t>(p3 + 424);
        if (p4 == 0)
            return 0;
        const int32_t n3 = at<int32_t>(p4);
        n2 = n3 == 0 ? int32_t(0) : int32_t(GAMEUTIL_get_segment_num_and_data(p1, n3 + 28));
    }
    else
        n2 = GAMEUTIL_get_segment_num_and_data(p1, (uint32_t)p2->p_000c->i32_0014 + 28);
    return n2;
}

// is_approach_rise_ok_camera_place_status (0x14134d0)
int32_t is_approach_rise_ok_camera_place_status(gptr<S8554> p1)
{
    uint64_t w1 = p1->u64_00e0;
    int32_t n1{};
    if (p1->i32_00d8 != 1)
        n1 = 0;
    else
    {
        n1 = 1;
        w1 = w1 & 0x3c0000000000ull;
    }
    if (n1 != 1 || (w1 != 0xc0000000000ull && w1 != 0x180000000000ull))
        return 1;
    return 0;
}

// is_cliff_rise_ok_camera_place_status (0x1413538)
int32_t is_cliff_rise_ok_camera_place_status(gptr<S8559> p1, gptr<S8560> p2)
{
    const int32_t n1 = p2->p_0000->i32_00fc;
    if (n1 != 1)
        return 0;
    uint64_t w1 = p1->u64_00e0;
    int32_t n2{};
    if (p1->i32_00d8 != n1)
        n2 = 0;
    else
    {
        n2 = 1;
        w1 = w1 & 0x3c0000000000ull;
    }
    if (n2 != 1 || (w1 != 0x100000000000ull && w1 != 0x180000000000ull))
        return 1;
    return 0;
}

// is_cliff_rise_delay_camera_place_status (0x14135b8)
int32_t is_cliff_rise_delay_camera_place_status(gptr<S8565> p1)
{
    uint64_t w1 = p1->u64_00e0;
    int32_t n1{};
    if (p1->i32_00d8 != 1)
        n1 = 0;
    else
    {
        n1 = 1;
        w1 = w1 & 0x3c0000000000ull;
    }
    if (n1 != 1 || w1 != 0x280000000000ull)
        return 0;
    return 1;
}

// act_local_vs_ofst_camera_place_status (0x1413608)
int32_t act_local_vs_ofst_camera_place_status(gptr<S8566> p1, gptr<S1105> p2)
{
    if ((uint32_t)p2->p_0000->i32_0030 == 1)
        return 1;
    uint64_t w1 = p1->u64_00e0;
    int32_t n2{};
    if (p1->i32_00d8 != 1)
        n2 = 0;
    else
    {
        n2 = 1;
        w1 = w1 & 0x3c0000000000ull;
    }
    if (n2 != 1 || w1 != 0x140000000000ull)
        return 0;
    return 1;
}

// act_horse_look_at_ofst_decrease_camera_place_status (0x1413668)
int32_t act_horse_look_at_ofst_decrease_camera_place_status(gptr<S8567> p1)
{
    uint64_t w1 = p1->u64_00e0;
    int32_t n1{};
    if (p1->i32_00d8 != 1)
        n1 = 0;
    else
    {
        n1 = 1;
        w1 = w1 & 0x3c0000000000ull;
    }
    if (n1 != 1 || w1 != 0x240000000000ull)
        return 0;
    return 1;
}

// act_look_at_ofst_cut_camera_place_status (0x14136b8)
int32_t act_look_at_ofst_cut_camera_place_status(gptr<S8568> p1)
{
    uint64_t w1 = p1->u64_00e0;
    int32_t n1{};
    if (p1->i32_00d8 != 1)
        n1 = 0;
    else
    {
        n1 = 1;
        w1 = w1 & 0x3c0000000000ull;
    }
    if (n1 != 1 || w1 != 0x2c0000000000ull)
        return 0;
    return 1;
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

// CAM_doit_slope_cntrl (0x14137e8)
int32_t CAM_doit_slope_cntrl(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n1 = CAM_get_target_obj((uint32_t)p2 + 572);
    q128 q1 = p2->q_00c0;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 4) = 0;
    const float x2 = at<float>(fr);
    const float x3 = at<float>(fr + 4);
    const float x4 = at<float>(fr + 8);
    const float x5 = at<float>(fr + 12);
    const float x6 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x2, x2)), vx::mul(1.0f, vx::mul(x3, x3))), vx::mul(1.0f, vx::mul(x4, x4)));
    const float x7 = vx::rsqrt(1.0f, x6);
    at<float>(fr) = vx::mul(x2, x7);
    at<float>(fr + 4) = vx::mul(x3, x7);
    at<float>(fr + 8) = vx::mul(x4, x7);
    at<float>(fr + 12) = x5;
    vu.hset(2, q1.hi);
    tick(8);
    const float x8 = GAMEUTIL_get_object_move_noise(n1, fr);
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 64, x8, 0.5f);
    tick(8);
    const float x9 = GAMEUTIL_get_object_move_noise(n1, fr);
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 192, x9, 0.5f);
    vu.set(31, x6);
    tick(8);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 64, (uint32_t)p2 + 5184, x1);
    tick(8);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 192, (uint32_t)p2 + 5184, x1);
    tick(8);
    gamecore_sub_01414210(p1, p2, fr, p3, x1, fr);
    tick(8);
    gamecore_sub_01414300(p1, p2, fr, fr);
    tick(8);
    gamecore_sub_014140B8(p1, p2);
    const gptr<S1105> p4 = p2->p_0000;
    tick(8);
    set_param_double_spring_interp_common(p1, p4->f32_00d4, p4->f32_00dc, p4->f32_00d8, -1.0f);
    tick(8);
    float x10{};
    const int32_t n2 = doit_double_spring_interp_cntrl(p1, 0, p1->f32_0038, x1, fr, x10);
    r_f0 = x10;
    return n2;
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
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{};
    uint32_t p5{}, p6{};
    uint64_t w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    gptr<S10020> p7{};
    tick(8);
    n1 = is_cliff_rise_ok_camera_place_status((uint32_t)p2 + 4720, p2);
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
                    at<float>(fr + 112) = vx::sub(p1->f32_01b0, p1->f32_01a0);
                    at<float>(fr + 116) = vx::sub(x4, x7);
                    at<float>(fr + 120) = vx::sub(x5, x8);
                    at<float>(fr + 124) = x6;
                    at<int32_t>(fr + 116) = 0;
                    x9 = at<float>(fr + 112);
                    x10 = at<float>(fr + 116);
                    x11 = at<float>(fr + 120);
                    x12 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x9, x9)), vx::mul(1.0f, vx::mul(x10, x10))), vx::mul(1.0f, vx::mul(x11, x11)));
                    x13 = fdiv(x3, vx::sqrt(x12));
                    x14 = at<float>(fr + 116);
                    x15 = at<float>(fr + 120);
                    x16 = at<float>(fr + 124);
                    at<float>(fr + 112) = vx::mul(at<float>(fr + 112), x13);
                    at<float>(fr + 116) = vx::mul(x14, x13);
                    at<float>(fr + 120) = vx::mul(x15, x13);
                    at<float>(fr + 124) = x16;
                    x17 = p1->f32_01d4;
                    x18 = p1->f32_01d8;
                    x19 = p1->f32_01dc;
                    x20 = at<float>(fr + 116);
                    x21 = at<float>(fr + 120);
                    at<float>(fr + 80) = vx::add(p1->f32_01d0, at<float>(fr + 112));
                    at<float>(fr + 84) = vx::add(x17, x20);
                    at<float>(fr + 88) = vx::add(x18, x21);
                    at<float>(fr + 92) = x19;
                    tick(8);
                    iosGetTanf(p1->f32_01e8, fr, x22);
                    at<float>(fr + 84) = xsub(at<float>(fr + 84), xmul(x22, x3));
                    tick(8);
                    n3 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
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
                    at<float>(fr + 84) = xsub(x23, 0.099999994f);
                    vu.hset(2, q5.hi);
                    vu.hset(9, q4.hi);
                    tick(8);
                    iosGetTanf(x24, fr, x25);
                    x26 = p1->f32_01ac;
                    x27 = p1->f32_01bc;
                    x28 = vx::sub(p1->f32_01a0, p1->f32_01b0);
                    x29 = vx::sub(p1->f32_01a8, p1->f32_01b8);
                    at<float>(fr + 100) = xsub(xsub(p1->f32_01a4, xmul(x25, vx::sqrt(vx::add(vx::mul(x28, x28), vx::mul(x29, x29))))), 0.099999994f);
                    tick(8);
                    n5 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
                    vu.set(31, vx::sub(x26, x27));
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
                        at<float>(fr + 112) = vx::sub(at<float>(fr + 80), at<float>(fr + 96));
                        at<float>(fr + 116) = vx::sub(x30, x33);
                        at<float>(fr + 120) = vx::sub(x31, x34);
                        at<float>(fr + 124) = x32;
                        x35 = at<float>(fr + 116);
                        x36 = at<float>(fr + 120);
                        x37 = at<float>(fr + 124);
                        at<float>(fr + 112) = vx::mul(at<float>(fr + 112), 0.98999995f);
                        at<float>(fr + 116) = vx::mul(x35, 0.98999995f);
                        at<float>(fr + 120) = vx::mul(x36, 0.98999995f);
                        at<float>(fr + 124) = x37;
                        x38 = at<float>(fr + 100);
                        x39 = at<float>(fr + 104);
                        x40 = at<float>(fr + 108);
                        x41 = at<float>(fr + 116);
                        x42 = at<float>(fr + 120);
                        p1->f32_01d0 = vx::add(at<float>(fr + 96), at<float>(fr + 112));
                        p1->f32_01d4 = vx::add(x38, x41);
                        p1->f32_01d8 = vx::add(x39, x42);
                        p1->f32_01dc = x40;
                    }
                    else
                        p1->q_01d0 = at<q128>(fr + 64);
                    p5 = (uint32_t)p1 + 416;
                    x43 = at<float>(p5 + 12);
                    p6 = (uint32_t)p1 + 464;
                    x44 = at<float>(p6 + 12);
                    x45 = vx::sub(at<float>(p5), at<float>(p6));
                    x46 = vx::sub(at<float>(p5 + 8), at<float>(p6 + 8));
                    x47 = vx::sqrt(vx::add(vx::mul(x45, x45), vx::mul(x46, x46)));
                    x48 = p1->f32_01f8;
                    if (!xle(x47, x48))
                    {
                        x49 = p1->f32_01f4;
                        p1->f32_01e0 = xsub(1.0f, fdiv(xsub(x47, x48), xsub(x49, x48)));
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
                    x2 = vx::sub(x43, x44);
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
                    at<float>(fr + 128) = vx::sub(p1->f32_0190, p1->f32_0180);
                    at<float>(fr + 132) = vx::sub(x50, x53);
                    at<float>(fr + 136) = vx::sub(x51, x54);
                    at<float>(fr + 140) = x52;
                    x55 = fdiv((float)(p1->i32_0144 + 1), (float)asint(p1->f32_01fc));
                    x56 = at<float>(fr + 132);
                    x57 = at<float>(fr + 136);
                    x58 = at<float>(fr + 140);
                    at<float>(fr + 128) = vx::mul(at<float>(fr + 128), x55);
                    at<float>(fr + 132) = vx::mul(x56, x55);
                    at<float>(fr + 136) = vx::mul(x57, x55);
                    at<float>(fr + 140) = x58;
                    x59 = p1->f32_0184;
                    x60 = p1->f32_0188;
                    x61 = p1->f32_018c;
                    x62 = at<float>(fr + 132);
                    x63 = at<float>(fr + 136);
                    at<float>(fr + 96) = vx::add(p1->f32_0180, at<float>(fr + 128));
                    at<float>(fr + 100) = vx::add(x59, x62);
                    at<float>(fr + 104) = vx::add(x60, x63);
                    at<float>(fr + 108) = x61;
                    x64 = p1->f32_018c;
                    x65 = at<float>(fr + 108);
                    x66 = vx::sub(p1->f32_0180, at<float>(fr + 96));
                    x67 = vx::sub(p1->f32_0188, at<float>(fr + 104));
                    x68 = vx::sqrt(vx::add(vx::mul(x66, x66), vx::mul(x67, x67)));
                    tick(8);
                    iosGetTanf(1.0471975f, fr, x69);
                    x70 = p1->f32_01a4;
                    q9 = at<q128>(fr + 96);
                    at<q128>(fr + 80) = q9;
                    at<float>(fr + 84) = xsub(x70, xmul(x68, x69));
                    vu.hset(9, q9.hi);
                    vu.set(31, vx::sub(x64, x65));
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
                        x71 = xsub(p1->f32_01a4, at<float>(fr + 68));
                        q11 = at<q128>(fr + 64);
                        if (!xlt(0.0f, x71))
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
                            if (!xlt(p1->f32_01c0, x72))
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
                else if (xlt(p1->f32_01e8, p1->f32_01c0))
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
            if (xle(x73, 8e+01f))
            {
                p7 = p2->p_0000;
                p1->f32_01e8 = xmul(p7->f32_0100, 0.017453292f);
                p1->f32_01ec = p7->f32_0104;
                p1->f32_01f0 = xmul(p7->f32_0108, 0.017453292f);
                p1->f32_01f4 = p7->f32_010c;
                p1->f32_01f8 = p7->f32_0110;
                p1->i32_01fc = p7->i32_0114;
                tick(8);
                n12 = is_cliff_rise_delay_camera_place_status((uint32_t)p2 + 4720);
                if (n12 != n1)
                {
                    q15 = p1->q_0100;
                    w8 = q15.lo;
                    w9 = q15.hi;
                }
                else
                {
                    x74 = p1->f32_01f8;
                    p1->f32_01f4 = xmul(p1->f32_01f4, 0.59999996f);
                    p1->f32_01f8 = xmul(x74, 0.59999996f);
                    q16 = p1->q_0100;
                    w8 = q16.lo;
                    w9 = q16.hi;
                }
                x75 = p1->f32_01f4;
                p1->q_0180 = q128{w8, w9};
                x76 = p3->f32_0004;
                x77 = p3->f32_0008;
                x78 = p3->f32_000c;
                at<float>(fr + 112) = vx::mul(p3->f32_0000, x75);
                at<float>(fr + 116) = vx::mul(x76, x75);
                at<float>(fr + 120) = vx::mul(x77, x75);
                at<float>(fr + 124) = x78;
                x79 = p1->f32_0184;
                x80 = p1->f32_0188;
                x81 = p1->f32_018c;
                x82 = at<float>(fr + 116);
                x83 = at<float>(fr + 120);
                p1->f32_0190 = vx::add(p1->f32_0180, at<float>(fr + 112));
                p1->f32_0194 = vx::add(x79, x82);
                p1->f32_0198 = vx::add(x80, x83);
                p1->f32_019c = x81;
                vu.hset(2, w9);
                tick(8);
                n13 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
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
                    x89 = vx::sub(1.0f, 0.95f);
                    p1->f32_0190 = vx::add(vx::mul(at<float>(fr + 64), 0.95f), vx::mul(p1->f32_0180, x89));
                    p1->f32_0194 = vx::add(vx::mul(x84, 0.95f), vx::mul(x87, x89));
                    p1->f32_0198 = vx::add(vx::mul(x85, 0.95f), vx::mul(x88, x89));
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
                x90 = xadd(p1->f32_0150, x1);
                p1->f32_0150 = x90;
                if (xle(1.0f, x90))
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
    const float x4 = !xle(0.0f, x3) ? p3->f32_00f4 : p3->f32_00f0;
    const float x5 = gamecore_sub_014144D0(p1->f32_0020, xmul(p3->f32_00ec, 0.017453292f), x4);
    const float x6 = gamecore_sub_014144F0(p1->f32_0024, xmul(p1->f32_0028, x5), xmul(p3->f32_00f8, 0.017453292f));
    const float x7 = p1->f32_0030;
    p1->f32_0024 = x6;
    const float x8 = xadd(x7, x6);
    p1->f32_0038 = x8;
    const float x9 = xmul(p3->f32_00e0, 0.017453292f);
    if (xlt(x9, x8))
        p1->f32_0038 = x9;
    const float x10 = xmul(p3->f32_00e4, 0.017453292f);
    if (xlt(p1->f32_0038, x10))
    {
        p1->f32_0038 = x10;
        return;
    }
}

// CAM_reset_slope_cntrl (0x14141a0)
void CAM_reset_slope_cntrl(gptr<S2874> p1)
{
    constructor_double_spring_interp_cntrl(p1, 0.0001f);
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    p1->i32_0028 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0034 = 0;
    p1->i32_0038 = 0;
    GAMEUTIL_constructor_col_plane_info_filter((uint32_t)p1 + 64);
    GAMEUTIL_constructor_col_plane_info_filter((uint32_t)p1 + 192);
    gamecore_sub_01413720(p1);
}

// gamecore_sub_01414210 (0x1414210)
void gamecore_sub_01414210(gptr<S2874> p1, gptr<S1105> p2, gptr<S2806> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, x6{};
    tick(8);
    x2 = GAMEUTIL_get_yaw_by_direction(p3, fr);
    x3 = p1->f32_0148;
    if (!xeq(x3, g::f32_0146c464))
    {
        tick(8);
        x4 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x2);
        if (!xle(0.052359875f, x4))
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
        p1->f32_0020 = x2;
        if (xlt(0.0f, x2))
        {
            if (!xle(x2, 1.3962634f))
            {
                vu.set(31, x1);
                return;
            }
            q128 q1 = p1->q_0060;
            at<q128>(fr) = q1;
            at<float>(fr + 4) = 0.0f;
            const float x3 = at<float>(fr);
            const float x4 = at<float>(fr + 4);
            const float x5 = at<float>(fr + 8);
            const float x6 = at<float>(fr + 12);
            x1 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x3, x3)), vx::mul(1.0f, vx::mul(x4, x4))), vx::mul(1.0f, vx::mul(x5, x5)));
            const float x7 = vx::rsqrt(1.0f, x1);
            at<float>(fr) = vx::mul(x3, x7);
            at<float>(fr + 4) = vx::mul(x4, x7);
            at<float>(fr + 8) = vx::mul(x5, x7);
            at<float>(fr + 12) = x6;
            vu.hset(2, q1.hi);
            const float x8 = gamecore_sub_01414408(fr, n1, fr);
            p1->f32_0028 = x8;
        }
    }
    vu.set(31, x1);
}

// gamecore_sub_014143D8 (0x14143d8)
float gamecore_sub_014143D8(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = GetPlaneSlopeDegree(p1, fr);
    return xmul(x1, 0.017453292f);
}

// gamecore_sub_01414408 (0x1414408)
float gamecore_sub_01414408(gptr<S8577> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vx::add(0.0f, 1.0f);
    const float x4 = vx::mul(p1->f32_0004, at<float>(n1 + 4));
    const float x5 = vx::mul(p1->f32_0008, at<float>(n1 + 8));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x1, x2)), vx::mul(x3, x4)), vx::mul(x3, x5))) | 0)), fr, x6, nd, 0x141443cu);
    return fdiv(xsub(1.5707963f, x6), 1.5707963f);
}

// gamecore_sub_01414468 (0x1414468)
int32_t gamecore_sub_01414468(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, uint32_t sp)
{
    tick(8);
    const int32_t n5 = CAM_get_target_riding_obj(n4 + 572);
    return player_collision_check_direct_water_surface_plus(n1, n2, n3, p1, n5, 1, sp);
}

// doit_camera_target_approach (0x1414580)
void doit_camera_target_approach(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{}, p4{};
    float xd{}, x2{}, x3{}, x4{};
    q128 q1{};
    n2 = p2->p_0000->i32_0118;
    if (n2 == 1)
    {
        tick(8);
        n3 = is_approach_rise_ok_camera_place_status((uint32_t)p2 + 4720);
        if (n3 == n2)
        {
            tick(8);
            n4 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
            if (n4 == 0)
            {
                tick(8);
                n5 = CAM_is_visible_now_target_visibility((uint32_t)p2 + 1312);
                if (n5 == n3)
                {
                    tick(8);
                    n6 = CAM_get_target_obj((uint32_t)p2 + 572);
                    p4 = slot::GetLayoutClass(n6, fr, xd, nd, 0x1414614u);
                    q1 = at<q128>(at<int32_t>(p4 + 308));
                    at<q128>(fr) = q1;
                    vu.hset(2, q1.hi);
                    tick(8);
                    n7 = GAMEUTIL_get_cur_status_status_manager(p1);
                    if (n7 != 0)
                    {
                        tick(8);
                        x2 = GAMEUTIL_get_object_move_noise(n6, fr);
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
                    gamecore_sub_01414A60(p1, p2, n1, x1, fr);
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
    tick(8);
    CAM_init_aim_angle_rot((uint32_t)p1 + 68, 1, fr);
}

// constructor_camera_target_approach (0x1414708)
void constructor_camera_target_approach(gptr<S1105> p1, uint32_t sp)
{
    GAMEUTIL_reset_status_manager(p1, 0);
    GAMEUTIL_constructor_position_filter((uint32_t)p1 + 16);
    p1->p_0040 = 0;
    CAM_init_aim_angle_rot((uint32_t)p1 + 68, 1, sp);
}

// get_upper_limit_clip_default_pitch_camera_target_approach (0x1414748)
float get_upper_limit_clip_default_pitch_camera_target_approach(gptr<S1105> p1, float x1)
{
    const int32_t n1 = GAMEUTIL_get_cur_status_status_manager(p1);
    if (n1 != 1)
        return x1;
    if (xlt(-1.4835298f, x1))
        x1 = -1.4835298f;
    return x1;
}

// is_cut_default_pitch_interp_camera_target_approach (0x1414798)
int32_t is_cut_default_pitch_interp_camera_target_approach(gptr<S1105> p1)
{
    const int32_t n1 = GAMEUTIL_get_cur_status_status_manager(p1);
    if (n1 == 1)
    {
        float xd{};
        const int32_t n2 = GAMEUTIL_is_status_change_status_manager(p1, xd);
        if (n2 == n1)
            return n2;
    }
    return 0;
}

// reset_pitch_rot_cntrl_camera_target_approach (0x14147e8)
void reset_pitch_rot_cntrl_camera_target_approach(int32_t n1)
{
    CAM_reset_aim_angle_rot(n1 + 68);
}

// act_pitch_rot_camera_target_approach (0x1414800)
float act_pitch_rot_camera_target_approach(gptr<S1105> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t n1 = GAMEUTIL_get_cur_status_status_manager(p1);
    CAM_set_interp_param_aim_rot_common((uint32_t)p1 + 68, 0.0f, 0.29999998f, fr);
    at<float>(fr) = x3;
    uint32_t nd{};
    float x4{};
    slot::CAM_doit_aim_angle_rot((uint32_t)p1 + 68, (int32_t)((n1 ^ 1) == 0), x1, x2, 0.0f, 0.0f, 1e+02f, 1.0f, 4e+01f, 0.79999995f, fr, x4, nd, 0x14148a0u);
    return x4;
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
    at<float>(fr) = vx::mul(at<float>(fr), -1.0f);
    at<float>(fr + 4) = vx::mul(x1, -1.0f);
    at<float>(fr + 8) = vx::mul(x2, -1.0f);
    at<float>(fr + 12) = x3;
    tick(8);
    const int32_t n3 = CAM_get_target_obj(n1 + 572);
    uint32_t nd{};
    float xd{};
    const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1414944u);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x4 = at<float>(fr + 12);
    const float x5 = vx::add(0.0f, 1.0f);
    const float x6 = vx::mul(vx::sub(at<float>(p6 + 4), p4->f32_0014), at<float>(fr + 4));
    const float x7 = vx::mul(vx::sub(at<float>(p6 + 8), p4->f32_0018), at<float>(fr + 8));
    const float x8 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(vx::sub(at<float>(p6), p4->f32_0010), at<float>(fr))), vx::mul(x5, x6)), vx::mul(x5, x7))) | 0));
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = p4->f32_0014;
    const float x12 = p4->f32_0018;
    const float x13 = p4->f32_001c;
    p2->f32_0000 = vx::add(p4->f32_0010, vx::mul(at<float>(fr), x8));
    p2->f32_0004 = vx::add(x11, vx::mul(x9, x8));
    p2->f32_0008 = vx::add(x12, vx::mul(x10, x8));
    p2->f32_000c = x13;
    p2->f32_0004 = xadd(p2->f32_0004, 0.59999996f);
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x4)) << 32);
    tick(8);
    const int32_t n4 = GAMEUTIL_get_cur_status_status_manager(p4);
    tick(8);
    const float x14 = gamecore_sub_01414B90(n1 + 572, n4);
    const float x15 = at<float>(fr + 4);
    const float x16 = at<float>(fr + 8);
    const float x17 = p2->f32_0004;
    const float x18 = p2->f32_0008;
    const float x19 = p2->f32_000c;
    p3->f32_0000 = vx::add(p2->f32_0000, vx::mul(at<float>(fr), x14));
    p3->f32_0004 = vx::add(x17, vx::mul(x15, x14));
    p3->f32_0008 = vx::add(x18, vx::mul(x16, x14));
    p3->f32_000c = x19;
    tick(8);
    const int32_t n5 = CAM_get_target_riding_obj(n1 + 572);
    tick(8);
    const int32_t n6 = CAM_act_ray_check_for_camera(p1, p2, p3, n2, 0, n5, fr);
    return n6;
}

// get_status_camera_target_approach (0x1414a48)
int32_t get_status_camera_target_approach(int32_t n1)
{
    return GAMEUTIL_get_cur_status_status_manager(n1);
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
            if (xle(p2->f32_0094, -0.6981317f))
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
            at<float>(fr + 80) = vx::sub(p2->f32_0060, at<float>(fr + 48));
            at<float>(fr + 84) = vx::sub(x3, x6);
            at<float>(fr + 88) = vx::sub(x4, x7);
            at<float>(fr + 92) = x5;
            x8 = p2->f32_0064;
            x9 = p2->f32_0068;
            x10 = p2->f32_006c;
            x11 = at<float>(fr + 68);
            x12 = at<float>(fr + 72);
            at<float>(fr + 96) = vx::sub(p2->f32_0060, at<float>(fr + 64));
            at<float>(fr + 100) = vx::sub(x8, x11);
            at<float>(fr + 104) = vx::sub(x9, x12);
            at<float>(fr + 108) = x10;
            at<float>(fr + 100) = 0.0f;
            at<float>(fr + 84) = 0.0f;
            x13 = vx::add(0.0f, 1.0f);
            x14 = vx::mul(at<float>(fr + 84), at<float>(fr + 100));
            x15 = vx::mul(at<float>(fr + 88), at<float>(fr + 104));
            w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(at<float>(fr + 108))) << 32;
            if (!xle(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 80), at<float>(fr + 96))), vx::mul(x13, x14)), vx::mul(x13, x15))) | 0)), 0.0f))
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
float gamecore_sub_01414B90(gptr<S8590> p1, int32_t n1)
{
    const int32_t n2 = CAM_get_target_obj(p1);
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(n2);
    const float x1 = n3 == 0 ? 1.0f : 2.0f;
    if (n1 != 1)
        return x1;
    return xadd(x1, 0.5f);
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
            const int32_t n6 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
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
            const int32_t n8 = get_cur_attr_camera_default_angle((uint32_t)p2 + 1840);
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
                    CAM_act_warp_order_camera_warp_cntrl((uint32_t)p2 + 6208);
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
                const int32_t n11 = CAM_is_acting_view_cut_avoid_cntrl((uint32_t)p2 + 5808);
                if (n11 != 0)
                    return;
                p1->i32_0000 = 0;
                return;
            }
            p1->i32_0000 = 0;
        }
    }
}

// constructor_camera_target_lost_angle (0x1414db0)
void constructor_camera_target_lost_angle(gptr<S8596> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    q128 q1 = g::q_001e0fc0;
    p1->f32_0020 = 0.0f;
    p1->q_0010 = q1;
    p1->f32_0024 = 0.0f;
    q128 q2 = g::q_001e0fd0;
    p1->q_0030 = q2;
    vu.hset(2, q2.hi);
    vu.hset(5, q1.hi);
}

// get_yaw_pitch_camera_target_lost_angle (0x1414de8)
int32_t get_yaw_pitch_camera_target_lost_angle(gptr<S2640> p1, gptr<S2639> p2, gptr<S8597> p3, gptr<S1105> p4, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->f32_0000 = x1;
    p2->f32_0000 = x2;
    const int32_t n1 = p3->i32_0000;
    if (n1 != 1)
    {
        if (n1 != 2)
            return 0;
        p1->f32_0000 = p3->f32_0020;
        const float x3 = p3->f32_0024;
        if (!xlt(x3, p2->f32_0000))
            return 1;
        p2->f32_0000 = x3;
    }
    else
        gamecore_sub_01415388(p1, fr, p3, p4, fr);
    return 1;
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
    const int32_t n2 = CAM_get_ground_contact_obj((uint32_t)p3 + 572);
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
    const int32_t n8 = CAM_is_target_float((uint32_t)p3 + 572, -1);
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
    const float x1 = get_mode_common_data_filter_base_dist_to_look_at(p2);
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
    const int32_t n2 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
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
        at<float>(fr + 32) = vx::mul(p3->f32_0010, -1.0f);
        at<float>(fr + 36) = vx::mul(x1, -1.0f);
        at<float>(fr + 40) = vx::mul(x2, -1.0f);
        at<float>(fr + 44) = x3;
        const float x4 = p4->f32_0524;
        const float x5 = p4->f32_0528;
        const float x6 = p4->f32_052c;
        const float x7 = at<float>(fr + 36);
        const float x8 = at<float>(fr + 40);
        at<float>(fr) = vx::add(p4->f32_0520, at<float>(fr + 32));
        at<float>(fr + 4) = vx::add(x4, x7);
        at<float>(fr + 8) = vx::add(x5, x8);
        at<float>(fr + 12) = x6;
        GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(fr + 48, fr + 52, (uint32_t)p4 + 112, (uint32_t)p4 + 1312, fr, p4->f32_0098);
        const float x9 = at<float>(fr + 48);
        const float x10 = at<float>(fr + 4);
        const float x11 = at<float>(fr + 8);
        const float x12 = at<float>(fr + 12);
        const float x13 = p4->f32_0524;
        const float x14 = p4->f32_0528;
        const float x15 = vx::sub(1.0f, x9);
        at<float>(fr + 16) = vx::add(vx::mul(at<float>(fr), x9), vx::mul(p4->f32_0520, x15));
        at<float>(fr + 20) = vx::add(vx::mul(x10, x9), vx::mul(x13, x15));
        at<float>(fr + 24) = vx::add(vx::mul(x11, x9), vx::mul(x14, x15));
        at<float>(fr + 28) = x12;
        const float x16 = p4->f32_0074;
        const float x17 = p4->f32_0078;
        const float x18 = p4->f32_007c;
        const float x19 = at<float>(fr + 20);
        const float x20 = at<float>(fr + 24);
        at<float>(fr + 32) = vx::sub(p4->f32_0070, at<float>(fr + 16));
        at<float>(fr + 36) = vx::sub(x16, x19);
        at<float>(fr + 40) = vx::sub(x17, x20);
        at<float>(fr + 44) = x18;
        vu.set(31, asfloat((uint32_t)(w1 >> 32)));
        float xd{};
        const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n1 == 1)
        {
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 56, fr + 60, fr + 32, fr, xd);
            float x21 = at<float>(fr + 60);
            if (xlt(1.4835298f, x21))
            {
                at<float>(fr + 60) = 1.4835298f;
                x21 = 1.4835298f;
            }
            float x22{};
            if (!xlt(x21, -1.4835298f))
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
    float x3 = xmul(p1->f32_03e8, (float)((int32_t)(n3 + 2 + (n3 + 2 >> 31)) >> 1));
    if (n3 - (((int32_t)(n3 + (n3 >> 31)) >> 1) << 1) == 1)
        x3 = -x3;
    tick(8);
    const float x4 = GAMEUTIL_increase_yaw(0, x1, x3);
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 16, x4, x2, fr);
    tick(8);
    CAM_get_camera_position_by_look_at(fr, fr + 16, (uint32_t)p2 + 112, at<float>((uint32_t)p2 + 96 + 56));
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
    const int32_t n4 = CAM_get_target_riding_obj((uint32_t)p2 + 572);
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
                n5 = !xlt(x11, x12) ? int32_t(n8) : int32_t(n9);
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

// constructor_camera_target_visible_angle_manager (0x14158c0)
void constructor_camera_target_visible_angle_manager(gptr<S8618> p1)
{
    reset_camera_target_visible_angle_manager(p1);
    set_parameter_camera_target_visible_angle_manager(p1, 15, 1.8e+02f, 2.0f);
}

// set_parameter_camera_target_visible_angle_manager (0x1415900)
void set_parameter_camera_target_visible_angle_manager(gptr<S8626> p1, uint32_t n1, float x1, float x2)
{
    p1->i32_03dc = n1;
    if (((int32_t)(n1 + (n1 >> 31)) >> 1) << 1 == n1 - 1)
        p1->i32_03dc = n1 + 1;
    int32_t n2 = p1->i32_03dc;
    if (n2 >= 21)
    {
        p1->i32_03dc = 20;
        n2 = 20;
    }
    p1->f32_03e4 = x2;
    const float x3 = xmul(x1, 0.017453292f);
    p1->f32_03e0 = x3;
    p1->f32_03e8 = fdiv(x3, (float)n2);
}

// reset_camera_target_visible_angle_manager (0x1415970)
void reset_camera_target_visible_angle_manager(gptr<S8618> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    uint32_t p2 = (uint32_t)p1 + 16;
    int32_t n1 = 19;
    q128 q1{}, q2{};
    for (;;)
    {
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 8) = 0;
        at<int32_t>(p2 + 4) = 0;
        at<int32_t>(p2 + 12) = 0;
        q1 = at<q128>(g::a_001e0fd0);
        at<q128>(p2 + 16) = q1;
        q2 = at<q128>(g::a_001e0fd0);
        at<q128>(p2 + 32) = q2;
        if (n1 - 1 < 0)
            break;
        p2 += 48;
        n1 -= 1;
    }
    p1->i32_03d0 = 0;
    p1->f32_03d4 = 0.0f;
    p1->f32_03d8 = 0.0f;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// doit_camera_target_visible_angle_manager (0x14159c8)
void doit_camera_target_visible_angle_manager(gptr<S8627> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    uint32_t p2 = (uint32_t)p1 + 16;
    int32_t n3 = 19;
    for (;;)
    {
        tick(32);
        const float x2 = p1->f32_03e4;
        if (at<int32_t>(p2) == 1)
        {
            const float x3 = xadd(at<float>(p2 + 12), x1);
            at<float>(p2 + 12) = x3;
            if (xle(x2, x3))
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
                x3 = xadd(x3, 0.08726646f);
        }
        if (xlt(x3, x1))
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
        const int32_t n2 = CAM_is_visible_now_target_visibility((uint32_t)p3 + 1312);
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
        if (xle(x3, xmul(p2->f32_03e8, 1.1999999f)))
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
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t nd{}, p5{}, n8{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 64) = n1;
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    at<float>(fr + 12) = 1.0f;
    if (n2 == 1)
    {
        n5 = 0;
        x1 = 1.0f;
    }
    else if (n2 == 2 || n2 == 8)
        n5 = slot::get_cur_camera_target(at<int32_t>(sp + 16), x1, nd, 0x1415d5cu);
    else if (n2 != 3)
    {
        if (n2 != 4)
        {
            if (n2 != 7)
            {
                if (n2 != 5)
                {
                    n5 = n2 == 6 ? n3 : 0;
                    x1 = 1.0f;
                    goto L_1415dd0;
                }
                tick(8);
                n5 = GAMEUTIL_get_obj_from_stagelayout_sheet(p4);
                goto L_1415dd0;
            }
            tick(8);
            n5 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n5 != 0)
            {
                x1 = 1.0f;
                goto L_1415dd0;
            }
        }
        tick(8);
        n5 = getBossCloudObj();
    }
    else
    {
        tick(8);
        n5 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        x1 = 1.0f;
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
            n14 = GAMEUTIL_get_boss_interest_position(fr + 16, 1, n9, n10, n7, n11, n12, n13, x1, fr, xd);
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
            x2 = p1->f32_0004;
            x3 = p1->f32_0008;
            x4 = p1->f32_000c;
            x5 = at<float>(fr + 20);
            x6 = at<float>(fr + 24);
            at<float>(fr + 48) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 16)));
            at<float>(fr + 52) = vusub(fin(x2), fin(x5));
            at<float>(fr + 56) = vusub(fin(x3), fin(x6));
            at<float>(fr + 60) = x4;
            vu.hset(2, q1.hi);
            tick(8);
            n15 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, 0, fr + 48, xd);
            if (n15 != n14)
            {
                n6 = 0;
                w1 = q1.hi;
                goto L_1415edc;
            }
            tick(8);
            n16 = CAM_get_camera_space_axisXY(0, fr + 32, fr + 48, 0.0f, fr, xd);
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
        n8 = GAMEUTIL_get_node_quaternion_posi_by_id_extend(fr, p1, n5, n4, n7, at<int32_t>(sp + 8), x1, fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        n6 = (int32_t)((n8 ^ 1) == 0);
    }
    else
    {
        tick(8);
        n18 = GAMEUTIL_get_boss_interest_position(p1, 1, n9, n10, n17, n11, n12, n13, x1, fr, xd);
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
            x7 = p2->f32_0004;
            x8 = p2->f32_0008;
            x9 = p2->f32_000c;
            p2->f32_0000 = vumul(fin(p2->f32_0000), -1.0f);
            p2->f32_0004 = vumul(fin(x7), -1.0f);
            p2->f32_0008 = vumul(fin(x8), -1.0f);
            p2->f32_000c = x9;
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

// CAM_get_interp_cam_and_look_at_posi (0x1416208)
void CAM_get_interp_cam_and_look_at_posi(gptr<S8633> p1, gptr<S8634> p2, gptr<S8635> p3, gptr<S1105> p4, gptr<S2722> p5, gptr<S2723> p6, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    const uint32_t fr = sp - 224;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    uint32_t p7{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{}, q4{};
    x4 = fin(x2);
    x5 = fin(x1);
    if (x5 > 0.0f || x4 > 0.0f)
    {
        if (1.0f > x5 || 1.0f > x4)
        {
            x6 = p4->f32_0004;
            x7 = p4->f32_0008;
            x8 = p4->f32_000c;
            x9 = p3->f32_0004;
            x10 = p3->f32_0008;
            p7 = fr;
            at<float>(p7) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
            at<float>(p7 + 4) = vusub(fin(x6), fin(x9));
            at<float>(p7 + 8) = vusub(fin(x7), fin(x10));
            at<float>(p7 + 12) = x8;
            GAMEUTIL_check_and_get_normalize_vector(fr, fr + 80, fr, xd);
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 84, fr + 88, fr, fr, xd);
            x11 = p6->f32_0004;
            x12 = p6->f32_0008;
            x13 = p6->f32_000c;
            x14 = p5->f32_0004;
            x15 = p5->f32_0008;
            at<float>(fr + 16) = vusub(fin(p6->f32_0000), fin(p5->f32_0000));
            at<float>(fr + 20) = vusub(fin(x11), fin(x14));
            at<float>(fr + 24) = vusub(fin(x12), fin(x15));
            at<float>(fr + 28) = x13;
            GAMEUTIL_check_and_get_normalize_vector(fr + 16, fr + 92, fr + 16, xd);
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 96, fr + 100, fr + 16, fr, xd);
            w2 = vu.hget(2);
            x16 = GAMEUTIL_get_interp_value(at<float>(fr + 92), at<float>(fr + 80), x2);
            x17 = fin(x16);
            x18 = GAMEUTIL_get_interp_yaw(at<float>(fr + 84), at<float>(fr + 96), x1);
            x19 = GAMEUTIL_get_interp_pitch(at<float>(fr + 88), at<float>(fr + 100), x1);
            GAMEUTIL_get_direction_by_yaw_pitch(fr + 32, x18, x19, fr);
            w3 = vu.hget(8);
            if (n1 == 0)
            {
                x35 = p5->f32_0004;
                x36 = p5->f32_0008;
                x37 = p5->f32_000c;
                x38 = p3->f32_0004;
                x39 = p3->f32_0008;
                x40 = vusub(1.0f, x4);
                p1->f32_0000 = vuadd(vumul(fin(p5->f32_0000), x4), vumul(fin(p3->f32_0000), x40));
                p1->f32_0004 = vuadd(vumul(fin(x35), x4), vumul(fin(x38), x40));
                p1->f32_0008 = vuadd(vumul(fin(x36), x4), vumul(fin(x39), x40));
                p1->f32_000c = x37;
                x41 = at<float>(fr + 36);
                x42 = at<float>(fr + 40);
                x43 = at<float>(fr + 44);
                at<float>(fr + 48) = vumul(fin(at<float>(fr + 32)), x17);
                at<float>(fr + 52) = vumul(fin(x41), x17);
                at<float>(fr + 56) = vumul(fin(x42), x17);
                at<float>(fr + 60) = x43;
                x44 = p1->f32_0004;
                x45 = p1->f32_0008;
                x46 = p1->f32_000c;
                x47 = at<float>(fr + 52);
                x48 = at<float>(fr + 56);
                p2->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 48)));
                p2->f32_0004 = vuadd(fin(x44), fin(x47));
                p2->f32_0008 = vuadd(fin(x45), fin(x48));
                p2->f32_000c = x46;
                x3 = asfloat((uint32_t)(w3 >> 32));
                goto L_1416420;
            }
            x20 = p6->f32_0004;
            x21 = p6->f32_0008;
            x22 = p6->f32_000c;
            x23 = p4->f32_0004;
            x24 = p4->f32_0008;
            x25 = vusub(1.0f, x5);
            p2->f32_0000 = vuadd(vumul(fin(p6->f32_0000), x5), vumul(fin(p4->f32_0000), x25));
            p2->f32_0004 = vuadd(vumul(fin(x20), x5), vumul(fin(x23), x25));
            p2->f32_0008 = vuadd(vumul(fin(x21), x5), vumul(fin(x24), x25));
            p2->f32_000c = x22;
            x26 = fin(-x16);
            x27 = at<float>(fr + 36);
            x28 = at<float>(fr + 40);
            x29 = at<float>(fr + 44);
            at<float>(fr + 64) = vumul(fin(at<float>(fr + 32)), x26);
            at<float>(fr + 68) = vumul(fin(x27), x26);
            at<float>(fr + 72) = vumul(fin(x28), x26);
            at<float>(fr + 76) = x29;
            x30 = p2->f32_0004;
            x31 = p2->f32_0008;
            x32 = p2->f32_000c;
            x33 = at<float>(fr + 68);
            x34 = at<float>(fr + 72);
            p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 64)));
            p1->f32_0004 = vuadd(fin(x30), fin(x33));
            p1->f32_0008 = vuadd(fin(x31), fin(x34));
            p1->f32_000c = x32;
            x3 = asfloat((uint32_t)(w3 >> 32));
        }
        else
        {
            q1 = p5->q_0000;
            p1->q_0000 = q1;
            q2 = p6->q_0000;
            p2->q_0000 = q2;
            w2 = q1.hi;
            w1 = q2.hi;
        }
    }
    else
    {
        q3 = p3->q_0000;
        p1->q_0000 = q3;
        q4 = p4->q_0000;
        p2->q_0000 = q4;
        w2 = q3.hi;
        w1 = q4.hi;
    }
L_1416420:;
    vu.set(31, x3);
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// CAM_get_safety_cam_and_look_at_posi (0x1416458)
void CAM_get_safety_cam_and_look_at_posi(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 448;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint32_t nd{}, p4{}, n11{}, p5{}, p6{}, p7{}, n13{}, n14{}, n16{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    q128 q1{}, q2{}, q4{}, q3{};
    uint64_t w3{}, w1{}, w2{};
    bool b1{};
    at<int32_t>(fr + 328) = n1;
    at<int32_t>(fr + 332) = n2;
    at<int32_t>(fr + 340) = n2 + 572;
    at<int32_t>(fr + 336) = n3;
    tick(8);
    n5 = CAM_get_target_obj(n2 + 572);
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
            x18 = GAMEUTIL_increase_yaw(0, x16, x17);
            tick(8);
            x19 = GAMEUTIL_increase_pitch(0, 0, at<float>(fr + 324), at<float>(fr + 64 + n11), 1.4835298f, -1.4835298f);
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
            n12 = CAM_get_target_riding_obj(at<int32_t>(fr + 340));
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
    n20 = CAM_get_target_riding_obj(n19);
    n21 = at<int32_t>(fr + 332);
    n22 = at<int32_t>(fr + 328);
    n23 = at<int32_t>(fr + 336);
    at<int32_t>(fr) = 1;
    vu.set(31, x1);
    tick(8);
    CAM_get_warp_position(n22, 0, fr + 16, p1, fr + 32, n23, n20, n21 + 6164, 0.099999994f, 0.39999998f, fr);
}

// CAM_doit_aim_angle_rot (0x14167d0)
float CAM_doit_aim_angle_rot(gptr<S2597> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    int32_t n2{}, n3{}, n4{};
    x9 = at<float>(sp);
    at<float>(fr + 8) = x1;
    if (n1 != 1)
        x10 = -x9;
    else
    {
        if (p1->i32_0020 == 0)
        {
            GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p1 + 36, x9);
            goto L_1416890;
        }
        x10 = -x9;
    }
    x11 = GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p1 + 36, x10);
    if (xle(x11, 0.0f))
    {
        p1->i32_0020 = 0;
        GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 36, x11, xd);
    }
L_1416890:;
    gamecore_sub_0141B488(p1, x1, x2, x3, x4);
    n2 = p1->i32_0004;
    if (n2 != 0)
    {
        p1->i32_0008 = 0;
        n3 = CAM_is_inside_of_region_aim_angle_rot(fr, fr + 4, p1, x1, x2, x4);
        if (n3 != 1)
        {
            x12 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 36);
            x13 = xmul(x12, x6);
            x14 = xmul(x12, x5);
            x15 = gamecore_sub_0141B520(p1, at<float>(fr), at<float>(fr + 4), x1);
            if (p1->i32_0000 != 0)
            {
                x16 = xmul(x13, 0.017453292f);
                x17 = xmul(xmul(x7, 0.5f), 0.017453292f);
                x18 = GAMEUTIL_get_difference_pitch_and_pitch(x1, x15);
                x19 = xle(x17, x18) ? 1.0f : fdiv(fin(x18), x17);
                powf_(x19, x8, fr, x20);
                x21 = xadd(x16, xmul(xsub(xmul(x14, 0.017453292f), x16), x20));
            }
            else
            {
                x22 = xmul(x13, 0.017453292f);
                x23 = GAMEUTIL_get_difference_yaw_and_yaw(x1, x15);
                x24 = gamecore_sub_0141B428(x23, xmul(xmul(x7, 0.5f), 0.017453292f));
                powf_(x24, x8, fr, x25);
                x21 = xadd(x22, xmul(xsub(xmul(x14, 0.017453292f), x22), x25));
            }
            x26 = p1->f32_000c;
            if (!xle(0.0f, x26))
                x27 = xmul(x21, x9);
            else
            {
                if (xlt(x26, x21))
                    x21 = x26;
                x27 = xmul(x21, x9);
            }
            n4 = gamecore_sub_01416AC8(fr + 8, p1, x1, x27, x15);
            if (n4 == 1)
            {
                p1->i32_0008 = n4;
                p1->i32_0004 = 0;
            }
            x28 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 36);
            if (!xle(x28, 0.0f))
                n2 = p1->i32_0004;
            else
            {
                p1->i32_0004 = 0;
                n2 = 0;
            }
        }
        else
        {
            p1->i32_0008 = n3;
            p1->i32_0004 = 0;
            n2 = 0;
        }
    }
    else
        p1->i32_0008 = 1;
    x29 = at<float>(fr + 8);
    if (n2 == 0)
    {
        if (p1->i32_0008 != 1)
            return x29;
        gamecore_sub_0141B480(p1);
        p1->i32_0020 = 0;
        GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 36, x29, xd);
        x29 = at<float>(fr + 8);
    }
    return x29;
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
        x5 = GAMEUTIL_increase_yaw(0, x1, x2);
        p1->f32_0000 = x5;
L_1416bdc:;
    }
    else
        GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
    x6 = p1->f32_0000;
    return GAMEUTIL_is_reach_aim_yaw_angle(p1, x1, x6, x3);
}

// gamecore_sub_01416C58 (0x1416c58)
void gamecore_sub_01416C58(gptr<S1105> p1, gptr<S6571> p2, int32_t n1, gptr<S1105> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t n6{};
    float x1{};
    n2 = GAMEUTIL_get_pre_status_status_manager((uint32_t)p1 + 52);
    if (n2 == 0)
        n3 = p1->i32_0130;
    else
    {
        n4 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
        if (n4 == 0)
            goto L_1416cc4;
        n3 = p1->i32_0130;
    }
    if (n3 != 1)
        goto L_1416cc8;
L_1416cc4:;
    p1->i32_0030 = 1;
L_1416cc8:;
    n5 = is_reset_or_lws_movie_game_camera(p3);
    if (n5 != 1)
    {
        n6 = p1->i32_0030;
        n7 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
        if (n7 != 0)
            n8 = 1;
        else
        {
            n9 = n1 + 572 + 716;
            n10 = at<int32_t>(n1 + 572 + 728);
            n11 = n10 < 2 ? n10 : 2;
            if (n11 > 0)
            {
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    n14 = GAMEUTIL_get_data_record_info(n9, n13);
                    if (at<int32_t>(n14) == 1)
                        break;
                    if (n12 + 1 >= n11)
                        goto L_1416d50;
                    n13 = n12 + 1;
                    n12 += 1;
                }
                n15 = 1;
                goto L_1416d54;
            }
L_1416d50:;
            n15 = 0;
L_1416d54:;
            n8 = n15 == 1 ? int32_t(1) : int32_t((int32_t)(n6 == 0));
        }
        x1 = GAMEUTIL_get_object_move_noise(at<int32_t>(n1 + 572), fr);
        GAMEUTIL_set_parameter_position_filter(p1, x1);
        n16 = GAMEUTIL_doit_position_filter(p1, p2, n8);
        if (n16 == 1)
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
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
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
        GAMEUTIL_set_data_by_dynamics_collision_info((uint32_t)p1 + 176, fr + 16, 0, fr, xd);
        x3 = vu.get(31);
        x4 = vu.get(35);
        w2 = vu.hget(2);
        tick(8);
        n5 = is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(p4);
        if (n5 != 0)
            n6 = p1->i32_0130;
        else
        {
            if (at<int32_t>(p4 + 4960) != 1)
                n7 = p1->p_0044;
            else
            {
                tick(8);
                n8 = is_must_reach_normal_default_angle(p2, fr);
                if (n8 != 0)
                {
                    n6 = p1->i32_0130;
                    goto L_1416f64;
                }
                n7 = p1->p_0044;
            }
            if (n7 != 0)
                n6 = p1->i32_0130;
            else
            {
                tick(8);
                n9 = GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(fr + 64, fr + 68, at<int32_t>(fr + 76), p1, (uint32_t)p2 + 96, x1);
                if (n9 != 1)
                    n6 = p1->i32_0130;
                else
                {
                    n10 = slot::GAMEUTIL_is_nearly_equal_zero(fin(at<float>(fr + 64)) - 1.0f, 0.0009999999f, xd, nd, 0x1416f20u);
                    x5 = fin(at<float>(fr + 64));
                    if (n10 != n9)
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
                    n6 = p1->i32_0130;
                }
            }
        }
L_1416f64:;
        n11 = at<int32_t>(fr + 72);
        if (n6 != 0)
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
        n6 = p1->i32_0130;
    }
    n11 = at<int32_t>(fr + 72);
L_1416f84:;
L_1416f88:;
    n12 = at<int32_t>(fr + 80);
    vu.hset(2, w2);
    vu.set(31, x3);
    vu.set(35, x4);
    tick(8);
    x11 = gamecore_sub_014171D8(n11, p1, p2, n12, n6, fr, n3, x2, fr);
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
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    int32_t n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    q128 q1{};
    uint32_t nd{}, n8{};
    uint64_t w2{}, w3{};
    bool b1{};
    at<int32_t>(fr + 180) = n1;
    at<float>(fr + 176) = 1.0f;
    x1 = fin(get_rewind_begin_dist_to_target_camera_dist_to_look_at(n2 + 4592, 1.0f));
    tick(8);
    n4 = is_acting_rewind_camera_dist_to_look_at(n2 + 4592);
    if (n4 != 1)
        n5 = 0;
    else
    {
        x2 = p2->f32_0004;
        x3 = p2->f32_0008;
        x4 = p2->f32_000c;
        x5 = p1->f32_0004;
        x6 = p1->f32_0008;
        at<float>(fr + 16) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
        at<float>(fr + 20) = vusub(fin(x2), fin(x5));
        at<float>(fr + 24) = vusub(fin(x3), fin(x6));
        at<float>(fr + 28) = x4;
        tick(8);
        n6 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, fr + 176, fr + 16, xd);
        x7 = at<float>(fr + 176);
        if (n6 != 1 || fin(x7) >= x1)
            n5 = 0;
        else
        {
            x8 = at<float>(fr + 20);
            x9 = at<float>(fr + 24);
            x10 = at<float>(fr + 28);
            at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x1);
            at<float>(fr + 36) = vumul(fin(x8), x1);
            at<float>(fr + 40) = vumul(fin(x9), x1);
            at<float>(fr + 44) = x10;
            x11 = p1->f32_0004;
            x12 = p1->f32_0008;
            x13 = p1->f32_000c;
            x14 = at<float>(fr + 36);
            x15 = at<float>(fr + 40);
            at<float>(fr) = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 32)));
            at<float>(fr + 4) = vuadd(fin(x11), fin(x14));
            at<float>(fr + 8) = vuadd(fin(x12), fin(x15));
            at<float>(fr + 12) = x13;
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
    x16 = vu.get(31);
    w2 = vu.hget(2);
    b1 = n8 == 0;
    if (b1)
        n9 = 1;
    else
    {
        tick(8);
        ConvertFromCollisionPointToDynamics(fr + 48, fr + 96, fr);
        x16 = vu.get(31);
        w2 = vu.hget(2);
        if (b1)
            n9 = 1;
        else
        {
            tick(8);
            n10 = is_acting_rewind_camera_dist_to_look_at(n2 + 4592);
            if (n10 != 1)
                n11 = at<int32_t>(fr + 180);
            else
            {
                x17 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 48)));
                x18 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 52)));
                x19 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 56)));
                x16 = vusub(fin(p1->f32_000c), fin(at<float>(fr + 60)));
                x20 = vumul(x18, x18);
                x21 = vumul(x19, x19);
                w2 = (uint64_t)(uint32_t)asint(x21) | sx64(asint(x16)) << 32;
                x22 = fin(at<float>(fr + 176));
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x17, x17), x20), x21)) | 0))) >= x22 * x22)
                {
                    vu.hset(2, w2);
                    tick(8);
                    end_rewind_camera_dist_to_look_at(n2 + 4592);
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
    vu.set(31, x16);
    vu.hset(2, w2);
    return n9;
}

// gamecore_sub_014171D8 (0x14171d8)
float gamecore_sub_014171D8(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    float x3{};
    if (n2 != 1)
    {
        if (n1 == 1)
        {
            tick(8);
            const int32_t n4 = is_acting_rewind_camera_dist_to_look_at((uint32_t)p3 + 4592);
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
                tick(8);
                update_by_yaw_pitch_mode_common_camera_data(p1, fr);
                tick(8);
                const int32_t n5 = camera_collision_check_with_keep(fr, p3, fr + 48, p1, n3, 0, fr, x3);
                if (n5 != n1)
                    return x3;
                q128 q2 = at<q128>(fr);
                p1->q_0000 = q2;
                vu.hset(2, q2.hi);
                tick(8);
                x3 = update_by_cam_and_look_at_posi_mode_common_camera_data(p1, fr);
                return x3;
            }
        }
        tick(8);
        x3 = GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl((uint32_t)p2 + 272);
        return x3;
    }
    float xd{}, x9{};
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
            uint32_t nd{};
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
    const float x19 = update_by_cam_and_look_at_posi_mode_common_camera_data(p1, fr);
    tick(8);
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p2 + 272, x19, x3);
    return x3;
}

// CAM_reset_target_offset (0x14173f0)
float CAM_reset_target_offset(gptr<S2874> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    constructor_double_spring_interp_cntrl3D(p1, 0.0009999999f, 0.0f);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 64, 0.0009999999f);
    p1->q_0060 = g::q_001e0f90;
    q128 q1 = g::q_001e0f90;
    p1->q_0070 = q1;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 144, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 144, 1e+01f, -1.0f, 5.0f, -1.0f);
    float xd{};
    reset_double_spring_interp_cntrl((uint32_t)p1 + 144, 1.0f, xd);
    p1->i32_00b0 = 0;
    q128 q3 = g::q_001e0fd0;
    p1->q_00c0 = q3;
    vu.hset(2, q3.hi);
    GAMEUTIL_constructor_look_at_vs_offset((uint32_t)p1 + 208, fr);
    constructor_aim_angle_interp_cntrl((uint32_t)p1 + 292, 0);
    constructor_aim_angle_interp_cntrl((uint32_t)p1 + 308, 2);
    p1->i32_0144 = 0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0150 = q4;
    vu.hset(2, q4.hi);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 352, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 352, 1e+01f, -1.0f, 5.0f, -1.0f);
    return gamecore_sub_0141B7A0(p1);
}

// CAM_doit_target_offset (0x1417550)
int32_t CAM_doit_target_offset(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    tick(8);
    const int32_t n2 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    int32_t n3{}, n4{};
    float x2{};
    if (n2 != 1)
        n3 = 0;
    else
    {
        tick(8);
        x2 = CAM_reset_target_offset(p1, fr);
        tick(8);
        n4 = act_camera_cutout_game_camera_param_manager((uint32_t)p3 + 80, p3);
        if (n4 != n2)
        {
            r_f0 = x2;
            return n4;
        }
        n3 = 1;
    }
    tick(8);
    gamecore_sub_01417758(p1, p2, n1, fr);
    uint32_t nd{};
    float xd{};
    slot::iosRotMatrixAxis(fr + 112, (uint32_t)p2 + 192, 1, p2->f32_01c0, fr, xd, nd, 0x1417600u);
    const float x3 = vu.get(31);
    const float x4 = g::f32_001e0fb0;
    const float x5 = g::f32_001e0fb4;
    const float x6 = g::f32_001e0fb8;
    const uint32_t p4 = (uint32_t)p2 + 192;
    const float x7 = at<float>(p4);
    const float x8 = at<float>(p4 + 4);
    const float x9 = at<float>(p4 + 8);
    at<float>(fr + 176) = vx::sub(vx::mul(x5, x9), vx::mul(x8, x6));
    at<float>(fr + 180) = vx::sub(vx::mul(x6, x7), vx::mul(x9, x4));
    at<float>(fr + 184) = vx::sub(vx::mul(x4, x8), vx::mul(x7, x5));
    at<float>(fr + 188) = vx::sub(x3, x3);
    const float x10 = at<float>(fr + 176);
    const float x11 = at<float>(fr + 180);
    const float x12 = at<float>(fr + 184);
    const float x13 = at<float>(fr + 188);
    const float x14 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x10, x10)), vx::mul(1.0f, vx::mul(x11, x11))), vx::mul(1.0f, vx::mul(x12, x12)));
    const float x15 = vx::rsqrt(1.0f, x14);
    at<float>(fr + 176) = vx::mul(x10, x15);
    at<float>(fr + 180) = vx::mul(x11, x15);
    at<float>(fr + 184) = vx::mul(x12, x15);
    at<float>(fr + 188) = x13;
    slot::iosApplyRotMatrix(fr + 16, fr + 112, fr + 176, xd, nd, 0x1417658u);
    const uint32_t p5 = (uint32_t)p2 + 192;
    const float x16 = at<float>(p5);
    const float x17 = at<float>(p5 + 4);
    const float x18 = at<float>(p5 + 8);
    const float x19 = at<float>(fr + 176);
    const float x20 = at<float>(fr + 180);
    const float x21 = at<float>(fr + 184);
    at<float>(fr + 192) = vx::sub(vx::mul(x17, x21), vx::mul(x20, x18));
    at<float>(fr + 196) = vx::sub(vx::mul(x18, x19), vx::mul(x21, x16));
    at<float>(fr + 200) = vx::sub(vx::mul(x16, x20), vx::mul(x19, x17));
    at<float>(fr + 204) = vx::sub(x14, x14);
    slot::iosApplyRotMatrix(fr + 32, fr + 112, fr + 192, xd, nd, 0x1417680u);
    tick(8);
    gamecore_sub_014178F0(fr + 48, p1, p2, p3, fr);
    tick(8);
    const float x22 = GAMEUTIL_get_dist_ratio(p2->f32_1020, 0.5f, at<float>(fr + 68));
    q128 q1 = g::q_001e0f90;
    p1->q_0080 = q1;
    at<int32_t>(fr) = (uint32_t)p2 + 160 + 32;
    at<int32_t>(fr + 8) = n3;
    vu.hset(3, q1.hi);
    tick(8);
    gamecore_sub_01417B70((uint32_t)p1 + 128, p1, fr + 48, (uint32_t)p1 + 128, p2, fr + 16, fr + 32, x1, fr);
    tick(8);
    n4 = gamecore_sub_0141B810((uint32_t)p1 + 128, p1, (uint32_t)p1 + 128, p2, p3, n3, x22, x1, fr, x2);
    r_f0 = x2;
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
    if (xle(0.0f, p3->f32_0044) || xle(0.0f, p3->f32_0048))
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p4 = slot::GetLayoutClass(p2->p_023c, fr, xd, nd, 0x14177b8u);
        int32_t n2{};
        if (p1->i32_0144 != 1)
            n2 = p2->i32_1834;
        else
        {
            tick(8);
            const float x2 = GAMEUTIL_get_object_move_noise(p2->p_023c, fr);
            const uint32_t p5 = at<int32_t>(p4 + 308);
            const float x3 = vx::sub(at<float>(p5), p1->f32_0150);
            const float x4 = vx::sub(at<float>(p5 + 4), p1->f32_0154);
            const float x5 = vx::sub(at<float>(p5 + 8), p1->f32_0158);
            x1 = vx::sub(at<float>(p5 + 12), p1->f32_015c);
            const float x6 = vx::mul(x4, x4);
            const float x7 = vx::mul(x5, x5);
            if (xle(xmul(x2, x2), asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x3, x3), x6), x7)) | 0))))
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
            at<float>(fr + 16) = vx::sub(p2->f32_0070, at<float>(p6));
            at<float>(fr + 20) = vx::sub(x8, x11);
            at<float>(fr + 24) = vx::sub(x9, x12);
            at<float>(fr + 28) = x10;
            vu.hset(2, w1);
            vu.set(31, x1);
            tick(8);
            const int32_t n3 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, 0, fr + 16, xd);
            x1 = vu.get(31);
            if (n3 == 1)
            {
                const float x13 = at<float>(fr + 20);
                const float x14 = at<float>(fr + 24);
                const float x15 = at<float>(fr + 28);
                at<float>(fr + 16) = vx::mul(at<float>(fr + 16), 0.29999998f);
                at<float>(fr + 20) = vx::mul(x13, 0.29999998f);
                at<float>(fr + 24) = vx::mul(x14, 0.29999998f);
                at<float>(fr + 28) = x15;
                const float x16 = p2->f32_0074;
                const float x17 = p2->f32_0078;
                const float x18 = p2->f32_007c;
                const float x19 = at<float>(fr + 20);
                const float x20 = at<float>(fr + 24);
                const uint32_t p7 = fr;
                at<float>(p7) = vx::add(p2->f32_0070, at<float>(fr + 16));
                at<float>(p7 + 4) = vx::add(x16, x19);
                at<float>(p7 + 8) = vx::add(x17, x20);
                at<float>(p7 + 12) = x18;
                const int32_t n4 = slot::camera_collision_check_direct(fr + 32, at<int32_t>(p4 + 308), fr, n1, 1, 0, at<int32_t>((uint32_t)p2 + 572 + 712), 1, fr, xd, nd, 0x14178a8u);
                x1 = vu.get(31);
                w1 = vu.hget(2);
                if (n4 != 0)
                {
                    p1->i32_0144 = n3;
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
void gamecore_sub_014178F0(gptr<S8636> p1, gptr<S2874> p2, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    gptr<S1105> p5{};
    int32_t n1{}, n2{}, n3{}, n6{}, n4{};
    q128 q1{}, q2{};
    float x1{}, xd{};
    uint64_t w1{}, w2{};
    uint32_t p6{}, n5{}, nd{}, p7{}, p8{};
    p5 = p3->p_0000;
    n1 = p4->p_1360;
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
    if (n1 != 4)
    {
        if (n1 != 5)
        {
            n2 = p5->p_002c;
            if (n2 == 1)
            {
                p1->i32_0018 = 3;
                p1->f32_001c = p4->p_2ed0->f32_0094;
                p1->f32_0020 = p4->p_2ed0->f32_0098;
                p1->f32_0024 = p4->p_2ed0->f32_009c;
                x1 = p4->p_2ed0->f32_00a0;
                p1->f32_0028 = x1;
                vu.hset(2, q1.hi);
                tick(8);
                n3 = GAMEUTIL_get_boss_interest_position((uint32_t)p1 + 48, 1, n1, p4, 0, 0, 0, 0, x1, fr, xd);
                w1 = vu.hget(2);
                p1->i32_002c = n3;
                p6 = 0;
                goto L_1417b2c;
            }
            if (n2 != 2)
            {
                n5 = p2->i32_00b0;
                vu.hset(2, q1.hi);
                tick(8);
                n6 = act_local_vs_ofst_camera_place_status((uint32_t)p3 + 4720, p3);
                if (n6 != 1)
                    w1 = q1.hi;
                else
                {
                    p7 = slot::GetLayoutClass(p3->p_023c, fr, xd, nd, 0x1417ae0u);
                    tick(8);
                    w2 = get_nearest_camera_vs_ofst_cntrl_position((uint32_t)p2 + 192, at<int32_t>(p7 + 308), (int32_t)((n5 ^ 2) == 0), (uint32_t)p2 + 192, fr);
                    w1 = vu.hget(2);
                    if (w2 == sx64(n6))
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
            n4 = 0;
        }
        else
        {
            p1->i32_0018 = 4;
            n4 = (uint32_t)p4 + 12288;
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
        n4 = (uint32_t)p4 + 12000;
    }
    p1->f32_0028 = at<float>(p8 + 160);
    p6 = n4;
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
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, xd{}, x18{}, x19{}, x20{}, x21{}, x22{};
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
        n5 = act_look_at_ofst_cut_camera_place_status((uint32_t)p3 + 4720);
        if (n5 != n4)
        {
            n6 = act_horse_look_at_ofst_decrease_camera_place_status((uint32_t)p3 + 4720);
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
            x3 = xmul(x3, 0.5f);
            x4 = xmul(x4, 0.5f);
        }
        else
        {
            x3 = 0.0f;
            x4 = 0.0f;
        }
    }
    x5 = at<float>((uint32_t)p3 + 4032 + 64);
L_1417c6c:;
    x6 = at<float>((uint32_t)p3 + 20 + 4);
    x7 = at<float>((uint32_t)p3 + 4032 + 68);
    x8 = at<float>((uint32_t)p3 + 20 + 12);
    x9 = at<float>((uint32_t)p3 + 20 + 24);
    x10 = at<float>((uint32_t)p3 + 20 + 20);
    n8 = p1->i32_0144;
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 8) = 0.0f;
    x11 = xadd(xmul(x2, xadd(x6, xmul(x3, x5))), xadd(x8, xmul(x4, x5)));
    at<float>(fr + 4) = xadd(x10, xmul(x9, x7));
    at<float>(fr) = x11;
    if (n8 == 1)
    {
        p5 = p3->p_0000;
        x12 = p5->f32_0044;
        if (!xle(0.0f, x12))
            x13 = p5->f32_0048;
        else
        {
            if (!xlt(x11, 0.0f))
            {
                if (!xlt(x12, x11))
                {
                    x13 = p5->f32_0048;
                    goto L_1417d28;
                }
                x14 = at<float>(fr);
            }
            else
            {
                if (!xlt(x12, -x11))
                {
                    x13 = p5->f32_0048;
                    goto L_1417d28;
                }
                x14 = at<float>(fr);
            }
            if (!xle(0.0f, x14))
                at<float>(fr) = -x12;
            else
                at<float>(fr) = x12;
            x13 = p5->f32_0048;
        }
L_1417d28:;
        if (!xle(0.0f, x13))
            goto L_1417d90;
        x15 = at<float>(fr + 4);
        if (!xlt(x15, 0.0f))
        {
            if (!xlt(x13, x15))
                goto L_1417d90;
        }
        else
        {
            n9 = at<int32_t>(sp);
            if (!xlt(x13, -x15))
                goto L_1417d94;
        }
        if (!xle(0.0f, x15))
            at<float>(fr + 4) = -x13;
        else
            at<float>(fr + 4) = x13;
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
        x16 = 1.0f;
        w1 = q1.hi;
    }
    else
    {
        n11 = at<int32_t>(sp);
        at<float>(fr) = xmul(at<float>(fr), p1->f32_017c);
        GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 112, g::a_001e0fd0, fr, 1, p4, n3, n11, fr);
        w1 = vu.hget(2);
        x16 = GAMEUTIL_get_interp_value(1.0f, p2->f32_000c, p1->f32_017c);
    }
    vu.hset(2, w1);
    doit_double_spring_interp_cntrl((uint32_t)p1 + 144, 0, x16, x1, fr, x17);
    set_param_double_spring_interp_common(p1, xmul(x17, p2->f32_0000), xmul(x17, p2->f32_0008), xmul(x17, p2->f32_0004), -1.0f);
    n12 = doit_double_spring_interp_cntrl3D(p1, (uint32_t)p1 + 112, at<int32_t>(sp + 8), x1, fr, xd);
    p6 = at<int32_t>(fr + 16);
    p7 = at<int32_t>(fr + 20);
    x18 = at<float>(p7 + 4);
    x19 = at<float>(p7 + 8);
    x20 = at<float>(p7 + 12);
    x21 = at<float>(n12 + 4);
    x22 = at<float>(n12 + 8);
    at<float>(p6) = vx::add(at<float>(p7), at<float>(n12));
    at<float>(p6 + 4) = vx::add(x18, x21);
    at<float>(p6 + 8) = vx::add(x19, x22);
    at<float>(p6 + 12) = x20;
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
    get_view_angle_camera_view_angle_cntrl((uint32_t)p3 + 456);
    n1 = p3->p_023c;
    lib::memset(fr + 16, 0, 16);
    x2 = p3->f32_01c0;
    at<float>(fr + 20) = 1.0f;
    slot::iosRotMatrixAxis(fr + 32, (uint32_t)p3 + 192, 1, x2, fr, xd, nd, 0x1417f74u);
    x3 = vu.get(31);
    x4 = g::f32_001e0fb0;
    x5 = g::f32_001e0fb4;
    x6 = g::f32_001e0fb8;
    x7 = p3->f32_00c0;
    x8 = p3->f32_00c4;
    x9 = p3->f32_00c8;
    at<float>(fr + 96) = vx::sub(vx::mul(x5, x9), vx::mul(x8, x6));
    at<float>(fr + 100) = vx::sub(vx::mul(x6, x7), vx::mul(x9, x4));
    at<float>(fr + 104) = vx::sub(vx::mul(x4, x8), vx::mul(x7, x5));
    at<float>(fr + 108) = vx::sub(x3, x3);
    x10 = at<float>(fr + 96);
    x11 = at<float>(fr + 100);
    x12 = at<float>(fr + 104);
    x13 = at<float>(fr + 108);
    x14 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x10, x10)), vx::mul(1.0f, vx::mul(x11, x11))), vx::mul(1.0f, vx::mul(x12, x12)));
    x15 = vx::rsqrt(1.0f, x14);
    at<float>(fr + 96) = vx::mul(x10, x15);
    at<float>(fr + 100) = vx::mul(x11, x15);
    at<float>(fr + 104) = vx::mul(x12, x15);
    at<float>(fr + 108) = x13;
    x16 = p3->f32_00c0;
    x17 = p3->f32_00c4;
    x18 = p3->f32_00c8;
    x19 = at<float>(fr + 96);
    x20 = at<float>(fr + 100);
    x21 = at<float>(fr + 104);
    at<float>(fr + 112) = vx::sub(vx::mul(x17, x21), vx::mul(x20, x18));
    at<float>(fr + 116) = vx::sub(vx::mul(x18, x19), vx::mul(x21, x16));
    at<float>(fr + 120) = vx::sub(vx::mul(x16, x20), vx::mul(x19, x17));
    at<float>(fr + 124) = vx::sub(x14, x14);
    slot::iosApplyRotMatrix(fr + 16, fr + 32, fr + 112, xd, nd, 0x1417ff4u);
    GAMEUTIL_get_camera_target_look_at_position(fr, n1, fr);
    GAMEUTIL_set_parameter_look_at_vs_offset((uint32_t)p1 + 208, p2->f32_001c, p2->f32_0020, p2->f32_0024, p2->f32_0028, 1.0f);
    n2 = gamecore_sub_0141B978(p2->i32_0018);
    if (n2 != 1)
    {
        n3 = gamecore_sub_0141B988(p2->i32_0018);
        if (n3 != 1)
        {
            x22 = 1.0f;
            x23 = p1->f32_00dc;
            return xmul(x22, x23);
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
            at<float>(fr + 128) = vx::sub(p1->f32_00c0, at<float>(p5));
            at<float>(fr + 132) = vx::sub(x24, x27);
            at<float>(fr + 136) = vx::sub(x25, x28);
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
                at<float>(fr + 160) = vx::sub(at<float>(p6), at<float>(p7));
                at<float>(fr + 164) = vx::sub(x29, x32);
                at<float>(fr + 168) = vx::sub(x30, x33);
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
                    if (!xle(xmul(x35, x36), 0.0f))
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
    return xmul(x22, x23);
}

// CAM_doit_post_update_new_camera_data_target_offset (0x1418350)
uint64_t CAM_doit_post_update_new_camera_data_target_offset(gptr<S8638> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 400;
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, xd{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint32_t nd{}, n5{}, n8{}, p4{}, p5{}, p6{}, p7{}, p8{};
    uint64_t w2{}, w3{}, w4{};
    bool b1{}, b2{};
    tick(8);
    n2 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    if (n2 != 1)
    {
        n3 = p2->p_0504;
        n4 = p2->p_023c;
        x3 = p1->f32_0064;
        x4 = p1->f32_0068;
        x5 = p1->f32_006c;
        x6 = p1->f32_0034;
        x7 = p1->f32_0038;
        at<float>(fr + 48) = vx::sub(p1->f32_0060, p1->f32_0030);
        at<float>(fr + 52) = vx::sub(x3, x6);
        at<float>(fr + 56) = vx::sub(x4, x7);
        at<float>(fr + 60) = x5;
        x8 = p2->f32_00f4;
        x9 = p2->f32_00f8;
        x10 = p2->f32_00fc;
        x11 = at<float>(fr + 52);
        x12 = at<float>(fr + 56);
        at<float>(fr + 64) = vx::add(p2->f32_00f0, at<float>(fr + 48));
        at<float>(fr + 68) = vx::add(x8, x11);
        at<float>(fr + 72) = vx::add(x9, x12);
        at<float>(fr + 76) = x10;
        x13 = p2->f32_00e4;
        x14 = p2->f32_00e8;
        x15 = p2->f32_00ec;
        x16 = at<float>(fr + 52);
        x17 = at<float>(fr + 56);
        at<float>(fr + 80) = vx::add(p2->f32_00e0, at<float>(fr + 48));
        at<float>(fr + 84) = vx::add(x13, x16);
        at<float>(fr + 88) = vx::add(x14, x17);
        at<float>(fr + 92) = x15;
        q1 = p2->q_0100;
        x18 = p2->f32_0118;
        at<q128>(fr + 96) = q1;
        at<float>(fr + 272) = x18;
        vu.hset(2, q1.hi);
        n5 = slot::camera_collision_check_direct(fr + 112, (uint32_t)p2 + 224, fr + 80, n1, 1, 0, n3, 1, fr, x19, nd, 0x1418494u);
        x2 = vu.get(31);
        w2 = vu.hget(2);
        w1 = vu.hget(3);
        w3 = vu.hget(4);
        b1 = n5 == 0;
        if (b1)
        {
            n6 = 0;
            x20 = 1.0f;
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
                n6 = 0;
                w2 = q2.hi;
                x20 = 1.0f;
            }
            else
            {
                at<q128>(fr + 80) = q2;
                x21 = at<float>(fr + 68);
                x22 = at<float>(fr + 72);
                x23 = at<float>(fr + 76);
                x24 = at<float>(fr + 84);
                x25 = at<float>(fr + 88);
                at<float>(fr + 96) = vx::sub(at<float>(fr + 64), at<float>(fr + 80));
                at<float>(fr + 100) = vx::sub(x21, x24);
                at<float>(fr + 104) = vx::sub(x22, x25);
                at<float>(fr + 108) = x23;
                vu.hset(2, q2.hi);
                tick(8);
                n7 = GAMEUTIL_check_and_get_normalize_vector(fr + 96, fr + 272, fr + 96, x19);
                x2 = vu.get(31);
                if (n7 != 1)
                    w2 = q2.hi;
                else
                {
                    x26 = vx::add(0.0f, 1.0f);
                    x27 = vx::mul(at<float>(fr + 20), at<float>(fr + 100));
                    x28 = vx::mul(at<float>(fr + 24), at<float>(fr + 104));
                    w2 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(at<float>(fr + 108))) << 32;
                    x19 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 16), at<float>(fr + 96))), vx::mul(x26, x27)), vx::mul(x26, x28))) | 0));
                    if (!xle(x19, 0.0f))
                    {
                        n6 = 0;
                        x20 = 1.0f;
                        goto L_1418520;
                    }
                }
                n6 = 1;
                x20 = 0.0f;
            }
        }
L_1418520:;
        if (n6 == 0)
        {
            vu.hset(2, w2);
            n8 = slot::camera_collision_check_direct(fr + 192, fr + 80, fr + 64, n1, 0, 0, n3, 1, fr, x19, nd, 0x1418548u);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            w3 = vu.hget(4);
            b2 = n8 == 0;
            if (!b2)
            {
                tick(8);
                ConvertFromCollisionPointToDynamics(fr, fr + 192, fr);
                x2 = vu.get(31);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
            }
            if ((int32_t)(b2) == 1)
                x20 = 1.0f;
            else
            {
                p4 = fr + 80;
                p5 = fr;
                x29 = vx::sub(at<float>(p4), at<float>(p5));
                x30 = vx::sub(at<float>(p4 + 4), at<float>(p5 + 4));
                x31 = vx::sub(at<float>(p4 + 8), at<float>(p5 + 8));
                x2 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x29, x29)), vx::mul(1.0f, vx::mul(x30, x30))), vx::mul(1.0f, vx::mul(x31, x31)));
                x32 = at<float>(fr + 272);
                tick(8);
                x20 = GAMEUTIL_get_dist_ratio(vx::sqrt(x2), xmul(x32, 0.39999998f), x32);
                x19 = x20;
            }
        }
        if (!xlt(x20, 1.0f))
        {
            vu.hset(2, w2);
            tick(8);
            n9 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 388);
            if (n9 == 0)
                p1->f32_0180 = 1.0f;
            else
            {
                tick(8);
                x33 = GAMEUTIL_get_object_move_noise_square(n4, fr);
                slot::iosGetCosf(0.34906584f, x34, nd, 0x1418638u);
                tick(8);
                x19 = GAMEUTIL_get_status_continue_time_status_manager((uint32_t)p1 + 388);
                if (!xlt(1.0f, x19))
                {
                    n10 = 1;
                    n11 = 0;
                    goto L_14186d0;
                }
                p6 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1418658u);
                p7 = at<int32_t>(p6 + 308);
                x35 = vx::sub(p1->f32_01a0, at<float>(p7));
                x36 = vx::sub(p1->f32_01a4, at<float>(p7 + 4));
                x37 = vx::sub(p1->f32_01a8, at<float>(p7 + 8));
                x2 = vx::sub(p1->f32_01ac, at<float>(p7 + 12));
                x38 = vx::mul(x36, x36);
                x39 = vx::mul(x37, x37);
                x19 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x35, x35), x38), x39)) | 0));
                if (xlt(x33, x19))
                {
                    p1->f32_0180 = 1.0f;
                    w2 = (uint64_t)(uint32_t)asint(x39) | sx64(asint(x2)) << 32;
                }
                else
                {
                    x40 = vx::add(0.0f, 1.0f);
                    x41 = vx::mul(p1->f32_01b4, at<float>((uint32_t)p2 + 224 + 36));
                    x42 = vx::mul(p1->f32_01b8, at<float>((uint32_t)p2 + 224 + 40));
                    w2 = (uint64_t)(uint32_t)asint(x42) | sx64(asint(at<float>((uint32_t)p2 + 224 + 44))) << 32;
                    x19 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(p1->f32_01b0, at<float>((uint32_t)p2 + 224 + 32))), vx::mul(x40, x41)), vx::mul(x40, x42))) | 0));
                    if (!xlt(x19, x34))
                    {
                        n10 = 1;
                        n11 = 0;
                        goto L_14186d0;
                    }
                    p1->f32_0180 = 1.0f;
                }
            }
            n10 = 0;
            n11 = 0;
        }
        else
        {
            vu.hset(2, w2);
            p8 = slot::GetLayoutClass(n4, fr, xd, nd, 0x14185d8u);
            x19 = p1->f32_0180;
            q3 = at<q128>(at<int32_t>(p8 + 308));
            p1->q_01a0 = q3;
            q4 = at<q128>((uint32_t)p2 + 224 + 32);
            p1->q_01b0 = q4;
            if (xlt(x20, x19))
                p1->f32_0180 = x20;
            n10 = 1;
            w2 = q3.hi;
            w1 = q4.hi;
            n11 = 1;
        }
L_14186d0:;
        vu.hset(2, w2);
        vu.hset(3, w1);
        tick(8);
        GAMEUTIL_doit_status_manager((uint32_t)p1 + 388, n10, n11, x19, x1);
        tick(8);
        n12 = doit_double_spring_interp_cntrl((uint32_t)p1 + 352, 0, p1->f32_0180, x1, fr, x43);
        w4 = sx64(n12);
    }
    else
    {
        tick(8);
        reset_double_spring_interp_cntrl((uint32_t)p1 + 352, 1.0f, x43);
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
    r_f0 = x43;
    return w4;
}

// CAM_doit_view_cut_avoid_cntrl (0x1418738)
int32_t CAM_doit_view_cut_avoid_cntrl(gptr<S2882> p1, gptr<S8639> p2, gptr<S8640> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{};
    gptr<S1105> p4{};
    int32_t n1{}, n2{};
    x2 = fin(x1);
    p4 = p3->p_0000;
    if (p2->i32_1838 != 1)
    {
        n1 = p1->i32_0000;
        if (n1 == 1)
        {
            if ((uint32_t)p4->p_006c == 101)
            {
                x3 = fin(p1->f32_0004) + x2;
                p1->f32_0004 = x3;
                if ((int32_t)(p2->i32_0564 == 0) != n1 || 0.25f > x3)
                    goto L_1418914;
            }
            p1->i32_0000 = 2;
            n1 = 2;
L_1418914:;
            if (n1 == 2)
                p1->i32_0008 = 0;
        }
        else
        {
            if ((uint32_t)p4->p_006c != 101 || p2->i32_0564 == 0)
            {
                if (n1 != 2)
                {
                    n2 = 2;
                    goto L_1418920;
                }
                x4 = fin(p1->f32_0008) + x2;
                p1->f32_0008 = x4;
                if (fin(p4->f32_0078) > x4)
                {
                    n2 = 2;
                    goto L_1418924;
                }
                if (fin(p4->f32_0094) > x4)
                    return 2;
                p1->i32_0000 = 0;
            }
            else
                p1->i32_0000 = 1;
            p1->f32_0004 = 0.0f;
            p1->f32_0008 = 0.0f;
        }
        n2 = 2;
    }
    else
    {
        p1->i32_0000 = 0;
        p1->i32_0008 = 0;
        p1->i32_0004 = 0;
        p1->i32_000c = 0;
        p1->i32_0010 = 0;
        p1->i32_0014 = 0;
        p1->f32_0018 = -1.0f;
        p1->i32_001c = 1;
        p1->f32_0020 = 1.4835298f;
        p1->f32_0024 = -1.4835298f;
        p1->i32_0028 = 1;
        p1->i32_002c = 0;
        x5 = GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 48, fr);
        GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 48, 1);
        p1->i32_000c = 0;
        gamecore_sub_0141B450((uint32_t)p1 + 12, x5, xd);
        p1->i32_0050 = 0;
        p1->f32_005c = -1.0f;
        p1->f32_0064 = 1.4835298f;
        p1->f32_0068 = -1.4835298f;
        p1->i32_0054 = 0;
        p1->i32_0058 = 0;
        p1->i32_0060 = 1;
        p1->i32_006c = 1;
        p1->i32_0070 = 0;
        x6 = GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 116, fr);
        GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 116, 1);
        p1->i32_0050 = 1;
        n2 = gamecore_sub_0141B450((uint32_t)p1 + 80, x6, xd);
    }
L_1418920:;
L_1418924:;
    return n2;
}

// CAM_doit_obstacle_avoid_cntrl (0x1418948)
int32_t CAM_doit_obstacle_avoid_cntrl(gptr<S8641> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t n2{}, nd{}, p4{}, p5{}, p6{}, p7{};
    x2 = fin(x1);
    tick(8);
    n1 = is_reset_or_lws_movie_or_cutout_game_camera(p3);
    if (n1 != 1)
    {
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 8) = 0;
        tick(8);
        gamecore_sub_0141BDD8(fr, fr + 4, 0, 0, 0, 0, 0, 0, fr);
        if (at<int32_t>(fr) <= 0)
            n1 = at<int32_t>(fr + 8);
        else
        {
            n2 = 0;
            n3 = 0;
            for (;;)
            {
                tick(32);
                n4 = p1->i32_0000;
                if (n4 != at<int32_t>(n2 + (fr + 4)))
                    n5 = 0;
                else
                {
                    p4 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1418a08u);
                    p5 = at<int32_t>(at<int32_t>(p4 + 424) + 4);
                    tick(8);
                    x3 = gamecore_sub_0141BD08(p1->i32_0000, p5, p2, fr);
                    x4 = fin(x3);
                    x5 = fin(p1->f32_0004);
                    if (0.0f >= x5)
                        p1->f32_0004 = x3;
                    else
                    {
                        if (x5 > x4)
                        {
                            if (fin(at<float>(p5 + 40)) <= x4)
                            {
                                p1->i32_0008 = 0;
                                goto L_1418a7c;
                            }
                            x6 = fin(p1->f32_0008) + x2;
                            p1->f32_0008 = x6;
                            if (fin(at<float>(p5 + 44)) < x6)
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
                    n5 = 1;
                }
                if (n5 != 0)
                    n6 = at<int32_t>(fr);
                else
                {
                    n7 = 0;
                    p6 = p1;
                    n8 = fr + 8;
                    for (;;)
                    {
                        tick(32);
                        if (n7 > 0)
                        {
                            n6 = at<int32_t>(fr);
                            goto L_1418b04;
                        }
                        if (at<int32_t>(p6) == 0)
                            break;
                        n7 += 1;
                        p6 += 12;
                        n8 += 4;
                    }
                    n9 = at<int32_t>(n2 + (fr + 4));
                    p7 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1418ad8u);
                    n10 = at<int32_t>(at<int32_t>(p7 + 424) + 4);
                    at<int32_t>(p6) = n9;
                    tick(8);
                    x7 = gamecore_sub_0141BD08(n9, n10, p2, fr);
                    at<int32_t>(p6 + 8) = 0;
                    at<float>(p6 + 4) = x7;
                    at<int32_t>(n8) = 1;
                    n6 = at<int32_t>(fr);
                }
L_1418b04:;
                if (n3 + 1 >= n6)
                    break;
                n2 = n3 + 1 << 2;
                n3 += 1;
            }
            n1 = at<int32_t>(fr + 8);
        }
        if (n1 != 0)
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
            return n1;
        }
        at<int32_t>((uint32_t)p1 + 12) = 1;
        return 1;
    }
    p1->i32_0010 = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    return n1;
}

// gamecore_sub_01418BA8 (0x1418ba8)
void gamecore_sub_01418BA8(gptr<S2713> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    GAMEUTIL_get_camera_target_look_at_position(fr, p2->p_023c, fr);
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
        uint32_t nd{};
        float xd{};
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

// CAM_constructor_follow_rot (0x1418d40)
void CAM_constructor_follow_rot(gptr<S2867> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    GAMEUTIL_constructor_interp_ratio_cntrl(p1, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(p1, 1);
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl(p1, 0.0f, 0.5f, fr, xd, nd, 0x1418d8cu);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 32, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 32, 1);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 64, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 64, 1);
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 64, 0.0f, 0.5f, fr, xd, nd, 0x1418dc8u);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 96, fr);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 128, 0.0f);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 140, fr);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 172, 0.0f);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 184, fr);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 216, 0.0f);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 228, fr);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 260, 0.0f);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 272, fr);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 304, 0.0f);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 316, fr);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 348, 0.0f);
    p1->q_0170 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0180 = q1;
    q128 q2 = g::q_001e0fd0;
    p1->f32_01a0 = 0.0f;
    p1->q_0190 = q2;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 0.0f;
    p1->f32_01b0 = 0.0f;
    p1->f32_01b4 = 0.0f;
    p1->f32_01b8 = 0.0f;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 448, 0.0009999999f, 0.0f);
    q128 q3 = g::q_001e0f90;
    p1->q_0200 = q3;
    vu.hset(3, q3.hi);
}

// gamecore_sub_01418EC0 (0x1418ec0)
void gamecore_sub_01418EC0(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = CAM_get_ground_contact_obj(n2 + 572);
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
        at<float>(fr + 32) = vx::sub(p1->f32_0180, p2->f32_00a0);
        at<float>(fr + 36) = vx::sub(x3, x6);
        at<float>(fr + 40) = vx::sub(x4, x7);
        at<float>(fr + 44) = x5;
        const float x8 = at<float>(fr + 32);
        const float x9 = at<float>(fr + 36);
        const float x10 = at<float>(fr + 40);
        const float x11 = at<float>(fr + 44);
        const float x12 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x8, x8)), vx::mul(1.0f, vx::mul(x9, x9))), vx::mul(1.0f, vx::mul(x10, x10)));
        const float x13 = vx::rsqrt(1.0f, x12);
        at<float>(fr + 32) = vx::mul(x8, x13);
        at<float>(fr + 36) = vx::mul(x9, x13);
        at<float>(fr + 40) = vx::mul(x10, x13);
        at<float>(fr + 44) = x11;
        vu.set(31, x12);
        GAMEUTIL_divide_yaw_pitch_dir(fr, 0, fr + 32, fr);
        const float x14 = GAMEUTIL_get_yaw_by_direction(fr, fr);
        if (!xlt(p4->f32_007c, 0.0f))
        {
            float x15{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p2->f32_0090, x14, x15);
            x2 = GAMEUTIL_increase_yaw_region(0, p2->f32_0090, x15, p2->f32_0f30, xmul(p4->f32_007c, 0.017453292f), fr);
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
        at<float>(fr + 32) = vx::sub(p1->f32_0190, at<float>(p5));
        at<float>(fr + 36) = vx::sub(x16, x19);
        at<float>(fr + 40) = vx::sub(x17, x20);
        at<float>(fr + 44) = x18;
        const float x21 = at<float>(fr + 32);
        const float x22 = at<float>(fr + 36);
        const float x23 = at<float>(fr + 40);
        const float x24 = at<float>(fr + 44);
        const float x25 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x21, x21)), vx::mul(1.0f, vx::mul(x22, x22))), vx::mul(1.0f, vx::mul(x23, x23)));
        const float x26 = vx::rsqrt(1.0f, x25);
        at<float>(fr + 32) = vx::mul(x21, x26);
        at<float>(fr + 36) = vx::mul(x22, x26);
        at<float>(fr + 40) = vx::mul(x23, x26);
        at<float>(fr + 44) = x24;
        vu.set(31, x25);
        GAMEUTIL_divide_yaw_pitch_dir(0, fr + 16, fr + 32, fr);
        const float x27 = GAMEUTIL_get_pitch_radi(fr + 16, fr);
        const float x28 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(at<float>((uint32_t)p2 + 96 + 52), x27);
        x2 = GAMEUTIL_increase_pitch(0, 0, at<float>((uint32_t)p2 + 96 + 52), x28, xmul(p4->f32_0084, 0.017453292f), xmul(p4->f32_0088, 0.017453292f));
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
    const float x1 = vx::sub(p2->f32_0000, at<float>(n1));
    const float x2 = vx::sub(p2->f32_0004, at<float>(n1 + 4));
    const float x3 = vx::sub(p2->f32_0008, at<float>(n1 + 8));
    const float x4 = vx::add(0.0f, 1.0f);
    const float x5 = vx::mul(x2, at<float>(fr + 20));
    const float x6 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x1, at<float>(fr + 16))), vx::mul(x4, x5)), vx::mul(x4, vx::mul(x3, at<float>(fr + 24))))) | 0));
    at<float>(fr + 64) = x6;
    const float x7 = vx::add(0.0f, 1.0f);
    const float x8 = vx::mul(x2, at<float>(fr + 36));
    at<float>(fr + 68) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x1, at<float>(fr + 32))), vx::mul(x7, x8)), vx::mul(x7, vx::mul(x3, at<float>(fr + 40))))) | 0));
    const float x9 = at<float>(fr + 60);
    const float x10 = vx::add(0.0f, 1.0f);
    const float x11 = vx::mul(x2, at<float>(fr + 52));
    const float x12 = vx::mul(x3, at<float>(fr + 56));
    at<float>(fr + 72) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x1, at<float>(fr + 48))), vx::mul(x10, x11)), vx::mul(x10, x12))) | 0));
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
    const float x6 = xmul(p5->f32_0074, 0.017453292f);
    at<q128>(fr) = q1;
    const float x7 = xmul(x5, 0.017453292f);
    at<int32_t>(fr + 4) = 0;
    const float x8 = at<float>(fr);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    const float x12 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x8, x8)), vx::mul(1.0f, vx::mul(x9, x9))), vx::mul(1.0f, vx::mul(x10, x10))));
    at<float>(fr) = vx::mul(x8, x12);
    at<float>(fr + 4) = vx::mul(x9, x12);
    at<float>(fr + 8) = vx::mul(x10, x12);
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
    at<float>(fr + 16) = vx::sub(at<float>(p7), p4->f32_00a0);
    at<float>(fr + 20) = vx::sub(x13, x16);
    at<float>(fr + 24) = vx::sub(x14, x17);
    at<float>(fr + 28) = x15;
    at<int32_t>(fr + 20) = 0;
    const float x18 = at<float>(fr + 16);
    const float x19 = at<float>(fr + 20);
    const float x20 = at<float>(fr + 24);
    const float x21 = at<float>(fr + 28);
    const float x22 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x18, x18)), vx::mul(1.0f, vx::mul(x19, x19))), vx::mul(1.0f, vx::mul(x20, x20)));
    const float x23 = vx::rsqrt(1.0f, x22);
    at<float>(fr + 16) = vx::mul(x18, x23);
    at<float>(fr + 20) = vx::mul(x19, x23);
    at<float>(fr + 24) = vx::mul(x20, x23);
    at<float>(fr + 28) = x21;
    const float x24 = at<float>(fr);
    const float x25 = at<float>(fr + 16);
    const float x26 = vx::add(0.0f, 1.0f);
    const float x27 = vx::mul(at<float>(fr + 4), at<float>(fr + 20));
    const float x28 = vx::mul(at<float>(fr + 8), at<float>(fr + 24));
    uint64_t w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(at<float>(fr + 28))) << 32;
    vu.hset(2, w1);
    float x29{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x24, x25)), vx::mul(x26, x27)), vx::mul(x26, x28))) | 0)), fr, x29, nd, 0x14194c4u);
    p2->f32_01b0 = x29;
    if (!xle(0.0f, x7))
        p2->i32_01b4 = 0;
    else if (!xle(0.0f, x6))
        p2->i32_01b4 = 0;
    else
    {
        const float x30 = GAMEUTIL_get_dist_ratio(x29, x7, x6);
        p2->f32_01b4 = x30;
    }
    const uint32_t p8 = fr;
    const float x31 = at<float>(p8);
    const float x32 = at<float>(p8 + 4);
    const float x33 = at<float>(p8 + 8);
    const uint32_t p9 = fr + 16;
    const float x34 = at<float>(p9);
    const float x35 = at<float>(p9 + 4);
    const float x36 = at<float>(p9 + 8);
    at<float>(fr + 32) = vx::sub(vx::mul(x32, x36), vx::mul(x35, x33));
    at<float>(fr + 36) = vx::sub(vx::mul(x33, x34), vx::mul(x36, x31));
    at<float>(fr + 40) = vx::sub(vx::mul(x31, x35), vx::mul(x34, x32));
    at<float>(fr + 44) = vx::sub(x22, x22);
    if (xlt(at<float>(fr + 36), 0.0f))
        p2->f32_01b4 = -p2->f32_01b4;
    const float x37 = xmul(p2->f32_01b4, xmul(p4->p_0000->f32_0078, 0.017453292f));
    p2->f32_01b8 = x37;
    if (xeq(x37, 0.0f))
    {
        q128 q2 = p3->q_0000;
        p1->q_0000 = q2;
        w1 = q2.hi;
    }
    else
    {
        iosRotMatrixY(fr + 48, x37, fr, xd);
        const float x38 = p3->f32_0000;
        const float x39 = p3->f32_0004;
        const float x40 = p3->f32_0008;
        x1 = p3->f32_000c;
        const uint32_t p10 = fr + 48;
        x2 = vx::add(vx::add(vx::add(vx::mul(at<float>(p10 + 4), x38), vx::mul(at<float>(fr + 48 + 20), x39)), vx::mul(at<float>(fr + 48 + 36), x40)), vx::mul(at<float>(fr + 48 + 52), x1));
        x3 = vx::add(vx::add(vx::add(vx::mul(at<float>(p10 + 8), x38), vx::mul(at<float>(fr + 48 + 24), x39)), vx::mul(at<float>(fr + 48 + 40), x40)), vx::mul(at<float>(fr + 48 + 56), x1));
        x4 = vx::add(vx::add(vx::add(vx::mul(at<float>(p10 + 12), x38), vx::mul(at<float>(fr + 48 + 28), x39)), vx::mul(at<float>(fr + 48 + 44), x40)), vx::mul(at<float>(fr + 48 + 60), x1));
        p1->f32_0000 = vx::add(vx::add(vx::add(vx::mul(at<float>(p10), x38), vx::mul(at<float>(fr + 48 + 16), x39)), vx::mul(at<float>(fr + 48 + 32), x40)), vx::mul(at<float>(fr + 48 + 48), x1));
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

int32_t u1Aspect(int32_t game);      // (round U1, u1_screen.cpp)
int32_t u1Progressive(int32_t game); // (round U1, u1_screen.cpp)
float u1WideFactor(int32_t wide, int32_t prog, float baseFactor); // (iOS Hor+ widescreen, u1_screen.cpp)

// setAspect (0x14195d8)
int32_t setAspect(uint32_t sp, float &r_f0)
{
    // (round U1, a hand edit: the port's Screen Aspect Ratio over the game's saved one, Progressive Scan without its effect on
    // the projection; docs/u1.md)
    const int32_t n1 = u1Aspect(_optionWorkChk(2));
    const int32_t n2 = u1Progressive(_optionWorkChk(6));
    const float x1 = u1WideFactor(n1, n2, set_screen_wide_and_progressive(n1, n2));
    const int32_t n3 = get_main_cameraman();
    int32_t n4{};
    if (n3 == 0)
    {
        n4 = n3;
        r_f0 = x1;
        return n4;
    }
    n4 = get_camera_obj(n3);
    if (n4 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    const int32_t n5 = getDrawScreenWidth();
    const int32_t n6 = getDrawScreenHeight();
    set_camera_obj_screen_size(n4, n5, n6);
    float x2{};
    const int32_t n7 = update_camera_obj(n4, sp, x2);
    r_f0 = x2;
    return n7;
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
        if (n1 == 2 || n1 == 8)
        {
            uint32_t nd{};
            float xd{};
            return slot::get_cur_camera_target(n3, xd, nd, 0x0u);
        }
        if (n1 == 3)
            return GAMEUTIL_get_boss_obj(n2, n3, n4, n5, n6, n7, sp);
        if (n1 == 4)
            return getBossCloudObj();
        if (n1 == 7)
        {
            tick(8);
            n8 = GAMEUTIL_get_boss_obj(n2, n3, n4, n5, n6, n7, fr);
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

// CAM_shuffle_lws_base_space_target_boss_interest_axis_X (0x1419738)
void CAM_shuffle_lws_base_space_target_boss_interest_axis_X()
{
    uint32_t nd{};
    float x1{};
    slot::iosGetRandom(x1, nd, 0x1419748u);
    if (fin(x1) >= 0.5f)
    {
        g::i32_014671c0 = 0;
        return;
    }
    g::i32_014671c0 = 1;
}

// CAM_get_yaw_velocity (0x1419778)
int32_t CAM_get_yaw_velocity(float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x7 = fin(x4) * 0.017453292f;
    const float x8 = GAMEUTIL_get_difference_yaw_and_yaw(x1, x2);
    const float x9 = gamecore_sub_0141B428(x8, fin(x5) * 0.5f * 0.017453292f);
    float x10{};
    const int32_t n1 = powf_(x9, x6, fr, x10);
    r_f0 = x7 + (fin(x3) * 0.017453292f - x7) * fin(x10);
    return n1;
}

// CAM_get_pitch_velocity (0x1419800)
int32_t CAM_get_pitch_velocity(float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x7 = fin(x4) * 0.017453292f;
    const float x8 = fin(x5) * 0.5f * 0.017453292f;
    const float x9 = fin(GAMEUTIL_get_difference_pitch_and_pitch(x1, x2));
    const float x10 = x8 <= x9 ? 1.0f : fdiv(x9, x8);
    float x11{};
    const int32_t n1 = powf_(x10, x6, fr, x11);
    r_f0 = x7 + (fin(x3) * 0.017453292f - x7) * fin(x11);
    return n1;
}

// CAM_is_reach_aim_yaw (0x1419898)
int32_t CAM_is_reach_aim_yaw(gptr<S8648> p1, int32_t n1, float x1, float x2, float x3, float x4)
{
    float x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n2{};
    bool b1{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    if (x7 != x6 && fin(x3) != x6)
    {
        if (n1 != 1)
        {
            if (n1 != -1)
            {
                n2 = 0;
                goto L_1419924;
            }
            x8 = x7 >= x6 ? x4 : x6 - 6.283185f;
            b1 = x7 - x5 < fin(x8);
        }
        else
        {
            x9 = x6 >= x7 ? x4 : x6 + 6.283185f;
            b1 = fin(x9) < x7 + x5;
        }
        if (!b1)
        {
            n2 = 0;
            goto L_1419924;
        }
    }
    x3 = x4;
    n2 = 1;
L_1419924:;
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return n2;
    }
    return n2;
}

// CAM_is_reach_aim_pitch (0x1419938)
int32_t CAM_is_reach_aim_pitch(gptr<S8649> p1, int32_t n1, float x1, float x2, float x3)
{
    float x4{}, x5{};
    int32_t n2{};
    bool b1{};
    x4 = fin(x2);
    x5 = fin(x3);
    if (fin(x1) != x5 && x4 != x5)
    {
        if (n1 != 1)
        {
            if (n1 != -1)
            {
                n2 = 0;
                goto L_1419984;
            }
            b1 = x4 < x5;
        }
        else
            b1 = x5 < x4;
        if (!b1)
        {
            n2 = 0;
            goto L_1419984;
        }
    }
    x2 = x3;
    n2 = 1;
L_1419984:;
    if (p1 != 0)
    {
        p1->f32_0000 = x2;
        return n2;
    }
    return n2;
}

// CAM_near_to_aim_yaw (0x1419998)
int32_t CAM_near_to_aim_yaw(gptr<S8650> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{}, n2{};
    bool b1{};
    x4 = fin(x2);
    x5 = fin(x3);
    x6 = fin(x1);
    at<int32_t>(fr) = 0;
    n1 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(fr, x1, x2, x3);
    x7 = at<float>(fr);
    if (x6 == x5)
        n2 = n1;
    else if (fin(x7) == x5)
        n2 = 1;
    else
    {
        if (n1 != 1)
        {
            if (n1 != -1)
            {
                x3 = x7;
                n2 = -1;
                goto L_1419a60;
            }
            x8 = x6 >= x5 ? x3 : x5 - 6.283185f;
            b1 = x6 - x4 < fin(x8);
            n2 = -1;
        }
        else
        {
            x9 = x5 >= x6 ? x3 : x5 + 6.283185f;
            b1 = fin(x9) < x6 + x4;
            n2 = 1;
        }
        if (!b1)
        {
            x3 = x7;
            goto L_1419a60;
        }
    }
L_1419a60:;
    if (fr != 0)
    {
        at<float>(fr) = x3;
        x7 = at<float>(fr);
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n1;
        r_f0 = x7;
        return n2;
    }
    r_f0 = x7;
    return n2;
}

// CAM_near_to_aim_pitch (0x1419a98)
int32_t CAM_near_to_aim_pitch(gptr<S8651> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x6{}, x7{}, x8{};
    int32_t n2{}, n3{};
    bool b1{};
    x6 = fin(x3);
    at<int32_t>(fr) = 0;
    n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(fr, n1, x1, x2, x3, x4, x5);
    x7 = at<float>(fr);
    x8 = fin(x7);
    if (fin(x1) == x6)
        n3 = n2;
    else if (x8 == x6)
        n3 = 1;
    else
    {
        if (n2 != 1)
        {
            if (n2 != -1)
            {
                x3 = x7;
                n3 = -1;
                goto L_1419b18;
            }
            b1 = x8 < x6;
        }
        else
            b1 = x6 < x8;
        if (!b1)
        {
            x3 = x7;
            n3 = -1;
            goto L_1419b18;
        }
        n3 = -1;
    }
L_1419b18:;
    if (fr != 0)
    {
        at<float>(fr) = x3;
        x7 = at<float>(fr);
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        r_f0 = x7;
        return n3;
    }
    r_f0 = x7;
    return n3;
}

// CAM_get_camera_position_by_look_at (0x1419b48)
void CAM_get_camera_position_by_look_at(gptr<S8652> p1, gptr<S8653> p2, gptr<S8654> p3, float x1)
{
    const float x2 = -x1;
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p3->f32_000c;
    p1->f32_0000 = vx::add(p3->f32_0000, vx::mul(p2->f32_0000, x2));
    p1->f32_0004 = vx::add(x5, vx::mul(x3, x2));
    p1->f32_0008 = vx::add(x6, vx::mul(x4, x2));
    p1->f32_000c = x7;
}

// CAM_get_camera_space_axisXY (0x1419b80)
int32_t CAM_get_camera_space_axisXY(int32_t n1, int32_t n2, gptr<S5433> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::iosRotMatrixAxis(fr, p1, 1, x1, fr, xd, nd, 0x1419bb4u);
    const float x2 = vu.get(31);
    const float x3 = g::f32_001e0fb0;
    const float x4 = g::f32_001e0fb4;
    const float x5 = g::f32_001e0fb8;
    const float x6 = p1->f32_0000;
    const float x7 = p1->f32_0004;
    const float x8 = p1->f32_0008;
    at<float>(fr + 64) = vx::sub(vx::mul(x4, x8), vx::mul(x7, x5));
    at<float>(fr + 68) = vx::sub(vx::mul(x5, x6), vx::mul(x8, x3));
    at<float>(fr + 72) = vx::sub(vx::mul(x3, x7), vx::mul(x6, x4));
    at<float>(fr + 76) = vx::sub(x2, x2);
    const float x9 = at<float>(fr + 64);
    const float x10 = at<float>(fr + 68);
    const float x11 = at<float>(fr + 72);
    const float x12 = at<float>(fr + 76);
    float x13 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x9, x9)), vx::mul(1.0f, vx::mul(x10, x10))), vx::mul(1.0f, vx::mul(x11, x11)));
    const float x14 = vx::rsqrt(1.0f, x13);
    at<float>(fr + 64) = vx::mul(x9, x14);
    at<float>(fr + 68) = vx::mul(x10, x14);
    at<float>(fr + 72) = vx::mul(x11, x14);
    at<float>(fr + 76) = x12;
    if (n1 != 0)
        slot::iosApplyRotMatrix(n1, fr, fr + 64, xd, nd, 0x1419c10u);
    if (n2 != 0)
    {
        const float x15 = p1->f32_0000;
        const float x16 = p1->f32_0004;
        const float x17 = p1->f32_0008;
        const uint32_t p2 = fr + 64;
        const float x18 = at<float>(p2);
        const float x19 = at<float>(p2 + 4);
        const float x20 = at<float>(p2 + 8);
        x13 = vx::sub(x13, x13);
        at<float>(fr + 80) = vx::sub(vx::mul(x16, x20), vx::mul(x19, x17));
        at<float>(fr + 84) = vx::sub(vx::mul(x17, x18), vx::mul(x20, x15));
        at<float>(fr + 88) = vx::sub(vx::mul(x15, x19), vx::mul(x18, x16));
        at<float>(fr + 92) = x13;
        slot::iosApplyRotMatrix(n2, fr, fr + 80, xd, nd, 0x1419c3cu);
    }
    const float x21 = p1->f32_0004;
    int32_t n3{};
    float x22{};
    if (!xlt(x21, 0.0f))
    {
        if (!xle(x21, 0.9999f))
        {
            n3 = 0;
            x22 = 0.9999f;
            vu.set(31, x13);
            r_f0 = x22;
            return n3;
        }
        n3 = 1;
        x22 = 0.9999f;
        vu.set(31, x13);
        r_f0 = x22;
        return n3;
    }
    if (xle(-0.9999f, x21))
    {
        n3 = 1;
        x22 = -0.9999f;
        vu.set(31, x13);
        r_f0 = x22;
        return n3;
    }
    n3 = 0;
    x22 = -0.9999f;
    vu.set(31, x13);
    r_f0 = x22;
    return n3;
}

// CAM_get_new_look_at_posi_from_camera_posi_and_rotXY (0x1419ca8)
int32_t CAM_get_new_look_at_posi_from_camera_posi_and_rotXY(gptr<S2621> p1, int32_t n1, gptr<S2623> p2, gptr<S2624> p3, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x4 = vu.get(31);
    const uint32_t fr = sp - 208;
    uint32_t nd{}, n3{}, n5{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    int32_t n4{}, n6{}, n7{}, n8{};
    q128 q1{};
    uint64_t w1{};
    n3 = slot::GAMEUTIL_is_nearly_equal_zero(x1, 0.0001f, xd, nd, 0x1419d10u);
    n4 = (int32_t)(n3 == 0);
    n5 = slot::GAMEUTIL_is_nearly_equal_zero(x2, 0.0001f, xd, nd, 0x1419d20u);
    n6 = (int32_t)(n5 == 0);
    if (n4 != 1)
    {
        if (n6 == 1)
        {
            n7 = fr + 96;
            goto L_1419d40;
        }
        if (n1 != 0)
        {
            q1 = p2->q_0000;
            p1->q_0000 = q1;
            w1 = q1.hi;
            n8 = 0;
            vu.hset(3, w1);
            return n8;
        }
    }
    n7 = fr + 96;
L_1419d40:;
    lib::memset(n7, 0, 16);
    w1 = vu.hget(3);
    at<float>(fr + 104) = 1.0f;
    if (n6 != 0)
    {
        iosRotMatrixY(fr, x2, fr, xd);
        slot::iosApplyRotMatrix(n7, fr, n7, xd, nd, 0x1419d7cu);
    }
    if (n4 != 0)
    {
        x5 = g::f32_001e0fb0;
        x6 = g::f32_001e0fb4;
        x7 = g::f32_001e0fb8;
        x8 = at<float>(n7);
        x9 = at<float>(n7 + 4);
        x10 = at<float>(n7 + 8);
        x11 = vx::sub(x4, x4);
        at<float>(fr + 64) = vx::sub(vx::mul(x6, x10), vx::mul(x9, x7));
        at<float>(fr + 68) = vx::sub(vx::mul(x7, x8), vx::mul(x10, x5));
        at<float>(fr + 72) = vx::sub(vx::mul(x5, x9), vx::mul(x8, x6));
        at<float>(fr + 76) = x11;
        vu.set(31, x11);
        slot::iosRotMatrixAxis(fr, fr + 64, 0, x1, fr, xd, nd, 0x1419db4u);
        slot::iosApplyRotMatrix(n7, fr, n7, xd, nd, 0x1419dc4u);
    }
    create_original_view_matrix(fr, g::a_001e0fd0, n2, g::a_001e0fb0, fr);
    slot::iosTransposeMatrix(fr, fr, xd, nd, 0x1419df4u);
    slot::iosApplyRotMatrix(n7, fr, n7, xd, nd, 0x1419e04u);
    x12 = at<float>(n7 + 4);
    x13 = at<float>(n7 + 8);
    x14 = at<float>(n7 + 12);
    at<float>(fr + 80) = vx::mul(at<float>(n7), x3);
    at<float>(fr + 84) = vx::mul(x12, x3);
    at<float>(fr + 88) = vx::mul(x13, x3);
    at<float>(fr + 92) = x14;
    x15 = p3->f32_0004;
    x16 = p3->f32_0008;
    x17 = p3->f32_000c;
    x18 = at<float>(fr + 84);
    x19 = at<float>(fr + 88);
    p1->f32_0000 = vx::add(p3->f32_0000, at<float>(fr + 80));
    p1->f32_0004 = vx::add(x15, x18);
    p1->f32_0008 = vx::add(x16, x19);
    p1->f32_000c = x17;
    n8 = 1;
    vu.hset(3, w1);
    return n8;
}

// CAM_get_interp_ratio_by_time (0x1419e78)
float CAM_get_interp_ratio_by_time(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x4);
    float x6 = 0.0f >= fin(x3) ? 1.0f : GAMEUTIL_get_cos_ratio(x1, x2, 0.0f, x3, fr);
    if (n1 == 0)
        x6 = 1.0f - fin(x6);
    if (0.0f >= x5)
        return x6;
    return fin(x6) * (1.0f - x5) + x5;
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

// CAM_add_plane_offset_in_position (0x1419f68)
void CAM_add_plane_offset_in_position(gptr<S8655> p1, int32_t n1, gptr<S8656> p2, float x1)
{
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    const float x6 = at<float>(n1 + 12);
    p1->f32_0000 = vx::add(at<float>(n1), vx::mul(p2->f32_0000, x1));
    p1->f32_0004 = vx::add(x4, vx::mul(x2, x1));
    p1->f32_0008 = vx::add(x5, vx::mul(x3, x1));
    p1->f32_000c = x6;
}

// CAM_get_mul_ratio_offset_per_axis (0x1419f98)
int32_t CAM_get_mul_ratio_offset_per_axis(gptr<S8657> p1, gptr<S2730> p2, gptr<S2731> p3, gptr<S2732> p4, gptr<S2733> p5, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    GAMEUTIL_get_divide_vector_value(fr + 16, fr + 20, fr + 24, p2, p3, p4, p5);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = 0.0f > x7 ? x7 * fin(x2) : x7 * fin(x1);
    at<float>(fr + 16) = x8;
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = 0.0f > x9 ? x9 * fin(x4) : x9 * fin(x3);
    at<float>(fr + 20) = x10;
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = 0.0f > x11 ? x11 * fin(x6) : x11 * fin(x5);
    at<float>(fr + 24) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = p3->f32_0004;
    const float x15 = p3->f32_0008;
    const float x16 = p3->f32_000c;
    p1->f32_0000 = vumul(fin(p3->f32_0000), x13);
    p1->f32_0004 = vumul(fin(x14), x13);
    p1->f32_0008 = vumul(fin(x15), x13);
    p1->f32_000c = x16;
    const float x17 = fin(at<float>(fr + 20));
    const float x18 = p4->f32_0004;
    const float x19 = p4->f32_0008;
    const float x20 = p4->f32_000c;
    const uint32_t p6 = fr;
    at<float>(p6) = vumul(fin(p4->f32_0000), x17);
    at<float>(p6 + 4) = vumul(fin(x18), x17);
    at<float>(p6 + 8) = vumul(fin(x19), x17);
    at<float>(p6 + 12) = x20;
    const float x21 = p1->f32_0004;
    const float x22 = p1->f32_0008;
    const float x23 = p1->f32_000c;
    const uint32_t p7 = fr;
    const float x24 = at<float>(p7 + 4);
    const float x25 = at<float>(p7 + 8);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p7)));
    p1->f32_0004 = vuadd(fin(x21), fin(x24));
    p1->f32_0008 = vuadd(fin(x22), fin(x25));
    p1->f32_000c = x23;
    const float x26 = at<float>(fr + 24);
    const float x27 = fin(x26);
    const float x28 = p5->f32_0004;
    const float x29 = p5->f32_0008;
    const float x30 = p5->f32_000c;
    const uint32_t p8 = fr;
    at<float>(p8) = vumul(fin(p5->f32_0000), x27);
    at<float>(p8 + 4) = vumul(fin(x28), x27);
    at<float>(p8 + 8) = vumul(fin(x29), x27);
    at<float>(p8 + 12) = x30;
    const float x31 = p1->f32_0004;
    const float x32 = p1->f32_0008;
    const float x33 = p1->f32_000c;
    const uint32_t p9 = fr;
    const float x34 = at<float>(p9 + 4);
    const float x35 = at<float>(p9 + 8);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p9)));
    p1->f32_0004 = vuadd(fin(x31), fin(x34));
    p1->f32_0008 = vuadd(fin(x32), fin(x35));
    p1->f32_000c = x33;
    r_f0 = x26;
    return asint(x26);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::free_camera_vs_ofst_cntrl_param_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412648u); e.si(2, nb::free_camera_vs_ofst_cntrl_param_segment(e.i(4))); }
void free_camera_vs_ofst_cntrl_param_segment_0x1412648(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139free_camera_vs_ofst_cntrl_param_segmentEPhP12R5900ContextP10PS2Runtime", { lift_d1::free_camera_vs_ofst_cntrl_param_segment(m, c, r); })
void lift_d1::doit_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412690u); e.sf(0, nb::doit_camera_pause_rise(e.i(4), e.i(6), e.i(29))); }
void doit_camera_pause_rise_0x1412690(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122doit_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_pause_rise(m, c, r); })
void lift_d1::constructor_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412970u); nb::constructor_camera_pause_rise(e.i(4)); }
void constructor_camera_pause_rise_0x1412970(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129constructor_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_pause_rise(m, c, r); })
void lift_d1::init_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14129c0u); nb::init_camera_pause_rise(e.i(4), e.i(5)); }
void init_camera_pause_rise_0x14129c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122init_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { lift_d1::init_camera_pause_rise(m, c, r); })
void lift_d1::request_end_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412a60u); nb::request_end_camera_pause_rise(e.i(4)); }
void request_end_camera_pause_rise_0x1412a60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129request_end_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { lift_d1::request_end_camera_pause_rise(m, c, r); })
void lift_d1::is_end_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412a70u); e.si(2, nb::is_end_camera_pause_rise(e.i(4))); }
void is_end_camera_pause_rise_0x1412a70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124is_end_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_end_camera_pause_rise(m, c, r); })
void lift_d1::get_begin_interp_finish_time_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412a80u); e.sf(0, nb::get_begin_interp_finish_time_camera_pause_rise()); }
void get_begin_interp_finish_time_camera_pause_rise_0x1412a80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146get_begin_interp_finish_time_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_begin_interp_finish_time_camera_pause_rise(m, c, r); })
void a6ad::get_end_interp_finish_time_camera_pause_rise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412a90u); float r1; e.si(2, nb::get_end_interp_finish_time_camera_pause_rise(r1)); e.sf(0, r1); }
void get_end_interp_finish_time_camera_pause_rise_0x1412a90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad44get_end_interp_finish_time_camera_pause_riseEPhP12R5900ContextP10PS2Runtime", { a6ad::get_end_interp_finish_time_camera_pause_rise(m, c, r); })
void lift_d1::gamecore_sub_01412AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412aa0u); e.sf(0, nb::gamecore_sub_01412AA0(e.i(4))); }
void gamecore_sub_01412AA0_0x1412aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01412AA0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01412AA0(m, c, r); })
void lift_d1::gamecore_sub_01412B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b18u); e.sf(0, nb::gamecore_sub_01412B18(e.i(4))); }
void gamecore_sub_01412B18_0x1412b18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01412B18EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01412B18(m, c, r); })
void lift_d1::gamecore_sub_01412B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b90u); nb::gamecore_sub_01412B90(e.i(4), e.i(5)); }
void gamecore_sub_01412B90_0x1412b90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01412B90EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01412B90(m, c, r); })
void lift_d1::gamecore_sub_01412BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412bf0u); e.sf(0, nb::gamecore_sub_01412BF0(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01412BF0_0x1412bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01412BF0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01412BF0(m, c, r); })
void lift_d1::gamecore_sub_01412CB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412cb0u); nb::gamecore_sub_01412CB0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01412CB0_0x1412cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01412CB0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01412CB0(m, c, r); })
void lift_d1::gamecore_sub_01412E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412e58u); nb::gamecore_sub_01412E58(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01412E58_0x1412e58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01412E58EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01412E58(m, c, r); })
void get_manage_obj_status_camera_place_status_0x1412fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412fa0u); e.si(2, nb::get_manage_obj_status_camera_place_status(e.i(4), e.i(29))); }
void lift_d1::init_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413230u); nb::init_camera_place_status(e.i(4)); }
void init_camera_place_status_0x1413230(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124init_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::init_camera_place_status(m, c, r); })
void lift_d1::doit_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413280u); nb::doit_camera_place_status(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_place_status_0x1413280(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124doit_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_place_status(m, c, r); })
void lift_d1::get_place_status_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413340u); e.si(2, nb::get_place_status_camera_place_status(e.i(4))); }
void get_place_status_camera_place_status_0x1413340(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136get_place_status_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_place_status_camera_place_status(m, c, r); })
void lift_d1::get_manage_obj_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413348u); e.si(2, nb::get_manage_obj_camera_place_status(e.i(4))); }
void get_manage_obj_camera_place_status_0x1413348(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134get_manage_obj_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_manage_obj_camera_place_status(m, c, r); })
void lift_d1::get_mode_condition_segment_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413350u); e.si(2, nb::get_mode_condition_segment_camera_place_status(e.i(4), e.i(5), e.i(6), e.i(29))); }
void get_mode_condition_segment_camera_place_status_0x1413350(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146get_mode_condition_segment_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_mode_condition_segment_camera_place_status(m, c, r); })
void lift_d1::get_hit_camera_region_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413408u); e.si(2, nb::get_hit_camera_region_camera_place_status(e.i(4))); }
void get_hit_camera_region_camera_place_status_0x1413408(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d141get_hit_camera_region_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_hit_camera_region_camera_place_status(m, c, r); })
void lift_d1::get_cutout_mode_manager_segment_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413410u); e.si(2, nb::get_cutout_mode_manager_segment_camera_place_status(e.i(4), e.i(5), e.i(29))); }
void get_cutout_mode_manager_segment_camera_place_status_0x1413410(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d151get_cutout_mode_manager_segment_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_cutout_mode_manager_segment_camera_place_status(m, c, r); })
void a6ad::get_cam_region_col_attr_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14134a0u); e.si(2, nb::get_cam_region_col_attr_camera_place_status(e.i(4), e.i(5))); }
void get_cam_region_col_attr_camera_place_status_0x14134a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad43get_cam_region_col_attr_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { a6ad::get_cam_region_col_attr_camera_place_status(m, c, r); })
void lift_d1::get_on_boss_camera_col_attr_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14134b8u); e.si(2, nb::get_on_boss_camera_col_attr_camera_place_status(e.i(4), e.i(5))); }
void get_on_boss_camera_col_attr_camera_place_status_0x14134b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d147get_on_boss_camera_col_attr_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_on_boss_camera_col_attr_camera_place_status(m, c, r); })
void lift_d1::is_approach_rise_ok_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14134d0u); e.si(2, nb::is_approach_rise_ok_camera_place_status(e.i(4))); }
void is_approach_rise_ok_camera_place_status_0x14134d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139is_approach_rise_ok_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_approach_rise_ok_camera_place_status(m, c, r); })
void lift_d1::is_cliff_rise_ok_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413538u); e.si(2, nb::is_cliff_rise_ok_camera_place_status(e.i(4), e.i(5))); }
void is_cliff_rise_ok_camera_place_status_0x1413538(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136is_cliff_rise_ok_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_cliff_rise_ok_camera_place_status(m, c, r); })
void lift_d1::is_cliff_rise_delay_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14135b8u); e.si(2, nb::is_cliff_rise_delay_camera_place_status(e.i(4))); }
void is_cliff_rise_delay_camera_place_status_0x14135b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139is_cliff_rise_delay_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_cliff_rise_delay_camera_place_status(m, c, r); })
void lift_d1::act_local_vs_ofst_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413608u); e.si(2, nb::act_local_vs_ofst_camera_place_status(e.i(4), e.i(5))); }
void act_local_vs_ofst_camera_place_status_0x1413608(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137act_local_vs_ofst_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::act_local_vs_ofst_camera_place_status(m, c, r); })
void lift_d1::act_horse_look_at_ofst_decrease_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413668u); e.si(2, nb::act_horse_look_at_ofst_decrease_camera_place_status(e.i(4))); }
void act_horse_look_at_ofst_decrease_camera_place_status_0x1413668(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d151act_horse_look_at_ofst_decrease_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::act_horse_look_at_ofst_decrease_camera_place_status(m, c, r); })
void lift_d1::act_look_at_ofst_cut_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14136b8u); e.si(2, nb::act_look_at_ofst_cut_camera_place_status(e.i(4))); }
void act_look_at_ofst_cut_camera_place_status_0x14136b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140act_look_at_ofst_cut_camera_place_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::act_look_at_ofst_cut_camera_place_status(m, c, r); })
void lift_d1::gamecore_sub_01413708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413708u); nb::gamecore_sub_01413708(e.i(4)); }
void gamecore_sub_01413708_0x1413708(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01413708EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01413708(m, c, r); })
void lift_d1::gamecore_sub_01413720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413720u); nb::gamecore_sub_01413720(e.i(4)); }
void gamecore_sub_01413720_0x1413720(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01413720EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01413720(m, c, r); })
void lift_d1::CAM_doit_slope_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14137e8u); float r1; e.si(2, nb::CAM_doit_slope_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_slope_cntrl_0x14137e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120CAM_doit_slope_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_slope_cntrl(m, c, r); })
void gamecore_sub_01413960_0x1413960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413960u); nb::gamecore_sub_01413960(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_014140B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14140b8u); nb::gamecore_sub_014140B8(e.i(4), e.i(5)); }
void gamecore_sub_014140B8_0x14140b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014140B8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014140B8(m, c, r); })
void lift_d1::CAM_reset_slope_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14141a0u); nb::CAM_reset_slope_cntrl(e.i(4)); }
void CAM_reset_slope_cntrl_0x14141a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121CAM_reset_slope_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_slope_cntrl(m, c, r); })
void lift_d1::CAM_get_interp_slope_pitch_ofst(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414200u); e.sf(0, nb::CAM_get_interp_slope_pitch_ofst(e.i(4))); }
void CAM_get_interp_slope_pitch_ofst_0x1414200(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131CAM_get_interp_slope_pitch_ofstEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_interp_slope_pitch_ofst(m, c, r); })
void lift_d1::gamecore_sub_01414210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414210u); nb::gamecore_sub_01414210(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414210_0x1414210(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414210EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414210(m, c, r); })
void gamecore_sub_01414300_0x1414300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414300u); nb::gamecore_sub_01414300(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_014143D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14143d8u); e.sf(0, nb::gamecore_sub_014143D8(e.i(4), e.i(29))); }
void gamecore_sub_014143D8_0x14143d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014143D8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014143D8(m, c, r); })
void lift_d1::gamecore_sub_01414408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414408u); e.sf(0, nb::gamecore_sub_01414408(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01414408_0x1414408(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414408EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414408(m, c, r); })
void lift_d1::gamecore_sub_01414468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414468u); e.si(2, nb::gamecore_sub_01414468(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01414468_0x1414468(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414468EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414468(m, c, r); })
void lift_d1::gamecore_sub_014144D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144d0u); e.sf(0, nb::gamecore_sub_014144D0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144D0_0x14144d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014144D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014144D0(m, c, r); })
void lift_d1::gamecore_sub_014144F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144f0u); e.sf(0, nb::gamecore_sub_014144F0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144F0_0x14144f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014144F0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014144F0(m, c, r); })
void lift_d1::doit_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414580u); nb::doit_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_approach_0x1414580(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127doit_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_target_approach(m, c, r); })
void lift_d1::constructor_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414708u); nb::constructor_camera_target_approach(e.i(4), e.i(29)); }
void constructor_camera_target_approach_0x1414708(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134constructor_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_target_approach(m, c, r); })
void lift_d1::get_upper_limit_clip_default_pitch_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414748u); e.sf(0, nb::get_upper_limit_clip_default_pitch_camera_target_approach(e.i(4), e.f(12))); }
void get_upper_limit_clip_default_pitch_camera_target_approach_0x1414748(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d157get_upper_limit_clip_default_pitch_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_upper_limit_clip_default_pitch_camera_target_approach(m, c, r); })
void lift_d1::is_cut_default_pitch_interp_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414798u); e.si(2, nb::is_cut_default_pitch_interp_camera_target_approach(e.i(4))); }
void is_cut_default_pitch_interp_camera_target_approach_0x1414798(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d150is_cut_default_pitch_interp_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_cut_default_pitch_interp_camera_target_approach(m, c, r); })
void lift_d1::reset_pitch_rot_cntrl_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14147e8u); nb::reset_pitch_rot_cntrl_camera_target_approach(e.i(4)); }
void reset_pitch_rot_cntrl_camera_target_approach_0x14147e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144reset_pitch_rot_cntrl_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_pitch_rot_cntrl_camera_target_approach(m, c, r); })
void lift_d1::act_pitch_rot_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414800u); e.sf(0, nb::act_pitch_rot_camera_target_approach(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void act_pitch_rot_camera_target_approach_0x1414800(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136act_pitch_rot_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::act_pitch_rot_camera_target_approach(m, c, r); })
void lift_d1::act_approach_judge_ray_check_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14148c8u); e.si(2, nb::act_approach_judge_ray_check_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void act_approach_judge_ray_check_camera_target_approach_0x14148c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d151act_approach_judge_ray_check_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::act_approach_judge_ray_check_camera_target_approach(m, c, r); })
void lift_d1::get_status_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414a48u); e.si(2, nb::get_status_camera_target_approach(e.i(4))); }
void get_status_camera_target_approach_0x1414a48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133get_status_camera_target_approachEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_status_camera_target_approach(m, c, r); })
void lift_d1::gamecore_sub_01414A60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414a60u); nb::gamecore_sub_01414A60(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414A60_0x1414a60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414A60EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414A60(m, c, r); })
void lift_d1::gamecore_sub_01414B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414b90u); e.sf(0, nb::gamecore_sub_01414B90(e.i(4), e.i(5))); }
void gamecore_sub_01414B90_0x1414b90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414B90EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414B90(m, c, r); })
void lift_d1::doit_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414bf8u); nb::doit_camera_target_lost_angle(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void doit_camera_target_lost_angle_0x1414bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129doit_camera_target_lost_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_target_lost_angle(m, c, r); })
void lift_d1::constructor_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414db0u); nb::constructor_camera_target_lost_angle(e.i(4)); }
void constructor_camera_target_lost_angle_0x1414db0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136constructor_camera_target_lost_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_target_lost_angle(m, c, r); })
void lift_d1::get_yaw_pitch_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414de8u); e.si(2, nb::get_yaw_pitch_camera_target_lost_angle(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29))); }
void get_yaw_pitch_camera_target_lost_angle_0x1414de8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138get_yaw_pitch_camera_target_lost_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_yaw_pitch_camera_target_lost_angle(m, c, r); })
void lift_d1::get_attr_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e60u); e.si(2, nb::get_attr_camera_target_lost_angle(e.i(4))); }
void get_attr_camera_target_lost_angle_0x1414e60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133get_attr_camera_target_lost_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_attr_camera_target_lost_angle(m, c, r); })
void a6ad::is_exist_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e68u); e.si(2, nb::is_exist_camera_target_lost_angle(e.i(4))); }
void is_exist_camera_target_lost_angle_0x1414e68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33is_exist_camera_target_lost_angleEPhP12R5900ContextP10PS2Runtime", { a6ad::is_exist_camera_target_lost_angle(m, c, r); })
void lift_d1::gamecore_sub_01414E78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e78u); e.si(2, nb::gamecore_sub_01414E78(e.i(4))); }
void gamecore_sub_01414E78_0x1414e78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414E78EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414E78(m, c, r); })
void lift_d1::gamecore_sub_01414EB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414eb0u); e.si(2, nb::gamecore_sub_01414EB0(e.i(4), e.i(5))); }
void gamecore_sub_01414EB0_0x1414eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414EB0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414EB0(m, c, r); })
void lift_d1::gamecore_sub_01414F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414f60u); nb::gamecore_sub_01414F60(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414F60_0x1414f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01414F60EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01414F60(m, c, r); })
void lift_d1::gamecore_sub_01415128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415128u); nb::gamecore_sub_01415128(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01415128_0x1415128(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415128EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415128(m, c, r); })
void lift_d1::gamecore_sub_01415158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415158u); nb::gamecore_sub_01415158(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01415158_0x1415158(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415158EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415158(m, c, r); })
void lift_d1::gamecore_sub_01415248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415248u); e.si(2, nb::gamecore_sub_01415248(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01415248_0x1415248(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415248EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415248(m, c, r); })
void lift_d1::gamecore_sub_01415388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415388u); nb::gamecore_sub_01415388(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01415388_0x1415388(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415388EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415388(m, c, r); })
void lift_d1::gamecore_sub_014154F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14154f0u); nb::gamecore_sub_014154F0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014154F0_0x14154f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014154F0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014154F0(m, c, r); })
void lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415690u); e.si(2, nb::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager_0x1415690(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d166begin_and_update_get_yaw_pitch_camera_target_visible_angle_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(m, c, r); })
void a6ad::is_exist_camera_target_visible_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14158b8u); e.si(2, nb::is_exist_camera_target_visible_angle(e.i(4))); }
void is_exist_camera_target_visible_angle_0x14158b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad36is_exist_camera_target_visible_angleEPhP12R5900ContextP10PS2Runtime", { a6ad::is_exist_camera_target_visible_angle(m, c, r); })
void lift_d1::constructor_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14158c0u); nb::constructor_camera_target_visible_angle_manager(e.i(4)); }
void constructor_camera_target_visible_angle_manager_0x14158c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d147constructor_camera_target_visible_angle_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_target_visible_angle_manager(m, c, r); })
void lift_d1::set_parameter_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415900u); nb::set_parameter_camera_target_visible_angle_manager(e.i(4), e.i(5), e.f(12), e.f(13)); }
void set_parameter_camera_target_visible_angle_manager_0x1415900(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d149set_parameter_camera_target_visible_angle_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_parameter_camera_target_visible_angle_manager(m, c, r); })
void lift_d1::reset_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415970u); nb::reset_camera_target_visible_angle_manager(e.i(4)); }
void reset_camera_target_visible_angle_manager_0x1415970(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d141reset_camera_target_visible_angle_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_camera_target_visible_angle_manager(m, c, r); })
void lift_d1::doit_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14159c8u); nb::doit_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_visible_angle_manager_0x14159c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140doit_camera_target_visible_angle_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_camera_target_visible_angle_manager(m, c, r); })
void lift_d1::end_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415a40u); nb::end_get_yaw_pitch_camera_target_visible_angle_manager(e.i(4)); }
void end_get_yaw_pitch_camera_target_visible_angle_manager_0x1415a40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d153end_get_yaw_pitch_camera_target_visible_angle_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::end_get_yaw_pitch_camera_target_visible_angle_manager(m, c, r); })
void lift_d1::gamecore_sub_01415A48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415a48u); nb::gamecore_sub_01415A48(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01415A48_0x1415a48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415A48EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415A48(m, c, r); })
void lift_d1::gamecore_sub_01415AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ab8u); e.si(2, nb::gamecore_sub_01415AB8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_01415AB8_0x1415ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415AB8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415AB8(m, c, r); })
void lift_d1::gamecore_sub_01415BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415bb8u); e.si(2, nb::gamecore_sub_01415BB8(e.i(4), e.i(5), e.i(6), e.f(13))); }
void gamecore_sub_01415BB8_0x1415bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415BB8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415BB8(m, c, r); })
void lift_d1::gamecore_sub_01415CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ca0u); float r1; e.si(2, nb::gamecore_sub_01415CA0(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01415CA0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01415CA0(m, c, r); })
void lift_d1::CAM_get_base_space_posi_and_axisXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415cc8u); nb::CAM_get_base_space_posi_and_axisXYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void CAM_get_base_space_posi_and_axisXYZ_0x1415cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135CAM_get_base_space_posi_and_axisXYZEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_base_space_posi_and_axisXYZ(m, c, r); })
void lift_d1::CAM_get_warp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415fc0u); nb::CAM_get_warp_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void CAM_get_warp_position_0x1415fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121CAM_get_warp_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_warp_position(m, c, r); })
void lift_d1::CAM_get_interp_cam_and_look_at_posi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416208u); nb::CAM_get_interp_cam_and_look_at_posi(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29)); }
void CAM_get_interp_cam_and_look_at_posi_0x1416208(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135CAM_get_interp_cam_and_look_at_posiEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_interp_cam_and_look_at_posi(m, c, r); })
void lift_d1::CAM_get_safety_cam_and_look_at_posi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416458u); nb::CAM_get_safety_cam_and_look_at_posi(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29)); }
void CAM_get_safety_cam_and_look_at_posi_0x1416458(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135CAM_get_safety_cam_and_look_at_posiEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_safety_cam_and_look_at_posi(m, c, r); })
void lift_d1::CAM_doit_aim_angle_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14167d0u); e.sf(0, nb::CAM_doit_aim_angle_rot(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void CAM_doit_aim_angle_rot_0x14167d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122CAM_doit_aim_angle_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_aim_angle_rot(m, c, r); })
void lift_d1::gamecore_sub_01416AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ac8u); e.si(2, nb::gamecore_sub_01416AC8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_01416AC8_0x1416ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01416AC8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01416AC8(m, c, r); })
void lift_d1::gamecore_sub_01416C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416c58u); nb::gamecore_sub_01416C58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01416C58_0x1416c58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01416C58EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01416C58(m, c, r); })
void lift_d1::CAM_doit_subjective_target_visibility_and_update_cam_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416dc0u); float r1; e.si(2, nb::CAM_doit_subjective_target_visibility_and_update_cam_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_subjective_target_visibility_and_update_cam_data_0x1416dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d157CAM_doit_subjective_target_visibility_and_update_cam_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_subjective_target_visibility_and_update_cam_data(m, c, r); })
void lift_d1::gamecore_sub_01416FF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ff8u); e.si(2, nb::gamecore_sub_01416FF8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_01416FF8_0x1416ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01416FF8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01416FF8(m, c, r); })
void lift_d1::gamecore_sub_014171D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14171d8u); e.sf(0, nb::gamecore_sub_014171D8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29))); }
void gamecore_sub_014171D8_0x14171d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014171D8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014171D8(m, c, r); })
void lift_d1::CAM_reset_target_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14173f0u); e.sf(0, nb::CAM_reset_target_offset(e.i(4), e.i(29))); }
void CAM_reset_target_offset_0x14173f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123CAM_reset_target_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_reset_target_offset(m, c, r); })
void lift_d1::CAM_doit_target_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417550u); float r1; e.si(2, nb::CAM_doit_target_offset(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_target_offset_0x1417550(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122CAM_doit_target_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_target_offset(m, c, r); })
void lift_d1::gamecore_sub_01417758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417758u); nb::gamecore_sub_01417758(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01417758_0x1417758(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01417758EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01417758(m, c, r); })
void gamecore_sub_014178F0_0x14178f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14178f0u); nb::gamecore_sub_014178F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void lift_d1::gamecore_sub_01417B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417b70u); nb::gamecore_sub_01417B70(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(13), e.i(29)); }
void gamecore_sub_01417B70_0x1417b70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01417B70EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01417B70(m, c, r); })
void lift_d1::gamecore_sub_01417ED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1417ed8u); e.sf(0, nb::gamecore_sub_01417ED8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01417ED8_0x1417ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01417ED8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01417ED8(m, c, r); })
void lift_d1::CAM_doit_post_update_new_camera_data_target_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418350u); float r1; e.sl(2, nb::CAM_doit_post_update_new_camera_data_target_offset(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_post_update_new_camera_data_target_offset_0x1418350(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d150CAM_doit_post_update_new_camera_data_target_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_post_update_new_camera_data_target_offset(m, c, r); })
void lift_d1::CAM_doit_view_cut_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418738u); e.si(2, nb::CAM_doit_view_cut_avoid_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void CAM_doit_view_cut_avoid_cntrl_0x1418738(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129CAM_doit_view_cut_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_view_cut_avoid_cntrl(m, c, r); })
void lift_d1::CAM_doit_obstacle_avoid_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418948u); e.si(2, nb::CAM_doit_obstacle_avoid_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void CAM_doit_obstacle_avoid_cntrl_0x1418948(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129CAM_doit_obstacle_avoid_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_doit_obstacle_avoid_cntrl(m, c, r); })
void lift_d1::gamecore_sub_01418BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ba8u); nb::gamecore_sub_01418BA8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01418BA8_0x1418ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01418BA8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01418BA8(m, c, r); })
void lift_d1::CAM_constructor_follow_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418d40u); nb::CAM_constructor_follow_rot(e.i(4), e.i(29)); }
void CAM_constructor_follow_rot_0x1418d40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126CAM_constructor_follow_rotEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_constructor_follow_rot(m, c, r); })
void lift_d1::gamecore_sub_01418EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ec0u); nb::gamecore_sub_01418EC0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01418EC0_0x1418ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01418EC0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01418EC0(m, c, r); })
void gamecore_sub_01419030_0x1419030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419030u); float r1; e.si(2, nb::gamecore_sub_01419030(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01419248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419248u); nb::gamecore_sub_01419248(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01419248_0x1419248(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01419248EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01419248(m, c, r); })
void lift_d1::gamecore_sub_014193C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14193c8u); nb::gamecore_sub_014193C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_014193C8_0x14193c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_014193C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_014193C8(m, c, r); })
void lift_d1::setAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14195d8u); float r1; e.si(2, nb::setAspect(e.i(29), r1)); e.sf(0, r1); }
void setAspect_0x14195d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d19setAspectEPhP12R5900ContextP10PS2Runtime", { lift_d1::setAspect(m, c, r); })
void lift_d1::CAM_get_parent_obj_by_base_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419680u); e.si(2, nb::CAM_get_parent_obj_by_base_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CAM_get_parent_obj_by_base_space_0x1419680(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132CAM_get_parent_obj_by_base_spaceEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_parent_obj_by_base_space(m, c, r); })
void lift_d1::CAM_shuffle_lws_base_space_target_boss_interest_axis_X(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419738u); nb::CAM_shuffle_lws_base_space_target_boss_interest_axis_X(); }
void CAM_shuffle_lws_base_space_target_boss_interest_axis_X_0x1419738(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d154CAM_shuffle_lws_base_space_target_boss_interest_axis_XEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_shuffle_lws_base_space_target_boss_interest_axis_X(m, c, r); })
void CAM_get_yaw_velocity_0x1419778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419778u); float r1; e.si(2, nb::CAM_get_yaw_velocity(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void CAM_get_pitch_velocity_0x1419800(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419800u); float r1; e.si(2, nb::CAM_get_pitch_velocity(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void a6ad::CAM_is_reach_aim_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419898u); e.si(2, nb::CAM_is_reach_aim_yaw(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15))); }
void CAM_is_reach_aim_yaw_0x1419898(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20CAM_is_reach_aim_yawEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_is_reach_aim_yaw(m, c, r); })
void a6ad::CAM_is_reach_aim_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419938u); e.si(2, nb::CAM_is_reach_aim_pitch(e.i(4), e.i(5), e.f(12), e.f(14), e.f(15))); }
void CAM_is_reach_aim_pitch_0x1419938(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad22CAM_is_reach_aim_pitchEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_is_reach_aim_pitch(m, c, r); })
void CAM_near_to_aim_yaw_0x1419998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419998u); float r1; e.si(2, nb::CAM_near_to_aim_yaw(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void a6ad::CAM_near_to_aim_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419a98u); float r1; e.si(2, nb::CAM_near_to_aim_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29), r1)); e.sf(0, r1); }
void CAM_near_to_aim_pitch_0x1419a98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21CAM_near_to_aim_pitchEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_near_to_aim_pitch(m, c, r); })
void lift_d1::CAM_get_camera_position_by_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419b48u); nb::CAM_get_camera_position_by_look_at(e.i(4), e.i(5), e.i(6), e.f(12)); }
void CAM_get_camera_position_by_look_at_0x1419b48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134CAM_get_camera_position_by_look_atEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_camera_position_by_look_at(m, c, r); })
void lift_d1::CAM_get_camera_space_axisXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419b80u); float r1; e.si(2, nb::CAM_get_camera_space_axisXY(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CAM_get_camera_space_axisXY_0x1419b80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127CAM_get_camera_space_axisXYEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_camera_space_axisXY(m, c, r); })
void lift_d1::CAM_get_new_look_at_posi_from_camera_posi_and_rotXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419ca8u); e.si(2, nb::CAM_get_new_look_at_posi_from_camera_posi_and_rotXY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29))); }
void CAM_get_new_look_at_posi_from_camera_posi_and_rotXY_0x1419ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d151CAM_get_new_look_at_posi_from_camera_posi_and_rotXYEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_new_look_at_posi_from_camera_posi_and_rotXY(m, c, r); })
void lift_d1::CAM_get_interp_ratio_by_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419e78u); e.sf(0, nb::CAM_get_interp_ratio_by_time(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void CAM_get_interp_ratio_by_time_0x1419e78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128CAM_get_interp_ratio_by_timeEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_get_interp_ratio_by_time(m, c, r); })
void lift_d1::CAM_act_ray_check_for_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419f08u); e.si(2, nb::CAM_act_ray_check_for_camera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void CAM_act_ray_check_for_camera_0x1419f08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128CAM_act_ray_check_for_cameraEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_act_ray_check_for_camera(m, c, r); })
void lift_d1::CAM_add_plane_offset_in_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419f68u); nb::CAM_add_plane_offset_in_position(e.i(4), e.i(5), e.i(6), e.f(12)); }
void CAM_add_plane_offset_in_position_0x1419f68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132CAM_add_plane_offset_in_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_add_plane_offset_in_position(m, c, r); })
void a6ad::CAM_get_mul_ratio_offset_per_axis(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1419f98u); float r1; e.si(2, nb::CAM_get_mul_ratio_offset_per_axis(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void CAM_get_mul_ratio_offset_per_axis_0x1419f98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33CAM_get_mul_ratio_offset_per_axisEPhP12R5900ContextP10PS2Runtime", { a6ad::CAM_get_mul_ratio_offset_per_axis(m, c, r); })
void lift_d1::CAM_copy_camera_base_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141a108u); nb::CAM_copy_camera_base_data(e.i(4), e.i(5)); }
void CAM_copy_camera_base_data_0x141a108(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125CAM_copy_camera_base_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::CAM_copy_camera_base_data(m, c, r); })
#endif
