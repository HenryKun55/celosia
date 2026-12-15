// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0)
float GAMEUTIL_get_sight_on_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465618;
    float x1{};
    if (n1 == 8)
        x1 = 1.0f;
    else
    {
        if (n1 < 8)
        {
            const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
            x1 = GAMEUTIL_get_interp_value(1.0f, 0.5f, x3);
            return x1;
        }
        const float x2 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        x1 = GAMEUTIL_get_interp_value(2.0f, 1.0f, x2);
    }
    return x1;
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (0x1342cd0)
float GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465624;
    float x1{};
    if (n1 == 8)
        x1 = 1.0f;
    else
    {
        if (n1 < 8)
        {
            const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
            x1 = GAMEUTIL_get_interp_value(1.0f, 0.5f, x3);
            return x1;
        }
        const float x2 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        x1 = GAMEUTIL_get_interp_value(2.0f, 1.0f, x2);
    }
    return x1;
}

// GAMEUTIL_get_first_obj (0x1342d80)
int32_t GAMEUTIL_get_first_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1342d98u);
    int32_t n9{}, n10{};
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        n10 = n9;
    }
    if (n9 == 0)
    {
        r_f0 = x1;
        return n10;
    }
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1342db8u);
    r_f0 = x1;
    return n10;
}

// GAMEUTIL_get_camera_target_look_at_position (0x1342dd0)
void GAMEUTIL_get_camera_target_look_at_position(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n2, xd, nd, 0x1342df0u);
    if (p1 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1342e20u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(n1) = q1;
        vu.hset(2, q1.hi);
        return;
    }
    GAMEUTIL_get_node_posi_by_id(n1, n2, at<int32_t>(p1 + 4592), sp);
}

// GAMEUTIL_get_obj_from_stagelayout_sheet (0x1342e40)
int32_t GAMEUTIL_get_obj_from_stagelayout_sheet(gptr<S6477> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 == 0)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    if (p2 == g::i32_001e0ed4)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 72);
}

// GAMEUTIL_get_object_scale (0x1342ea0)
void GAMEUTIL_get_object_scale(gptr<S6478> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p2{};
    float xd{};
    q128 q1{}, q2{};
    if (n1 != 0)
    {
        p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1342ec0u);
        if (p2 != 0)
        {
            q1 = at<q128>(p2 + 144);
            p1->q_0000 = q1;
            w1 = q1.hi;
            goto L_1342ee8;
        }
    }
    q2 = g::q_001e0fe0;
    p1->q_0000 = q2;
    w2 = q2.hi;
L_1342ee8:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GAMEUTIL_is_push_or_down_1p_button (0x1342ef8)
int32_t GAMEUTIL_is_push_or_down_1p_button(int32_t n1, uint32_t n2)
{
    uint32_t n3{}, n4{};
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            if (n1 != 3)
            {
                if ((g::i32_0118d680 & 1 << (n2 & 0x1fu)) == 0)
                    return 0;
                return 1;
            }
            n3 = g::i32_0118d690;
            n4 = 1 << (n2 & 0x1fu);
        }
        else
        {
            n3 = g::i32_0118d68c;
            n4 = 1 << (n2 & 0x1fu);
        }
    }
    else
    {
        n3 = g::i32_0118d688;
        n4 = 1 << (n2 & 0x1fu);
    }
    if ((n3 & n4) != 0)
        return 1;
    return 0;
}

// GAMEUTIL_get_1p_left_analog_input (0x1342f80)
float GAMEUTIL_get_1p_left_analog_input(int32_t n1, int32_t n2, uint32_t sp)
{
    return GAMEUTIL_get_1p_left_analog_input_extend(n1, n2, 1, 0.39999998f, sp);
}

// GAMEUTIL_get_1p_left_analog_input_extend (0x1342fa8)
float GAMEUTIL_get_1p_left_analog_input_extend(gptr<S6485> p1, gptr<S6486> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{};
    if (n1 != 1)
    {
        iosPadGetXZInputLwithThresholdIndepAxis(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    else
    {
        iosPadGetXZInputLwithThreshold(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    const float x3 = at<float>(fr + 8);
    p1->f32_0000 = x2;
    p2->f32_0000 = x3;
    return x2;
}

// GAMEUTIL_get_1p_right_analog_input (0x1343010)
void GAMEUTIL_get_1p_right_analog_input(gptr<S6487> p1, gptr<S1253> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    iosPadGetXZInputR(fr, g::a_0118d680);
    const float x1 = at<float>(fr + 8);
    p1->f32_0000 = at<float>(fr);
    p2->f32_0000 = x1;
}

// GAMEUTIL_is_overtake_aim_position (0x1343060)
int32_t GAMEUTIL_is_overtake_aim_position(gptr<S6488> p1, gptr<S6489> p2, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p1->f32_0004;
    const float x10 = p1->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(n1)), fin(p1->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    if (n2 != 0)
    {
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 20) = 0.0f;
    }
    const uint32_t p3 = fr;
    const uint32_t p4 = fr + 16;
    const float x11 = at<float>(p4 + 12);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    const float x14 = vumul(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    int32_t n3{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p3)), fin(at<float>(p4)))), vumul(x12, x13)), vumul(x12, x14))) | 0))) <= 0.0f)
    {
        n3 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
        r_f0 = 0.0f;
        return n3;
    }
    n3 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
    r_f0 = 0.0f;
    return n3;
}

// GAMEUTIL_is_advance_near_dir_to_aim_position (0x13430e0)
int32_t GAMEUTIL_is_advance_near_dir_to_aim_position(gptr<S6490> p1, gptr<S6491> p2, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(n1)), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    if (n2 != 0)
    {
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 20) = 0.0f;
    }
    const uint32_t p3 = fr;
    const uint32_t p4 = fr + 16;
    const float x11 = at<float>(p4 + 12);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    const float x14 = vumul(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    int32_t n3{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p3)), fin(at<float>(p4)))), vumul(x12, x13)), vumul(x12, x14))) | 0))) <= 0.0f)
    {
        n3 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
        r_f0 = 0.0f;
        return n3;
    }
    n3 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
    r_f0 = 0.0f;
    return n3;
}

// GAMEUTIL_get_character_type (0x1343160)
int32_t GAMEUTIL_get_character_type(int32_t n1)
{
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343174u);
        if (p1 != 0)
            return at<int16_t>(p1 + 880);
    }
    return -1000000;
}

// GAMEUTIL_get_object_move_noise (0x13431a0)
float GAMEUTIL_get_object_move_noise(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    const int32_t n2 = GAMEUTIL_is_horse_obj_contact_ground(fr, n1);
    float x1{};
    if (n2 != 1)
        x1 = 0.5f;
    else
    {
        const int32_t n3 = GAMEUTIL_get_horse_move_status(0, at<int32_t>(fr));
        if (n3 == n2)
            return 0.29999998f;
        x1 = 1.0f;
    }
    return x1;
}

// GAMEUTIL_get_object_move_noise_square (0x1343218)
float GAMEUTIL_get_object_move_noise_square(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    const int32_t n2 = GAMEUTIL_is_horse_obj_contact_ground(fr, n1);
    float x1{};
    if (n2 != 1)
        x1 = 0.5f;
    else
    {
        const int32_t n3 = GAMEUTIL_get_horse_move_status(0, at<int32_t>(fr));
        if (n3 == n2)
            return 0.29999998f * 0.29999998f;
        x1 = 1.0f;
    }
    return x1 * x1;
}

// GAMEUTIL_is_swimming_now (0x1343290)
int32_t GAMEUTIL_is_swimming_now(int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p1{};
    float xd{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13432b8u);
        n3 = at<int32_t>(p1 + 1872);
        if (n3 == at<int32_t>(linked<0x13432b8u, 0x13432c0u>()) || n3 == at<int32_t>(linked<0x13432ccu, 0x13432d0u>()))
        {
            n4 = 1;
            goto L_13432ec;
        }
        if (n3 == at<int32_t>(linked<0x13432d8u, 0x13432dcu>()))
            return 1;
    }
    n4 = 0;
L_13432ec:;
    return n4;
}

// GAMEUTIL_is_floating_now (0x1343300)
int32_t GAMEUTIL_is_floating_now(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p1{};
    float xd{};
    n2 = GAMEUTIL_check_parent_flag(n1, fr);
    if (n2 == 0)
    {
        n3 = GAMEUTIL_is_player_obj(n1);
        if (n3 == 1)
        {
            p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343338u);
            n4 = at<int32_t>(p1 + 1872);
            if (n4 == at<int32_t>(linked<0x1343338u, 0x1343340u>()) || n4 == at<int32_t>(linked<0x134334cu, 0x1343350u>()) || n4 == at<int32_t>(linked<0x1343358u, 0x134335cu>()))
            {
                n5 = 1;
                goto L_134336c;
            }
        }
        n5 = 0;
L_134336c:;
        if (n5 == 0)
            return 1;
    }
    return 0;
}

// GAMEUTIL_get_add_cur_stage_ofst_position (0x13433b8)
void GAMEUTIL_get_add_cur_stage_ofst_position(gptr<S1105> p1, gptr<S1446> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = get_main_cameraman_camera_obj();
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::get_camera_position(n1, x1, nd, 0x13433dcu);
    GetStageCenter(fr, n2, x1, fr);
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = at<float>(fr + 4);
    const float x6 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x2), fin(x5));
    p1->f32_0008 = vuadd(fin(x3), fin(x6));
    p1->f32_000c = x4;
}

// GAMEUTIL_get_player_obj (0x1343410)
int32_t GAMEUTIL_get_player_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465900, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1343430u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 == 0)
        return n9;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1343450u);
    return n9;
}

// GAMEUTIL_is_player_obj (0x1343468)
int32_t GAMEUTIL_is_player_obj(int32_t n1)
{
    int32_t n2{};
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134347cu);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            return (int32_t)((n2 ^ 2) == 0);
        }
    }
    n2 = -1000000;
    return (int32_t)((n2 ^ 2) == 0);
}

// GAMEUTIL_is_player_obj_standing_on_horse (0x13434b0)
int32_t GAMEUTIL_is_player_obj_standing_on_horse(int32_t n1)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{}, n4{};
    if (n1 != 0)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13434ccu);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            goto L_13434e8;
        }
    }
    n2 = -1000000;
L_13434e8:;
    if (n2 != 2)
        return 0;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13434fcu);
    n4 = at<int32_t>(p2 + 1872);
    if (n4 == at<int32_t>(linked<0x13434fcu, 0x1343504u>()) || n4 == at<int32_t>(linked<0x1343510u, 0x1343514u>()) || n4 == at<int32_t>(linked<0x1343520u, 0x1343524u>()) || n4 == at<int32_t>(linked<0x1343530u, 0x1343534u>()) || n4 == at<int32_t>(linked<0x1343540u, 0x1343544u>()))
        return 1;
    if (n4 != at<int32_t>(linked<0x1343550u, 0x1343554u>()))
        return 0;
    return 1;
}

// GAMEUTIL_get_weapon_release_position_of_player_obj (0x1343578)
int32_t GAMEUTIL_get_weapon_release_position_of_player_obj(gptr<S3362> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{};
    q128 q1{};
    uint64_t w1{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13435a0u);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_13435b8;
        }
    }
    n2 = -1000000;
L_13435b8:;
    if (n2 != 2)
    {
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13435e8u);
        q1 = at<q128>(at<int32_t>(p3 + 308));
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    GetMotionNodePos(p1, n1, 65536, 0, fr);
    w1 = vu.hget(3);
    n3 = 1;
    vu.hset(3, w1);
    return n3;
}

// GAMEUTIL_get_player_look_around_direction (0x1343610)
int32_t GAMEUTIL_get_player_look_around_direction(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n3{}, n4{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x134363cu);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_1343658;
        }
    }
    n2 = -1000000;
L_1343658:;
    if (n2 == 2)
    {
        p3 = GAMEUTIL_get_motion_kind(n1);
        if (p3 != 0)
        {
            n3 = (uint32_t)at<int32_t>(p3 + 104) >> 28 & 1;
            if (!(n3 != (int32_t)((n2 ^ 2) == 0)))
            {
                n4 = GAMEUTIL_get_node_quaternion_posi_by_id(fr, fr + 16, n1, at<int32_t>(at<int32_t>(linked<0x1343684u, 0x134368cu>()) + 8), fr);
                if (n4 == n3)
                {
                    p4 = fr;
                    x1 = fin(at<float>(p4));
                    x2 = fin(at<float>(p4 + 4));
                    x3 = fin(at<float>(p4 + 8));
                    x4 = fin(at<float>(p4 + 12));
                    x5 = vumul(x1, x4);
                    x6 = vuadd(1.0f, 1.0f);
                    p1->f32_0000 = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x6);
                    p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x6), 1.0f);
                    p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x5), x6);
                    p1->f32_000c = vusub(1.0f, 1.0f);
                    vu.set(31, x5);
                    return n4;
                }
            }
        }
    }
    GAMEUTIL_get_local_directionZ(p1, n1, fr);
    x5 = vu.get(31);
    n4 = 0;
    vu.set(31, x5);
    return n4;
}

// GAMEUTIL_get_horse_obj (0x1343718)
int32_t GAMEUTIL_get_horse_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465904, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1343738u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1343758u);
    r_f0 = x1;
    return n9;
}

// GAMEUTIL_is_horse_obj (0x1343770)
int32_t GAMEUTIL_is_horse_obj(int32_t n1)
{
    int32_t n2{};
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343784u);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            return (int32_t)((n2 ^ 3) == 0);
        }
    }
    n2 = -1000000;
    return (int32_t)((n2 ^ 3) == 0);
}

// GAMEUTIL_get_riding_horse_object (0x13437b8)
int32_t GAMEUTIL_get_riding_horse_object(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13437ccu);
    if (p1 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p1 + 2384);
    if (n1 != n2)
        return n2;
    return 0;
}

// GAMEUTIL_is_horse_obj_contact_ground (0x13437f8)
int32_t GAMEUTIL_is_horse_obj_contact_ground(gptr<S6519> p1, int32_t n1)
{
    uint32_t nd{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{};
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1343824u);
    if (p2 == 0)
        n2 = 0;
    else
    {
        n2 = at<int32_t>(p2 + 2384);
        if (n1 == n2)
            n2 = 0;
    }
    if (n2 != 0)
        n3 = 1;
    else
    {
        if (n1 != 0)
        {
            p3 = slot::GetCharacterClass(n1, xd, nd, 0x1343854u);
            if (p3 != 0)
            {
                n4 = at<int16_t>(p3 + 880);
                goto L_1343870;
            }
        }
        n4 = -1000000;
L_1343870:;
        if (n4 != 3)
            n3 = 0;
        else
        {
            n2 = n1;
            n3 = 1;
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return n3;
    }
    return n3;
}

// GAMEUTIL_get_horse_move_status (0x13438b0)
int32_t GAMEUTIL_get_horse_move_status(gptr<S6520> p1, int32_t n1)
{
    uint32_t nd{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13438e4u);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_1343900;
        }
    }
    n2 = -1000000;
L_1343900:;
    if (n2 != 3)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x1343914u);
        n5 = at<int32_t>(p3 + 1872);
        if (n5 == at<int32_t>(linked<0x1343914u, 0x134391cu>()) || !(n5 != at<int32_t>(linked<0x1343924u, 0x1343928u>())))
        {
            n3 = 2;
            n4 = 1;
        }
        else if (n5 == at<int32_t>(linked<0x1343930u, 0x1343940u>()) || !(n5 != at<int32_t>(linked<0x1343948u, 0x134394cu>())))
        {
            n3 = 3;
            n4 = 1;
        }
        else if (n5 == at<int32_t>(linked<0x1343954u, 0x1343968u>()) || !(n5 != at<int32_t>(linked<0x1343970u, 0x1343974u>())))
        {
            n3 = 4;
            n4 = 1;
        }
        else
        {
            n3 = 1;
            n4 = 0;
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n3;
        return n4;
    }
    return n4;
}

// GAMEUTIL_get_boss_obj (0x13439b0)
int32_t GAMEUTIL_get_boss_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13439d0u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13439f0u);
    r_f0 = x1;
    return n9;
}

// GAMEUTIL_is_boss_obj (0x1343a08)
int32_t GAMEUTIL_is_boss_obj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n6{};
    if (n2 != 0)
    {
        if (n1 != 0)
        {
            for (;;)
            {
                if (n1 != 0)
                {
                    p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343a78u);
                    if (p1 != 0)
                    {
                        n3 = at<int16_t>(p1 + 880);
                        goto L_1343a90;
                    }
                }
                n3 = -1000000;
L_1343a90:;
                if (n3 == 4)
                    break;
                n4 = GAMEUTIL_get_parent_object(n1, fr);
                if (n4 == 0)
                    goto L_1343aac;
                n1 = n4;
            }
            return 1;
        }
L_1343aac:;
        return 0;
    }
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x1343a30u);
        if (p2 != 0)
        {
            n6 = at<int16_t>(p2 + 880);
            goto L_1343a48;
        }
    }
    n6 = -1000000;
L_1343a48:;
    return (int32_t)((n6 ^ 4) == 0);
}

// GAMEUTIL_is_parent_collision_attribute_boss (0x1343ac8)
int32_t GAMEUTIL_is_parent_collision_attribute_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) != 0ull)
        return n2;
    return 0;
}

// GAMEUTIL_is_boss_booting (0x1343b08)
int32_t GAMEUTIL_is_boss_booting()
{
    const int32_t n1 = bossStatBootChk();
    return (int32_t)(0 < n1);
}

// GAMEUTIL_is_boss_battle_area (0x1343b50)
int32_t GAMEUTIL_is_boss_battle_area(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t p2{}, p3{}, p4{}, n3{}, p5{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{};
    tick(8);
    p2 = bossStatGetActiveBoss();
    if (p2 != 0)
    {
        n1 = at<int32_t>(p2 + 224) & 0x3ffffu;
        p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 224 - n1));
        if (p3 == 0)
            p4 = 0;
        else
            p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        if (p4 == 0)
            goto L_1343c44;
        n2 = at<int32_t>(p4 + 8);
        if (n2 != 0)
        {
            n3 = at<int32_t>(p2 + 228);
            n4 = n3 & 0x3ffffu;
            p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 228 - n4));
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n5 = 0;
            if (n5 != 0)
            {
                tick(8);
                n6 = CheckPositionInsideOfJudgeVolumeObject(fr, n2, p2 + 228, p1, n2, 0, 0, 0, fr);
                return n6;
            }
        }
    }
L_1343c44:;
    return 0;
}

// GAMEUTIL_constructor_move_angle (0x1343c58)
void GAMEUTIL_constructor_move_angle(gptr<S6536> p1)
{
    GAMEUTIL_reset_move_angle(p1);
    p1->f32_0008 = 1.0471975f;
    p1->f32_0018 = 0.017453292f;
    p1->f32_000c = 0.8726646f;
    p1->f32_0010 = 0.79999995f;
    p1->f32_0014 = 1.7453291f;
    p1->f32_0004 = 0.8726646f;
}

// GAMEUTIL_update_and_get_move_angle (0x1343d20)
float GAMEUTIL_update_and_get_move_angle(gptr<S2509> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x3 = fin(x1);
    const float x4 = x3 >= 0.0f ? x1 : -x1;
    const float x5 = fin(x4);
    const float x6 = fin(p1->f32_000c);
    float x7 = p1->f32_0014;
    if (x5 < x6)
    {
        const float x8 = p1->f32_0018;
        const float x9 = p1->f32_0010;
        x7 = GAMEUTIL_get_interp_value_ratio_pow(x7, x8, fdiv(x5, x6), x9, fr);
    }
    const float x10 = GAMEUTIL_get_new_velocity(p1->f32_0000, p1->f32_0004, p1->f32_0008, x7, x2);
    const float x11 = fin(x10) * fin(x2);
    p1->f32_0000 = x10;
    if (x5 > x11)
    {
        if (0.0f > x3)
            return -x11;
        return x11;
    }
    const float x12 = GAMEUTIL_get_velocity_by_diff_move(1, x10, 0.0f, x4, x2);
    p1->f32_0000 = x12;
    return x1;
}

// GAMEUTIL_constructor_look_at_vs_offset (0x1343e18)
void GAMEUTIL_constructor_look_at_vs_offset(gptr<S6547> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0018 = 0;
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 28, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 28, 1);
    p1->f32_0040 = 0.17453292f;
    p1->f32_0044 = 0.6981317f;
    p1->f32_0048 = 0.79999995f;
    p1->f32_004c = 1.4499999f;
    p1->f32_0050 = 0.6108652f;
    p1->f32_003c = 0.17453292f;
    p1->i32_0000 = 0;
    GAMEUTIL_reset_look_at_vs_offset(p1, sp);
}

// GAMEUTIL_reset_look_at_vs_offset (0x1343ef8)
void GAMEUTIL_reset_look_at_vs_offset(gptr<S6552> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x1 = fin(p1->f32_0000);
    const int32_t n1 = x1 == 0.0f || x1 * 0.0f > 0.0f ? 0 : 1;
    if (n1 == 0)
        p1->i32_0010 = 0;
    else
        p1->i32_0010 = 1;
    p1->i32_0000 = 0;
    p1->f32_000c = 1.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 28);
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 28, 0.0f, 1.0f, fr + 32, xd, nd, 0x0u);
}

// GAMEUTIL_doit_look_at_vs_offset (0x1343f90)
float GAMEUTIL_doit_look_at_vs_offset(gptr<S6470> p1, int32_t n1, gptr<S6553> p2, int32_t n2, gptr<S6554> p3, gptr<S1840> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = at<float>(n1 + 4);
    const float x6 = at<float>(n1 + 8);
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 4) = vusub(fin(x2), fin(x5));
    at<float>(fr + 8) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = x4;
    const float x7 = p3->f32_0004;
    const float x8 = p3->f32_0008;
    const float x9 = p3->f32_000c;
    const float x10 = at<float>(n1 + 4);
    const float x11 = at<float>(n1 + 8);
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 20) = vusub(fin(x7), fin(x10));
    at<float>(fr + 24) = vusub(fin(x8), fin(x11));
    at<float>(fr + 28) = x9;
    const float x12 = GAMEUTIL_doit_look_at_vs_offset_vec(p1, fr, n2, fr + 16, p4, x1, fr);
    return x12;
}

// GAMEUTIL_constructor_col_plane_info (0x1343fe0)
void GAMEUTIL_constructor_col_plane_info(gptr<S6555> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0fd0;
    p1->i32_0050 = 0;
    p1->q_0040 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// GAMEUTIL_constructor_col_plane_info_filter (0x1344020)
void GAMEUTIL_constructor_col_plane_info_filter(int32_t n1)
{
    GAMEUTIL_init_col_plane_info_filter(n1, 0.0f, 0.0f);
}

// GAMEUTIL_init_col_plane_info_filter (0x1344040)
void GAMEUTIL_init_col_plane_info_filter(gptr<S6556> p1, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0fd0;
    p1->i32_006c = 0;
    p1->q_0040 = q2;
    p1->i32_0050 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    GAMEUTIL_set_parameter_col_plane_info_filter(p1, x1, x2);
}

// GAMEUTIL_disp_col_plane_info_filter_debug (0x13440b8)
uint64_t GAMEUTIL_disp_col_plane_info_filter_debug(gptr<S6472> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const float x4 = fin(x3);
    tick(8);
    const float x5 = GAMEUTIL_disp_col_plane_info_debug(p1, x1, x2, x3, fr);
    const int32_t n1 = toint(x1);
    const float x6 = p1->f32_006c;
    const float x7 = fin(x5) + x4;
    const float x8 = p1->f32_0074;
    uint32_t nd{};
    float xd{};
    slot::kPrintf(n1, toint(x5), g::a_01467bb8, asbits((double)x6), asbits((double)x8), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x134413cu);
    const float x9 = p1->f32_0064;
    const float x10 = p1->f32_0070;
    const uint64_t w1 = slot::kPrintf(n1, toint(x7), g::a_01467bd8, asbits((double)fsqrt(x9)), asbits((double)x10), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1344180u);
    r_f0 = x7 + x4 + x4;
    return w1;
}

// GAMEUTIL_constructor_position_filter (0x13441b0)
void GAMEUTIL_constructor_position_filter(gptr<S1105> p1)
{
    GAMEUTIL_reset_position_filter(p1, g::a_001e0fd0);
    GAMEUTIL_set_parameter_position_filter(p1, 0.0f);
}

// GAMEUTIL_doit_position_filter (0x1344210)
int32_t GAMEUTIL_doit_position_filter(gptr<S1105> p1, gptr<S6571> p2, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n2{};
    if (n1 == 1)
    {
        q1 = p1->q_0000;
        w2 = q1.lo;
        w3 = q1.hi;
    }
    else
    {
        x1 = p1->f32_000c;
        x2 = p2->f32_000c;
        x3 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        x4 = vusub(fin(p1->f32_0004), fin(p2->f32_0004));
        x5 = vusub(fin(p1->f32_0008), fin(p2->f32_0008));
        x6 = vumul(x4, x4);
        x7 = vumul(x5, x5);
        x8 = fin(p1->f32_0024);
        if (!(x8 * x8 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0)))))
        {
            p1->p_0020 = 0;
            w3 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(vusub(fin(x1), fin(x2)))) << 32;
            goto L_1344264;
        }
        q2 = p1->q_0000;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    p1->q_0010 = q128{w2, w3};
    q3 = p2->q_0000;
    p1->p_0020 = 1;
    p1->q_0000 = q3;
    w1 = q3.hi;
L_1344264:;
    n2 = p1->p_0020;
    vu.hset(2, w3);
    vu.hset(3, w1);
    return n2;
}

// GAMEUTIL_reset_collision_info (0x1344270)
uint64_t GAMEUTIL_reset_collision_info(gptr<S6572> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const float x1 = ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    q128 q1 = g::q_001e0fd0;
    p1->q_0040 = q1;
    q128 q2 = g::q_001e0f90;
    p1->q_0050 = q2;
    vu.hset(2, q2.hi);
    vu.hset(4, q1.hi);
    r_f0 = x1;
    return q2.lo;
}

// GAMEUTIL_set_data_by_point_collision_info (0x13442c0)
int32_t GAMEUTIL_set_data_by_point_collision_info(gptr<S6573> p1, gptr<S5184> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    ConvertFromCollisionPointToDynamics(fr, p2, fr);
    tick(8);
    float x1{};
    const int32_t n1 = GAMEUTIL_set_data_by_dynamics_collision_info(p1, fr, 0, fr, x1);
    r_f0 = x1;
    return n1;
}

// GAMEUTIL_set_data_by_dynamics_collision_info (0x13442f8)
int32_t GAMEUTIL_set_data_by_dynamics_collision_info(gptr<S6573> p1, gptr<S5177> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    if (n1 != 1)
    {
        tick(8);
        CopyCollisionDynamics((uint32_t)p1 + 16, p2);
    }
    else
    {
        tick(8);
        FilterCopyCollisionDynamics((uint32_t)p1 + 16, p2);
    }
    tick(8);
    GetCollisionDBCurrentPointOnLastPlane((uint32_t)p1 + 64, (uint32_t)p1 + 48, (uint32_t)p1 + 16, fr);
    const uint32_t p3 = (uint32_t)p1 + 16;
    const float x1 = at<float>(p3 + 12);
    const uint32_t p4 = (uint32_t)p1 + 64;
    const float x2 = vusub(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    const float x3 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    p1->f32_0050 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
    p1->f32_0054 = x2;
    p1->f32_0058 = x3;
    p1->f32_005c = x1;
    tick(8);
    float x4{};
    const int32_t n2 = GAMEUTIL_is_nearly_equal_zero3D((uint32_t)p1 + 80, 0.0009999999f, x4);
    if (n2 != 1)
        p1->i32_0000 = 2;
    else
        p1->i32_0000 = n2;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x1);
    r_f0 = x4;
    return 2;
}

// GAMEUTIL_destructor_record_info (0x13443c8)
void GAMEUTIL_destructor_record_info(gptr<S6575> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0008;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13443ecu);
    }
    p1->i32_000c = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
}

// GAMEUTIL_init_record_info (0x1344410)
void GAMEUTIL_init_record_info(gptr<S6576> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n4 != 1)
        n8 = n3;
    else
    {
        const int32_t n9 = p1->i32_0008;
        if (n9 == 0)
            n8 = n3;
        else
            slot::iosFree(n9, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1344454u);
        p1->i32_0008 = 0;
        p1->i32_000c = 0;
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
    }
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    const int32_t n10 = slot::iosMallocAlign(n3, n1 * n2, 16, n8, n4, n5, n6, n7, fr, xd, nd, 0x1344480u);
    p1->i32_000c = 0;
    p1->i32_0008 = n10;
}

// GAMEUTIL_add_data_record_info (0x13444b0)
int32_t GAMEUTIL_add_data_record_info(gptr<S6578> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0004;
    const int32_t n4 = p1->i32_0000;
    const int32_t n5 = p1->i32_0008;
    if (n2 >= n3)
        p1->i32_000c = n3;
    else
        p1->i32_000c = n2 + 1;
    const int32_t n6 = p1->i32_000c;
    if (n6 - 1 > 0)
    {
        const int32_t n7 = 0 - n4;
        int32_t n8 = (n6 - 1) * n4 + n5;
        int32_t n9 = (n6 - 2) * n4 + n5;
        int32_t n10 = n6 - 2;
        for (;;)
        {
            lib::memcpy(n8, n9, n4);
            if (n10 <= 0)
                break;
            n8 += n7;
            n9 += n7;
            n10 -= 1;
        }
    }
    return lib::memcpy(n5, n1, n4);
}

// GAMEUTIL_doit_status_manager (0x13445d8)
float GAMEUTIL_doit_status_manager(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, float x2)
{
    if (n2 != 1)
    {
        const int32_t n3 = p1->p_0000;
        if (n3 != n1)
        {
            p1->p_000c = 0;
            p1->p_0008 = n3;
        }
        else
        {
            x1 = fin(p1->f32_000c) + fin(x2);
            p1->f32_000c = x1;
        }
        p1->p_0000 = n1;
        p1->p_0004 = n3;
        return x1;
    }
    p1->p_0000 = n1;
    p1->p_000c = 0;
    p1->p_0008 = n1;
    p1->p_0004 = n1;
    return x1;
}

// gamecore_sub_013446C8 (0x13446c8)
int32_t gamecore_sub_013446C8(gptr<S2687> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13446f4u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 != 0)
        slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1344714u);
    int32_t n12{};
    uint64_t w1{};
    if (n9 != 0)
    {
        tick(8);
        const int32_t n10 = bossStatBootChk();
        if (n10 > 0)
        {
            const uint32_t p2 = slot::GetCharacterClass(n9, xd, nd, 0x1344734u);
            const int32_t n11 = slot::GetSkeletonFocusNode(at<int32_t>(p2 + 1872) + 20, fr, xd, nd, 0x1344740u);
            tick(8);
            n12 = GAMEUTIL_get_node_posi_by_id(p1, n9, n11, fr);
            w1 = vu.hget(3);
            if (n12 == (int32_t)(0 < n10))
            {
                vu.hset(3, w1);
                return n12;
            }
        }
    }
    q128 q1 = g::q_001e0fd0;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n12 = 0;
    vu.hset(3, w1);
    return n12;
}

// gamecore_sub_013447C0 (0x13447c0)
void gamecore_sub_013447C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = getDrawScreenWidth();
    tick(8);
    const int32_t n3 = getDrawScreenHeight();
    tick(8);
    const int32_t n4 = create_cameraman(g::a_001e0c88, g::a_014658c4, g::a_0146587c, g::a_01465880, g::a_01465880, n2, n3, 0, 45.0f, fr);
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_013451c0, 0, g::a_001e0c88, 12288, 0, n1, fr, xd);
    tick(8);
    init_cameraman_manager(0, 0, fr);
    tick(8);
    const int32_t n5 = get_camera_obj(n4);
    tick(8);
    const int32_t n6 = get_clip_screen(n5);
    const int32_t n7 = g::i32_014659d0;
    tick(8);
    set_scissor_screen_size(n6, 0, n7, n7);
    const int32_t n8 = g::i32_014659d4;
    tick(8);
    set_scissor_screen_size(n6, 1, n8, n8);
    uint32_t nd{};
    slot::update_clip_screen(n6, fr, xd, nd, 0x1344898u);
    tick(8);
    const int32_t n9 = employ_cameraman(n4);
    change_main_cameraman(n9);
}

// gamecore_sub_01344B28 (0x1344b28)
int32_t gamecore_sub_01344B28(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint64_t w1 = at<un64>(g::a_01467c48);
    const uint64_t w2 = at<un64>(g::a_01467c50);
    at<un64>(fr) = at<un64>(g::a_01467c40);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    const uint64_t w3 = at<un64>(g::a_01467c60);
    const int32_t n1 = g::i32_01467c68;
    at<un64>(fr + 24) = at<un64>(g::a_01467c58);
    at<un64>(fr + 32) = w3;
    at<int32_t>(fr + 40) = n1;
    tick(8);
    SetScriptAnimationGlobalBaseInfo(fr);
    tick(8);
    SetScriptCharDefaultScriptFunc(g::a_01344e00);
    uint32_t nd{};
    float xd{};
    slot::createBinaryMemoryInfoWindow(xd, nd, 0x1344bc4u);
    tick(8);
    initSortDisplayObj(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    gcCreateScriptObj(g::a_01344f60, 0, g::a_001e0c88, 4096, 0, 9, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_01350880, 0, g::a_001e0c88, 8192, 0, 1, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_013679b8, 0, g::a_001e0c88, 16384, 0, 2, fr, xd);
    tick(8);
    gamecore_sub_013447C0(7, fr);
    tick(8);
    gcCreateScriptObj(g::a_01345390, 0, g::a_001e0c88, 8192, 0, 8, fr, xd);
    tick(8);
    initdefaultaitask(fr);
    tick(8);
    gcCreateScriptObj(g::a_0134a7f0, 0, g::a_001e0c88, 4096, 0, 7, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_013450c8, 0, g::a_001e0c88, 4096, 0, 2, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_01345110, 0, g::a_001e0c88, 10240, 0, 8, fr, xd);
    tick(8);
    CreateStageManager(2, fr);
    tick(8);
    CreateStageBoundaryManager(8, fr);
    tick(8);
    gcCreateScriptObj(g::a_01345310, 0, g::a_001e0c88, 4096, 0, 3, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_01345360, 0, g::a_001e0c88, 4096, 0, 5, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_013f6250, 0, g::a_001e0c88, 8192, 0, 4, fr, xd);
    tick(8);
    CreateBgmThread();
    tick(8);
    gcCreateScriptObj(g::a_01345268, 0, g::a_001e0c88, 4096, 0, 1, fr, xd);
    tick(8);
    scrDemoInit();
    tick(8);
    setBossPathColiGroup(g::a_01465894);
    tick(8);
    setHorsePathColiGroup(g::a_014658ac);
    tick(8);
    float x1{};
    const int32_t n2 = gcCreateScriptObj(g::a_013561f0, 0, g::a_001e0c88, 8192, 0, 1, fr, x1);
    r_f0 = x1;
    return n2;
}

// st_defaultAI (0x1344e00)
void st_defaultAI(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1344e1cu);
    slot::GetLayoutClass(n1, fr, xd, nd, 0x1344e28u);
    float x1 = g::f32_014657c8;
    float x2 = 0.0f;
    for (;;)
    {
        tick(32);
        if (1e+01f < fin(x1) - fin(x2))
            x2 = x1;
        slot::scrRun(fr, xd, nd, 0x1344e58u);
        x1 = g::f32_014657c8;
    }
}

// testGetCamPos (0x1344e60)
int32_t testGetCamPos(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n2 = get_main_cameraman_camera_obj();
    uint64_t w1{}, w2{};
    if (n2 == 0)
    {
        q128 q1 = g::q_001e0f90;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1344ea0u);
        slot::iosCopyMatrix(n1, at<int32_t>(p2 + 344), xd, nd, 0x1344eb0u);
        q128 q2 = at<q128>(at<int32_t>(p2 + 308));
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
    return n2;
}

// nico_kimurateststart (0x1344ee8)
void nico_kimurateststart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1344f00u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1344f08u);
    slot::scrRun(fr, xd, nd, 0x1344f10u);
    uint32_t n2 = g::i32_0118e618;
    for (;;)
    {
        tick(32);
        if ((n2 & 2) != 0)
        {
            tick(8);
            iosSetCurrentMatrix(at<int32_t>(p1 + 344));
            tick(8);
            iosRotCurrentMatrixZ(0.0034888885f, fr);
            tick(8);
            iosGetCurrentMatrix(at<int32_t>(p1 + 344));
        }
        slot::scrRun(fr, xd, nd, 0x1344f58u);
        n2 = g::i32_0118e618;
    }
}

// gamecore_sub_01344F60 (0x1344f60)
void gamecore_sub_01344F60(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1344f90u);
        g::u64_01465680 = w1;
        tick(8);
        const float x1 = getFadeValue();
        if (fin(x1) != 1.0f)
        {
            tick(8);
            const int32_t n1 = get_main_cameraman_camera_obj();
            slot::DispDispObjGroupModel(n1, fr, xd, nd, 0x1344fb4u);
        }
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1344fbcu);
        const uint32_t n2 = g::i32_01465d30;
        g::u64_01465688 = w2;
        if ((n2 & 0x10u) != 0)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1344fd8u);
            } while ((g::i32_01465d30 & 0x10u) != 0);
        }
        slot::scrRun(fr, xd, nd, 0x1344ff0u);
    }
}

// nico_clothdrive (0x1344ff8)
void nico_clothdrive(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1345018u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1345024u);
    int32_t n2 = at<int32_t>(p1 + 292);
    for (;;)
    {
        tick(32);
        if (n2 != 0)
        {
            slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x1345048u);
            slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x1345058u);
            slot::UpdateLayoutClassSimpleGeometry(p1, g::f32_014657d4, fr, xd, nd, 0x1345064u);
        }
        slot::GetLayoutClassWindGeometry(p1, p1 + 48, fr, xd, nd, 0x1345070u);
        slot::GetClothDynamics(n1, 1, 0, g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x1345088u);
        slot::scrRun(fr, xd, nd, 0x1345090u);
        n2 = at<int32_t>(p1 + 292);
    }
}

// nico_individualClothOverSurfDetectFunc (0x1345098)
int32_t nico_individualClothOverSurfDetectFunc(gptr<S6605> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n6 = p1->p_000c->i32_0010;
    tick(8);
    float x1{};
    const uint32_t n7 = CheckUnderVariableXZSurface(fr, n6, n6, n1, n2, n3, n4, n5, fr, x1);
    r_f0 = x1;
    return (int32_t)(n7 == 0);
}

// gamecore_sub_013450C8 (0x13450c8)
void gamecore_sub_013450C8(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x13450e8u);
        const float x1 = g::f32_014657d0;
        g::u64_014656f0 = w1;
        slot::doit_wind_manager(x1, fr, xd, nd, 0x13450f4u);
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x13450fcu);
        g::u64_014656f8 = w2;
        slot::scrRun(fr, xd, nd, 0x1345104u);
    }
}

// gamecore_sub_01345110 (0x1345110)
void gamecore_sub_01345110(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        tick(8);
        ptclmanFrameInit(fr);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345138u);
        g::u64_014656a0 = w1;
        tick(8);
        const int32_t n1 = GAMEUTIL_get_player_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        const int32_t n2 = gamecore_sub_01345410(0, 0, 0, 0, 0, 0, fr);
        slot::doit_particle_manager(g::a_01465880, g::a_01465890, n1, n2, g::f32_014657d0, g::f32_014657c0, fr, xd, nd, 0x1345164u);
        slot::disp_particle_manager(fr, xd, nd, 0x134516cu);
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1345174u);
        g::u64_014656a8 = w2;
        slot::updateSpecialEffectManager(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x134517cu);
        slot::scrRun(fr, xd, nd, 0x1345184u);
    }
}

// gamecore_sub_01345268 (0x1345268)
void gamecore_sub_01345268(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        tick(8);
        float xd{};
        const int32_t n7 = GAMEUTIL_get_boss_obj(n1, n2, n3, n4, n5, n6, fr, xd);
        if (n7 == 0)
        {
            tick(8);
            GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
        }
        uint32_t nd{};
        slot::scrRun(fr, xd, nd, 0x1345290u);
    }
}

// nico_defaultAI (0x1345298)
void nico_defaultAI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13452a8u);
    }
}

// nico_volatileDefaultAI (0x13452b0)
void nico_volatileDefaultAI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13452c0u);
    }
}

// nico_deleteMyself (0x13452c8)
int32_t nico_deleteMyself(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013454a0);
}

// nico_ResetScriptCtrlAI (0x13452e8)
void nico_ResetScriptCtrlAI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13452f8u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1345300u);
        slot::scrRun(fr, xd, nd, 0x1345308u);
    }
}

// gamecore_sub_01345310 (0x1345310)
void gamecore_sub_01345310(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetScriptPriorityGroup(4);
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{};
        float xd{};
        slot::gamecore_sub_013448C0(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1345340u);
        tick(8);
        updatePathInfo(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345350u);
        g::u64_014656c0 = w1;
        slot::scrRun(fr, xd, nd, 0x1345358u);
    }
}

// gamecore_sub_01345360 (0x1345360)
void gamecore_sub_01345360(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345380u);
        g::u64_014656c8 = w1;
        slot::scrRun(fr, xd, nd, 0x1345388u);
    }
}

// gamecore_sub_01345390 (0x1345390)
void gamecore_sub_01345390(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    InitFogColMan();
    tick(8);
    CreateFogColMan(g::a_001e0c88, 0, 0, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = get_main_cameraman_camera_obj();
        uint32_t nd{};
        float xd{};
        slot::ExecFogColMan(n1, fr, xd, nd, 0x13453c0u);
        slot::scrRun(fr, xd, nd, 0x13453c8u);
    }
}

// initgcchartest (0x13453d0)
float initgcchartest(uint32_t sp)
{
    float x1{};
    gcCreateScriptObj(g::a_01344b28, 0, g::i32_01465958, 65536, 0, 1, sp, x1);
    return x1;
}

// gamecore_sub_01345410 (0x1345410)
int32_t gamecore_sub_01345410(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n7 = g::i32_001e0ed4;
    const uint32_t p1 = linked<0x1345418u, 0x1345424u>();
    int32_t n8{};
    if (n7 == p1)
        n8 = 1;
    else
    {
        const uint32_t p2 = linked<0x1345438u, 0x134543cu>();
        if (n7 == p2 || at<int32_t>(at<int32_t>(p1) + 8) == 0)
            return 1;
        tick(8);
        const int32_t n9 = GAMEUTIL_get_player_obj(n1, n2, n3, n4, n5, n6, fr);
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1345468u);
        tick(8);
        const uint32_t n10 = CheckPositionInsideOfJudgeVolumeObjectByLabel(fr, at<int32_t>(at<int32_t>(p1) + 8), at<int32_t>(p2), at<int32_t>(p3 + 308), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        n8 = (int32_t)((n10 ^ 1) != 0);
    }
    return n8;
}

// gamecore_sub_013454A0 (0x13454a0)
int32_t gamecore_sub_013454A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// gamecore_sub_013454B8 (0x13454b8)
void gamecore_sub_013454B8(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_014659e8 == 2)
    {
        float x2{}, x3{};
        if (g::i32_014659f8 == 0)
        {
            const uint64_t w1 = g::u64_014659f0;
            if ((int64_t)w1 < 0)
            {
                const float x1 = fin((float)(int64_t)(w1 & 1ull | w1 >> 1));
                x2 = x1 + x1;
            }
            else
                x2 = (float)(int64_t)w1;
            x3 = 14999999.0f;
        }
        else
        {
            const uint64_t w2 = g::u64_014659f0;
            if ((int64_t)w2 < 0)
            {
                const float x4 = fin((float)(int64_t)(w2 & 1ull | w2 >> 1));
                x2 = x4 + x4;
            }
            else
                x2 = (float)(int64_t)w2;
            x3 = 4999999.5f;
        }
        const uint64_t w3 = __fixunssfdi(fin(x2) + x3, fr);
        at<uint64_t>(g::a_014659f0) = w3;
        g::i32_014659f8 = (int32_t)(g::i32_014659f8 == 0);
        return;
    }
    const uint64_t w4 = g::u64_014659f0;
    float x6{};
    if ((int64_t)w4 < 0)
    {
        const float x5 = fin((float)(int64_t)(w4 & 1ull | w4 >> 1));
        x6 = x5 + x5;
    }
    else
        x6 = (float)(int64_t)w4;
    const uint64_t w5 = __fixunssfdi(fin(x6) + 4999999.5f, fr);
    at<uint64_t>(g::a_014659f0) = w5;
}

// gamecore_sub_013457F0 (0x13457f0)
void gamecore_sub_013457F0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gamecore_sub_013454B8(fr);
    uint64_t w1{}, w2{};
    if (g::i32_014659e8 != 0)
    {
        w1 = g::u64_014659f0;
        w2 = w1;
    }
    else
    {
        w1 = iosGetTCount();
        w2 = w1;
    }
    g::u64_01465790 = w1;
    g::u64_01465770 = w1;
    g::u64_014657a8 = w1;
    g::u64_01465788 = w1;
    g::u64_01465768 = w1;
    g::u64_01465798 = 0ull;
    g::u64_01465778 = 0ull;
    g::u64_01465758 = 0ull;
    const float x1 = iosGetSecondFromTCount(w2, sx64(0));
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_014657b0;
    g::f32_014657c8 = x1;
    const float x2 = iosGetSecondFromTCount(w3 + w4, sx64(0));
    const uint64_t w5 = g::u64_01465758;
    const uint64_t w6 = g::u64_01465770;
    g::f32_014657d8 = x2;
    const float x3 = iosGetSecondFromTCount(w5 + w6, sx64(0));
    g::f32_014657b8 = x3;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_013455F8(sx64(0), fr + 16, xd, nd, 0x0u);
}

// gamecore_sub_013458A0 (0x13458a0)
float gamecore_sub_013458A0(uint64_t w1, float x1)
{
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    bool b1{};
    uint64_t w2{}, w3{}, w4{}, w5{};
    x2 = g::f32_014657f8;
    x3 = fin(x2);
    x4 = fin(g::f32_014657f0);
    x5 = x3 - x4;
    x6 = fin(g::f32_014657f4);
    if (x5 != 0.0f)
    {
        x7 = x4 + x6 * fin(g::f32_014657d0);
        if (0.0f >= x5)
        {
            if (0.0f <= x6)
                goto L_1345920;
            b1 = x7 < x3;
        }
        else
        {
            if (x6 <= 0.0f)
                goto L_1345920;
            b1 = x3 < x7;
        }
        if (!b1)
            x2 = x7;
L_1345920:;
        w2 = g::u64_014657b0;
        w3 = g::u64_01465798;
        w4 = g::u64_01465650;
        g::f32_014657f0 = x2;
        g::u64_014657b0 = w3 + w2;
        w5 = __muldi3(w4 << 8 >> 8, sx64(toint(fin(x2) * 256.0f)), w1);
        g::u64_01465798 = 0ull;
        g::u64_014657a8 = w5 >> 8;
        return 0.0f;
    }
    g::f32_014657f4 = 0.0f;
    return x1;
}

// gamecore_sub_01345980 (0x1345980)
uint64_t gamecore_sub_01345980(uint64_t w1)
{
    const float x1 = g::f32_014657f0;
    const uint64_t w2 = g::u64_014657b0;
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_01465650 << 8 >> 8;
    g::u64_01465790 = g::u64_01465778 + g::u64_01465790;
    g::u64_01465788 = w4;
    g::u64_014657b0 = w3 + w2;
    g::u64_01465778 = 0ull;
    const uint64_t w5 = __muldi3(w4, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w6 = w5 >> 8;
    g::u64_014657a8 = w6;
    return w6;
}

// gamecore_sub_01345A08 (0x1345a08)
void gamecore_sub_01345A08(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = g::a_01465878;
    int32_t n2 = 17;
    int32_t n3 = g::a_01465878;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345a4cu);
    g::u64_01465658 = w1;
    int32_t n4 = 14;
    uint32_t p1 = g::a_01465660;
    for (;;)
    {
        const uint64_t w2 = at<uint64_t>(g::a_01465658);
        at<uint64_t>(p1) = w2;
        at<uint64_t>(p1 + 8) = w2;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        p1 += 16;
    }
    g::f32_014657f0 = 1.0f;
    g::u64_01465648 = 0ull;
    g::f32_014657ec = 1.0f;
    g::i32_014657fc = 0;
    g::i32_014657e8 = 0;
    g::u64_01465800 = 0ull;
    gamecore_sub_013457F0(fr);
    g::i32_01465960 = 0;
    g::i32_0146595c = -1;
    isysInitGroup(g::a_014658c0);
    isysInitGroup(g::a_014658c4);
    isysInitGroup(g::a_014658c8);
    isysInitGroup(g::a_014658d0);
    isysInitGroup(g::a_014658d4);
    isysInitGroup(g::a_014658cc);
    InitObjectManagerResourceInfo(g::a_01465818);
    int32_t n5 = g::a_014658d8;
    int32_t n6 = 7;
    int32_t n7 = g::a_014658d8;
    for (;;)
    {
        isysInitGroup(n7);
        if (n6 - 1 < 0)
            break;
        n6 -= 1;
        n7 = n5 + 4;
        n5 += 4;
    }
    int32_t n8 = g::a_0146593c;
    int32_t n9 = 3;
    int32_t n10 = g::a_0146593c;
    for (;;)
    {
        isysInitGroup(n10);
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 = n8 + 4;
        n8 += 4;
    }
    isysInitGroup(g::a_0146594c);
    isysInitGroup(g::a_01465950);
    isysInitGroup(g::a_01465954);
}

// initgc (0x1345b70)
void initgc(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_01465958 = g::a_001e0c88;
    uint32_t nd{};
    float xd{};
    slot::iosInitRandom(9.435599f, xd, nd, 0x1345ba0u);
    tick(8);
    gameModeInit();
    tick(8);
    initmanager(fr);
    tick(8);
    sheetMgrCreateStageIndexSkipInfo(at<int32_t>(linked<0x1345bb0u, 0x1345bb8u>()), 0, 0, 0, 0, 0, fr);
    tick(8);
    usbdevInit(fr);
    tick(8);
    InitPadHistory(fr);
    tick(8);
    initMcManager(g::a_01465a28, g::a_01465a08, g::a_01465a18, fr);
    tick(8);
    gamecore_sub_01345A08(fr);
    const float x1 = g::f32_014659e4;
    const uint64_t w1 = g::u64_014657b0;
    const uint64_t w2 = g::u64_01465798;
    const uint64_t w3 = g::u64_01465650;
    g::f32_014657f8 = x1;
    g::f32_014657f0 = x1;
    g::i32_014657f4 = 0;
    g::u64_014657b0 = w2 + w1;
    tick(8);
    const uint64_t w4 = __muldi3(w3 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), sx64(0));
    g::u64_01465798 = 0ull;
    g::u64_014657a8 = w4 >> 8;
    tick(8);
    graphInit(0, 0, 0, 0, 0, fr);
    tick(8);
    optionFlagInit(fr);
    tick(8);
    initScriptSystem();
    tick(8);
    iosSetISchedulerSubthreadTask(g::a_01102930);
    tick(8);
    iosSetIStartFunc(g::a_01345f18);
    tick(8);
    iosSetIFinishFunc(g::a_01345f60);
    tick(8);
    iosSetDlTransFunc(g::a_01346000);
    tick(8);
    iosSetGpFinishFunc(g::a_01345fb0);
    tick(8);
    iosSetIVSyncMode(0);
    iosPadEntryTickFunc(g::a_0114aea0);
}

// PauseGame (0x1345cb8)
uint64_t PauseGame(uint32_t n1, uint64_t w1)
{
    g::i32_014657fc = g::i32_014657fc | n1;
    return gamecore_sub_01345980(w1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ba0u); e.sf(0, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_float()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_float_0x1342ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(m, c, r); }
void a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c50u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR_0x1342c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(m, c, r); }
void a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c60u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int_0x1342c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(m, c, r); }
void lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c70u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool_0x1342c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(m, c, r); }
void a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c80u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD_0x1342c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(m, c, r); }
void a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c90u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int_0x1342c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(m, c, r); }
void lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ca0u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool_0x1342ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(m, c, r); }
void a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cb0u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio_0x1342cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cc0u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int()); }
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int_0x1342cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(m, c, r); }
void lift_d1::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cd0u); e.sf(0, nb::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float()); }
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float_0x1342cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(m, c, r); }
void lift_d1::GAMEUTIL_get_first_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342d80u); float r1; e.si(2, nb::GAMEUTIL_get_first_obj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_first_obj_0x1342d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_first_obj(m, c, r); }
void lift_d1::GAMEUTIL_get_camera_target_look_at_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342dd0u); nb::GAMEUTIL_get_camera_target_look_at_position(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_camera_target_look_at_position_0x1342dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_camera_target_look_at_position(m, c, r); }
void a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342e40u); e.si(2, nb::GAMEUTIL_get_obj_from_stagelayout_sheet(e.i(4))); }
void GAMEUTIL_get_obj_from_stagelayout_sheet_0x1342e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(m, c, r); }
void lift_d1::GAMEUTIL_get_object_scale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ea0u); nb::GAMEUTIL_get_object_scale(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_object_scale_0x1342ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_scale(m, c, r); }
void lift_d1::GAMEUTIL_is_push_or_down_1p_button(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ef8u); e.si(2, nb::GAMEUTIL_is_push_or_down_1p_button(e.i(4), e.i(5))); }
void GAMEUTIL_is_push_or_down_1p_button_0x1342ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_push_or_down_1p_button(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342f80u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_0x1342f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342fa8u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input_extend(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_extend_0x1342fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_right_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343010u); nb::GAMEUTIL_get_1p_right_analog_input(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_1p_right_analog_input_0x1343010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_right_analog_input(m, c, r); }
void a6ad::GAMEUTIL_is_overtake_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343060u); float r1; e.si(2, nb::GAMEUTIL_is_overtake_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_overtake_aim_position_0x1343060(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_overtake_aim_position(m, c, r); }
void a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13430e0u); float r1; e.si(2, nb::GAMEUTIL_is_advance_near_dir_to_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_advance_near_dir_to_aim_position_0x13430e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(m, c, r); }
void lift_d1::GAMEUTIL_get_character_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343160u); e.si(2, nb::GAMEUTIL_get_character_type(e.i(4))); }
void GAMEUTIL_get_character_type_0x1343160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_character_type(m, c, r); }
void lift_d1::GAMEUTIL_get_object_move_noise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13431a0u); e.sf(0, nb::GAMEUTIL_get_object_move_noise(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_0x13431a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_move_noise(m, c, r); }
void lift_d1::GAMEUTIL_get_object_move_noise_square(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343218u); e.sf(0, nb::GAMEUTIL_get_object_move_noise_square(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_square_0x1343218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_move_noise_square(m, c, r); }
void a7ad::GAMEUTIL_is_swimming_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343290u); e.si(2, nb::GAMEUTIL_is_swimming_now(e.i(4))); }
void GAMEUTIL_is_swimming_now_0x1343290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_swimming_now(m, c, r); }
void lift_d1::GAMEUTIL_is_floating_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343300u); e.si(2, nb::GAMEUTIL_is_floating_now(e.i(4), e.i(29))); }
void GAMEUTIL_is_floating_now_0x1343300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_floating_now(m, c, r); }
void a6ad::GAMEUTIL_is_sign_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343388u); e.si(2, nb::GAMEUTIL_is_sign_change(e.f(12), e.f(13))); }
void GAMEUTIL_is_sign_change_0x1343388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_sign_change(m, c, r); }
void GAMEUTIL_get_add_cur_stage_ofst_position_0x13433b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13433b8u); nb::GAMEUTIL_get_add_cur_stage_ofst_position(e.i(4), e.i(5), e.i(29)); }
void lift_d1::GAMEUTIL_get_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343410u); e.si(2, nb::GAMEUTIL_get_player_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GAMEUTIL_get_player_obj_0x1343410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_player_obj(m, c, r); }
void lift_d1::GAMEUTIL_is_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343468u); e.si(2, nb::GAMEUTIL_is_player_obj(e.i(4))); }
void GAMEUTIL_is_player_obj_0x1343468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_player_obj(m, c, r); }
void a7ad::GAMEUTIL_is_player_obj_standing_on_horse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13434b0u); e.si(2, nb::GAMEUTIL_is_player_obj_standing_on_horse(e.i(4))); }
void GAMEUTIL_is_player_obj_standing_on_horse_0x13434b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_player_obj_standing_on_horse(m, c, r); }
void GAMEUTIL_get_weapon_release_position_of_player_obj_0x1343578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343578u); e.si(2, nb::GAMEUTIL_get_weapon_release_position_of_player_obj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_get_player_look_around_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343610u); e.si(2, nb::GAMEUTIL_get_player_look_around_direction(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_player_look_around_direction_0x1343610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_player_look_around_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343718u); float r1; e.si(2, nb::GAMEUTIL_get_horse_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_horse_obj_0x1343718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_horse_obj(m, c, r); }
void lift_d1::GAMEUTIL_is_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343770u); e.si(2, nb::GAMEUTIL_is_horse_obj(e.i(4))); }
void GAMEUTIL_is_horse_obj_0x1343770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj(m, c, r); }
void lift_d1::GAMEUTIL_get_riding_horse_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437b8u); e.si(2, nb::GAMEUTIL_get_riding_horse_object(e.i(4))); }
void GAMEUTIL_get_riding_horse_object_0x13437b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_riding_horse_object(m, c, r); }
void lift_d1::GAMEUTIL_is_horse_obj_contact_ground(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437f8u); e.si(2, nb::GAMEUTIL_is_horse_obj_contact_ground(e.i(4), e.i(5))); }
void GAMEUTIL_is_horse_obj_contact_ground_0x13437f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj_contact_ground(m, c, r); }
void lift_d1::GAMEUTIL_get_horse_move_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13438b0u); e.si(2, nb::GAMEUTIL_get_horse_move_status(e.i(4), e.i(5))); }
void GAMEUTIL_get_horse_move_status_0x13438b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_horse_move_status(m, c, r); }
void lift_d1::GAMEUTIL_get_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13439b0u); float r1; e.si(2, nb::GAMEUTIL_get_boss_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_boss_obj_0x13439b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_boss_obj(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343a08u); e.si(2, nb::GAMEUTIL_is_boss_obj(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_is_boss_obj_0x1343a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_obj(m, c, r); }
void a7ad::GAMEUTIL_is_parent_collision_attribute_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ac8u); e.si(2, nb::GAMEUTIL_is_parent_collision_attribute_boss(e.i(4), e.i(29))); }
void GAMEUTIL_is_parent_collision_attribute_boss_0x1343ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_parent_collision_attribute_boss(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_booting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b08u); e.si(2, nb::GAMEUTIL_is_boss_booting()); }
void GAMEUTIL_is_boss_booting_0x1343b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_booting(m, c, r); }
void lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b28u); e.si(2, nb::GAMEUTIL_set_auto_get_flag_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_set_custom_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b38u); e.si(2, nb::GAMEUTIL_set_custom_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_custom_boss_interest_position_0x1343b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_custom_boss_interest_position(m, c, r); }
void GAMEUTIL_is_boss_battle_area_0x1343b50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b50u); e.si(2, nb::GAMEUTIL_is_boss_battle_area(e.i(4), e.i(29))); }
void lift_d1::GAMEUTIL_constructor_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343c58u); nb::GAMEUTIL_constructor_move_angle(e.i(4)); }
void GAMEUTIL_constructor_move_angle_0x1343c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_reset_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd0u); nb::GAMEUTIL_reset_move_angle(e.i(4)); }
void GAMEUTIL_reset_move_angle_0x1343cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd8u); nb::GAMEUTIL_set_parameter_move_angle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void GAMEUTIL_set_parameter_move_angle_0x1343cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_begin_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d18u); nb::GAMEUTIL_begin_move_angle(e.i(4)); }
void GAMEUTIL_begin_move_angle_0x1343d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_begin_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_update_and_get_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d20u); e.sf(0, nb::GAMEUTIL_update_and_get_move_angle(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_update_and_get_move_angle_0x1343d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_update_and_get_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_velocity_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e10u); e.sf(0, nb::GAMEUTIL_get_cur_velocity_move_angle(e.i(4))); }
void GAMEUTIL_get_cur_velocity_move_angle_0x1343e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_velocity_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_constructor_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e18u); nb::GAMEUTIL_constructor_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_constructor_look_at_vs_offset_0x1343e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343eb8u); nb::GAMEUTIL_set_parameter_look_at_vs_offset(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_set_parameter_look_at_vs_offset_0x1343eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ee8u); nb::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(e.i(4), e.i(5)); }
void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset_0x1343ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef0u); nb::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(e.i(4), e.f(12)); }
void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset_0x1343ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_reset_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef8u); nb::GAMEUTIL_reset_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_reset_look_at_vs_offset_0x1343ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_doit_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343f90u); e.sf(0, nb::GAMEUTIL_doit_look_at_vs_offset(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.f(13), e.i(29))); }
void GAMEUTIL_doit_look_at_vs_offset_0x1343f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_constructor_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343fe0u); nb::GAMEUTIL_constructor_col_plane_info(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_0x1343fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_col_plane_info(m, c, r); }
void lift_d1::GAMEUTIL_constructor_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344020u); nb::GAMEUTIL_constructor_col_plane_info_filter(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_filter_0x1344020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_init_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344040u); nb::GAMEUTIL_init_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_init_col_plane_info_filter_0x1344040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_init_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13440a8u); nb::GAMEUTIL_set_parameter_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_set_parameter_col_plane_info_filter_0x13440a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(m, c, r); }
void GAMEUTIL_disp_col_plane_info_filter_debug_0x13440b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13440b8u); float r1; e.sl(2, nb::GAMEUTIL_disp_col_plane_info_filter_debug(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_constructor_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441b0u); nb::GAMEUTIL_constructor_position_filter(e.i(4)); }
void GAMEUTIL_constructor_position_filter_0x13441b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_reset_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441e8u); nb::GAMEUTIL_reset_position_filter(e.i(4), e.i(5)); }
void GAMEUTIL_reset_position_filter_0x13441e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344208u); nb::GAMEUTIL_set_parameter_position_filter(e.i(4), e.f(12)); }
void GAMEUTIL_set_parameter_position_filter_0x1344208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_doit_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344210u); e.si(2, nb::GAMEUTIL_doit_position_filter(e.i(4), e.i(5), e.i(6))); }
void GAMEUTIL_doit_position_filter_0x1344210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_reset_collision_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344270u); float r1; e.sl(2, nb::GAMEUTIL_reset_collision_info(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_reset_collision_info_0x1344270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_collision_info(m, c, r); }
void GAMEUTIL_set_data_by_point_collision_info_0x13442c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13442c0u); float r1; e.si(2, nb::GAMEUTIL_set_data_by_point_collision_info(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_set_data_by_dynamics_collision_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13442f8u); float r1; e.si(2, nb::GAMEUTIL_set_data_by_dynamics_collision_info(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_set_data_by_dynamics_collision_info_0x13442f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_data_by_dynamics_collision_info(m, c, r); }
void a6ad::GAMEUTIL_constructor_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13443b0u); nb::GAMEUTIL_constructor_record_info(e.i(4)); }
void GAMEUTIL_constructor_record_info_0x13443b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_constructor_record_info(m, c, r); }
void GAMEUTIL_destructor_record_info_0x13443c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13443c8u); nb::GAMEUTIL_destructor_record_info(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::GAMEUTIL_init_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344410u); nb::GAMEUTIL_init_record_info(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void GAMEUTIL_init_record_info_0x1344410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_init_record_info(m, c, r); }
void a6ad::GAMEUTIL_reset_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13444a8u); nb::GAMEUTIL_reset_record_info(e.i(4)); }
void GAMEUTIL_reset_record_info_0x13444a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_reset_record_info(m, c, r); }
void a6ad::GAMEUTIL_add_data_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13444b0u); e.si(2, nb::GAMEUTIL_add_data_record_info(e.i(4), e.i(5))); }
void GAMEUTIL_add_data_record_info_0x13444b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_add_data_record_info(m, c, r); }
void lift_d1::GAMEUTIL_get_data_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344588u); e.si(2, nb::GAMEUTIL_get_data_record_info(e.i(4), e.i(5))); }
void GAMEUTIL_get_data_record_info_0x1344588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_data_record_info(m, c, r); }
void lift_d1::GAMEUTIL_reset_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13445c0u); nb::GAMEUTIL_reset_status_manager(e.i(4), e.i(5)); }
void GAMEUTIL_reset_status_manager_0x13445c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_doit_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13445d8u); e.sf(0, nb::GAMEUTIL_doit_status_manager(e.i(4), e.i(5), e.i(6), e.f(0), e.f(12))); }
void GAMEUTIL_doit_status_manager_0x13445d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_status_manager(m, c, r); }
void a6ad::GAMEUTIL_reset_status_continue_time_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344620u); nb::GAMEUTIL_reset_status_continue_time_status_manager(e.i(4)); }
void GAMEUTIL_reset_status_continue_time_status_manager_0x1344620(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_reset_status_continue_time_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_is_status_change_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344628u); e.si(2, nb::GAMEUTIL_is_status_change_status_manager(e.i(4))); }
void GAMEUTIL_is_status_change_status_manager_0x1344628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_status_change_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_status_continue_time_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344648u); e.sf(0, nb::GAMEUTIL_get_status_continue_time_status_manager(e.i(4))); }
void GAMEUTIL_get_status_continue_time_status_manager_0x1344648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_status_continue_time_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344650u); e.si(2, nb::GAMEUTIL_get_cur_status_status_manager(e.i(4))); }
void GAMEUTIL_get_cur_status_status_manager_0x1344650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_status_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_pre_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344658u); e.si(2, nb::GAMEUTIL_get_pre_status_status_manager(e.i(4))); }
void GAMEUTIL_get_pre_status_status_manager_0x1344658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pre_status_status_manager(m, c, r); }
void lift_d1::GAMEUTIL_get_pre_changed_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344660u); e.si(2, nb::GAMEUTIL_get_pre_changed_status_status_manager(e.i(4))); }
void GAMEUTIL_get_pre_changed_status_status_manager_0x1344660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pre_changed_status_status_manager(m, c, r); }
void lift_d1::getSightOnRevCntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344668u); e.si(2, nb::getSightOnRevCntrlLR()); }
void getSightOnRevCntrlLR_0x1344668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSightOnRevCntrlLR(m, c, r); }
void lift_d1::getSightOnRevCntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344678u); e.si(2, nb::getSightOnRevCntrlUD()); }
void getSightOnRevCntrlUD_0x1344678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSightOnRevCntrlUD(m, c, r); }
void a6ad::getSightOnAngleVelRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344688u); e.si(2, nb::getSightOnAngleVelRatio()); }
void getSightOnAngleVelRatio_0x1344688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSightOnAngleVelRatio(m, c, r); }
void lift_d1::getFreeModeRevControlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344698u); e.si(2, nb::getFreeModeRevControlLR()); }
void getFreeModeRevControlLR_0x1344698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFreeModeRevControlLR(m, c, r); }
void lift_d1::getFreeModeRevControlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446a8u); e.si(2, nb::getFreeModeRevControlUD()); }
void getFreeModeRevControlUD_0x13446a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFreeModeRevControlUD(m, c, r); }
void lift_d1::getFreeModeRevAngleVelRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446b8u); e.si(2, nb::getFreeModeRevAngleVelRatio()); }
void getFreeModeRevAngleVelRatio_0x13446b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFreeModeRevAngleVelRatio(m, c, r); }
void gamecore_sub_013446C8_0x13446c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446c8u); e.si(2, nb::gamecore_sub_013446C8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_013447C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13447c0u); nb::gamecore_sub_013447C0(e.i(4), e.i(29)); }
void gamecore_sub_013447C0_0x13447c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013447C0(m, c, r); }
void lift_d1::gamecore_sub_01344B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344b28u); float r1; e.si(2, nb::gamecore_sub_01344B28(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01344B28_0x1344b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01344B28(m, c, r); }
void st_defaultAI_0x1344e00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344e00u); nb::st_defaultAI(e.i(29)); }
void lift_d1::testGetCamPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344e60u); e.si(2, nb::testGetCamPos(e.i(4), e.i(5), e.i(29))); }
void testGetCamPos_0x1344e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::testGetCamPos(m, c, r); }
void lift_d1::nico_kimurateststart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344ee8u); nb::nico_kimurateststart(e.i(29)); }
void nico_kimurateststart_0x1344ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kimurateststart(m, c, r); }
void lift_d1::gamecore_sub_01344F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344f60u); nb::gamecore_sub_01344F60(e.i(29)); }
void gamecore_sub_01344F60_0x1344f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01344F60(m, c, r); }
void nico_clothdrive_0x1344ff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344ff8u); nb::nico_clothdrive(e.i(29)); }
void lift_d1::nico_individualClothOverSurfDetectFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345098u); float r1; e.si(2, nb::nico_individualClothOverSurfDetectFunc(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void nico_individualClothOverSurfDetectFunc_0x1345098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_individualClothOverSurfDetectFunc(m, c, r); }
void lift_d1::gamecore_sub_013450C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13450c8u); nb::gamecore_sub_013450C8(e.i(29)); }
void gamecore_sub_013450C8_0x13450c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013450C8(m, c, r); }
void lift_d1::gamecore_sub_01345110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345110u); nb::gamecore_sub_01345110(e.i(29)); }
void gamecore_sub_01345110_0x1345110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345110(m, c, r); }
void a6ad::getCullingScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345190u); e.si(2, nb::getCullingScreenSize()); }
void getCullingScreenSize_0x1345190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCullingScreenSize(m, c, r); }
void a6ad::getScissoringScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451a0u); e.si(2, nb::getScissoringScreenSize()); }
void getScissoringScreenSize_0x13451a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getScissoringScreenSize(m, c, r); }
void a6ad::getPlayerAliveInPauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451b0u); e.si(2, nb::getPlayerAliveInPauseFlag()); }
void getPlayerAliveInPauseFlag_0x13451b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerAliveInPauseFlag(m, c, r); }
void lift_d1::gamecore_sub_01345268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345268u); nb::gamecore_sub_01345268(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01345268_0x1345268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345268(m, c, r); }
void lift_d1::nico_defaultAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345298u); nb::nico_defaultAI(e.i(29)); }
void nico_defaultAI_0x1345298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_defaultAI(m, c, r); }
void lift_d1::nico_volatileDefaultAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452b0u); nb::nico_volatileDefaultAI(e.i(29)); }
void nico_volatileDefaultAI_0x13452b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_volatileDefaultAI(m, c, r); }
void a6ad::nico_deleteMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452c8u); e.si(2, nb::nico_deleteMyself(e.i(4))); }
void nico_deleteMyself_0x13452c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_deleteMyself(m, c, r); }
void nico_ResetScriptCtrlAI_0x13452e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452e8u); nb::nico_ResetScriptCtrlAI(e.i(29)); }
void lift_d1::gamecore_sub_01345310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345310u); nb::gamecore_sub_01345310(e.i(29)); }
void gamecore_sub_01345310_0x1345310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345310(m, c, r); }
void lift_d1::gamecore_sub_01345360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345360u); nb::gamecore_sub_01345360(e.i(29)); }
void gamecore_sub_01345360_0x1345360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345360(m, c, r); }
void lift_d1::gamecore_sub_01345390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345390u); nb::gamecore_sub_01345390(e.i(29)); }
void gamecore_sub_01345390_0x1345390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345390(m, c, r); }
void lift_d1::initgcchartest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13453d0u); e.sf(0, nb::initgcchartest(e.i(29))); }
void initgcchartest_0x13453d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initgcchartest(m, c, r); }
void lift_d1::gamecore_sub_01345410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345410u); e.si(2, nb::gamecore_sub_01345410(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01345410_0x1345410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345410(m, c, r); }
void gamecore_sub_013454A0_0x13454a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13454a0u); float r1; e.si(2, nb::gamecore_sub_013454A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013454B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13454b8u); nb::gamecore_sub_013454B8(e.i(29)); }
void gamecore_sub_013454B8_0x13454b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013454B8(m, c, r); }
void lift_d1::gamecore_sub_013457F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13457f0u); nb::gamecore_sub_013457F0(e.i(29)); }
void gamecore_sub_013457F0_0x13457f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013457F0(m, c, r); }
void lift_d1::gamecore_sub_013458A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13458a0u); e.sf(0, nb::gamecore_sub_013458A0(e.l(9), e.f(0))); }
void gamecore_sub_013458A0_0x13458a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013458A0(m, c, r); }
void lift_d1::gamecore_sub_01345980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345980u); e.sl(2, nb::gamecore_sub_01345980(e.l(9))); }
void gamecore_sub_01345980_0x1345980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345980(m, c, r); }
void lift_d1::gamecore_sub_01345A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345a08u); nb::gamecore_sub_01345A08(e.i(29)); }
void gamecore_sub_01345A08_0x1345a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345A08(m, c, r); }
void lift_d1::initgc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345b70u); nb::initgc(e.i(29)); }
void initgc_0x1345b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initgc(m, c, r); }
void lift_d1::PauseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345cb8u); e.sl(2, nb::PauseGame(e.i(4), e.l(9))); }
void PauseGame_0x1345cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseGame(m, c, r); }
#endif
