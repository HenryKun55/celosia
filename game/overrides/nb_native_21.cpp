// nb_native_21.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// convert_from_slide_bar_value_to_ratio (0x1342a48)
float convert_from_slide_bar_value_to_ratio(int32_t n1, float x1, float x2)
{
    if (n1 == 8)
        return 1.0f;
    if (n1 >= 8)
    {
        const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        return GAMEUTIL_get_interp_value(x2, 1.0f, x3);
    }
    const float x4 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
    return GAMEUTIL_get_interp_value(1.0f, x1, x4);
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0)
float GAMEUTIL_get_sight_on_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465618;
    float x1;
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

// GAMEUTIL_get_obj_from_stagelayout_sheet (0x1342e40)
int32_t GAMEUTIL_get_obj_from_stagelayout_sheet(gptr<S6477> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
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
    const uint32_t fr = sp - 16;
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1342ec0u);
        if (p2 != 0)
        {
            p1->q_0000 = at<q128>(p2 + 144);
            return;
        }
    }
    p1->q_0000 = g::q_001e0fe0;
}

// GAMEUTIL_is_push_or_down_1p_button (0x1342ef8)
int32_t GAMEUTIL_is_push_or_down_1p_button(int32_t n1, uint32_t n2)
{
    uint32_t n3, n4;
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
    float x2;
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

// GAMEUTIL_get_character_type (0x1343160)
int32_t GAMEUTIL_get_character_type(int32_t n1)
{
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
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
    float x1;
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

// GAMEUTIL_is_swimming_now (0x1343290)
int32_t GAMEUTIL_is_swimming_now(int32_t n1)
{
    int32_t n2, n3, n4;
    uint32_t nd, p1;
    float xd;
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
    int32_t n2, n3, n4, n5;
    uint32_t nd, p1;
    float xd;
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

// GAMEUTIL_is_player_obj (0x1343468)
int32_t GAMEUTIL_is_player_obj(int32_t n1)
{
    int32_t n2;
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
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
    uint32_t nd, p1, p2;
    float xd;
    int32_t n2, n4;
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
    const uint32_t fr = sp - 32;
    uint32_t nd, p2, p3;
    float xd;
    int32_t n2;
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
        p1->q_0000 = at<q128>(at<int32_t>(p3 + 308));
        return 0;
    }
    GetMotionNodePos(p1, n1, 65536, 0, fr);
    return 1;
}

// GAMEUTIL_is_horse_obj (0x1343770)
int32_t GAMEUTIL_is_horse_obj(int32_t n1)
{
    int32_t n2;
    if (n1 != 0)
    {
        uint32_t nd;
        float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd, p2, p3;
    float xd;
    int32_t n2, n3, n4;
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
    uint32_t nd, p2, p3;
    float xd;
    int32_t n2, n3, n4, n5;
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

// GAMEUTIL_is_boss_obj (0x1343a08)
int32_t GAMEUTIL_is_boss_obj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2;
    float xd;
    int32_t n3, n4, n6;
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
    uint32_t nd;
    float xd;
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 28, 0.0f, 1.0f, fr + 32, xd, nd, 0x0u);
}

// GAMEUTIL_constructor_col_plane_info (0x1343fe0)
void GAMEUTIL_constructor_col_plane_info(gptr<S6555> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0050 = 0;
    p1->q_0040 = q1;
}

// GAMEUTIL_constructor_col_plane_info_filter (0x1344020)
void GAMEUTIL_constructor_col_plane_info_filter(int32_t n1)
{
    GAMEUTIL_init_col_plane_info_filter(n1, 0.0f, 0.0f);
}

// GAMEUTIL_init_col_plane_info_filter (0x1344040)
void GAMEUTIL_init_col_plane_info_filter(gptr<S6556> p1, float x1, float x2)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_006c = 0;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    GAMEUTIL_set_parameter_col_plane_info_filter(p1, x1, x2);
}

// GAMEUTIL_constructor_position_filter (0x13441b0)
void GAMEUTIL_constructor_position_filter(gptr<S1105> p1)
{
    GAMEUTIL_reset_position_filter(p1, g::a_001e0fd0);
    GAMEUTIL_set_parameter_position_filter(p1, 0.0f);
}

// GAMEUTIL_reset_collision_info (0x1344270)
uint64_t GAMEUTIL_reset_collision_info(gptr<S6572> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const float x1 = ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    p1->q_0040 = g::q_001e0fd0;
    q128 q1 = g::q_001e0f90;
    p1->q_0050 = q1;
    r_f0 = x1;
    return q1.lo;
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

// nico_deleteMyself (0x13452c8)
int32_t nico_deleteMyself(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013454a0);
}

// gamecore_sub_013454B8 (0x13454b8)
void gamecore_sub_013454B8(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_014659e8 == 2)
    {
        float x2, x3;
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
    float x6;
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
    uint64_t w1, w2;
    uint32_t nd;
    float xd;
    if (g::i32_014659e8 != 0)
    {
        w1 = g::u64_014659f0;
        w2 = w1;
    }
    else
    {
        w1 = slot::iosGetTCount(xd, nd, 0x134581cu);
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
    int32_t n1;
    const float x1 = iosGetSecondFromTCount(w2, sx64(n1));
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_014657b0;
    g::f32_014657c8 = x1;
    const float x2 = iosGetSecondFromTCount(w3 + w4, sx64(0));
    const uint64_t w5 = g::u64_01465758;
    const uint64_t w6 = g::u64_01465770;
    g::f32_014657d8 = x2;
    const float x3 = iosGetSecondFromTCount(w5 + w6, sx64(0));
    g::f32_014657b8 = x3;
    slot::gamecore_sub_013455F8(sx64(0), fr + 16, xd, nd, 0x0u);
}

// gamecore_sub_013458A0 (0x13458a0)
float gamecore_sub_013458A0(uint64_t w1, float x1)
{
    float x2, x3, x4, x5, x6, x7;
    bool b1;
    uint64_t w2, w3, w4, w5;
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
    uint32_t nd;
    float xd;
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

// PauseGame (0x1345cb8)
uint64_t PauseGame(uint32_t n1, uint64_t w1)
{
    g::i32_014657fc = g::i32_014657fc | n1;
    return gamecore_sub_01345980(w1);
}

// ChangeGameTimeScale (0x1345d00)
uint64_t ChangeGameTimeScale(int32_t n1, uint64_t w1)
{
    g::i32_014657e8 = n1;
    return gamecore_sub_01345980(w1);
}

// ChangeGameTimeScaleRatio (0x1345d20)
void ChangeGameTimeScaleRatio(uint64_t w1, float x1)
{
    g::f32_014657ec = x1;
    gamecore_sub_01345980(w1);
}

// ChangeGameAnimeTimeScaleRatio (0x1345db8)
uint64_t ChangeGameAnimeTimeScaleRatio(uint64_t w1, float x1, float x2)
{
    g::f32_014657f8 = x1;
    g::f32_014657f4 = x2;
    if (fin(x2) != 0.0f)
        return 0x1460000ull;
    const uint64_t w3 = g::u64_014657b0;
    const uint64_t w4 = g::u64_01465798;
    const uint64_t w5 = g::u64_01465650;
    g::f32_014657f0 = x1;
    g::u64_014657b0 = w4 + w3;
    const uint64_t w6 = __muldi3(w5 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w2 = w6 >> 8;
    g::u64_014657a8 = w2;
    return w2;
}

// setGameAnimeTimeScaleRatio (0x1345ea0)
uint64_t setGameAnimeTimeScaleRatio(uint64_t w1)
{
    const float x1 = g::f32_014659e4;
    return ChangeGameAnimeTimeScaleRatio(w1, x1, 0.0f);
}

// gamecore_sub_01345FB0 (0x1345fb0)
uint64_t gamecore_sub_01345FB0()
{
    g::u64_01465670 = g::u64_01465a00;
    uint32_t nd;
    float xd;
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345fd4u);
    g::u64_01465678 = w1;
    const uint64_t w2 = g::u64_01465648 + 1ull;
    g::u64_01465648 = w2;
    return w2;
}

// gamecore_sub_01346000 (0x1346000)
uint64_t gamecore_sub_01346000()
{
    uint32_t nd;
    float xd;
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1346010u);
    g::u64_01465a00 = w1;
    return w1;
}

// setDefaultPlayerControlButton (0x1346028)
int32_t setDefaultPlayerControlButton(gptr<S6632> p1)
{
    const uint32_t p2 = p1->i32_0010;
    const uint64_t w1 = at<un64>(p2 + 8);
    const uint64_t w2 = at<un64>(p2 + 16);
    at<un64>(g::a_01465964) = at<un64>(p2);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(p2 + 32);
    at<un64>(g::a_0146597c) = at<un64>(p2 + 24);
    at<un64>(g::a_01465984) = w3;
    return 21364736;
}

// gamecore_sub_01346090 (0x1346090)
uint64_t gamecore_sub_01346090(uint64_t w1)
{
    const float x1 = g::f32_014657f0;
    const uint64_t w2 = g::u64_01465650;
    g::u64_014657b0 = g::u64_01465798 + g::u64_014657b0;
    const uint64_t w3 = __muldi3(w2 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w4 = w3 >> 8;
    g::u64_014657a8 = w4;
    return w4;
}

// setFade (0x13461d0)
void setFade(float x1, float x2)
{
    setFadeParam(g::a_01465a40, 27, x1, x2);
}

// getFade (0x13461f0)
int32_t getFade()
{
    float xd;
    return checkFadeParam(g::a_01465a40, xd);
}

// setDemoBar (0x1346240)
void setDemoBar(float x1, float x2)
{
    if (fin(x1) == 0.0f)
    {
        RestoreDefaultGameAnimeTimeScaleRatio();
        const float x3 = GetGameAnimeTimeScaleRatio();
        ChangeGameAnimeTimeScaleRatio(sx64(0), x3, 0.0f);
    }
    else
    {
        SetDefaultGameAnimeTimeScaleRatio(1.0f);
        const float x4 = GetGameAnimeTimeScaleRatio();
        ChangeGameAnimeTimeScaleRatio(sx64(0), x4, 0.0f);
    }
    setFadeParam(g::a_01465a58, 24, x1, x2);
}

// getDemoBar (0x13462e0)
int32_t getDemoBar(float &r_f0)
{
    float x1;
    const int32_t n1 = checkFadeParam(g::a_01465a58, x1);
    r_f0 = x1;
    return n1;
}

// constructor_nico_yaw_pitch_cntrl (0x13464c0)
void constructor_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    reset_nico_yaw_pitch_cntrl(p1);
    p1->f32_0070 = 1.0f;
    p1->f32_0078 = 1.0f;
    p1->f32_0080 = 1.3962634f;
    p1->f32_0084 = -1.3962634f;
    p1->i32_006c = 0;
    p1->i32_0074 = 0;
    p1->i32_007c = 0;
    GAMEUTIL_constructor_move_angle((uint32_t)p1 + 136);
    p1->i32_00a4 = 0;
    p1->f32_00a8 = 1.3962634f;
    p1->f32_00ac = -1.3962634f;
    GAMEUTIL_constructor_move_angle((uint32_t)p1 + 176);
    p1->i32_00cc = 0;
    p1->f32_0138 = 1.0f;
    p1->f32_013c = 1.0f;
    p1->f32_00d8 = 0.8726646f;
    p1->f32_00ec = 0.08726646f;
    p1->f32_00f0 = 0.17453292f;
    p1->f32_00f4 = 0.52359873f;
    p1->f32_00f8 = 0.6981317f;
    p1->f32_00fc = 0.34906584f;
    p1->f32_0100 = 0.79999995f;
    p1->f32_0120 = 1.4835298f;
    p1->f32_0124 = -1.4835298f;
    p1->f32_0128 = 1.5533429f;
    p1->f32_012c = -1.5533429f;
    p1->f32_00d0 = 0.08726646f;
    p1->f32_00d4 = 0.17453292f;
    p1->f32_00dc = 0.6981317f;
    p1->f32_00e0 = 0.34906584f;
    p1->f32_00e4 = 0.79999995f;
    p1->i32_00e8 = 0;
    p1->i32_010c = 0;
    p1->i32_0108 = 0;
    p1->i32_0104 = 0;
    p1->i32_0110 = 0;
    p1->i32_0114 = 0;
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    p1->i32_0134 = 0;
    p1->i32_0130 = 0;
}

// gamecore_sub_01346650 (0x1346650)
void gamecore_sub_01346650(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2, x3, x4, x5, x6, x7, xd, x8, x9, x10;
    int32_t n1, n2, n3, n4, n5;
    x2 = p1->f32_005c;
    x3 = p1->f32_0080;
    x4 = p1->f32_0084;
    n1 = p1->i32_0108 == 1 || p1->i32_010c == 1 ? 1 : 0;
    if (n1 != 1)
        x5 = p1->f32_006c;
    else
    {
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x2, x6);
        n2 = 0.0f <= fin(x6) ? 1 : 0;
        if (n2 != 1)
        {
            n3 = p1->i32_010c;
            if (n3 != 1)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            z2c::GAMEUTIL_increase_yaw(0, x2, p1->f32_0084, x7);
            n4 = GAMEUTIL_is_between_yaw_and_yaw(x7, p1->f32_0110, p1->f32_0118, xd);
            if (n4 != 0)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, p1->f32_0118, x4);
            if (0.0f < fin(x4))
                x4 = 0.0f;
        }
        else
        {
            if (p1->i32_0108 != 1)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            z2c::GAMEUTIL_increase_yaw(0, x2, p1->f32_0080, x8);
            n5 = GAMEUTIL_is_between_yaw_and_yaw(x8, p1->f32_0110, p1->f32_0114, xd);
            if (n5 != 0)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, p1->f32_0114, x3);
            if (fin(x3) >= 0.0f)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            x3 = 0.0f;
        }
        x5 = p1->f32_006c;
    }
L_1346784:;
    x9 = gamecore_sub_01347CF0((uint32_t)p1 + 60, (uint32_t)p1 + 136, x5, p1->f32_0070, x1, p1->f32_0040, p1->f32_007c, x3, x4, fr);
    x10 = fin(x9);
    p1->i32_0038 = 0;
    p1->f32_0040 = x9;
    p1->i32_0034 = 0;
    if (fin(x3) - 0.017453292f > x10)
    {
        if (x10 > fin(x4) + 0.017453292f)
            return;
        p1->i32_0038 = 1;
    }
    else
        p1->i32_0034 = 1;
}

// gamecore_sub_01346818 (0x1346818)
void gamecore_sub_01346818(gptr<S2788> p1, gptr<S2789> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18;
    int32_t n1, n2, n3, n4, n5, n6, n7;
    bool b1;
    uint32_t nd;
    x2 = p1->f32_005c;
    n1 = p1->i32_0108 == 1 || p1->i32_010c == 1 ? 1 : 0;
    if (n1 != 1)
    {
        x3 = 0.0f;
        x4 = 1.0f;
    }
    else
    {
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x2, x5);
        n2 = 0.0f <= fin(x5) ? 1 : 0;
        if (n2 != 1)
        {
            n3 = p1->i32_010c;
            if (n3 != 1)
            {
                x3 = 0.0f;
                goto L_1346910;
            }
            x6 = gamecore_sub_01347EE8(p1, x2, fr);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x6, x3);
            b1 = 0.0f < fin(x3);
        }
        else
        {
            if (p1->i32_0108 != 1)
            {
                x3 = 0.0f;
                goto L_1346910;
            }
            x7 = gamecore_sub_01347E40(p1, x2, fr);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x7, x3);
            b1 = fin(x3) < 0.0f;
        }
        if (b1)
            x3 = 0.0f;
L_1346910:;
        x8 = fin(x3);
        if (x8 == 0.0f)
            x4 = 1.0f;
        else
        {
            x9 = x8 >= 0.0f ? x3 : -x3;
            x10 = GAMEUTIL_get_dist_ratio(x9, 0.0f, p1->f32_00e0);
            powf_(x10, p1->f32_00e4, fr, x4);
        }
    }
    GAMEUTIL_get_cur_velocity_move_angle((uint32_t)p1 + 136);
    x11 = p2->f32_000c;
    n4 = p1->i32_00cc;
    n5 = p1->i32_0030;
    n6 = p1->i32_0034;
    n7 = p1->i32_0038;
    x12 = p2->f32_0000;
    x13 = p2->f32_0004;
    x14 = p2->f32_0008;
    x15 = p1->f32_0070;
    x16 = p1->f32_0054;
    at<float>(fr) = x3;
    at<float>(fr + 8) = x4;
    x17 = gamecore_sub_01348008((uint32_t)p1 + 84, n4, n5, n6, n7, x15, x1, x16, x12, x13, x14, x11, fr);
    p1->f32_0058 = x17;
    slot::update_base_yaw_nico_yaw_pitch_cntrl(p1, x17, fr, x18, nd, 0x13469a8u);
    p1->f32_0058 = x18;
}

// gamecore_sub_013469D0 (0x13469d0)
void gamecore_sub_013469D0(gptr<S2788> p1, gptr<S6662> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = p1->f32_0068;
    const float x3 = gamecore_sub_01347F88(p1, x2, fr);
    float x4 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x3);
    const float x5 = gamecore_sub_01347FC8(p1, x2, fr);
    float x6 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x5);
    if (fin(x4) < 0.0f)
        x4 = 0.0f;
    if (0.0f < fin(x6))
        x6 = 0.0f;
    if (fin(x4) > fin(-x6))
        x4 = x6;
    const float x7 = fin(x4) >= 0.0f ? x4 : -x4;
    const float x8 = GAMEUTIL_get_dist_ratio(x7, 0.0f, p1->f32_00fc);
    float x9;
    powf_(x8, p1->f32_0100, fr, x9);
    GAMEUTIL_get_cur_velocity_move_angle((uint32_t)p1 + 176);
    const float x10 = p2->f32_001c;
    const int32_t n1 = p1->i32_00e8;
    const int32_t n2 = p1->i32_0030;
    const int32_t n3 = p1->i32_0044;
    const int32_t n4 = p1->i32_0048;
    const float x11 = p2->f32_0010;
    const float x12 = p2->f32_0014;
    const float x13 = p2->f32_0018;
    const float x14 = p1->f32_0078;
    const float x15 = p1->f32_0060;
    at<float>(fr) = x4;
    at<float>(fr + 8) = x9;
    const float x16 = gamecore_sub_01348008((uint32_t)p1 + 96, n1, n2, n3, n4, x14, x1, x15, x11, x12, x13, x10, fr);
    p1->f32_0064 = x16;
    const float x17 = z2c::update_base_pitch_nico_yaw_pitch_cntrl(0, p1, fr, x16);
    p1->f32_0064 = x17;
}

// reset_nico_yaw_pitch_cntrl (0x1346d88)
void reset_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
}

// set_offset_yaw_parameter_nico_yaw_pitch_cntrl (0x1346e08)
void set_offset_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6679> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = fin(x1) * 0.017453292f;
    p1->f32_007c = x9;
    const float x10 = at<float>(sp);
    float x11;
    z2c::GAMEUTIL_increase_yaw(0, x9, fin(x2) * 0.017453292f, x11);
    const float x12 = p1->f32_007c;
    p1->f32_0080 = x11;
    float x13;
    z2c::GAMEUTIL_increase_yaw(0, x12, fin(x3) * 0.017453292f, x13);
    p1->f32_0084 = x13;
    GAMEUTIL_set_parameter_move_angle((uint32_t)p1 + 136, x4, x5, x6, x7, x8, x10);
}

// set_offset_pitch_parameter_nico_yaw_pitch_cntrl (0x1346ed8)
void set_offset_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6680> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = fin(x1) * 0.017453292f;
    p1->f32_00a4 = x9;
    const float x10 = at<float>(sp);
    float x11;
    z2c::GAMEUTIL_increase_pitch(0, 0, x9, fin(x2) * 0.017453292f, 1.4835298f, -1.4835298f, x11);
    const float x12 = p1->f32_00a4;
    p1->f32_00a8 = x11;
    float x13;
    z2c::GAMEUTIL_increase_pitch(0, 0, x12, fin(x3) * 0.017453292f, 1.4835298f, -1.4835298f, x13);
    p1->f32_00ac = x13;
    GAMEUTIL_set_parameter_move_angle((uint32_t)p1 + 176, x4, x5, x6, x7, x8, x10);
}

// set_max_min_yaw_parameter_nico_yaw_pitch_cntrl (0x1347068)
int32_t set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6683> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x1) * 0.017453292f;
    p1->i32_0104 = n1;
    p1->i32_0108 = n2;
    p1->i32_010c = n3;
    p1->f32_0110 = x4;
    if (89.0f < fin(x2))
        x2 = 89.0f;
    if (fin(x3) < -89.0f)
        x3 = -89.0f;
    float x5;
    z2c::GAMEUTIL_increase_yaw(0, x4, fin(x2) * 0.017453292f, x5);
    const float x6 = p1->f32_0110;
    p1->f32_0114 = x5;
    float x7;
    const int32_t n4 = z2c::GAMEUTIL_increase_yaw(0, x6, fin(x3) * 0.017453292f, x7);
    p1->f32_0118 = x7;
    r_f0 = x7;
    return n4;
}

// set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl (0x1347110)
int32_t set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(gptr<S6684> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float &r_f0)
{
    const float x6 = fin(x1) * 0.017453292f;
    p1->i32_0104 = n1;
    p1->i32_0108 = n2;
    p1->i32_010c = n3;
    p1->f32_0110 = x6;
    if (89.0f < fin(x2))
        x2 = 89.0f;
    if (fin(x3) < -89.0f)
        x3 = -89.0f;
    float x7;
    z2c::GAMEUTIL_increase_yaw(0, x6, fin(x2) * 0.017453292f, x7);
    p1->f32_0114 = x7;
    float x8;
    const int32_t n4 = z2c::GAMEUTIL_increase_yaw(0, p1->f32_0110, fin(x3) * 0.017453292f, x8);
    p1->f32_0118 = x8;
    if (89.0f < fin(x4))
        x4 = 89.0f;
    if (fin(x5) < -89.0f)
        x5 = -89.0f;
    const float x9 = fin(x5) * 0.017453292f;
    p1->f32_012c = x9;
    p1->f32_0128 = fin(x4) * 0.017453292f;
    r_f0 = x9;
    return n4;
}

// set_max_min_pitch_parameter_nico_yaw_pitch_cntrl (0x1347208)
void set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6685> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_011c = 0;
    float x3;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_011c, fin(x1) * 0.017453292f, 1.4835298f, -1.4835298f, fr, x3);
    const float x4 = p1->f32_011c;
    p1->f32_0120 = x3;
    float x5;
    GAMEUTIL_increase_pitch_limit_clip(0, 0, x4, fin(x2) * 0.017453292f, 1.4835298f, -1.4835298f, fr, x5);
    p1->f32_0124 = x5;
}

// begin_nico_yaw_pitch_cntrl (0x1347378)
void begin_nico_yaw_pitch_cntrl(gptr<S6654> p1, float x1, float x2)
{
    gamecore_sub_01347920(p1);
    const float x3 = p1->f32_007c;
    const float x4 = p1->f32_00a4;
    p1->i32_002c = 1;
    p1->f32_0040 = x3;
    p1->f32_0050 = x4;
    p1->f32_005c = x1;
    p1->f32_0068 = x2;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    GAMEUTIL_begin_move_angle((uint32_t)p1 + 136);
    GAMEUTIL_begin_move_angle((uint32_t)p1 + 176);
}

// doit_nico_yaw_pitch_cntrl (0x1347410)
void doit_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_002c;
    if (n1 != 1)
        return;
    const float x3 = fin(p1->f32_0138);
    float x4 = -x2;
    const float x5 = p1->f32_00dc;
    const float x6 = p1->f32_00d4;
    const float x7 = p1->f32_00d8;
    const float x8 = fin(p1->f32_013c);
    const float x9 = p1->f32_00ec;
    const float x10 = p1->f32_00f0;
    const float x11 = p1->f32_00f4;
    const float x12 = p1->f32_00f8;
    const int32_t n2 = p1->i32_0130;
    at<float>(fr) = x3 * fin(p1->f32_00d0);
    at<float>(fr + 4) = x3 * fin(x6);
    at<float>(fr + 8) = x3 * fin(x7);
    at<float>(fr + 12) = x3 * fin(x5);
    at<float>(fr + 16) = x8 * fin(x9);
    at<float>(fr + 20) = x8 * fin(x10);
    at<float>(fr + 24) = x8 * fin(x11);
    at<float>(fr + 28) = x8 * fin(x12);
    if (n2 == n1)
        x1 = -x1;
    if (p1->i32_0134 == n1)
        x4 = -x4;
    gamecore_sub_01347948(fr + 32, fr + 36, x1, x4, fr);
    gamecore_sub_01347B28(p1, at<float>(fr + 32), at<float>(fr + 36));
    gamecore_sub_01347B88(fr + 40, fr + 44, p1);
    gamecore_sub_01346650(p1, at<float>(fr + 40), fr);
    gamecore_sub_01347BF0(p1, at<float>(fr + 44), fr);
    gamecore_sub_01346818(p1, fr, at<float>(fr + 32), fr);
    gamecore_sub_013469D0(p1, fr, at<float>(fr + 36), fr);
}

// end_nico_yaw_pitch_cntrl (0x1347528)
int32_t end_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    const int32_t n1 = gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    return n1;
}

// update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl (0x13475a0)
float update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2)
{
    float x3;
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_005c, x1, x3);
    const float x4 = p1->f32_0068;
    p1->f32_0040 = x3;
    const float x5 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x4, x2);
    p1->f32_0050 = x5;
    return x5;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::convert_from_button_value_to_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a40u); e.si(2, nb::convert_from_button_value_to_bool(e.i(4))); }
void convert_from_button_value_to_bool_0x1342a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_button_value_to_bool(m, c, r); }
void a6ad::convert_from_slide_bar_value_to_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a48u); e.sf(0, nb::convert_from_slide_bar_value_to_ratio(e.i(4), e.f(12), e.f(13))); }
void convert_from_slide_bar_value_to_ratio_0x1342a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_slide_bar_value_to_ratio(m, c, r); }
void a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b80u); e.si(2, nb::GAMEUTIL_set_sight_on_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_sight_on_angle_vel_ratio_0x1342b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b90u); e.si(2, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_int()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_int_0x1342b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(m, c, r); }
void lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ba0u); e.sf(0, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_float()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_float_0x1342ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(m, c, r); }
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
void lift_d1::GAMEUTIL_get_character_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343160u); e.si(2, nb::GAMEUTIL_get_character_type(e.i(4))); }
void GAMEUTIL_get_character_type_0x1343160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_character_type(m, c, r); }
void lift_d1::GAMEUTIL_get_object_move_noise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13431a0u); e.sf(0, nb::GAMEUTIL_get_object_move_noise(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_0x13431a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_move_noise(m, c, r); }
void a7ad::GAMEUTIL_is_swimming_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343290u); e.si(2, nb::GAMEUTIL_is_swimming_now(e.i(4))); }
void GAMEUTIL_is_swimming_now_0x1343290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_swimming_now(m, c, r); }
void lift_d1::GAMEUTIL_is_floating_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343300u); e.si(2, nb::GAMEUTIL_is_floating_now(e.i(4), e.i(29))); }
void GAMEUTIL_is_floating_now_0x1343300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_floating_now(m, c, r); }
void a6ad::GAMEUTIL_is_sign_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343388u); e.si(2, nb::GAMEUTIL_is_sign_change(e.f(12), e.f(13))); }
void GAMEUTIL_is_sign_change_0x1343388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_sign_change(m, c, r); }
void lift_d1::GAMEUTIL_is_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343468u); e.si(2, nb::GAMEUTIL_is_player_obj(e.i(4))); }
void GAMEUTIL_is_player_obj_0x1343468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_player_obj(m, c, r); }
void a7ad::GAMEUTIL_is_player_obj_standing_on_horse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13434b0u); e.si(2, nb::GAMEUTIL_is_player_obj_standing_on_horse(e.i(4))); }
void GAMEUTIL_is_player_obj_standing_on_horse_0x13434b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_player_obj_standing_on_horse(m, c, r); }
void GAMEUTIL_get_weapon_release_position_of_player_obj_0x1343578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343578u); e.si(2, nb::GAMEUTIL_get_weapon_release_position_of_player_obj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_is_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343770u); e.si(2, nb::GAMEUTIL_is_horse_obj(e.i(4))); }
void GAMEUTIL_is_horse_obj_0x1343770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj(m, c, r); }
void lift_d1::GAMEUTIL_get_riding_horse_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437b8u); e.si(2, nb::GAMEUTIL_get_riding_horse_object(e.i(4))); }
void GAMEUTIL_get_riding_horse_object_0x13437b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_riding_horse_object(m, c, r); }
void lift_d1::GAMEUTIL_is_horse_obj_contact_ground(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437f8u); e.si(2, nb::GAMEUTIL_is_horse_obj_contact_ground(e.i(4), e.i(5))); }
void GAMEUTIL_is_horse_obj_contact_ground_0x13437f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj_contact_ground(m, c, r); }
void lift_d1::GAMEUTIL_get_horse_move_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13438b0u); e.si(2, nb::GAMEUTIL_get_horse_move_status(e.i(4), e.i(5))); }
void GAMEUTIL_get_horse_move_status_0x13438b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_horse_move_status(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343a08u); e.si(2, nb::GAMEUTIL_is_boss_obj(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_is_boss_obj_0x1343a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_obj(m, c, r); }
void a7ad::GAMEUTIL_is_parent_collision_attribute_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ac8u); e.si(2, nb::GAMEUTIL_is_parent_collision_attribute_boss(e.i(4), e.i(29))); }
void GAMEUTIL_is_parent_collision_attribute_boss_0x1343ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_parent_collision_attribute_boss(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_booting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b08u); e.si(2, nb::GAMEUTIL_is_boss_booting()); }
void GAMEUTIL_is_boss_booting_0x1343b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_booting(m, c, r); }
void lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b28u); e.si(2, nb::GAMEUTIL_set_auto_get_flag_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_set_custom_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b38u); nb::GAMEUTIL_set_custom_boss_interest_position(e.i(4)); }
void GAMEUTIL_set_custom_boss_interest_position_0x1343b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_custom_boss_interest_position(m, c, r); }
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
void lift_d1::GAMEUTIL_constructor_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343fe0u); nb::GAMEUTIL_constructor_col_plane_info(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_0x1343fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_col_plane_info(m, c, r); }
void lift_d1::GAMEUTIL_constructor_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344020u); nb::GAMEUTIL_constructor_col_plane_info_filter(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_filter_0x1344020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_init_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344040u); nb::GAMEUTIL_init_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_init_col_plane_info_filter_0x1344040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_init_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13440a8u); nb::GAMEUTIL_set_parameter_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_set_parameter_col_plane_info_filter_0x13440a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(m, c, r); }
void lift_d1::GAMEUTIL_constructor_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441b0u); nb::GAMEUTIL_constructor_position_filter(e.i(4)); }
void GAMEUTIL_constructor_position_filter_0x13441b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_reset_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441e8u); nb::GAMEUTIL_reset_position_filter(e.i(4), e.i(5)); }
void GAMEUTIL_reset_position_filter_0x13441e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344208u); nb::GAMEUTIL_set_parameter_position_filter(e.i(4), e.f(12)); }
void GAMEUTIL_set_parameter_position_filter_0x1344208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_position_filter(m, c, r); }
void lift_d1::GAMEUTIL_reset_collision_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344270u); float r1; e.sl(2, nb::GAMEUTIL_reset_collision_info(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_reset_collision_info_0x1344270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_collision_info(m, c, r); }
void a6ad::GAMEUTIL_constructor_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13443b0u); nb::GAMEUTIL_constructor_record_info(e.i(4)); }
void GAMEUTIL_constructor_record_info_0x13443b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_constructor_record_info(m, c, r); }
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
void a6ad::getCullingScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345190u); e.si(2, nb::getCullingScreenSize()); }
void getCullingScreenSize_0x1345190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCullingScreenSize(m, c, r); }
void a6ad::getScissoringScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451a0u); e.si(2, nb::getScissoringScreenSize()); }
void getScissoringScreenSize_0x13451a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getScissoringScreenSize(m, c, r); }
void a6ad::getPlayerAliveInPauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451b0u); e.si(2, nb::getPlayerAliveInPauseFlag()); }
void getPlayerAliveInPauseFlag_0x13451b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerAliveInPauseFlag(m, c, r); }
void a6ad::nico_deleteMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452c8u); e.si(2, nb::nico_deleteMyself(e.i(4))); }
void nico_deleteMyself_0x13452c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_deleteMyself(m, c, r); }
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
void lift_d1::PauseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345cb8u); e.sl(2, nb::PauseGame(e.i(4), e.l(9))); }
void PauseGame_0x1345cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseGame(m, c, r); }
void lift_d1::ReleaseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ce0u); e.si(2, nb::ReleaseGame(e.i(4))); }
void ReleaseGame_0x1345ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseGame(m, c, r); }
void ChangeGameTimeScale_0x1345d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d00u); e.sl(2, nb::ChangeGameTimeScale(e.i(4), e.l(9))); }
void lift_d1::ChangeGameTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d20u); nb::ChangeGameTimeScaleRatio(e.l(9), e.f(12)); }
void ChangeGameTimeScaleRatio_0x1345d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeGameTimeScaleRatio(m, c, r); }
void lift_d1::GetGameTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d40u); e.sf(0, nb::GetGameTimeScaleRatio()); }
void GetGameTimeScaleRatio_0x1345d40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameTimeScaleRatio(m, c, r); }
void a6ad::PauseAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d50u); e.si(2, nb::PauseAI()); }
void PauseAI_0x1345d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PauseAI(m, c, r); }
void a6ad::ReleaseAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d60u); e.si(2, nb::ReleaseAI()); }
void ReleaseAI_0x1345d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ReleaseAI(m, c, r); }
void a6ad::SwitchPadAct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d70u); nb::SwitchPadAct(); }
void SwitchPadAct_0x1345d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SwitchPadAct(m, c, r); }
void lift_d1::ChangeGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345db8u); e.sl(2, nb::ChangeGameAnimeTimeScaleRatio(e.l(9), e.f(12), e.f(13))); }
void ChangeGameAnimeTimeScaleRatio_0x1345db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::GetCurrentGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e38u); e.sf(0, nb::GetCurrentGameAnimeTimeScaleRatio()); }
void GetCurrentGameAnimeTimeScaleRatio_0x1345e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCurrentGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::GetGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e48u); e.sf(0, nb::GetGameAnimeTimeScaleRatio()); }
void GetGameAnimeTimeScaleRatio_0x1345e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::GetPlayerControlButtonContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e58u); e.si(2, nb::GetPlayerControlButtonContext()); }
void GetPlayerControlButtonContext_0x1345e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlayerControlButtonContext(m, c, r); }
void a6ad::getGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e68u); e.si(2, nb::getGameAnimeTimeScaleRatio()); }
void getGameAnimeTimeScaleRatio_0x1345e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::RestoreDefaultGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e78u); nb::RestoreDefaultGameAnimeTimeScaleRatio(); }
void RestoreDefaultGameAnimeTimeScaleRatio_0x1345e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RestoreDefaultGameAnimeTimeScaleRatio(m, c, r); }
void lift_d1::SetDefaultGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e90u); nb::SetDefaultGameAnimeTimeScaleRatio(e.f(12)); }
void SetDefaultGameAnimeTimeScaleRatio_0x1345e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDefaultGameAnimeTimeScaleRatio(m, c, r); }
void setGameAnimeTimeScaleRatio_0x1345ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ea0u); e.sl(2, nb::setGameAnimeTimeScaleRatio(e.l(9))); }
void a6ad::getDummyCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ec0u); e.sl(2, nb::getDummyCount()); }
void getDummyCount_0x1345ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDummyCount(m, c, r); }
void lift_d1::getFrameRateMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ed0u); e.si(2, nb::getFrameRateMode()); }
void getFrameRateMode_0x1345ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFrameRateMode(m, c, r); }
void lift_d1::gamecore_sub_01345FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345fb0u); e.sl(2, nb::gamecore_sub_01345FB0()); }
void gamecore_sub_01345FB0_0x1345fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01345FB0(m, c, r); }
void lift_d1::gamecore_sub_01346000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346000u); e.sl(2, nb::gamecore_sub_01346000()); }
void gamecore_sub_01346000_0x1346000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01346000(m, c, r); }
void lift_d1::setDefaultPlayerControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346028u); e.si(2, nb::setDefaultPlayerControlButton(e.i(4))); }
void setDefaultPlayerControlButton_0x1346028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDefaultPlayerControlButton(m, c, r); }
void gamecore_sub_01346090_0x1346090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346090u); e.sl(2, nb::gamecore_sub_01346090(e.l(9))); }
void a6ad::setLayerFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461c0u); nb::setLayerFade(e.i(4)); }
void setLayerFade_0x13461c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLayerFade(m, c, r); }
void lift_d1::setFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461d0u); nb::setFade(e.f(12), e.f(13)); }
void setFade_0x13461d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFade(m, c, r); }
void lift_d1::getFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461f0u); e.si(2, nb::getFade()); }
void getFade_0x13461f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFade(m, c, r); }
void lift_d1::getFadeValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346210u); e.sf(0, nb::getFadeValue()); }
void getFadeValue_0x1346210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFadeValue(m, c, r); }
void a6ad::setFadeValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346220u); e.si(2, nb::setFadeValue(e.f(12))); }
void setFadeValue_0x1346220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setFadeValue(m, c, r); }
void a6ad::getDemoBarSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346230u); e.si(2, nb::getDemoBarSw()); }
void getDemoBarSw_0x1346230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDemoBarSw(m, c, r); }
void lift_d1::setDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346240u); nb::setDemoBar(e.f(12), e.f(13)); }
void setDemoBar_0x1346240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDemoBar(m, c, r); }
void a6ad::getDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13462e0u); float r1; e.si(2, nb::getDemoBar(r1)); e.sf(0, r1); }
void getDemoBar_0x13462e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDemoBar(m, c, r); }
void lift_d1::getDemoBarFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346300u); e.sf(0, nb::getDemoBarFade()); }
void getDemoBarFade_0x1346300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDemoBarFade(m, c, r); }
void lift_d1::constructor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13464c0u); nb::constructor_nico_yaw_pitch_cntrl(e.i(4)); }
void constructor_nico_yaw_pitch_cntrl_0x13464c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::gamecore_sub_01346650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346650u); nb::gamecore_sub_01346650(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_01346650_0x1346650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01346650(m, c, r); }
void lift_d1::gamecore_sub_01346818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346818u); nb::gamecore_sub_01346818(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01346818_0x1346818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01346818(m, c, r); }
void lift_d1::gamecore_sub_013469D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13469d0u); nb::gamecore_sub_013469D0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_013469D0_0x13469d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013469D0(m, c, r); }
void lift_d1::reset_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346d88u); nb::reset_nico_yaw_pitch_cntrl(e.i(4)); }
void reset_nico_yaw_pitch_cntrl_0x1346d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346df0u); nb::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl_0x1346df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346e08u); nb::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_offset_yaw_parameter_nico_yaw_pitch_cntrl_0x1346e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346ed8u); nb::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_offset_pitch_parameter_nico_yaw_pitch_cntrl_0x1346ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347068u); float r1; e.si(2, nb::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void set_max_min_yaw_parameter_nico_yaw_pitch_cntrl_0x1347068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347110u); float r1; e.si(2, nb::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), r1)); e.sf(0, r1); }
void set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl_0x1347110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347208u); nb::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29)); }
void set_max_min_pitch_parameter_nico_yaw_pitch_cntrl_0x1347208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::begin_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347378u); nb::begin_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13)); }
void begin_nico_yaw_pitch_cntrl_0x1347378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::doit_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347410u); nb::doit_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29)); }
void doit_nico_yaw_pitch_cntrl_0x1347410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_nico_yaw_pitch_cntrl(m, c, r); }
void lift_d1::end_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347528u); e.si(2, nb::end_nico_yaw_pitch_cntrl(e.i(4))); }
void end_nico_yaw_pitch_cntrl_0x1347528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::is_doing_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347590u); e.si(2, nb::is_doing_nico_yaw_pitch_cntrl(e.i(4))); }
void is_doing_nico_yaw_pitch_cntrl_0x1347590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doing_nico_yaw_pitch_cntrl(m, c, r); }
void a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13475a0u); e.sf(0, nb::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13))); }
void update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl_0x13475a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(m, c, r); }
#endif
