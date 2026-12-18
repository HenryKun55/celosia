// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GAMEUTIL_increase_yaw_region (0x10803c0)
float GAMEUTIL_increase_yaw_region(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4) * 0.5f;
    float x7{};
    int32_t n2{};
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n2 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n2 = x7 <= 0.0001f ? 1 : 0;
    }
    const float x8 = n2 != 0 ? x3 : manager_sub_01082BD8(x5 + x6);
    int32_t n3{};
    if (x7 >= 0.0f)
        n3 = x7 > 0.0001f ? 0 : 1;
    else
        n3 = x6 <= 0.0001f ? 1 : 0;
    if (n3 == 0)
        x3 = manager_sub_01082BD8(x5 + x7);
    float x9{};
    GAMEUTIL_increase_yaw_limit_extend(0, 1, 1, n1, x1, x2, x8, x3, fr, x9);
    return x9;
}

// GAMEUTIL_increase_yaw_limit_clip (0x1080508)
int32_t GAMEUTIL_increase_yaw_limit_clip(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    float x5{};
    const int32_t n3 = GAMEUTIL_increase_yaw_limit_clip_extend(n1, 1, 1, n2, x1, x2, x3, x4, sp, x5);
    r_f0 = x5;
    return n3;
}

// GAMEUTIL_increase_yaw_limit_clip_extend (0x1080528)
int32_t GAMEUTIL_increase_yaw_limit_clip_extend(gptr<S2751> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = 0;
    float x5{};
    GAMEUTIL_increase_yaw_limit_extend(fr, n1, n2, n3, x1, x2, x3, x4, fr, x5);
    float xd{};
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x5, x3, x4, xd);
    if (n4 == 0)
    {
        const float x6 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x3);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x4);
        if (fin(x6) > fin(x7))
        {
            if (n2 == 1)
            {
                at<int32_t>(fr) = n2;
                x5 = x4;
            }
        }
        else if (n1 == 1)
        {
            at<int32_t>(fr) = n1;
            x5 = x3;
        }
    }
    const int32_t n5 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x5;
        return n5;
    }
    p1->i32_0000 = n5;
    r_f0 = x5;
    return n5;
}

// GAMEUTIL_get_limit_clip_yaw_abs (0x1080610)
int32_t GAMEUTIL_get_limit_clip_yaw_abs(gptr<S2752> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    float xd{};
    int32_t n1 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x3, x4, xd);
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
    {
        float x5{};
        n1 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x1, x5);
        if (0.0f > fin(x5))
            x3 = x4;
        n2 = 1;
        x1 = x3;
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        r_f0 = x1;
        return n1;
    }
    r_f0 = x1;
    return n1;
}

// GAMEUTIL_increase_pitch (0x10806a8)
float GAMEUTIL_increase_pitch(gptr<S2760> p1, int32_t n1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    int32_t n2{};
    if (x6 >= 0.0f)
        n2 = x6 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x2) <= 0.0001f ? 1 : 0;
    int32_t n3{};
    if (n2 != 0)
        n3 = 0;
    else
    {
        if (1.4835298f >= fin(x3))
        {
            if (fin(x4) < -1.4835298f)
                x4 = -1.4835298f;
        }
        else
            x3 = 1.4835298f;
        const float x7 = fin(x4);
        const float x8 = fin(x3);
        if (x8 >= x5)
        {
            if (x5 >= x7)
            {
                x1 = x5 + x6;
                if (x8 < x1)
                    x1 = x3;
                else if (x1 < x7)
                    x1 = x4;
                n3 = 1;
            }
            else if (0.0f >= x6)
                n3 = 0;
            else
            {
                x1 = x5 + x6;
                if (x7 >= x1 || n1 == 0)
                    n3 = 1;
                else
                {
                    n3 = 1;
                    x1 = x4;
                }
            }
        }
        else if (x6 >= 0.0f)
            n3 = 0;
        else
        {
            x1 = x5 + x6;
            if (x1 >= x8 || n1 == 0)
                n3 = 1;
            else
            {
                n3 = 1;
                x1 = x3;
            }
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n3;
        return x1;
    }
    return x1;
}

// GAMEUTIL_increase_pitch_limit_clip (0x10807e0)
int32_t GAMEUTIL_increase_pitch_limit_clip(gptr<S2767> p1, int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    int32_t n2{}, n3{}, n4{};
    x5 = fin(x1);
    x6 = fin(x4);
    x7 = fin(x3);
    x8 = fin(x2);
    at<int32_t>(fr) = 0;
    if (x8 >= 0.0f)
        n2 = x8 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x2) <= 0.0001f ? 1 : 0;
    if (n2 != 0)
        n3 = 0;
    else
    {
        if (1.4835298f >= x7)
        {
            if (x6 < -1.4835298f)
            {
                x9 = x3;
                x10 = -1.4835298f;
            }
            else
            {
                x9 = x3;
                x10 = x4;
            }
        }
        else
        {
            x9 = 1.4835298f;
            x10 = x4;
        }
        x11 = fin(x10);
        x12 = fin(x9);
        if (x12 >= x5)
        {
            if (x5 >= x11)
            {
                x1 = x5 + x8;
                if (x12 < x1)
                    x1 = x9;
                else if (x1 < x11)
                    x1 = x10;
                n3 = 1;
            }
            else if (0.0f >= x8)
                n3 = 0;
            else
            {
                x1 = x5 + x8;
                if (x11 >= x1 || n1 == 0)
                    n3 = 1;
                else
                {
                    n3 = 1;
                    x1 = x10;
                }
            }
        }
        else if (x8 >= 0.0f)
            n3 = 0;
        else
        {
            x1 = x5 + x8;
            if (x1 >= x12 || n1 == 0)
                n3 = 1;
            else
            {
                n3 = 1;
                x1 = x9;
            }
        }
    }
    x13 = fin(x1);
    if (fr != 0)
        at<int32_t>(fr) = n3;
    if (x7 >= x13)
    {
        if (x13 >= x6)
            goto L_1080954;
        x3 = x4;
    }
    at<int32_t>(fr) = 1;
    x1 = x3;
L_1080954:;
    n4 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    p1->i32_0000 = n4;
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_get_difference_yaw_and_yaw_extend (0x10809b0)
float GAMEUTIL_get_difference_yaw_and_yaw_extend(gptr<S2588> p1, int32_t n1, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    float x7 = x6 - x5;
    if (x7 < 0.0f)
        x7 = -x7;
    if (3.1415925f < x7)
        x7 = 6.283185f - x7;
    int32_t n2{};
    if (n1 != 1)
        n2 = 1;
    else
    {
        float xd{};
        const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x2, xd);
        if (n3 != 0)
            n2 = 1;
        else
        {
            float x8 = x4 - x5;
            if (x8 < 0.0f)
                x8 = -x8;
            float x9 = x4 - x6;
            if (3.1415925f < x8)
                x8 = 6.283185f - x8;
            if (x9 < 0.0f)
                x9 = -x9;
            if (3.1415925f < x9)
                x9 = 6.283185f - x9;
            if (x9 < x8)
                x8 = x9;
            if (3.1415925f >= x7 + x8)
                n2 = 1;
            else
            {
                n2 = 0;
                x7 = 6.283185f - x7;
            }
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return x7;
    }
    return x7;
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28)
int32_t GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    float x5 = x4 - x3;
    if (x5 < 0.0f)
        x5 = -x5;
    const uint32_t n1 = x4 >= x3 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x5)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x5 = 6.283185f - x5;
    }
    if (n2 != 0)
    {
        r_f0 = x5;
        return n2;
    }
    x5 = -x5;
    r_f0 = x5;
    return n2;
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98)
int32_t GAMEUTIL_is_between_yaw_and_yaw(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = x6 - x5;
    uint32_t n1{};
    float x8{};
    if (x7 >= 0.0f)
    {
        if (3.1415925f < x7)
        {
            n1 = 1;
            x8 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x8 = 3.1415925f;
        }
    }
    else if (x7 < -3.1415925f)
    {
        n1 = 1;
        x8 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x8 = -3.1415925f;
    }
    if ((x6 <= x4 && x4 <= x5) || (x5 <= x4 && x4 <= x6))
    {
        r_f0 = x8;
        return (int32_t)(n1 == 0);
    }
    r_f0 = x8;
    return (int32_t)(n1 != 0);
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_abs (0x1080c28)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_abs(float x1, float x2, float x3, float x4, float &r_f0)
{
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint32_t n1{}, n4{};
    int32_t n2{}, n5{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x3);
    x8 = fin(x2);
    x9 = x8 - x7;
    if (x9 >= 0.0f)
    {
        if (3.1415925f < x9)
        {
            n1 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x9 < -3.1415925f)
    {
        n1 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x7)
    {
        n2 = (int32_t)(n1 != 0);
        if (x7 <= x6)
        {
            if (x6 > x8)
                goto L_1080cb0;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080cb0:;
    if (n2 == 1)
    {
        r_f0 = x10;
        return 1;
    }
    x11 = x8 - x5;
    if (x11 >= 0.0f)
    {
        if (3.1415925f < x11)
        {
            n4 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n4 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x11 < -3.1415925f)
    {
        n4 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n4 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x5)
    {
        n5 = (int32_t)(n4 != 0);
        if (x5 <= x6)
        {
            if (x6 > x8)
                goto L_1080d44;
            n5 = (int32_t)(n4 == 0);
            goto L_1080d44;
        }
    }
    else
        n5 = (int32_t)(n4 == 0);
L_1080d44:;
    if (n5 != 1)
    {
        r_f0 = x10;
        return 0;
    }
    r_f0 = x10;
    return 1;
}

// GAMEUTIL_is_inside_of_region_yaw (0x1080d98)
int32_t GAMEUTIL_is_inside_of_region_yaw(gptr<S2583> p1, gptr<S2584> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3) * 0.5f;
    float x7{};
    int32_t n1{};
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n1 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n1 = x7 <= 0.0001f ? 1 : 0;
    }
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x5 + x6);
    const float x9 = fin(x8);
    int32_t n2{};
    if (x7 >= 0.0f)
        n2 = x7 > 0.0001f ? 0 : 1;
    else
        n2 = x6 <= 0.0001f ? 1 : 0;
    if (n2 == 0)
        x2 = manager_sub_01082BD8(x5 + x7);
    const float x10 = fin(x2);
    if (p1 != 0)
        p1->f32_0000 = x8;
    if (p2 != 0)
        p2->f32_0000 = x2;
    const float x11 = x9 - x10;
    uint32_t n3{};
    if (x11 >= 0.0f)
        n3 = 3.1415925f < x11 ? 1 : 0;
    else
        n3 = x11 < -3.1415925f ? 1 : 0;
    if (x9 > x4 || x4 > x10)
    {
        if (x10 > x4 || x4 > x9)
            return (int32_t)(n3 != 0);
        return (int32_t)(n3 == 0);
    }
    return (int32_t)(n3 == 0);
}

// GAMEUTIL_is_reach_aim_yaw_angle (0x1080f50)
int32_t GAMEUTIL_is_reach_aim_yaw_angle(gptr<S2802> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{}, x8{};
    uint32_t n1{};
    int32_t n2{}, n3{};
    x4 = fin(x3);
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = x6 - x5;
    if (x7 >= 0.0f)
        n1 = 3.1415925f < x7 ? 1 : 0;
    else
        n1 = x7 < -3.1415925f ? 1 : 0;
    if (x6 > x4 || x4 > x5)
    {
        n2 = (int32_t)(n1 != 0);
        if (x5 <= x4)
        {
            if (x4 > x6)
                goto L_1080fd8;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080fd8:;
    if (n2 != 1)
    {
        x8 = x4 - x5;
        if (x8 < 0.0f)
            x8 = -x8;
        if (3.1415925f < x8)
            x8 = 6.283185f - x8;
        if (x8 >= 0.0f)
            n3 = x8 > 0.0001f ? 0 : 1;
        else
            n3 = -x8 <= 0.0001f ? 1 : 0;
        if (n3 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_is_reach_aim_pitch_angle (0x1081090)
int32_t GAMEUTIL_is_reach_aim_pitch_angle(gptr<S2803> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{};
    x4 = fin(x2);
    x5 = fin(x3);
    x6 = fin(x1);
    if (x6 > x5 || x5 > x4)
    {
        if (x4 <= x5)
        {
            if (x5 > x6)
            {
                n1 = 0;
                goto L_10810cc;
            }
            n1 = 1;
            goto L_10810cc;
        }
        n1 = 0;
    }
    else
        n1 = 1;
L_10810cc:;
    if (n1 != 1)
    {
        x7 = x5 - x4;
        if (x7 < 0.0f)
            x7 = -x7;
        if (x7 >= 0.0f)
            n2 = x7 > 0.0001f ? 0 : 1;
        else
            n2 = -x7 <= 0.0001f ? 1 : 0;
        if (n2 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_near_to_aim_yaw_angle (0x1081158)
int32_t GAMEUTIL_near_to_aim_yaw_angle(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3, float &r_f0)
{
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n3{}, n4{};
    uint32_t n2{};
    x4 = fin(x3);
    x5 = fin(x1);
    n1 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
    if (p2 != 0)
        p2->i32_0000 = n1;
    x6 = p1->f32_0000;
    x7 = fin(x6);
    x8 = x5 - x7;
    if (x8 >= 0.0f)
    {
        if (3.1415925f < x8)
        {
            n2 = 1;
            x9 = 3.1415925f;
        }
        else
        {
            n2 = 0;
            x9 = 3.1415925f;
        }
    }
    else if (x8 < -3.1415925f)
    {
        n2 = 1;
        x9 = -3.1415925f;
    }
    else
    {
        n2 = 0;
        x9 = -3.1415925f;
    }
    if (x5 > x4 || x4 > x7)
    {
        n3 = (int32_t)(n2 != 0);
        if (x7 <= x4)
        {
            if (x4 > x5)
                goto L_1081218;
            n3 = (int32_t)(n2 == 0);
        }
    }
    else
        n3 = (int32_t)(n2 == 0);
L_1081218:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x4 - x7;
        if (x10 < 0.0f)
            x10 = -x10;
        if (3.1415925f >= x10)
            x9 = 3.1415925f;
        else
        {
            x10 = 6.283185f - x10;
            x9 = 6.283185f;
        }
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
        {
            x9 = -x10;
            n4 = x9 <= 0.0001f ? 1 : 0;
        }
        if (n4 != 1)
        {
            p1->f32_0000 = x6;
            r_f0 = x9;
            return 0;
        }
        p1->f32_0000 = x3;
    }
    r_f0 = x9;
    return 1;
}

// GAMEUTIL_near_to_aim_pitch_angle (0x10812d8)
void GAMEUTIL_near_to_aim_pitch_angle(gptr<S2596> p1, gptr<S2804> p2, int32_t n1, float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{};
    x6 = fin(x3);
    x7 = fin(x1);
    n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(p1, n1, x1, x2, x3, x4, x5);
    if (p2 != 0)
        p2->i32_0000 = n2;
    x8 = p1->f32_0000;
    x9 = fin(x8);
    if (x7 > x6 || x6 > x9)
    {
        if (x9 <= x6)
        {
            if (x6 > x7)
            {
                n3 = 0;
                goto L_108134c;
            }
            n3 = 1;
            goto L_108134c;
        }
        n3 = 0;
    }
    else
        n3 = 1;
L_108134c:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x6 - x9;
        if (x10 < 0.0f)
            x10 = -x10;
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
            n4 = -x10 <= 0.0001f ? 1 : 0;
        if (n4 != 1)
        {
            p1->f32_0000 = x8;
            return;
        }
        p1->f32_0000 = x3;
    }
}

// GAMEUTIL_get_yaw_matrix (0x10813e0)
int32_t GAMEUTIL_get_yaw_matrix(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    float x2{};
    const int32_t n2 = iosRotMatrixY(n1, x1, sp, x2);
    r_f0 = x2;
    return n2;
}

// GAMEUTIL_get_pitch_matrix (0x10813f8)
int32_t GAMEUTIL_get_pitch_matrix(gptr<S2805> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    const float x3 = fin(x2);
    const float x4 = fin(g::f32_001e0fb0);
    const float x5 = fin(g::f32_001e0fb4);
    const float x6 = fin(g::f32_001e0fb8);
    const float x7 = fin(at<float>(n1));
    const float x8 = fin(at<float>(n1 + 4));
    const float x9 = fin(at<float>(n1 + 8));
    at<float>(fr) = vusub(vumul(x5, x9), vumul(x8, x6));
    at<float>(fr + 4) = vusub(vumul(x6, x7), vumul(x9, x4));
    at<float>(fr + 8) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 12) = vusub(x3, x3);
    float x10{};
    uint32_t nd{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(x1) * 32768.0f, 3.1415925f)), fr, fr, x10, nd, 0x1081470u);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(fr + 28));
    const float x15 = vumul(fin(at<float>(fr + 20)), x13);
    const float x16 = vumul(fin(at<float>(fr + 24)), x11);
    const float x17 = vumul(fin(at<float>(fr + 16)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    p1->f32_0000 = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    p1->f32_0004 = vusub(x28, vumul(x22, x14));
    p1->f32_0008 = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    p1->f32_0018 = vusub(x29, vumul(x23, x14));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x27, vumul(x21, x14));
    p1->f32_0024 = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    p1->f32_002c = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    r_f0 = x10;
    return n2;
}

// GAMEUTIL_get_direction_by_yaw (0x10814f8)
void GAMEUTIL_get_direction_by_yaw(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    iosRotMatrixY(fr, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(n1, fr, g::a_001e0fc0, xd, nd, 0x1081524u);
}

// GAMEUTIL_get_direction_by_yaw_pitch (0x1081538)
float GAMEUTIL_get_direction_by_yaw_pitch(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(31);
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    float xd{};
    iosRotMatrixY(fr + 64, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(p1, fr + 64, g::a_001e0fc0, xd, nd, 0x1081570u);
    const float x5 = fin(g::f32_001e0fb0);
    const float x6 = g::f32_001e0fb4;
    const float x7 = fin(x6);
    const float x8 = g::f32_001e0fb8;
    const float x9 = fin(x8);
    const float x10 = g::f32_001e0fbc;
    const float x11 = fin(p1->f32_0000);
    const float x12 = fin(p1->f32_0004);
    const float x13 = fin(p1->f32_0008);
    const float x14 = vusub(x4, x4);
    at<float>(fr + 128) = vusub(vumul(x7, x13), vumul(x12, x9));
    at<float>(fr + 132) = vusub(vumul(x9, x11), vumul(x13, x5));
    at<float>(fr + 136) = vusub(vumul(x5, x12), vumul(x11, x7));
    at<float>(fr + 140) = x14;
    vu.set(21, x6);
    vu.set(22, x8);
    vu.set(23, x10);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, (int16_t)toint(fdiv(fin(x2) * 32768.0f, 3.1415925f)), fr + 128, fr, xd, nd, 0x10815d4u);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = fin(at<float>(fr + 156));
    const float x19 = vumul(fin(at<float>(fr + 148)), x17);
    const float x20 = vumul(fin(at<float>(fr + 152)), x15);
    const float x21 = vumul(fin(at<float>(fr + 144)), x16);
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x21, vumul(0.0f, 0.0f));
    const float x25 = vuadd(x19, vumul(x22, x15));
    const float x26 = vuadd(x20, vumul(x23, x16));
    const float x27 = vuadd(x21, vumul(x24, x17));
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x24, x27);
    const float x31 = vumul(x23, x27);
    const float x32 = vumul(x24, x25);
    const float x33 = vumul(x22, x26);
    at<float>(fr) = vusub(x15, vuadd(vumul(x29, x17), vumul(x28, x15)));
    at<float>(fr + 4) = vusub(x32, vumul(x26, x18));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x31, vumul(x25, x18)), x16), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x32, vumul(x26, x18)), x17), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x16, vuadd(vumul(x30, x15), vumul(x29, x16)));
    at<float>(fr + 24) = vusub(x33, vumul(x27, x18));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x31, vumul(x25, x18));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x33, vumul(x27, x18)), x15), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x17, vuadd(vumul(x28, x16), vumul(x30, x17)));
    at<float>(fr + 44) = 0.0f;
    vu.set(41, x26);
    vu.set(42, x27);
    float x34{};
    slot::iosApplyRotMatrix(p1, fr, p1, x34, nd, 0x108165cu);
    vu.set(31, x14);
    return x34;
}

// GAMEUTIL_get_yaw_by_direction (0x1081678)
float GAMEUTIL_get_yaw_by_direction(gptr<S2806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081690u);
    if (fin(p1->f32_0000) < 0.0f)
        return -x1;
    return x1;
}

// GAMEUTIL_get_yaw_pitch_by_direction (0x10816c0)
int32_t GAMEUTIL_get_yaw_pitch_by_direction(gptr<S2811> p1, gptr<S2812> p2, gptr<S1105> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = p3->f32_0008;
    at<float>(fr + 16) = p3->f32_0000;
    at<float>(fr + 24) = x1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    const float x5 = at<float>(fr + 12);
    const float x6 = vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)));
    const float x7 = vursqrt(1.0f, x6);
    at<float>(fr) = vumul(x2, x7);
    at<float>(fr + 4) = vumul(x3, x7);
    at<float>(fr + 8) = vumul(x4, x7);
    at<float>(fr + 12) = x5;
    float x8{};
    uint32_t nd{};
    slot::iosGetACosfExact(at<float>(fr + 8), fr, x8, nd, 0x108173cu);
    if (fin(at<float>(fr)) < 0.0f)
        x8 = -x8;
    p1->f32_0000 = x8;
    const uint32_t p4 = fr;
    const float x9 = at<float>(p4);
    const float x10 = at<float>(p4 + 4);
    const float x11 = at<float>(p4 + 8);
    const float x12 = at<float>(p4 + 12);
    const float x13 = p3->f32_0000;
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = vumul(fin(x10), fin(p3->f32_0004));
    const float x16 = vumul(fin(x11), fin(p3->f32_0008));
    vu.hset(2, (uint64_t)(uint32_t)asint(x16) | sx64(asint(p3->f32_000c)) << 32);
    float x17{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x9), fin(x13))), vumul(x14, x15)), vumul(x14, x16))) | 0)), fr, x17, nd, 0x1081780u);
    p2->f32_0000 = x17;
    if (fin(p3->f32_0004) < 0.0f)
        p2->f32_0000 = -x17;
    float x18{};
    const int32_t n1 = GAMEUTIL_is_yaw_pitch_get_direction(p3, x18);
    vu.set(21, x10);
    vu.set(22, x11);
    vu.set(23, x12);
    vu.set(31, x6);
    r_f0 = x18;
    return n1;
}

// GAMEUTIL_is_yaw_pitch_get_direction (0x10817c8)
int32_t GAMEUTIL_is_yaw_pitch_get_direction(gptr<S1105> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0004);
    if (x1 >= 0.0f)
    {
        if (x1 > 0.9999f)
        {
            r_f0 = 0.9999f;
            return 0;
        }
        r_f0 = 0.9999f;
        return 1;
    }
    if (-0.9999f <= x1)
    {
        r_f0 = -0.9999f;
        return 1;
    }
    r_f0 = -0.9999f;
    return 0;
}

// GAMEUTIL_get_interp_yaw (0x1081828)
float GAMEUTIL_get_interp_yaw(float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3);
    if (x6 <= 0.0f)
        return x1;
    if (1.0f <= x6)
        return x2;
    float x7 = x5 - x4;
    if (x7 < 0.0f)
        x7 = -x7;
    const uint32_t n1 = x5 >= x4 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x7)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x7 = 6.283185f - x7;
    }
    if (n2 == 0)
        x7 = -x7;
    const float x8 = x6 * x7;
    int32_t n3{};
    if (x8 >= 0.0f)
        n3 = x8 > 0.0001f ? 0 : 1;
    else
        n3 = -x8 <= 0.0001f ? 1 : 0;
    if (n3 != 0)
        return x1;
    x1 = manager_sub_01082BD8(x4 + x8);
    return x1;
}

// GAMEUTIL_get_pitch_radi (0x1081920)
float GAMEUTIL_get_pitch_radi(gptr<S2823> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081938u);
    if (fin(p1->f32_0004) < 0.0f)
        x1 = -x1;
    const float x2 = fin(x1);
    if (1.4835298f >= x2)
    {
        if (x2 < -1.4835298f)
            return -1.4835298f;
        return x1;
    }
    return 1.4835298f;
}

// GAMEUTIL_get_pitch_dir (0x10819a0)
int32_t GAMEUTIL_get_pitch_dir(gptr<S2824> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{};
    int32_t n1{}, n2{};
    uint32_t nd{};
    q128 q1{};
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    if (n1 != 1)
    {
        if (1.4835298f < x2)
            x4 = 1.4835298f;
        else
        {
            if (x2 >= -1.4835298f)
            {
                x5 = -x1;
                goto L_1081a48;
            }
            x4 = -1.4835298f;
        }
        x5 = -x4;
L_1081a48:;
        iosRotMatrixX(fr, x5, fr, xd);
        n2 = slot::iosApplyRotMatrix(p1, fr, g::a_001e0fc0, x3, nd, 0x1081a64u);
        vu.hset(3, w1);
        r_f0 = x3;
        return n2;
    }
    q1 = g::q_001e0fc0;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n2 = g::a_001e0fc0;
    vu.hset(3, w1);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_divide_yaw_pitch_dir (0x1081a78)
void GAMEUTIL_divide_yaw_pitch_dir(gptr<S2825> p1, uint32_t p2, gptr<S2826> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 16;
    const float x2 = fin(p3->f32_0004);
    int32_t n1{};
    if (x2 >= 0.0f)
        n1 = x2 > 0.9999f ? 0 : 1;
    else
        n1 = -0.9999f <= x2 ? 1 : 0;
    if (n1 != 1)
    {
        if (p1 != 0)
        {
            q128 q1 = g::q_001e0fc0;
            p1->q_0000 = q1;
            w2 = q1.hi;
        }
        if (p2 != 0)
        {
            q128 q2 = g::q_001e0fc0;
            at<q128>(p2) = q2;
            w2 = q2.hi;
        }
    }
    else
    {
        at<q128>(fr) = p3->q_0000;
        at<int32_t>(fr + 4) = 0;
        const uint32_t p4 = fr;
        const float x3 = fin(at<float>(p4));
        const float x4 = fin(at<float>(p4 + 4));
        const float x5 = fin(at<float>(p4 + 8));
        const float x6 = at<float>(p4 + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)));
        const float x7 = vursqrt(1.0f, x1);
        const uint32_t p5 = fr;
        at<float>(p5) = vumul(x3, x7);
        at<float>(p5 + 4) = vumul(x4, x7);
        at<float>(p5 + 8) = vumul(x5, x7);
        at<float>(p5 + 12) = x6;
        q128 q3 = at<q128>(fr);
        if (p1 != 0)
            p1->q_0000 = q3;
        if (p2 == 0)
            w1 = q3.hi;
        else
        {
            at<int32_t>(p2) = 0;
            at<float>(p2 + 4) = p3->f32_0004;
            const uint32_t p6 = fr;
            const float x8 = at<float>(p6 + 12);
            const float x9 = vuadd(0.0f, 1.0f);
            const float x10 = vumul(fin(p3->f32_0004), fin(at<float>(p6 + 4)));
            const float x11 = vumul(fin(p3->f32_0008), fin(at<float>(p6 + 8)));
            at<float>(p2 + 8) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p3->f32_0000), fin(at<float>(p6)))), vumul(x9, x10)), vumul(x9, x11))) | 0));
            at<int32_t>(p2 + 12) = 0;
            w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(x8)) << 32;
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GAMEUTIL_get_yaw_pitch_merge_dir (0x1081b98)
int32_t GAMEUTIL_get_yaw_pitch_merge_dir(int32_t n1, gptr<S2828> p1, gptr<S2829> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_001e0fb0);
    const float x4 = fin(g::f32_001e0fb4);
    const float x5 = fin(g::f32_001e0fb8);
    const float x6 = fin(p1->f32_0000);
    const float x7 = fin(p1->f32_0004);
    const float x8 = fin(p1->f32_0008);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = vusub(x2, x2);
    float x9{};
    uint32_t nd{};
    slot::iosGetACosfExact(p2->f32_0008, fr, x9, nd, 0x1081be4u);
    if (fin(p2->f32_0004) < 0.0f)
        x9 = -x9;
    const float x10 = fin(x9);
    if (1.4835298f >= x10)
    {
        if (x10 < -1.4835298f)
            x9 = -1.4835298f;
    }
    else
        x9 = 1.4835298f;
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(x9) * 32768.0f, 3.1415925f)), fr, fr, xd, nd, 0x1081c7cu);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const uint32_t p3 = fr + 16;
    const float x14 = fin(at<float>(p3 + 12));
    const float x15 = vumul(fin(at<float>(p3 + 4)), x13);
    const float x16 = vumul(fin(at<float>(p3 + 8)), x11);
    const float x17 = vumul(fin(at<float>(p3)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    at<float>(fr + 32) = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    at<float>(fr + 36) = vusub(x28, vumul(x22, x14));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    at<float>(fr + 56) = vusub(x29, vumul(x23, x14));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x27, vumul(x21, x14));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    float x30{};
    const int32_t n2 = slot::iosApplyRotMatrix(n1, fr + 32, p1, x30, nd, 0x1081d04u);
    r_f0 = x30;
    return n2;
}

// GAMEUTIL_act_yaw_rot (0x1081d20)
int32_t GAMEUTIL_act_yaw_rot(gptr<S2830> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    const float x2 = fin(x1);
    int32_t n1{};
    float x3{};
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    int32_t n2{};
    if (n1 != 1)
    {
        float xd{};
        iosRotMatrixY(fr, x1, fr, xd);
        uint32_t nd{};
        slot::iosApplyRotMatrix(p1, fr, p2, x3, nd, 0x1081db0u);
        n2 = 1;
        vu.hset(3, w1);
        r_f0 = x3;
        return n2;
    }
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n2 = 0;
    vu.hset(3, w1);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_is_yaw_dir_sandwich (0x1081dc8)
int32_t GAMEUTIL_is_yaw_dir_sandwich(gptr<S2831> p1, gptr<S2832> p2, gptr<S2610> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p1->f32_0000);
    const float x7 = fin(p1->f32_0004);
    const float x8 = fin(p1->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = x9;
    const float x10 = fin(p2->f32_0000);
    const float x11 = fin(p2->f32_0004);
    const float x12 = fin(p2->f32_0008);
    const float x13 = fin(p3->f32_0000);
    const float x14 = fin(p3->f32_0004);
    const float x15 = fin(p3->f32_0008);
    float x16 = vusub(x9, x9);
    at<float>(fr + 16) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 20) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 24) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 28) = x16;
    float x17 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
    int32_t n1{};
    if (0.0f < x17)
    {
        const float x18 = fin(p1->f32_0000);
        const float x19 = fin(p1->f32_0004);
        const float x20 = fin(p1->f32_0008);
        const float x21 = fin(p3->f32_0000);
        const float x22 = fin(p3->f32_0004);
        const float x23 = fin(p3->f32_0008);
        x16 = vusub(x16, x16);
        at<float>(fr + 32) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 36) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 40) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 44) = x16;
        x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
        if (0.0f < x17)
        {
            n1 = 1;
            vu.set(31, x16);
            r_f0 = x17;
            return n1;
        }
    }
    n1 = 0;
    vu.set(31, x16);
    r_f0 = x17;
    return n1;
}

// GAMEUTIL_is_pitch_dir_sandwich (0x1081e58)
int32_t GAMEUTIL_is_pitch_dir_sandwich(gptr<S2833> p1, gptr<S2834> p2, gptr<S2835> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0004;
    at<float>(fr + 24) = p1->f32_0008;
    at<float>(fr + 16) = x3;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    const float x4 = p2->f32_0008;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<float>(fr + 32) = p2->f32_0004;
    at<float>(fr + 40) = x4;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w1;
    at<uint64_t>(fr + 8) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 32);
    const float x5 = p3->f32_0008;
    const uint64_t w4 = at<uint64_t>(fr + 40);
    at<float>(fr + 48) = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w4;
    const uint64_t w5 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w5;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr));
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = fin(at<float>(fr + 8));
    const float x12 = vusub(x2, x2);
    at<float>(fr + 64) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 68) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 72) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 76) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 32));
    const float x17 = fin(at<float>(fr + 36));
    const float x18 = fin(at<float>(fr + 40));
    const float x19 = vusub(x12, x12);
    at<float>(fr + 80) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 84) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 88) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 92) = x19;
    float x20 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    if (0.0f < x20)
    {
        const float x21 = fin(at<float>(fr));
        const float x22 = fin(at<float>(fr + 4));
        const float x23 = fin(at<float>(fr + 8));
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        at<float>(fr + 96) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 100) = vusub(vumul(x23, x24), vumul(x26, x21));
        at<float>(fr + 104) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 108) = vusub(x19, x19);
        x20 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 100));
        if (0.0f < x20)
        {
            r_f0 = x20;
            return 1;
        }
    }
    r_f0 = x20;
    return 0;
}

// GAMEUTIL_is_yaw_dir_inside_of_region (0x1081f70)
int32_t GAMEUTIL_is_yaw_dir_inside_of_region(gptr<S2836> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 272;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * 0.5f;
    float x5{};
    int32_t n1{};
    if (x4 >= 0.0f)
    {
        x5 = -x4;
        n1 = x4 > 0.0001f ? 0 : 1;
    }
    else
    {
        x5 = -x4;
        n1 = x5 <= 0.0001f ? 1 : 0;
    }
    float xd{};
    uint32_t nd{};
    if (n1 != 1)
    {
        iosRotMatrixY(fr + 32, x4, fr, xd);
        slot::iosApplyRotMatrix(fr, fr + 32, p4, xd, nd, 0x1082038u);
    }
    else
    {
        q128 q1 = p4->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = x4 <= 0.0001f ? 1 : 0;
    if (n2 != 1)
    {
        vu.hset(2, w1);
        iosRotMatrixY(fr + 96, x5, fr, xd);
        slot::iosApplyRotMatrix(fr + 16, fr + 96, p4, xd, nd, 0x10820a8u);
    }
    else
        at<q128>(fr + 16) = p4->q_0000;
    q128 q2 = at<q128>(fr);
    if (p1 != 0)
        p1->q_0000 = q2;
    q128 q3 = at<q128>(fr + 16);
    if (p2 != 0)
        p2->q_0000 = q3;
    const uint32_t p5 = fr;
    const float x6 = fin(at<float>(p5));
    const float x7 = fin(at<float>(p5 + 4));
    const float x8 = fin(at<float>(p5 + 8));
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = vusub(x3, x3);
    at<float>(fr + 160) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 164) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 168) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 172) = x12;
    const uint32_t p6 = fr;
    const float x13 = fin(at<float>(p6));
    const float x14 = fin(at<float>(p6 + 4));
    const float x15 = fin(at<float>(p6 + 8));
    const float x16 = fin(at<float>(fr + 16));
    const float x17 = fin(at<float>(fr + 20));
    const float x18 = fin(at<float>(fr + 24));
    float x19 = vusub(x12, x12);
    at<float>(fr + 176) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 180) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 184) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 188) = x19;
    int32_t n3{};
    if (!(0.0f < fin(at<float>(fr + 164)) * fin(at<float>(fr + 180))))
        n3 = 0;
    else
    {
        const float x20 = fin(p3->f32_0000);
        const float x21 = fin(p3->f32_0004);
        const float x22 = fin(p3->f32_0008);
        const float x23 = fin(at<float>(fr + 16));
        const float x24 = fin(at<float>(fr + 20));
        const float x25 = fin(at<float>(fr + 24));
        x19 = vusub(x19, x19);
        at<float>(fr + 192) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 196) = vusub(vumul(x22, x23), vumul(x25, x20));
        at<float>(fr + 200) = vusub(vumul(x20, x24), vumul(x23, x21));
        at<float>(fr + 204) = x19;
        n3 = 0.0f < fin(at<float>(fr + 180)) * fin(at<float>(fr + 196)) ? 1 : 0;
    }
    vu.set(31, x19);
    vu.hset(2, q3.hi);
    return n3;
}

// GAMEUTIL_is_pitch_dir_inside_of_region (0x1082180)
int32_t GAMEUTIL_is_pitch_dir_inside_of_region(gptr<S2837> p1, gptr<S2838> p2, gptr<S2839> p3, gptr<S2612> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 208;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * 0.5f;
    GAMEUTIL_act_pitch_rot(fr, p4, 0, x4, 1.4835298f, -1.4835298f, fr);
    GAMEUTIL_act_pitch_rot(fr + 16, p4, 0, -x4, 1.4835298f, -1.4835298f, fr);
    q128 q1 = at<q128>(fr);
    if (p1 != 0)
        p1->q_0000 = q1;
    float x5{};
    uint64_t w1{};
    if (p2 == 0)
    {
        x5 = p3->f32_0008;
        w1 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 16);
        p2->q_0000 = q2;
        x5 = p3->f32_0008;
        w1 = q2.hi;
    }
    const float x6 = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<float>(fr + 48) = x6;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    const float x7 = at<float>(fr + 8);
    const uint64_t w2 = at<uint64_t>(fr + 48);
    const uint64_t w3 = at<uint64_t>(fr + 56);
    at<float>(fr + 64) = at<float>(fr + 4);
    at<float>(fr + 72) = x7;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(fr + 76) = 0;
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    const uint64_t w4 = at<uint64_t>(fr + 64);
    const uint64_t w5 = at<uint64_t>(fr + 72);
    at<int32_t>(fr + 84) = 0;
    at<float>(fr + 80) = x8;
    at<float>(fr + 88) = x9;
    at<int32_t>(fr + 92) = 0;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    const uint64_t w6 = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 72) = at<uint64_t>(fr + 88);
    at<uint64_t>(fr + 64) = w6;
    const float x10 = fin(at<float>(fr + 48));
    const float x11 = fin(at<float>(fr + 52));
    const float x12 = fin(at<float>(fr + 56));
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = vusub(x3, x3);
    at<float>(fr + 96) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 100) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 104) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 108) = x16;
    const float x17 = fin(at<float>(fr + 48));
    const float x18 = fin(at<float>(fr + 52));
    const float x19 = fin(at<float>(fr + 56));
    const float x20 = fin(at<float>(fr + 64));
    const float x21 = fin(at<float>(fr + 68));
    const float x22 = fin(at<float>(fr + 72));
    const float x23 = vusub(x16, x16);
    at<float>(fr + 112) = vusub(vumul(x18, x22), vumul(x21, x19));
    at<float>(fr + 116) = vusub(vumul(x19, x20), vumul(x22, x17));
    at<float>(fr + 120) = vusub(vumul(x17, x21), vumul(x20, x18));
    at<float>(fr + 124) = x23;
    float x24 = fin(at<float>(fr + 100)) * fin(at<float>(fr + 116));
    int32_t n1{};
    if (0.0f < x24)
    {
        const float x25 = fin(at<float>(fr + 32));
        const float x26 = fin(at<float>(fr + 36));
        const float x27 = fin(at<float>(fr + 40));
        const float x28 = fin(at<float>(fr + 64));
        const float x29 = fin(at<float>(fr + 68));
        const float x30 = fin(at<float>(fr + 72));
        at<float>(fr + 128) = vusub(vumul(x26, x30), vumul(x29, x27));
        at<float>(fr + 132) = vusub(vumul(x27, x28), vumul(x30, x25));
        at<float>(fr + 136) = vusub(vumul(x25, x29), vumul(x28, x26));
        at<float>(fr + 140) = vusub(x23, x23);
        x24 = fin(at<float>(fr + 116)) * fin(at<float>(fr + 132));
        if (0.0f < x24)
        {
            n1 = 1;
            vu.hset(2, w1);
            r_f0 = x24;
            return n1;
        }
    }
    n1 = 0;
    vu.hset(2, w1);
    r_f0 = x24;
    return n1;
}

// GAMEUTIL_get_difference_radi_yaw_dir (0x1082360)
float GAMEUTIL_get_difference_radi_yaw_dir(gptr<S2840> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), sp, x6, nd, 0x0u);
    return x6;
}

// GAMEUTIL_get_difference_radi_pitch_dir (0x1082398)
int32_t GAMEUTIL_get_difference_radi_pitch_dir(gptr<S2841> p1, int32_t n1, uint32_t sp, float &r_f0)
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
    const int32_t n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), fr, x6, nd, 0x10823ccu);
    r_f0 = x6;
    return n2;
}

// GAMEUTIL_get_move_radi_yaw_dir (0x10823d8)
int32_t GAMEUTIL_get_move_radi_yaw_dir(gptr<S2618> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, p1, p2, 0.0f, fr, xd);
    uint64_t w1 = vu.hget(2);
    int32_t n2{};
    float x1{};
    uint32_t nd{};
    if (n1 != 1)
    {
        if (n1 != -1)
        {
            n2 = 1;
            x1 = 0.0f;
        }
        else
        {
            const float x2 = p1->f32_0000;
            const float x3 = p2->f32_0000;
            const float x4 = vuadd(0.0f, 1.0f);
            const float x5 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
            const float x6 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p2->f32_000c)) << 32;
            vu.hset(2, w1);
            float x7{};
            n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x2), fin(x3))), vumul(x4, x5)), vumul(x4, x6))) | 0)), fr, x7, nd, 0x1082484u);
            x1 = -x7;
        }
        vu.hset(2, w1);
        r_f0 = x1;
        return n2;
    }
    const float x8 = p1->f32_0000;
    const float x9 = p2->f32_0000;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
    const float x12 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(p2->f32_000c)) << 32;
    vu.hset(2, w1);
    n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x8), fin(x9))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x1, nd, 0x1082448u);
    vu.hset(2, w1);
    r_f0 = x1;
    return n2;
}

// GAMEUTIL_get_move_radi_pitch_dir (0x10824a0)
int32_t GAMEUTIL_get_move_radi_pitch_dir(gptr<S2612> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(0, p1, p2, 0, 0.0f, 1.4835298f, -1.4835298f, fr);
    uint64_t w1 = vu.hget(2);
    int32_t n2{};
    float x1{};
    uint32_t nd{};
    if (n1 != 1)
    {
        if (n1 != -1)
        {
            n2 = 1;
            x1 = 0.0f;
        }
        else
        {
            const float x2 = p1->f32_0000;
            const float x3 = p2->f32_0000;
            const float x4 = vuadd(0.0f, 1.0f);
            const float x5 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
            const float x6 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p2->f32_000c)) << 32;
            vu.hset(2, w1);
            float x7{};
            n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x2), fin(x3))), vumul(x4, x5)), vumul(x4, x6))) | 0)), fr, x7, nd, 0x108256cu);
            x1 = -x7;
        }
        vu.hset(2, w1);
        r_f0 = x1;
        return n2;
    }
    const float x8 = p1->f32_0000;
    const float x9 = p2->f32_0000;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
    const float x12 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(p2->f32_000c)) << 32;
    vu.hset(2, w1);
    n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x8), fin(x9))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x1, nd, 0x108252cu);
    vu.hset(2, w1);
    r_f0 = x1;
    return n2;
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir (0x1082588)
int32_t GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(gptr<S2611> p1, gptr<S2612> p2, gptr<S1105> p3, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const float x4 = p2->f32_0008;
    at<float>(fr + 16) = p2->f32_0004;
    at<float>(fr + 24) = x4;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    const float x5 = p3->f32_0008;
    const float x6 = p3->f32_0004;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<int32_t>(fr + 36) = 0;
    at<float>(fr + 32) = x6;
    at<float>(fr + 40) = x5;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w1;
    at<uint64_t>(fr + 8) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 40);
    const float x7 = at<float>(fr + 36);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w3;
    float xd{};
    const int32_t n2 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr, fr + 16, x7, fr, xd);
    uint64_t w4 = vu.hget(2);
    if (p1 != 0)
    {
        if (n2 != 0)
        {
            if (n2 == 1)
            {
                GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
                w4 = vu.hget(2);
                vu.hset(2, w4);
                return n2;
            }
            GAMEUTIL_act_pitch_rot(p1, p2, n1, -x1, x2, x3, fr);
            w4 = vu.hget(2);
        }
        else
        {
            q128 q1 = p2->q_0000;
            p1->q_0000 = q1;
            w4 = q1.hi;
        }
    }
    vu.hset(2, w4);
    return n2;
}

// GAMEUTIL_is_reach_aim_yaw_dir (0x10826c0)
int32_t GAMEUTIL_is_reach_aim_yaw_dir(gptr<S2843> p1, gptr<S2844> p2, int32_t n1, gptr<S2845> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = x9;
    const float x10 = fin(p2->f32_0000);
    const float x11 = fin(p2->f32_0004);
    const float x12 = fin(p2->f32_0008);
    const float x13 = fin(at<float>(n1));
    const float x14 = fin(at<float>(n1 + 4));
    const float x15 = fin(at<float>(n1 + 8));
    const float x16 = vusub(x9, x9);
    at<float>(fr + 16) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 20) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 24) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 28) = x16;
    float x17 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
    int32_t n2{};
    if (0.0f >= x17)
        n2 = 0;
    else
    {
        const float x18 = fin(p3->f32_0000);
        const float x19 = fin(p3->f32_0004);
        const float x20 = fin(p3->f32_0008);
        const float x21 = fin(at<float>(n1));
        const float x22 = fin(at<float>(n1 + 4));
        const float x23 = fin(at<float>(n1 + 8));
        at<float>(fr + 32) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 36) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 40) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 44) = vusub(x16, x16);
        x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
        n2 = 0.0f < x17 ? 1 : 0;
    }
    int32_t n3{};
    if (n2 != 1)
    {
        if (p1 == 0)
        {
            n3 = 0;
            vu.hset(2, w1);
            r_f0 = x17;
            return n3;
        }
        q128 q1 = at<q128>(n1);
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
        vu.hset(2, w1);
        r_f0 = x17;
        return n3;
    }
    if (p1 == 0)
    {
        n3 = 1;
        vu.hset(2, w1);
        r_f0 = x17;
        return n3;
    }
    q128 q2 = p3->q_0000;
    p1->q_0000 = q2;
    w1 = q2.hi;
    n3 = 1;
    vu.hset(2, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_is_reach_aim_pitch_dir (0x1082790)
int32_t GAMEUTIL_is_reach_aim_pitch_dir(gptr<S2846> p1, gptr<S2847> p2, gptr<S2848> p3, gptr<S2849> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const float x3 = p4->f32_0008;
    at<float>(fr + 16) = p4->f32_0004;
    at<float>(fr + 24) = x3;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w2 = at<uint64_t>(fr + 16);
    const float x4 = p2->f32_0008;
    const uint64_t w3 = at<uint64_t>(fr + 24);
    at<float>(fr + 32) = p2->f32_0004;
    at<float>(fr + 40) = x4;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w2;
    at<uint64_t>(fr + 8) = w3;
    const uint64_t w4 = at<uint64_t>(fr + 32);
    const float x5 = p3->f32_0008;
    const uint64_t w5 = at<uint64_t>(fr + 40);
    at<float>(fr + 48) = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w4;
    at<uint64_t>(fr + 24) = w5;
    const uint64_t w6 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w6;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr));
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = fin(at<float>(fr + 8));
    const float x12 = vusub(x2, x2);
    at<float>(fr + 64) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 68) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 72) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 76) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 32));
    const float x17 = fin(at<float>(fr + 36));
    const float x18 = fin(at<float>(fr + 40));
    const float x19 = vusub(x12, x12);
    at<float>(fr + 80) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 84) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 88) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 92) = x19;
    float x20 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    int32_t n1{};
    if (0.0f >= x20)
        n1 = 0;
    else
    {
        const float x21 = fin(at<float>(fr));
        const float x22 = fin(at<float>(fr + 4));
        const float x23 = fin(at<float>(fr + 8));
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        at<float>(fr + 96) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 100) = vusub(vumul(x23, x24), vumul(x26, x21));
        at<float>(fr + 104) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 108) = vusub(x19, x19);
        x20 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 100));
        n1 = 0.0f < x20 ? 1 : 0;
    }
    int32_t n2{};
    if (n1 != 1)
    {
        if (p1 == 0)
        {
            n2 = 0;
            vu.hset(2, w1);
            r_f0 = x20;
            return n2;
        }
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n2 = 0;
        vu.hset(2, w1);
        r_f0 = x20;
        return n2;
    }
    if (p1 == 0)
    {
        n2 = 1;
        vu.hset(2, w1);
        r_f0 = x20;
        return n2;
    }
    q128 q2 = p4->q_0000;
    p1->q_0000 = q2;
    w1 = q2.hi;
    n2 = 1;
    vu.hset(2, w1);
    r_f0 = x20;
    return n2;
}

// GAMEUTIL_near_to_aim_yaw_dir (0x10828f0)
int32_t GAMEUTIL_near_to_aim_yaw_dir(gptr<S2617> p1, gptr<S2850> p2, gptr<S2851> p3, gptr<S1105> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    float xd{};
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(p1, fr, p4, x1, fr, xd);
    const float x2 = fin(vu.get(31));
    uint64_t w1 = vu.hget(2);
    if (p2 != 0)
        p2->i32_0000 = n1;
    const uint32_t p5 = fr;
    const float x3 = fin(at<float>(p5));
    const float x4 = fin(at<float>(p5 + 4));
    const float x5 = fin(at<float>(p5 + 8));
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p4->f32_0004);
    const float x8 = fin(p4->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr + 16) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 20) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 24) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 28) = x9;
    const uint32_t p6 = fr;
    const float x10 = fin(at<float>(p6));
    const float x11 = fin(at<float>(p6 + 4));
    const float x12 = fin(at<float>(p6 + 8));
    const float x13 = fin(p1->f32_0000);
    const float x14 = fin(p1->f32_0004);
    const float x15 = fin(p1->f32_0008);
    const float x16 = vusub(x9, x9);
    at<float>(fr + 32) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 36) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 40) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 44) = x16;
    float x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
    int32_t n2{};
    if (0.0f >= x17)
        n2 = 0;
    else
    {
        const float x18 = fin(p4->f32_0000);
        const float x19 = fin(p4->f32_0004);
        const float x20 = fin(p4->f32_0008);
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        at<float>(fr + 48) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 52) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 56) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 60) = vusub(x16, x16);
        x17 = fin(at<float>(fr + 36)) * fin(at<float>(fr + 52));
        n2 = 0.0f < x17 ? 1 : 0;
    }
    int32_t n3{};
    if (n2 != 1)
        n3 = 0;
    else
    {
        if (p1 == 0)
        {
            n3 = 1;
            vu.hset(2, w1);
            r_f0 = x17;
            return n3;
        }
        q128 q2 = p4->q_0000;
        p1->q_0000 = q2;
        w1 = q2.hi;
        n3 = 1;
    }
    vu.hset(2, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_is_inside (0x1082a90)
int32_t GAMEUTIL_is_inside(gptr<S2854> p1, gptr<S1839> p2, gptr<S1839> p3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    const float x3 = fin(x1) + fin(x2);
    if (p1->i32_0000 == 0)
    {
        q128 q1 = p2->q_0000;
        q128 q2 = p3->q_0000;
        at<q128>(fr) = q1;
        at<q128>(fr + 16) = q2;
        w1 = q1.hi;
    }
    else
    {
        float xd{};
        iosGetExceptAxisVector(fr, p2, (uint32_t)p1 + 16, xd);
        iosGetExceptAxisVector(fr + 16, p3, (uint32_t)p1 + 16, xd);
    }
    const uint32_t p4 = fr;
    const float x4 = at<float>(p4 + 12);
    const uint32_t p5 = fr + 16;
    const float x5 = at<float>(p5 + 12);
    const float x6 = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    const float x7 = vusub(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
    const float x8 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
    const float x9 = vumul(x7, x7);
    const float x10 = vumul(x8, x8);
    const float x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), x10)) | 0));
    const int32_t n1 = fin(x11) <= x3 * x3 ? 1 : 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x10) | sx64(asint(vusub(fin(x4), fin(x5)))) << 32);
    vu.hset(3, w1);
    r_f0 = x11;
    return n1;
}

// manager_sub_01082B58 (0x1082b58)
int32_t manager_sub_01082B58(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1082b74u);
    if (n3 == 0)
    {
        const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1082ba0u);
        if (n4 == 0)
            return n4;
        return SetLayoutClassRootQuaternion(n4, n2, sp);
    }
    return SetCharacterClassRootQuaternionWithInterpolationGeometry(n3, n2, sp);
}

// manager_sub_01082BD8 (0x1082bd8)
float manager_sub_01082BD8(float x1)
{
    const float x2 = fin(x1);
    if (x2 > 3.1415925f || -3.1415925f > x2)
    {
        x1 = x2 - (float)toint(fdiv(x2, 6.283185f)) * 6.283185f;
        if (3.1415925f >= x1)
        {
            if (x1 < -3.1415925f)
                return x1 + 6.283185f;
            return x1;
        }
        return x1 - 6.283185f;
    }
    return x1;
}

// manager_sub_01082C78 (0x1082c78)
float manager_sub_01082C78(float x1)
{
    const float x2 = fin(x1);
    int32_t n1{};
    if (x2 >= 0.0f)
        n1 = x2 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x1) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return 1.0f;
}

// manager_sub_01082CD8 (0x1082cd8)
float manager_sub_01082CD8(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    int32_t n1{};
    if (x4 >= 0.0f)
        n1 = x4 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return x2;
}

// initmanager (0x1082d30)
void initmanager(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    dsysInit(fr);
    tick(8);
    InitBinarySize();
    tick(8);
    sheetMgrInit(fr);
    uint32_t nd{};
    float xd{};
    slot::initSoundManager(0, 0, 0, 0, 0, fr, xd, nd, 0x1082d58u);
    slot::adpcmMgrInit(fr, xd, nd, 0x1082d60u);
    const int32_t n1 = slot::iosCreatePartition(g::a_001e0c88, 104857, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d74u);
    g::i32_01186250 = n1;
    slot::init_camera_context_manager(fr, xd, nd, 0x1082d80u);
    slot::init_wind_manager(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d88u);
    slot::init_particle_manager(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d90u);
    InitDamageLetter();
}

// initmanagerPartitionConf (0x1082ed8)
int32_t initmanagerPartitionConf(gptr<S2866> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9559> p2 = p1->p_0010;
    g::i32_01186254 = p1;
    p2->i32_0008 = g::a_001e0c88;
    int32_t n7 = 1;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        const bool b1 = n7 < p1->i32_000c;
        if (!b1)
            return (int32_t)(b1);
        uint32_t nd{};
        float xd{};
        const int32_t n8 = slot::iosCreatePartition(g::a_001e0c88, at<int32_t>(p3 + 16), n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1082f28u);
        at<int32_t>(p3 + 20) = n8;
        n7 += 1;
        p3 += 12;
    }
}

// getPartitionByName (0x1082f58)
int32_t getPartitionByName(int32_t n1)
{
    uint32_t p1{}, p2{}, p3{};
    int32_t n2{}, n3{};
    p1 = g::i32_01186254;
    if (p1 != 0 && 1 < at<int32_t>(p1 + 12))
    {
        p2 = at<int32_t>(p1 + 16) + 12;
        n2 = 1;
        for (;;)
        {
            n3 = lib::strcmp(at<int32_t>(p2), n1);
            p3 = g::i32_01186254;
            if (n3 == 0)
                break;
            if (!(n2 + 1 < at<int32_t>(p3 + 12)))
                goto L_1082fcc;
            p2 += 12;
            n2 += 1;
        }
        return at<int32_t>(p2 + 8);
    }
L_1082fcc:;
    return g::a_001e0c88;
}

// GAMEUTIL_doit_interp_ratio_cntrl (0x10832a8)
float GAMEUTIL_doit_interp_ratio_cntrl(gptr<S2867> p1, float x1)
{
    const float x2 = fin(x1);
    if (p1->i32_0000 != 1)
    {
        p1->i32_0008 = 1;
        p1->f32_0010 = 1.0f;
        p1->i32_000c = 0;
        return 1.0f;
    }
    const float x3 = fin(p1->f32_000c);
    if (0.0f < x3)
        p1->i32_0008 = 0;
    float x5{};
    if (0.0f > x2)
    {
        const float x4 = p1->f32_001c;
        x5 = x3 + x2 * fin(x4);
    }
    else
        x5 = x3 + x2;
    p1->f32_000c = x5;
    float x6 = p1->f32_000c;
    float x7{}, x8{};
    if (p1->i32_0004 != 1)
    {
        x7 = p1->f32_0014;
        x8 = p1->f32_0018;
    }
    else
    {
        if (fin(x6) >= 0.0f)
            x7 = p1->f32_0014;
        else
        {
            p1->f32_000c = 0.0f;
            x7 = p1->f32_0014;
            x6 = 0.0f;
        }
        x8 = p1->f32_0018;
        const float x9 = fin(x7) + fin(x8);
        if (x9 < fin(x6))
        {
            p1->f32_000c = x9;
            x6 = x9;
        }
    }
    const float x10 = fin(x7);
    const float x11 = fin(x6);
    const float x12 = x10 + fin(x8);
    if (x11 <= x10)
    {
        p1->f32_0010 = 0.0f;
        return 0.0f;
    }
    if (x12 <= x11)
    {
        p1->f32_0010 = 1.0f;
        return 1.0f;
    }
    const float x13 = fdiv(x11 - x10, x12 - x10);
    p1->f32_0010 = x13;
    return x13;
}

// doit_double_spring_interp_cntrl (0x10833a0)
int32_t doit_double_spring_interp_cntrl(gptr<S2874> p1, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t nd{};
    x3 = fin(x2);
    if (n1 != 1)
    {
        x4 = p1->f32_0018;
        n2 = p1->p_0014;
        x5 = fin(p1->f32_0000);
        x6 = fin(p1->f32_0004);
        x7 = p1->f32_0010;
        slot::GAMEUTIL_get_difference_value(n2, x4, x1, fr, x8, nd, 0x108341cu);
        x9 = 0.0f - fin(x8);
        x10 = -0.0f;
        if (0.0f >= x9)
            x11 = x9 >= x10 ? 0.0f : x9 - x10;
        else
            x11 = x9 - 0.0f;
        n3 = slot::GAMEUTIL_is_nearly_equal_zero(x11, x7, xd, nd, 0x108345cu);
        if (n3 != 0)
            x12 = 0.0f;
        else
        {
            x13 = -x11;
            x14 = 0.0f > x5 ? x13 : x13 * (x5 * x3);
            x15 = x14 >= 0.0f ? x14 : -x14;
            if (x11 >= 0.0f)
            {
                if (x11 >= x15)
                {
                    x12 = 0.0f + x14;
                    goto L_10834f0;
                }
            }
            else if (x13 >= x15)
            {
                x12 = 0.0f + x14;
                goto L_10834f0;
            }
            if (x14 == 0.0f)
                x12 = 0.0f + x14;
            else
            {
                x16 = fdiv(x11, x14);
                if (x16 < 0.0f)
                    x16 = -x16;
                x12 = 0.0f + x14 * x16;
            }
        }
L_10834f0:;
        if (0.0f < x6)
        {
            x17 = x6 * x3;
            if (0.0f > x12)
            {
                if (x17 < -x12)
                    x12 = -x17;
            }
            else
            {
                if (x17 >= x12)
                    goto L_1083538;
                x12 = x17;
            }
        }
L_1083538:;
        slot::GAMEUTIL_get_increase_value(n2, x4, x12, fr, x18, nd, 0x1083540u);
        x19 = fin(p1->f32_0008);
        x20 = p1->f32_001c;
        n4 = p1->p_0014;
        p1->f32_0018 = x18;
        x21 = fin(p1->f32_000c);
        x22 = p1->f32_0010;
        slot::GAMEUTIL_get_difference_value(n4, x20, x18, fr, x23, nd, 0x1083568u);
        x24 = 0.0f - fin(x23);
        x25 = -0.0f;
        if (0.0f >= x24)
            x26 = x24 >= x25 ? 0.0f : x24 - x25;
        else
            x26 = x24 - 0.0f;
        n5 = slot::GAMEUTIL_is_nearly_equal_zero(x26, x22, xd, nd, 0x10835a4u);
        if (n5 != 0)
            x27 = 0.0f;
        else
        {
            x28 = -x26;
            x29 = 0.0f > x19 ? x28 : x28 * (x19 * x3);
            x30 = x29 >= 0.0f ? x29 : -x29;
            if (x26 >= 0.0f)
            {
                if (x26 >= x30)
                {
                    x27 = 0.0f + x29;
                    goto L_1083638;
                }
            }
            else if (x28 >= x30)
            {
                x27 = 0.0f + x29;
                goto L_1083638;
            }
            if (x29 == 0.0f)
                x27 = 0.0f + x29;
            else
            {
                x31 = fdiv(x26, x29);
                if (x31 < 0.0f)
                    x31 = -x31;
                x27 = 0.0f + x29 * x31;
            }
        }
L_1083638:;
        if (0.0f < x21)
        {
            x32 = x21 * x3;
            if (0.0f > x27)
            {
                if (x32 < -x27)
                    x27 = -x32;
            }
            else
            {
                if (x32 >= x27)
                    goto L_1083680;
                x27 = x32;
            }
        }
L_1083680:;
        n6 = slot::GAMEUTIL_get_increase_value(n4, x20, x27, fr, x1, nd, 0x1083688u);
        p1->f32_001c = x1;
        r_f0 = x1;
        return n6;
    }
    at<float>(fr) = x1;
    p1->f32_001c = x1;
    p1->f32_0018 = x1;
    r_f0 = x1;
    return (uint32_t)p1 + 28;
}

// GAMEUTIL_get_cos_ratio (0x1083750)
float GAMEUTIL_get_cos_ratio(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x4);
    const float x6 = fin(x3);
    const float x7 = fin(x2);
    float x8{};
    if (x7 <= x6)
        x8 = 0.0f;
    else
        x8 = x5 <= x7 ? 1.0f : fdiv(x7 - x6, x5 - x6);
    if (fin(x1) != 1.0f)
    {
        if (0.0f >= x8 || x8 >= 1.0f)
            return x8;
        if (x8 > 0.5f)
        {
            const float x9 = x8 - 0.5f;
            float x10{};
            powf_(1.0f - (x9 + x9), x1, fr, x10);
            x8 = (1.0f - fin(x10)) * 0.5f + 0.5f;
        }
        else
        {
            float x11{};
            powf_(x8 + x8, x1, fr, x11);
            x8 = fin(x11) * 0.5f;
        }
    }
    return x8;
}

// GAMEUTIL_get_interp_value3D (0x1083870)
float GAMEUTIL_get_interp_value3D(gptr<S2875> p1, gptr<S2876> p2, gptr<S2877> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    q128 q2{}, q1{}, q3{};
    uint64_t w1{}, w2{};
    x2 = fin(x1);
    if (x2 > 0.0f)
    {
        if (1.0f > x2)
        {
            x3 = p3->f32_0000;
            if (fin(p2->f32_0000) == fin(x3))
            {
                x3 = p3->f32_0004;
                if (fin(p2->f32_0004) == fin(x3))
                {
                    x3 = p3->f32_0008;
                    if (fin(p2->f32_0008) == fin(x3))
                    {
                        q2 = p2->q_0000;
                        w1 = q2.lo;
                        w2 = q2.hi;
                        goto L_10838e4;
                    }
                }
            }
            x4 = p2->f32_0004;
            x5 = p2->f32_0008;
            x6 = p2->f32_000c;
            x7 = p3->f32_0004;
            x8 = p3->f32_0008;
            x9 = vusub(1.0f, x2);
            p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x2), vumul(fin(p3->f32_0000), x9));
            p1->f32_0004 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x9));
            p1->f32_0008 = vuadd(vumul(fin(x5), x2), vumul(fin(x8), x9));
            p1->f32_000c = x6;
            return x3;
        }
        q1 = p2->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
        x3 = 1.0f;
L_10838e4:;
        p1->q_0000 = q128{w1, w2};
        vu.hset(2, w2);
        return x3;
    }
    q3 = p3->q_0000;
    p1->q_0000 = q3;
    vu.hset(2, q3.hi);
    return 0.0f;
}

// GAMEUTIL_get_interp_value_ratio_pow (0x1083918)
float GAMEUTIL_get_interp_value_ratio_pow(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    float x7{};
    powf_(x3, x4, fr, x7);
    const float x8 = fin(x7);
    if (x8 > 0.0f)
    {
        if (1.0f <= x8)
            x2 = x1;
        else
        {
            if (x6 == x5)
                return x1;
            x2 = x8 * x6 + (1.0f - x8) * x5;
        }
    }
    return x2;
}

// GAMEUTIL_get_spring_damp_offset (0x1083998)
float GAMEUTIL_get_spring_damp_offset(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, xd{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    uint32_t nd{};
    int32_t n1{};
    x9 = fin(x7);
    x10 = fin(x5);
    x11 = fin(x1);
    x12 = fin(x4) - fin(x2);
    x13 = fin(x3) * 0.5f;
    x14 = -x13;
    x15 = fin(at<float>(sp));
    if (x13 >= x12)
        x16 = x12 >= x14 ? 0.0f : x12 - x14;
    else
        x16 = x12 - x13;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x8, xd, nd, 0x1083a18u);
    if (n1 != 0)
        x17 = 0.0f;
    else
    {
        x18 = -x16;
        x19 = 0.0f > x11 ? x18 : x18 * (x11 * x15);
        x20 = x19 >= 0.0f ? x19 : -x19;
        if (x16 >= 0.0f)
        {
            if (x16 >= x20)
            {
                x17 = 0.0f + x19;
                goto L_1083ab0;
            }
        }
        else if (x18 >= x20)
        {
            x17 = 0.0f + x19;
            goto L_1083ab0;
        }
        if (x19 == 0.0f)
        {
            x17 = 0.0f + x19;
            goto L_1083ab4;
        }
        x21 = fdiv(x16, x19);
        if (x21 < 0.0f)
            x21 = -x21;
        x17 = 0.0f + x19 * x21;
    }
L_1083ab0:;
L_1083ab4:;
    if (x10 != 0.0f)
        x17 = x17 + x10 * fin(x6) * x15;
    if (0.0f < x9)
    {
        x22 = x9 * x15;
        if (0.0f > x17)
            x22 = x22 < -x17 ? -x22 : x17;
        else if (x22 >= x17)
            return x17;
        x17 = x22;
    }
    return x17;
}

// GAMEUTIL_get_spring_interpolate_offset (0x1083b38)
int32_t GAMEUTIL_get_spring_interpolate_offset(float x1, float x2, float x3, float x4, float x5, float x6, float &r_f0)
{
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint32_t nd{};
    int32_t n1{};
    x7 = fin(x2);
    x8 = fin(x6);
    x9 = fin(x1);
    x10 = fin(x3) - fin(x4);
    x11 = -0.0f;
    if (0.0f >= x10)
        x12 = x10 >= x11 ? 0.0f : x10 - x11;
    else
        x12 = x10 - 0.0f;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x12, x5, xd, nd, 0x1083ba0u);
    if (n1 != 0)
        x13 = 0.0f;
    else
    {
        x14 = -x12;
        x15 = 0.0f > x9 ? x14 : x14 * (x9 * x8);
        x16 = x15 >= 0.0f ? x15 : -x15;
        if (x12 >= 0.0f)
        {
            if (x12 >= x16)
            {
                x13 = 0.0f + x15;
                goto L_1083c38;
            }
        }
        else if (x14 >= x16)
        {
            x13 = 0.0f + x15;
            goto L_1083c38;
        }
        if (x15 == 0.0f)
            x13 = 0.0f + x15;
        else
        {
            x17 = fdiv(x12, x15);
            if (x17 < 0.0f)
                x17 = -x17;
            x13 = 0.0f + x15 * x17;
        }
    }
L_1083c38:;
    if (0.0f >= x7)
    {
        r_f0 = x13;
        return n1;
    }
    x18 = x7 * x8;
    if (0.0f > x13)
        x18 = x18 < -x13 ? -x18 : x13;
    else if (x18 >= x13)
    {
        r_f0 = x13;
        return n1;
    }
    x13 = x18;
    r_f0 = x13;
    return n1;
}

// GAMEUTIL_get_spring_interpolate_value_extend (0x1083ca0)
int32_t GAMEUTIL_get_spring_interpolate_value_extend(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{};
    int32_t n2{}, n3{};
    x7 = fin(x2);
    x8 = fin(x6);
    x9 = fin(x1);
    slot::GAMEUTIL_get_difference_value(n1, x3, x4, fr, x10, nd, 0x1083cecu);
    x11 = 0.0f - fin(x10);
    x12 = -0.0f;
    if (0.0f >= x11)
        x13 = x11 >= x12 ? 0.0f : x11 - x12;
    else
        x13 = x11 - 0.0f;
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x13, x5, xd, nd, 0x1083d2cu);
    if (n2 != 0)
        x14 = 0.0f;
    else
    {
        x15 = -x13;
        x16 = 0.0f > x9 ? x15 : x15 * (x9 * x8);
        x17 = x16 >= 0.0f ? x16 : -x16;
        if (x13 >= 0.0f)
        {
            if (x13 >= x17)
            {
                x14 = 0.0f + x16;
                goto L_1083dc0;
            }
        }
        else if (x15 >= x17)
        {
            x14 = 0.0f + x16;
            goto L_1083dc0;
        }
        if (x16 == 0.0f)
            x14 = 0.0f + x16;
        else
        {
            x18 = fdiv(x13, x16);
            if (x18 < 0.0f)
                x18 = -x18;
            x14 = 0.0f + x16 * x18;
        }
    }
L_1083dc0:;
    if (0.0f < x7)
    {
        x19 = x7 * x8;
        if (0.0f > x14)
        {
            if (x19 < -x14)
                x14 = -x19;
        }
        else
        {
            if (x19 >= x14)
                goto L_1083e08;
            x14 = x19;
        }
    }
L_1083e08:;
    n3 = slot::GAMEUTIL_get_increase_value(n1, x3, x14, fr + 80, x20, nd, 0x0u);
    r_f0 = x20;
    return n3;
}

// GAMEUTIL_get_spring_interpolate_offset3D (0x1083e38)
int32_t GAMEUTIL_get_spring_interpolate_offset3D(gptr<S2621> p1, int32_t n1, gptr<S2878> p2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    uint32_t nd{}, p3{};
    int32_t n2{}, n3{}, n4{};
    q128 q1{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    x8 = p2->f32_0004;
    x9 = p2->f32_0008;
    x10 = p2->f32_000c;
    x11 = at<float>(n1 + 4);
    x12 = at<float>(n1 + 8);
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 4) = vusub(fin(x8), fin(x11));
    at<float>(fr + 8) = vusub(fin(x9), fin(x12));
    at<float>(fr + 12) = x10;
    x13 = fin(at<float>(fr));
    x14 = fin(at<float>(fr + 4));
    x15 = fin(at<float>(fr + 8));
    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x3, x17, nd, 0x1083eb4u);
    if (n2 != 0)
    {
        q1 = g::q_001e0f90;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = g::a_001e0f90;
        vu.hset(3, w1);
        r_f0 = x17;
        return n3;
    }
    x18 = 0.0f - x16;
    x19 = -0.0f;
    if (0.0f >= x18)
        x20 = x18 >= x19 ? 0.0f : x18 - x19;
    else
        x20 = x18 - 0.0f;
    n4 = slot::GAMEUTIL_is_nearly_equal_zero(x20, x3, xd, nd, 0x1083efcu);
    if (n4 != 0)
        x21 = 0.0f;
    else
    {
        x22 = -x20;
        x23 = 0.0f > x7 ? x22 : x22 * (x7 * x6);
        x24 = x23 >= 0.0f ? x23 : -x23;
        if (x20 >= 0.0f)
        {
            if (x20 >= x24)
            {
                x21 = 0.0f + x23;
                goto L_1083f90;
            }
        }
        else if (x22 >= x24)
        {
            x21 = 0.0f + x23;
            goto L_1083f90;
        }
        if (x23 == 0.0f)
            x21 = 0.0f + x23;
        else
        {
            x25 = fdiv(x20, x23);
            if (x25 < 0.0f)
                x25 = -x25;
            x21 = 0.0f + x23 * x25;
        }
    }
L_1083f90:;
    if (0.0f < x5)
    {
        x26 = x5 * x6;
        if (0.0f > x21)
        {
            if (x26 < -x21)
                x21 = -x26;
        }
        else if (x26 < x21)
            x21 = x26;
    }
    x17 = fdiv(x21, x16);
    p3 = fr;
    x27 = at<float>(p3 + 4);
    x28 = at<float>(p3 + 8);
    x29 = at<float>(p3 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p3)), x17);
    p1->f32_0004 = vumul(fin(x27), x17);
    p1->f32_0008 = vumul(fin(x28), x17);
    p1->f32_000c = x29;
    p1->i32_000c = 0;
    n3 = asint(x17);
    vu.hset(3, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_get_spring_interpolate_value3D (0x1084030)
int32_t GAMEUTIL_get_spring_interpolate_value3D(gptr<S2621> p1, gptr<S2879> p2, gptr<S2880> p3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    uint32_t nd{}, p4{}, p5{}, p6{};
    int32_t n1{}, n2{}, n3{};
    q128 q1{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    x8 = p3->f32_0004;
    x9 = p3->f32_0008;
    x10 = p3->f32_000c;
    x11 = p2->f32_0004;
    x12 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x8), fin(x11));
    at<float>(fr + 24) = vusub(fin(x9), fin(x12));
    at<float>(fr + 28) = x10;
    x13 = fin(at<float>(fr + 16));
    x14 = fin(at<float>(fr + 20));
    x15 = fin(at<float>(fr + 24));
    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x3, x17, nd, 0x10840c4u);
    if (n1 != 0)
    {
        q1 = g::q_001e0f90;
        at<q128>(fr) = q1;
        w1 = q1.hi;
        n2 = g::a_001e0f90;
    }
    else
    {
        x18 = 0.0f - x16;
        x19 = -0.0f;
        if (0.0f >= x18)
            x20 = x18 >= x19 ? 0.0f : x18 - x19;
        else
            x20 = x18 - 0.0f;
        n3 = slot::GAMEUTIL_is_nearly_equal_zero(x20, x3, xd, nd, 0x108410cu);
        if (n3 != 0)
            x21 = 0.0f;
        else
        {
            x22 = -x20;
            x23 = 0.0f > x7 ? x22 : x22 * (x7 * x6);
            x24 = x23 >= 0.0f ? x23 : -x23;
            if (x20 >= 0.0f)
            {
                if (x20 >= x24)
                {
                    x21 = 0.0f + x23;
                    goto L_10841a0;
                }
            }
            else if (x22 >= x24)
            {
                x21 = 0.0f + x23;
                goto L_10841a0;
            }
            if (x23 == 0.0f)
                x21 = 0.0f + x23;
            else
            {
                x25 = fdiv(x20, x23);
                if (x25 < 0.0f)
                    x25 = -x25;
                x21 = 0.0f + x23 * x25;
            }
        }
L_10841a0:;
        if (0.0f < x5)
        {
            x26 = x5 * x6;
            if (0.0f > x21)
            {
                if (x26 < -x21)
                    x21 = -x26;
            }
            else if (x26 < x21)
                x21 = x26;
        }
        x17 = fdiv(x21, x16);
        p4 = fr + 16;
        x27 = at<float>(p4 + 4);
        x28 = at<float>(p4 + 8);
        x29 = at<float>(p4 + 12);
        p5 = fr;
        at<float>(p5) = vumul(fin(at<float>(p4)), x17);
        at<float>(p5 + 4) = vumul(fin(x27), x17);
        at<float>(p5 + 8) = vumul(fin(x28), x17);
        at<float>(p5 + 12) = x29;
        at<int32_t>(fr + 12) = 0;
        n2 = asint(x17);
    }
    x30 = p2->f32_0004;
    x31 = p2->f32_0008;
    x32 = p2->f32_000c;
    p6 = fr;
    x33 = at<float>(p6 + 4);
    x34 = at<float>(p6 + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p6)));
    p1->f32_0004 = vuadd(fin(x30), fin(x33));
    p1->f32_0008 = vuadd(fin(x31), fin(x34));
    p1->f32_000c = x32;
    vu.hset(3, w1);
    r_f0 = x17;
    return n2;
}

// GAMEUTIL_constructor_interp_ratio_cntrl (0x1084260)
float GAMEUTIL_constructor_interp_ratio_cntrl(gptr<S2867> p1, uint32_t sp)
{
    p1->i32_000c = 0;
    const float x1 = p1->f32_000c;
    p1->i32_0008 = 1;
    p1->i32_0000 = 1;
    p1->i32_0004 = 0;
    p1->i32_0010 = 0;
    uint32_t nd{};
    float x2{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl(p1, x1, 1.0f, sp, x2, nd, 0x0u);
    return x2;
}

// GAMEUTIL_reset_interp_ratio_cntrl (0x10842a0)
int32_t GAMEUTIL_reset_interp_ratio_cntrl(gptr<S2867> p1)
{
    const int32_t n1 = p1->i32_0000;
    p1->i32_0008 = 1;
    p1->i32_000c = 0;
    if (n1 != 1)
    {
        p1->f32_0010 = 1.0f;
        return 1;
    }
    p1->i32_0010 = 0;
    return 1;
}

// GAMEUTIL_reset_interp_value_cntrl (0x1084428)
void GAMEUTIL_reset_interp_value_cntrl(gptr<S2908> p1, float x1)
{
    p1->f32_0000 = x1;
    p1->f32_0008 = x1;
    p1->f32_0004 = x1;
    GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
}

// constructor_double_spring_interp_cntrl (0x1084528)
void constructor_double_spring_interp_cntrl(gptr<S2874> p1, float x1)
{
    p1->p_0014 = 0;
    p1->i32_001c = 0;
    p1->i32_0018 = 0;
    set_param_double_spring_interp_common(p1, 2.0f, -1.0f, 1.0f, -1.0f);
    p1->f32_0010 = x1;
}

// is_reach_src_value_double_spring_interp_cntrl (0x10845b0)
int32_t is_reach_src_value_double_spring_interp_cntrl(gptr<S2945> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
    slot::GAMEUTIL_get_difference_value(p1->p_0014, p1->f32_001c, x1, fr, x2, nd, 0x10845d0u);
    float x3{};
    const int32_t n1 = slot::GAMEUTIL_is_nearly_equal_zero(x2, fin(p1->f32_0010) * 3.0f, x3, nd, 0x0u);
    r_f0 = x3;
    return n1;
}

// constructor_double_spring_interp_cntrl3D (0x10845f8)
void constructor_double_spring_interp_cntrl3D(gptr<S2874> p1, float x1, float x2)
{
    int32_t n1 = 0;
    for (;;)
    {
        const uint32_t n2 = n1 << 2;
        at<int32_t>(n2 + ((uint32_t)p1 + 20)) = 0;
        at<int32_t>(n2 + ((uint32_t)p1 + 48)) = 0;
        at<int32_t>(n2 + ((uint32_t)p1 + 32)) = 0;
        if (n1 + 1 >= 3)
            break;
        n1 += 1;
    }
    set_param_double_spring_interp_common(p1, 2.0f, -1.0f, 1.0f, -1.0f);
    p1->f32_0010 = x1;
    p1->f32_002c = x2;
    p1->f32_003c = x2;
}

// reset_double_spring_interp_cntrl3D (0x10846a8)
float reset_double_spring_interp_cntrl3D(int32_t n1, uint32_t n2)
{
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t n4 = n3 << 2;
        const float x1 = at<float>(n4 + n2);
        at<float>(n4 + (n1 + 48)) = x1;
        at<float>(n4 + (n1 + 32)) = x1;
        if (n3 + 1 >= 3)
            return x1;
        n3 += 1;
    }
}

// doit_double_spring_interp_cntrl3D (0x10846e8)
int32_t doit_double_spring_interp_cntrl3D(gptr<S2874> p1, uint32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x2{};
    if (n2 != 1)
    {
        uint32_t nd{};
        float xd{};
        slot::GAMEUTIL_get_spring_interpolate_value3D_extend((uint32_t)p1 + 32, (uint32_t)p1 + 32, n1, (uint32_t)p1 + 20, p1->f32_0000, p1->f32_0004, p1->f32_0010, x1, fr, xd, nd, 0x108477cu);
        slot::GAMEUTIL_get_spring_interpolate_value3D_extend((uint32_t)p1 + 48, (uint32_t)p1 + 48, (uint32_t)p1 + 32, (uint32_t)p1 + 20, p1->f32_0008, p1->f32_000c, p1->f32_0010, x1, fr, x2, nd, 0x10847a4u);
        r_f0 = x2;
        return (uint32_t)p1 + 48;
    }
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t n4 = n3 << 2;
        x2 = at<float>(n4 + n1);
        at<float>(n4 + ((uint32_t)p1 + 48)) = x2;
        at<float>(n4 + ((uint32_t)p1 + 32)) = x2;
        if (n3 + 1 >= 3)
            break;
        n3 += 1;
    }
    r_f0 = x2;
    return (uint32_t)p1 + 48;
}

// is_reach_src_value_double_spring_interp_cntrl3D (0x10847c8)
int32_t is_reach_src_value_double_spring_interp_cntrl3D(gptr<S2952> p1, gptr<S2739> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p3 = (uint32_t)p1 + 48;
    int32_t n1 = p2;
    int32_t n2 = (uint32_t)p1 + 20;
    float x1 = p1->f32_0030;
    int32_t n3 = 0;
    float x3{};
    int32_t n5{};
    for (;;)
    {
        uint32_t nd{};
        float x2{};
        slot::GAMEUTIL_get_difference_value(at<int32_t>(n2), x1, at<float>(n1), fr, x2, nd, 0x1084828u);
        const int32_t n4 = slot::GAMEUTIL_is_nearly_equal_zero(x2, fin(p1->f32_0010) * 3.0f, x3, nd, 0x1084838u);
        if (n4 == 0)
            break;
        if (n3 + 1 >= 3)
        {
            n5 = 1;
            r_f0 = x3;
            return n5;
        }
        n1 += 4;
        n2 += 4;
        x1 = at<float>(p3 + 4);
        p3 += 4;
        n3 += 1;
    }
    n5 = 0;
    r_f0 = x3;
    return n5;
}

// doit_aim_angle_interp_cntrl (0x10848b8)
void doit_aim_angle_interp_cntrl(gptr<S2955> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x4{}, x5{}, x6{}, x7{};
    uint32_t n2{};
    if (n1 != 1)
    {
        x4 = p1->f32_0004;
        if (fin(x4) < 0.0f)
        {
            p1->f32_000c = x1;
            goto L_1084950;
        }
        x5 = p1->f32_0008;
        if (fin(x5) < 0.0f)
        {
            p1->f32_000c = x1;
            goto L_1084950;
        }
        n2 = p1->i32_0000;
        if (n2 < 2u)
        {
            x6 = manager_sub_01084A70(n2, p1->f32_000c, x1, x2, x4, x5, x3, fr);
            p1->f32_000c = x6;
            goto L_1084950;
        }
        if (n2 != 2)
            return;
        x7 = p1->f32_000c;
        x1 = manager_sub_01084C30(x7, x1, x4, x5, x3, fr);
    }
    p1->f32_000c = x1;
L_1084950:;
}

// manager_sub_01084A70 (0x1084a70)
float manager_sub_01084A70(uint32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{};
    int32_t n2{};
    x7 = fin(x5);
    x8 = fin(x6);
    x9 = fin(x4);
    at<float>(fr) = x1;
    x10 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_extend(0, (int32_t)((n1 ^ 1) == 0), x1, x2, x3, fr);
    x11 = 0.0f - fin(x10);
    x12 = -0.0f;
    if (0.0f >= x11)
        x13 = x11 < x12 ? x11 - x12 : 0.0f;
    else
        x13 = x11 - 0.0f;
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x13, 0.0001f, xd, nd, 0x1084b00u);
    if (n2 != 0)
        x14 = 0.0f;
    else
    {
        x15 = -x13;
        x16 = 0.0f > x9 ? x15 : x15 * (x9 * x8);
        x17 = x16 >= 0.0f ? x16 : -x16;
        if (x13 >= 0.0f)
        {
            if (x13 >= x17)
            {
                x14 = 0.0f + x16;
                goto L_1084b98;
            }
        }
        else if (x15 >= x17)
        {
            x14 = 0.0f + x16;
            goto L_1084b98;
        }
        if (x16 == 0.0f)
            x14 = 0.0f + x16;
        else
        {
            x18 = fdiv(x13, x16);
            if (x18 < 0.0f)
                x18 = -x18;
            x14 = 0.0f + x16 * x18;
        }
    }
L_1084b98:;
    if (0.0f < x7)
    {
        x19 = x7 * x8;
        if (0.0f > x14)
            x19 = x19 < -x14 ? -x19 : x14;
        else if (x19 >= x14)
            goto L_1084be0;
        x14 = x19;
    }
L_1084be0:;
    x20 = GAMEUTIL_increase_yaw(0, x1, x14);
    at<float>(fr) = x20;
    GAMEUTIL_is_reach_aim_yaw_angle(fr, x1, x20, x2);
    return at<float>(fr);
}

// manager_sub_01084C30 (0x1084c30)
float manager_sub_01084C30(float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint32_t nd{};
    int32_t n1{};
    x6 = fin(x4);
    x7 = fin(x5);
    x8 = fin(x3);
    at<float>(fr) = x1;
    x9 = GAMEUTIL_get_difference_pitch_and_pitch(x1, x2);
    x10 = 0.0f - fin(x9);
    x11 = -0.0f;
    if (0.0f >= x10)
        x12 = x10 >= x11 ? 0.0f : x10 - x11;
    else
        x12 = x10 - 0.0f;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x12, 0.0001f, xd, nd, 0x1084cb4u);
    if (n1 != 0)
        x13 = 0.0f;
    else
    {
        x14 = -x12;
        x15 = 0.0f > x8 ? x14 : x14 * (x8 * x7);
        x16 = x15 >= 0.0f ? x15 : -x15;
        if (x12 >= 0.0f)
        {
            if (x12 >= x16)
            {
                x13 = 0.0f + x15;
                goto L_1084d48;
            }
        }
        else if (x14 >= x16)
        {
            x13 = 0.0f + x15;
            goto L_1084d48;
        }
        if (x15 == 0.0f)
            x13 = 0.0f + x15;
        else
        {
            x17 = fdiv(x12, x15);
            if (x17 < 0.0f)
                x17 = -x17;
            x13 = 0.0f + x15 * x17;
        }
    }
L_1084d48:;
    if (0.0f < x6)
    {
        x18 = x6 * x7;
        if (0.0f > x13)
        {
            if (x18 < -x13)
                x13 = -x18;
        }
        else if (x18 < x13)
            x13 = x18;
    }
    GAMEUTIL_near_to_aim_pitch_angle(fr, 0, 0, x1, x13, x2, 1.4835298f, -1.4835298f);
    return at<float>(fr);
}

// bgEnd (0x1084de8)
float bgEnd(uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n1 = getDrawScreenWidth();
    const int32_t n2 = getDrawScreenHeight();
    at<int32_t>(fr + 64) = 0;
    const int32_t n3 = getDrawBufferAddressFBP();
    at<int32_t>(fr + 68) = n3;
    const int32_t n4 = getDrawBufferAddressTBP();
    at<int32_t>(fr + 72) = n4;
    int32_t n5 = 0;
    int32_t n6 = 1;
    while (n6 < n1)
    {
        if (n5 + 1 >= 11)
        {
            n5 = -1;
            break;
        }
        n6 = 1 << (n5 + 1 & 0x1fu);
        n5 += 1;
    }
    at<int32_t>(fr + 76) = n5;
    int32_t n7 = 0;
    int32_t n8 = 1;
    while (n8 < n2)
    {
        if (n7 + 1 >= 11)
        {
            n7 = -1;
            break;
        }
        n8 = 1 << (n7 + 1 & 0x1fu);
        n7 += 1;
    }
    at<int32_t>(fr + 80) = n7;
    at<int32_t>(fr + 84) = n1;
    at<int32_t>(fr + 88) = n2;
    at<int32_t>(fr + 92) = 0;
    const int32_t n9 = getFrameBufferSizeFBP();
    at<int32_t>(fr + 96) = n9;
    const int32_t n10 = getFrameBufferSizeTBP();
    at<int32_t>(fr + 108) = 8;
    at<int32_t>(fr + 104) = 8;
    at<int32_t>(fr + 100) = n10;
    at<int32_t>(fr + 116) = 256;
    at<int32_t>(fr + 112) = 256;
    const uint64_t w1 = g::u64_01191528;
    const uint64_t w2 = g::u64_01191520;
    const uint64_t w3 = at<un64>(fr + 72);
    const uint64_t w4 = at<un64>(fr + 80);
    const uint64_t w5 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w3;
    at<un64>(fr + 16) = w4;
    at<un64>(fr + 24) = w5;
    const uint64_t w6 = at<un64>(fr + 104);
    const uint64_t w7 = at<un64>(fr + 112);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w6;
    at<un64>(fr + 48) = w7;
    at<uint64_t>(fr + 72) = w1;
    at<uint64_t>(fr + 64) = w2;
    lib::memset(fr + 80, 0, 16);
    at<int32_t>(fr + 92) = 128;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(1ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1084f80u);
    gsRegBegin();
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1084f9cu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1084facu);
    const int32_t n11 = at<int32_t>(fr + 20);
    const int32_t n12 = g::i32_0118b754;
    const int32_t n13 = g::i32_0118b750;
    const int32_t n14 = at<int32_t>(fr + 24);
    at<int32_t>(fr + 144) = n13;
    at<int32_t>(fr + 148) = n12;
    at<int32_t>(fr + 152) = n11 << 4;
    const uint64_t w8 = at<uint64_t>(fr + 144);
    at<int32_t>(fr + 156) = n14 << 4;
    const int32_t n15 = at<int32_t>(fr + 52);
    const uint64_t w9 = at<uint64_t>(fr + 152);
    at<uint64_t>(fr + 128) = w8;
    const int32_t n16 = at<int32_t>(fr + 48);
    at<uint64_t>(fr + 136) = w9;
    const uint32_t n17 = at<int32_t>(fr + 28);
    at<int32_t>(fr + 160) = n13 - (n16 << 3);
    at<int32_t>(fr + 164) = n12 - (n15 << 3);
    at<int32_t>(fr + 172) = n15 << 4;
    at<int32_t>(fr + 168) = n16 << 4;
    const uint32_t n18 = at<int32_t>(fr + 32);
    const uint64_t w10 = at<uint64_t>(fr + 168);
    at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
    at<uint64_t>(fr + 152) = w10;
    slot::gsReg(0x4cull, sx64(n18) | sx64(n16 >> 6 & 0x3fu) << 16 | sx64(n17 & 0xfu) << 24, xd, nd, 0x1085058u);
    const uint32_t n19 = at<int32_t>(fr + 52);
    const uint32_t n20 = at<int32_t>(fr + 48);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n20 + (n20 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n19 + (n19 >> 31)) >> 1) << 4) << 32, xd, nd, 0x108509cu);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x10850c0u);
    const int32_t n21 = at<int32_t>(fr + 48);
    const int32_t n22 = at<int32_t>(fr + 52);
    slot::spriteNoTexFast(0 - n21 << 3, 0 - n22 << 3, n21 << 4, n22 << 4, 0xffffffull, fr + 80, 0, fr, xd, nd, 0x10850f4u);
    slot::gsReg(6ull, sx64(at<int32_t>(fr + 8)) | 0x400000000ull | (sx64(at<int32_t>(fr + 12)) << 26 | sx64(at<int32_t>(fr)) << 20) | ((uint64_t)((int64_t)sx64(at<int32_t>(fr + 20)) >> 6) << 14 | sx64(at<int32_t>(fr + 16)) << 30), xd, nd, 0x1085140u);
    slot::spriteTexFast(at<int32_t>(fr + 144), at<int32_t>(fr + 148), at<int32_t>(fr + 152), at<int32_t>(fr + 156), 0xffffffull, fr + 128, fr + 64, 0, fr, xd, nd, 0x1085168u);
    slot::gsRegEnd(fr, xd, nd, 0x1085170u);
    iosSetRootDC();
    gsRegBegin();
    const uint32_t n23 = 0 - n1;
    const uint32_t n24 = 0 - n2;
    at<int32_t>(fr + 104) = n1 << 4;
    at<int32_t>(fr + 108) = n2 << 4;
    at<int32_t>(fr + 96) = ((int32_t)(n23 + (n23 >> 31)) >> 1) << 4;
    at<int32_t>(fr + 100) = ((int32_t)(n24 + (n24 >> 31)) >> 1) << 4;
    lib::memset(fr + 112, 0, 16);
    slot::gsReg(0x47ull, 0x32001ull, xd, nd, 0x10851e4u);
    slot::spriteNoTexFast(at<int32_t>(fr + 96), at<int32_t>(fr + 100), at<int32_t>(fr + 104), at<int32_t>(fr + 108), 1ull, fr + 112, 1, fr, xd, nd, 0x1085204u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085218u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x1085228u);
    slot::gsRegEnd(fr, xd, nd, 0x1085230u);
    float x1{};
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1085238u);
    return x1;
}

// bgBegin (0x10853b8)
void bgBegin(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(1ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10853c8u);
    texResetVRAMRequest(1024);
    iosSetRootDC();
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// setBossEffectTexture (0x1085400)
int32_t setBossEffectTexture(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_01186290 & 1;
    if (n1 == 0)
        return n1;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::gsReg(0x3full, 1ull, xd, nd, 0x1085434u);
    slot::gsReg(0x47ull, 0x51003ull, xd, nd, 0x1085444u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085458u);
    const int32_t n2 = getFrameBufferSizeTBP();
    const int32_t n3 = getDrawScreenWidth();
    const int32_t n4 = getDrawScreenHeight();
    int32_t n5 = 1;
    int32_t n6 = 0;
    while (n5 < 256)
    {
        if (n6 + 1 >= 11)
        {
            n6 = -1;
            break;
        }
        n5 = 1 << (n6 + 1 & 0x1fu);
        n6 += 1;
    }
    int32_t n7 = 1;
    int32_t n8 = 0;
    int32_t n9{};
    for (;;)
    {
        if (n7 >= 256)
        {
            n9 = n3 * n4;
            break;
        }
        if (n8 + 1 >= 11)
        {
            n8 = -1;
            n9 = n3 * n4;
            break;
        }
        n7 = 1 << (n8 + 1 & 0x1fu);
        n8 += 1;
    }
    slot::gsReg(6ull, sx64(n2 + (n9 >> 6) | 0x10000u) | (sx64(n6) << 30 | sx64(n8) << 26) | 0x400000000ull, xd, nd, 0x1085518u);
    slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x1085524u);
    slot::gsReg(0x48ull, 0x51003ull, xd, nd, 0x1085534u);
    slot::gsReg(0x43ull, 0x8000000044ull, xd, nd, 0x1085548u);
    const int32_t n10 = getFrameBufferSizeTBP();
    const int32_t n11 = getDrawScreenWidth();
    const int32_t n12 = getDrawScreenHeight();
    int32_t n13 = 1;
    int32_t n14 = 0;
    while (n13 < 256)
    {
        if (n14 + 1 >= 11)
        {
            n14 = -1;
            break;
        }
        n13 = 1 << (n14 + 1 & 0x1fu);
        n14 += 1;
    }
    int32_t n15 = 1;
    int32_t n16 = 0;
    int32_t n17{};
    for (;;)
    {
        if (n15 >= 256)
        {
            n17 = n11 * n12;
            break;
        }
        if (n16 + 1 >= 11)
        {
            n16 = -1;
            n17 = n11 * n12;
            break;
        }
        n15 = 1 << (n16 + 1 & 0x1fu);
        n16 += 1;
    }
    slot::gsReg(7ull, sx64(n10 + (n17 >> 6) | 0x10000u) | (sx64(n14) << 30 | sx64(n16) << 26) | 0x400000000ull, xd, nd, 0x1085608u);
    slot::gsReg(0x15ull, 0x60ull, xd, nd, 0x1085614u);
    return slot::gsRegEnd(fr + 32, xd, nd, 0x0u);
}

// bossDeathEffectBegin (0x1085640)
int32_t bossDeathEffectBegin(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 464;
    const float x2 = fin(x1);
    at<int32_t>(fr + 176) = 0;
    const int32_t n1 = getDrawBufferAddressFBP();
    at<int32_t>(fr + 180) = n1;
    const int32_t n2 = getDrawBufferAddressTBP();
    at<int32_t>(fr + 188) = 9;
    at<int32_t>(fr + 192) = 9;
    at<int32_t>(fr + 184) = n2;
    const int32_t n3 = getDrawScreenWidth();
    at<int32_t>(fr + 196) = n3;
    const int32_t n4 = getDrawScreenHeight();
    at<int32_t>(fr + 200) = n4;
    at<int32_t>(fr + 204) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::getFrameBufferSize(xd, nd, 0x10856bcu);
    at<int32_t>(fr + 208) = n5 >> 11;
    const int32_t n6 = slot::getFrameBufferSize(xd, nd, 0x10856c8u);
    at<int32_t>(fr + 220) = 9;
    at<int32_t>(fr + 216) = 9;
    at<int32_t>(fr + 212) = n6 >> 6;
    const int32_t n7 = getDrawScreenWidth();
    at<int32_t>(fr + 224) = n7;
    const int32_t n8 = getDrawScreenHeight();
    at<int32_t>(fr + 228) = n8;
    at<int32_t>(fr + 232) = 0;
    const int32_t n9 = slot::getFrameBufferSize(xd, nd, 0x10856f0u);
    const int32_t n10 = getDrawScreenWidth();
    const int32_t n11 = getDrawScreenHeight();
    at<int32_t>(fr + 236) = (n9 >> 11) + (n10 * n11 >> 11);
    const int32_t n12 = slot::getFrameBufferSize(xd, nd, 0x1085718u);
    const int32_t n13 = getDrawScreenWidth();
    const int32_t n14 = getDrawScreenHeight();
    at<int32_t>(fr + 256) = 256;
    at<int32_t>(fr + 252) = 256;
    at<int32_t>(fr + 248) = 8;
    at<int32_t>(fr + 244) = 8;
    at<int32_t>(fr + 240) = (n12 >> 6) + (n13 * n14 >> 6);
    at<int32_t>(fr + 260) = 0;
    const int32_t n15 = slot::getFrameBufferSize(xd, nd, 0x108575cu);
    const int32_t n16 = getDrawScreenWidth();
    const int32_t n17 = getDrawScreenHeight();
    at<int32_t>(fr + 264) = (n15 >> 11) + (n16 * n17 >> 11) + 32;
    const int32_t n18 = slot::getFrameBufferSize(xd, nd, 0x1085788u);
    const int32_t n19 = getDrawScreenWidth();
    const int32_t n20 = getDrawScreenHeight();
    at<int32_t>(fr + 276) = 7;
    at<int32_t>(fr + 284) = 128;
    at<int32_t>(fr + 272) = 7;
    at<int32_t>(fr + 280) = 128;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 268) = (n18 >> 6) + (n19 * n20 >> 6) + 1024;
    const int32_t n21 = slot::getFrameBufferSize(xd, nd, 0x10857d0u);
    const int32_t n22 = getDrawScreenWidth();
    const int32_t n23 = getDrawScreenHeight();
    at<int32_t>(fr + 292) = (n21 >> 11) + (n22 * n23 >> 11) + 40;
    const int32_t n24 = slot::getFrameBufferSize(xd, nd, 0x10857fcu);
    const int32_t n25 = getDrawScreenWidth();
    const int32_t n26 = getDrawScreenHeight();
    at<int32_t>(fr + 300) = 6;
    at<int32_t>(fr + 304) = 6;
    at<int32_t>(fr + 308) = 64;
    at<int32_t>(fr + 312) = 64;
    at<int32_t>(fr + 316) = 0;
    at<int32_t>(fr + 296) = (n24 >> 6) + (n25 * n26 >> 6) + 1280;
    const int32_t n27 = slot::getFrameBufferSize(xd, nd, 0x108583cu);
    const int32_t n28 = getDrawScreenWidth();
    const int32_t n29 = getDrawScreenHeight();
    at<int32_t>(fr + 320) = (n27 >> 11) + (n28 * n29 >> 11) + 42;
    const int32_t n30 = slot::getFrameBufferSize(xd, nd, 0x1085868u);
    const int32_t n31 = getDrawScreenWidth();
    const int32_t n32 = getDrawScreenHeight();
    at<int32_t>(fr + 332) = 6;
    at<int32_t>(fr + 340) = 64;
    at<int32_t>(fr + 328) = 6;
    at<int32_t>(fr + 336) = 64;
    at<int32_t>(fr + 324) = (n30 >> 6) + (n31 * n32 >> 6) + 1344;
    uint32_t p1 = fr + 176;
    uint32_t p2 = fr;
    uint64_t w3{};
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p1 + 8);
        const uint64_t w2 = at<uint64_t>(p1 + 16);
        w3 = at<uint64_t>(p1 + 24);
        at<uint64_t>(p2) = at<uint64_t>(p1);
        at<uint64_t>(p2 + 8) = w1;
        at<uint64_t>(p2 + 16) = w2;
        at<uint64_t>(p2 + 24) = w3;
        if (p1 + 32 == fr + 336)
            break;
        p1 += 32;
        p2 += 32;
    }
    at<un64>(p2 + 32) = at<un64>(p1 + 32);
    int32_t n33 = g::i32_01186290;
    if (n33 == 0)
        return n33;
    slot::iosDlPushLayer(8ull, w3, sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1085910u);
    const int32_t n34 = getDrawScreenWidth();
    const int32_t n35 = getDrawScreenHeight();
    texResetVRAMRequest(n34 * n35 + 86016 >> 6);
    if ((g::i32_01186290 & 1) != 0)
    {
        if (0.0f < x2)
            g::f32_01186298 = fin(g::f32_01186298) + fin(g::f32_0118629c) * x2;
        if (1.0f <= fin(g::f32_01186298))
            g::f32_01186298 = 1.0f;
        gsRegBegin();
        const int32_t n36 = getFrameBufferSizeFBP();
        const int32_t n37 = getDrawScreenWidth();
        const int32_t n38 = getDrawScreenHeight();
        slot::gsReg(0x4cull, sx64(n36 + (n37 * n38 >> 11) | 0x40000u), xd, nd, 0x10859f0u);
        slot::gsReg(0x18ull, 0x780000007800ull, xd, nd, 0x1085a04u);
        slot::gsReg(0x40ull, 0xff000000ff0000ull, xd, nd, 0x1085a1cu);
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1085a30u);
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1085a40u);
        const uint64_t w4 = g::u64_01191598;
        at<uint64_t>(fr + 176) = g::u64_01191590;
        at<uint64_t>(fr + 184) = w4;
        lib::memset(fr + 192, 0, 16);
        slot::spriteNoTexFast(at<int32_t>(fr + 176), at<int32_t>(fr + 180), at<int32_t>(fr + 184), at<int32_t>(fr + 188), 0xffffffull, fr + 192, 1, fr, xd, nd, 0x1085a90u);
        slot::gsRegEnd(fr, xd, nd, 0x1085a98u);
        slot::glDisable(2, xd, nd, 0x1085aa0u);
        glBegin(6, fr, xd);
        lib::memset(fr + 176, 0, 16);
        at<float>(fr + 188) = 1.0f;
        lib::memset(fr + 192, 0, 16);
        const float x3 = g::f32_01214744;
        const float x4 = g::f32_01214740;
        at<float>(fr + 204) = 1.0f;
        const float x5 = fin(x3) * 256.0f - 128.0f;
        const float x6 = fin(x4) * 256.0f - 128.0f;
        float x7{};
        glColor4fv(fr + 192, x7);
        glVertex2f(x7, x6, x5, fr);
        glColor4fv(fr + 176, xd);
        int32_t n39 = 0;
        for (;;)
        {
            const float x8 = (float)n39 * 3.1415925f;
            const float x9 = (x8 + x8) * 0.0625f;
            float x10{};
            slot::iosGetSinf(x9, x10, nd, 0x1085b38u);
            float x11{};
            slot::iosGetCosf(x9, x11, nd, 0x1085b44u);
            const float x12 = fin(g::f32_01186298);
            const float x13 = fin(x11) * 256.0f * x12;
            glVertex2f(x13, x6 + x13, x5 + fin(x10) * 256.0f * x12, fr);
            if (n39 + 1 >= 16)
                break;
            n39 += 1;
        }
        float x14{};
        slot::iosGetCosf(0.0f, x14, nd, 0x1085b84u);
        const float x15 = g::f32_01186298;
        float x16{};
        slot::iosGetSinf(0.0f, x16, nd, 0x1085b98u);
        const float x17 = fin(x16) * 256.0f * fin(g::f32_01186298);
        glVertex2f(x17, x6 + fin(x14) * 256.0f * fin(x15), x5 + x17, fr);
        slot::glEnd(fr, xd, nd, 0x1085bbcu);
        slot::glEnable(2, xd, nd, 0x1085bc4u);
    }
    gsRegBegin();
    const int32_t n40 = slot::getFrameBufferSize(xd, nd, 0x1085bd4u);
    const int32_t n41 = getDrawScreenWidth();
    slot::gsReg(0x4cull, sx64(n40 >> 11) | sx64(n41 >> 6 & 0x3fu) << 16, xd, nd, 0x1085bf8u);
    const uint32_t n42 = getDrawScreenWidth();
    const uint32_t n43 = getDrawScreenHeight();
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n42 + (n42 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)((n43 >> 31) + n43) >> 1) << 4) << 32, xd, nd, 0x1085c40u);
    const int32_t n44 = getDrawScreenWidth();
    const int32_t n45 = getDrawScreenHeight();
    slot::gsReg(0x40ull, sx64(n44 - 1) << 16 | sx64(n45 - 1) << 48, xd, nd, 0x1085c6cu);
    const int32_t n46 = slot::getFrameBufferSize(xd, nd, 0x1085c74u);
    const int32_t n47 = getDrawScreenWidth();
    slot::gsReg(0x4dull, sx64(n46 >> 11) | sx64(n47 >> 6 & 0x3fu) << 16, xd, nd, 0x1085c98u);
    const uint32_t n48 = getDrawScreenWidth();
    const uint32_t n49 = getDrawScreenHeight();
    slot::gsReg(0x19ull, sx64(2048 - ((int32_t)(n48 + (n48 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)((n49 >> 31) + n49) >> 1) << 4) << 32, xd, nd, 0x1085ce0u);
    const int32_t n50 = getDrawScreenWidth();
    const int32_t n51 = getDrawScreenHeight();
    slot::gsReg(0x41ull, sx64(n50 - 1) << 16 | sx64(n51 - 1) << 48, xd, nd, 0x1085d0cu);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1085d1cu);
    slot::gsReg(0x4cull, sx64(at<int32_t>(fr + 32)) | sx64(at<int32_t>(fr + 48) >> 6 & 0x3fu) << 16 | sx64(at<int32_t>(fr + 28) & 0xfu) << 24, xd, nd, 0x1085d54u);
    const uint32_t n52 = at<int32_t>(fr + 52);
    const uint32_t n53 = at<int32_t>(fr + 48);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n53 + (n53 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n52 + (n52 >> 31)) >> 1) << 4) << 32, xd, nd, 0x1085d94u);
    slot::gsReg(0x40ull, sx64(at<int32_t>(fr + 48) - 1) << 16 | sx64(at<int32_t>(fr + 52) - 1) << 48, xd, nd, 0x1085db8u);
    const int32_t n54 = at<int32_t>(fr + 48);
    if (g::a_01186280 != 0)
    {
        const int32_t n55 = at<int32_t>(fr + 52);
        slot::spriteNoTexFast(0 - n54 << 3, 0 - n55 << 3, n54 << 4, n55 << 4, 0xffffffull, g::a_01186280, 0, fr, xd, nd, 0x1085df0u);
    }
    slot::gsRegEnd(fr, xd, nd, 0x1085df8u);
    n33 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1085e00u);
    return n33;
}

// setBossDeathEffect (0x1087118)
int32_t setBossDeathEffect(int32_t n1, int32_t n2, float x1, float &r_f0)
{
    const uint32_t n3 = g::i32_01186290;
    g::f32_0118629c = x1;
    g::i32_01186290 = n3 | 1;
    g::i32_01186298 = 0;
    float x3{};
    if (n1 < 0)
    {
        const float x2 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x3 = x2 + x2;
    }
    else
        x3 = (float)n1;
    at<float>(18958144) = x3 * 0.00024414062f;
    float x5{};
    if (n2 < 0)
    {
        const float x4 = (float)(int32_t)(n2 & 1 | (uint32_t)n2 >> 1);
        x5 = x4 + x4;
    }
    else
        x5 = (float)n2;
    const float x6 = x5 * 0.00024414062f;
    g::f32_01214744 = x6;
    r_f0 = x6;
    return 18958144;
}

// getZ (0x1087498)
void getZ(gptr<S2966> p1, gptr<S2967> p2, gptr<S2968> p3)
{
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = p3->f32_000c;
    const float x6 = p3->f32_001c;
    const float x7 = p3->f32_002c;
    const float x8 = p3->f32_003c;
    const float x9 = vuadd(vuadd(vuadd(vumul(fin(p3->f32_0008), x1), vumul(fin(p3->f32_0018), x2)), vumul(fin(p3->f32_0028), x3)), vumul(fin(p3->f32_0038), 1.0f));
    p1->f32_0000 = vuadd(x9, x4);
    p1->f32_0004 = x9;
    p1->f32_0008 = vusub(x9, x4);
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x6), x2)), vumul(fin(x7), x3)), vumul(fin(x8), 1.0f));
}

// manager_sub_010881D0 (0x10881d0)
float manager_sub_010881D0(gptr<S2971> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->i32_0008;
    int32_t n2{}, n3{};
    if ((n1 & 0x1fu) == 31)
    {
        n2 = n1 & 0x3fe0u;
        n3 = n1;
    }
    else
    {
        const int32_t n4 = getSolarFlareSw();
        if (!(at<int32_t>(n4) == p1->i32_0008 << 27 >> 27))
        {
            uint32_t nd{};
            float xd{};
            slot::solarFlareReset(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1088228u);
        }
        const int32_t n5 = getSolarFlareSw();
        at<int32_t>(n5) = p1->i32_0008 << 27 >> 27;
        const uint32_t n6 = p1->i32_0008;
        n2 = n6 & 0x3fe0u;
        n3 = n6;
    }
    uint32_t n7{};
    if (n2 == 16352)
        n7 = n3;
    else
    {
        const int32_t n8 = getSolarFlareBlur();
        at<int32_t>(n8) = p1->i32_0008 << 18 >> 23;
        n7 = p1->i32_0008;
    }
    if ((n7 & 0x7fc000u) != 8372224)
    {
        const int32_t n9 = getSolarFlareSolarLevel();
        at<int32_t>(n9) = p1->i32_0008 << 9 >> 23;
        n7 = p1->i32_0008;
    }
    uint32_t n10{};
    if ((n7 & 0xff800000u) == 0xff800000u)
        n10 = p1->i32_000c;
    else
    {
        const int32_t n11 = getSolarGlowLevel();
        at<int32_t>(n11) = p1->i32_0008 >> 23;
        n10 = p1->i32_000c;
    }
    if ((n10 & 0x1ffu) != 511)
    {
        const int32_t n12 = getSolarFlareColorR();
        at<int32_t>(n12) = p1->i32_000c << 23 >> 23;
        n10 = p1->i32_000c;
    }
    if ((n10 & 0x3fe00u) != 261632)
    {
        const int32_t n13 = getSolarFlareColorG();
        at<int32_t>(n13) = p1->i32_000c << 14 >> 23;
        n10 = p1->i32_000c;
    }
    int32_t n14{};
    if ((n10 & 0x7fc0000u) == 133955584)
        n14 = p1->i32_0010;
    else
    {
        const int32_t n15 = getSolarFlareColorB();
        at<int32_t>(n15) = p1->i32_000c << 5 >> 23;
        n14 = p1->i32_0010;
    }
    uint32_t n16{};
    if (n14 == -1)
        n16 = p1->i32_0014;
    else
    {
        const int32_t n17 = getSolarFlareSamplePix();
        at<int32_t>(n17) = p1->i32_0010;
        n16 = p1->i32_0014;
    }
    int32_t n18{};
    if ((n16 & 3) == 3)
        n18 = n16 & 0x3cu;
    else
    {
        const int32_t n19 = getDepthOfFieldSw();
        at<int32_t>(n19) = p1->i32_0014 << 30 >> 30;
        n16 = p1->i32_0014;
        n18 = n16 & 0x3cu;
    }
    int32_t n20{};
    if (n18 == 60)
        n20 = n16 & 0xffc0u;
    else
    {
        const int32_t n21 = getDepthOfFieldLevel();
        at<int32_t>(n21) = p1->i32_0014 << 26 >> 28;
        n20 = p1->i32_0014 & 0xffc0u;
    }
    int32_t n22{};
    if (n20 == 65472)
        n22 = p1->i16_0016;
    else
    {
        const int32_t n23 = getDepthOfFieldPlanes();
        at<int32_t>(n23) = p1->i32_0014 << 16 >> 22;
        n22 = p1->i16_0016;
    }
    uint32_t n24{};
    if (n22 == -1)
        n24 = p1->i32_0018;
    else
    {
        const int32_t n25 = getDepthOfFieldNearZ();
        at<int32_t>(n25) = p1->i16_0016;
        n24 = p1->i32_0018;
    }
    int32_t n26{};
    if ((n24 & 3) == 3)
        n26 = n24 & 0x1cu;
    else
    {
        const int32_t n27 = getIsInWater();
        at<int32_t>(n27) = p1->i32_0018 << 30 >> 30;
        n26 = p1->i32_0018 & 0x1cu;
    }
    float x1{};
    if (n26 == 28)
        x1 = p1->f32_001c;
    else
    {
        const int32_t n28 = getRefBlurLevel();
        at<int32_t>(n28) = p1->i32_0018 << 27 >> 29;
        x1 = p1->f32_001c;
    }
    float x2{};
    if (fin(x1) == -1.0f)
        x2 = p1->f32_0020;
    else
    {
        const int32_t n29 = getRefractBlurSpeed();
        at<float>(n29) = p1->f32_001c;
        x2 = p1->f32_0020;
    }
    float x3{};
    if (fin(x2) == -1.0f)
        x3 = p1->f32_0024;
    else
    {
        const int32_t n30 = getRefractBlurSpeedRand();
        at<float>(n30) = p1->f32_0020;
        x3 = p1->f32_0024;
    }
    float x4{};
    if (fin(x3) == -1.0f)
        x4 = p1->f32_0028;
    else
    {
        const int32_t n31 = getRefractBlurLevel();
        at<float>(n31) = p1->f32_0024;
        x4 = p1->f32_0028;
    }
    float x5{};
    if (fin(x4) == -1.0f)
        x5 = p1->f32_002c;
    else
    {
        const int32_t n32 = getRefractBlurLevelRand();
        at<float>(n32) = p1->f32_0028;
        x5 = p1->f32_002c;
    }
    uint32_t n33{};
    if (fin(x5) == -1.0f)
        n33 = p1->i32_0018;
    else
    {
        const int32_t n34 = getRefractLengthRatio();
        at<float>(n34) = asfloat((uint32_t)toint(p1->f32_002c));
        n33 = p1->i32_0018;
    }
    if ((n33 & 0x3fe0u) != 16352)
    {
        const int32_t n35 = getRefractBlendRatio();
        at<int32_t>(n35) = p1->i32_0018 << 18 >> 23;
        n33 = p1->i32_0018;
    }
    float x6{};
    if ((n33 & 0x7fc000u) == 8372224)
        x6 = p1->f32_0030;
    else
    {
        const int32_t n36 = getRefractBrightness();
        at<int32_t>(n36) = p1->i32_0018 << 9 >> 23;
        x6 = p1->f32_0030;
    }
    int32_t n37{};
    if (fin(x6) == -1.0f)
        n37 = p1->i32_0034;
    else
    {
        const int32_t n38 = getSpecularity();
        at<float>(n38) = p1->f32_0030;
        n37 = p1->i32_0034;
    }
    uint32_t n39{};
    if (n37 == -1)
        n39 = p1->i32_0038;
    else
    {
        const int32_t n40 = getShadowIntensity();
        at<int32_t>(n40) = p1->i32_0034;
        n39 = p1->i32_0038;
    }
    int32_t n41{};
    if ((n39 & 0x1ffu) == 511)
        n41 = n39 & 0x600u;
    else
    {
        const int32_t n42 = getMBlur();
        at<int32_t>(n42) = p1->i32_0038 << 23 >> 23;
        n39 = p1->i32_0038;
        n41 = n39 & 0x600u;
    }
    int32_t n43{};
    if (n41 == 1536)
        n43 = n39 & 0x1800u;
    else
    {
        const int32_t n44 = getCameraBlurSw();
        at<int32_t>(n44) = p1->i32_0038 << 21 >> 30;
        n39 = p1->i32_0038;
        n43 = n39 & 0x1800u;
    }
    int32_t n45{}, n46{};
    if (n43 == 6144)
    {
        n45 = n39 & 0x6000u;
        n46 = n39;
    }
    else
    {
        const int32_t n47 = getBlurAlsoChara();
        at<int32_t>(n47) = p1->i32_0038 << 19 >> 30;
        const uint32_t n48 = p1->i32_0038;
        n45 = n48 & 0x6000u;
        n46 = n48;
    }
    uint32_t n49{};
    if (n45 == 24576)
        n49 = n46;
    else
    {
        const int32_t n50 = getBlurWorkSize();
        at<int32_t>(n50) = p1->i32_0038 << 17 >> 30;
        n49 = p1->i32_0038;
    }
    if ((n49 & 0x1f8000u) != 2064384)
    {
        const int32_t n51 = getNBlurPlanes();
        at<int32_t>(n51) = p1->i32_0038 << 11 >> 26;
        n49 = p1->i32_0038;
    }
    float x7{};
    if ((n49 & 0x1fe00000u) == 534773760)
        x7 = p1->f32_003c;
    else
    {
        const int32_t n52 = getBlurIntensity();
        at<int32_t>(n52) = p1->i32_0038 << 3 >> 24;
        x7 = p1->f32_003c;
    }
    float x8{};
    if (fin(x7) == -1.0f)
        x8 = p1->f32_0044;
    else
    {
        const int32_t n53 = getBlurZBase();
        at<float>(n53) = p1->f32_003c;
        x8 = p1->f32_0044;
    }
    float x9{};
    if (fin(x8) == -1.0f)
        x9 = p1->f32_0048;
    else
    {
        const int32_t n54 = getBlurMinThreshold();
        at<float>(n54) = p1->f32_0044;
        x9 = p1->f32_0048;
    }
    float x10{};
    if (fin(x9) == -1.0f)
        x10 = p1->f32_0040;
    else
    {
        const int32_t n55 = getBlurMaxThreshold();
        at<float>(n55) = p1->f32_0048;
        x10 = p1->f32_0040;
    }
    float x11{};
    if (fin(x10) == -1.0f)
        x11 = p1->f32_004c;
    else
    {
        const int32_t n56 = getBlurShutterSpeed();
        at<float>(n56) = p1->f32_0040;
        x11 = p1->f32_004c;
    }
    float x12{};
    if (fin(x11) == -1.0f)
        x12 = p1->f32_0050;
    else
    {
        const int32_t n57 = getBlurXYZRatio();
        at<float>(n57) = p1->f32_004c;
        x12 = p1->f32_0050;
    }
    uint32_t n58{};
    if (fin(x12) == -1.0f)
        n58 = p1->i32_0054;
    else
    {
        const int32_t n59 = getBlurCamMoveThreshold();
        x12 = p1->f32_0050;
        at<float>(n59) = x12;
        n58 = p1->i32_0054;
    }
    int32_t n60{}, n61{};
    if ((n58 & 0x1fu) == 31)
    {
        n60 = n58 & 0x3fe0u;
        n61 = n58;
    }
    else
    {
        const int32_t n62 = getBossEffectBlurLevel();
        at<int32_t>(n62) = p1->i32_0054 << 27 >> 27;
        const uint32_t n63 = p1->i32_0054;
        n60 = n63 & 0x3fe0u;
        n61 = n63;
    }
    uint32_t n64{};
    if (n60 == 16352)
        n64 = n61;
    else
    {
        const int32_t n65 = getBossEffectColorR();
        at<int32_t>(n65) = p1->i32_0054 << 18 >> 23;
        n64 = p1->i32_0054;
    }
    if ((n64 & 0x7fc000u) != 8372224)
    {
        const int32_t n66 = getBossEffectColorG();
        at<int32_t>(n66) = p1->i32_0054 << 9 >> 23;
        n64 = p1->i32_0054;
    }
    int32_t n67{};
    if ((n64 & 0xff800000u) == 0xff800000u)
        n67 = p1->i16_0058;
    else
    {
        const int32_t n68 = getBossEffectColorB();
        at<int32_t>(n68) = p1->i32_0054 >> 23;
        n67 = p1->i16_0058;
    }
    int32_t n69{};
    if (n67 == -1)
        n69 = p1->i16_005a;
    else
    {
        const int32_t n70 = getBossEffectBlendRatio();
        at<int32_t>(n70) = p1->i16_0058;
        n69 = p1->i16_005a;
    }
    int32_t n71{};
    if (n69 == -1)
        n71 = p1->i16_005c;
    else
    {
        const int32_t n72 = getBossEffectOutLine();
        at<int32_t>(n72) = p1->i16_005a;
        n71 = p1->i16_005c;
    }
    if (n71 == -1)
        return x12;
    const int32_t n73 = getFogMode();
    at<int32_t>(n73) = (int32_t)(0 < p1->i16_005c);
    const int32_t n74 = getZFogDivide();
    at<int32_t>(n74) = p1->i16_005c;
    return 0.0f;
}

// effectSet (0x10888a8)
float effectSet(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_011862f0;
    if (p1 != 0)
    {
        int32_t n1{};
        if (at<int32_t>(p1 + 4) << 4 < 1585)
            n1 = p1;
        else
        {
            cameraBlurClearIntensityArray(fr);
            n1 = g::i32_011862f0;
        }
        x1 = manager_sub_010881D0(n1, fr);
    }
    const uint32_t p2 = g::i32_011862f4;
    if (p2 == 0)
        return x1;
    float x2{};
    if (fin(at<float>(p2 + 4)) == -1.0f)
        x2 = at<float>(p2 + 8);
    else
    {
        const int32_t n2 = getFogNearDist();
        at<float>(n2) = at<float>(p2 + 4);
        x2 = at<float>(p2 + 8);
    }
    float x3{};
    if (fin(x2) == -1.0f)
        x3 = at<float>(p2 + 12);
    else
    {
        const int32_t n3 = getFogFarDist();
        at<float>(n3) = at<float>(p2 + 8);
        x3 = at<float>(p2 + 12);
    }
    float x4{};
    if (fin(x3) == -1.0f)
        x4 = at<float>(p2 + 16);
    else
    {
        const int32_t n4 = getFogNearRate();
        at<float>(n4) = at<float>(p2 + 12);
        x4 = at<float>(p2 + 16);
    }
    int32_t n5{};
    if (fin(x4) == -1.0f)
        n5 = at<int32_t>(p2 + 20);
    else
    {
        const int32_t n6 = getFogFarRate();
        at<float>(n6) = at<float>(p2 + 16);
        n5 = at<int32_t>(p2 + 20);
    }
    int32_t n7{};
    if (n5 == -1)
        n7 = at<int32_t>(p2 + 24);
    else
    {
        const int32_t n8 = getFogColorR();
        at<int32_t>(n8) = at<int32_t>(p2 + 20);
        n7 = at<int32_t>(p2 + 24);
    }
    int32_t n9{};
    if (n7 == -1)
        n9 = at<int32_t>(p2 + 28);
    else
    {
        const int32_t n10 = getFogColorG();
        at<int32_t>(n10) = at<int32_t>(p2 + 24);
        n9 = at<int32_t>(p2 + 28);
    }
    int32_t n11{};
    if (n9 == -1)
        n11 = at<int32_t>(p2 + 32);
    else
    {
        const int32_t n12 = getFogColorB();
        at<int32_t>(n12) = at<int32_t>(p2 + 28);
        n11 = at<int32_t>(p2 + 32);
    }
    if (n11 != -1)
    {
        const int32_t n13 = getFogOffset();
        at<int32_t>(n13) = at<int32_t>(p2 + 32);
    }
    float x5{};
    changeFogParam(x5);
    return x5;
}

// fsEffectSetParam (0x1088a38)
void fsEffectSetParam(gptr<S2987> p1)
{
    if (p1 == 0)
        return;
    const uint32_t p2 = g::i32_011862f0;
    if (p2 == 0)
    {
        g::i32_011862f0 = p1;
        return;
    }
    if (!(p1->i32_0004 << 4 < at<int32_t>(p2 + 4) << 4))
    {
        g::i32_011862f0 = p1;
        return;
    }
}

// fsEffectSetParamSheetSeg (0x1088a78)
void fsEffectSetParamSheetSeg(gptr<S2988> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return;
    const uint32_t p4 = g::i32_011862f0;
    if (p4 == 0)
    {
        g::i32_011862f0 = p3;
        return;
    }
    if (!(at<int32_t>(p3 + 4) << 4 < at<int32_t>(p4 + 4) << 4))
    {
        g::i32_011862f0 = p3;
        return;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GAMEUTIL_increase_yaw_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10803c0u); e.sf(0, nb::GAMEUTIL_increase_yaw_region(e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_increase_yaw_region_0x10803c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_yaw_region(m, c, r); }
void GAMEUTIL_increase_yaw_limit_clip_0x1080508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080508u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_clip_extend_0x1080528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080528u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080610u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_abs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_abs_0x1080610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_limit_clip_yaw_abs(m, c, r); }
void lift_d1::GAMEUTIL_increase_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10806a8u); e.sf(0, nb::GAMEUTIL_increase_pitch(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_increase_pitch_0x10806a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_pitch(m, c, r); }
void lift_d1::GAMEUTIL_increase_pitch_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10807e0u); float r1; e.si(2, nb::GAMEUTIL_increase_pitch_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_pitch_limit_clip_0x10807e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_pitch_limit_clip(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080968u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_yaw_and_yaw_0x1080968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10809b0u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_difference_yaw_and_yaw_extend_0x10809b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b08u); e.sf(0, nb::GAMEUTIL_get_difference_pitch_and_pitch(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_pitch_and_pitch_0x1080b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b28u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_0x1080b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b90u); e.sf(0, nb::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(e.f(12), e.f(13))); }
void GAMEUTIL_get_move_radi_from_pitch1_to_pitch2_0x1080b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(m, c, r); }
void lift_d1::GAMEUTIL_is_between_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b98u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_0x1080b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080c28u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_abs_0x1080c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d58u); e.si(2, nb::GAMEUTIL_is_between_pitch_and_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_pitch_and_pitch_0x1080d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d98u); e.si(2, nb::GAMEUTIL_is_inside_of_region_yaw(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_yaw_0x1080d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080f50u); e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_yaw_angle_0x1080f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081090u); e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_pitch_angle_0x1081090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_angle_0x1081158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081158u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_angle(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_near_to_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10812d8u); nb::GAMEUTIL_near_to_aim_pitch_angle(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_near_to_aim_pitch_angle_0x10812d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_near_to_aim_pitch_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813e0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_matrix(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_matrix_0x10813e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_pitch_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813f8u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_matrix(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_matrix_0x10813f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pitch_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10814f8u); nb::GAMEUTIL_get_direction_by_yaw(e.i(4), e.f(12), e.i(29)); }
void GAMEUTIL_get_direction_by_yaw_0x10814f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081538u); e.sf(0, nb::GAMEUTIL_get_direction_by_yaw_pitch(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_get_direction_by_yaw_pitch_0x1081538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081678u); e.sf(0, nb::GAMEUTIL_get_yaw_by_direction(e.i(4), e.i(29))); }
void GAMEUTIL_get_yaw_by_direction_0x1081678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_pitch_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10816c0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_pitch_by_direction(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_pitch_by_direction_0x10816c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_pitch_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10817c8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_pitch_get_direction(e.i(4), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_pitch_get_direction_0x10817c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081828u); e.sf(0, nb::GAMEUTIL_get_interp_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_yaw_0x1081828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_yaw(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_radi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081920u); e.sf(0, nb::GAMEUTIL_get_pitch_radi(e.i(4), e.i(29))); }
void GAMEUTIL_get_pitch_radi_0x1081920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_radi(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10819a0u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_dir(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_dir_0x10819a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_dir(m, c, r); }
void lift_d1::GAMEUTIL_divide_yaw_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081a78u); nb::GAMEUTIL_divide_yaw_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GAMEUTIL_divide_yaw_pitch_dir_0x1081a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_divide_yaw_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_yaw_pitch_merge_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081b98u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_pitch_merge_dir(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_pitch_merge_dir_0x1081b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_yaw_pitch_merge_dir(m, c, r); }
void a9ad::GAMEUTIL_act_yaw_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081d20u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_0x1081d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot(m, c, r); }
void a6ad::GAMEUTIL_is_yaw_dir_sandwich(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081dc8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_dir_sandwich(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_dir_sandwich_0x1081dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_yaw_dir_sandwich(m, c, r); }
void a6ad::GAMEUTIL_is_pitch_dir_sandwich(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081e58u); float r1; e.si(2, nb::GAMEUTIL_is_pitch_dir_sandwich(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_pitch_dir_sandwich_0x1081e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_pitch_dir_sandwich(m, c, r); }
void a9ad::GAMEUTIL_is_yaw_dir_inside_of_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081f70u); e.si(2, nb::GAMEUTIL_is_yaw_dir_inside_of_region(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void GAMEUTIL_is_yaw_dir_inside_of_region_0x1081f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_is_yaw_dir_inside_of_region(m, c, r); }
void a9ad::GAMEUTIL_is_pitch_dir_inside_of_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082180u); float r1; e.si(2, nb::GAMEUTIL_is_pitch_dir_inside_of_region(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_pitch_dir_inside_of_region_0x1082180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_is_pitch_dir_inside_of_region(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082360u); e.sf(0, nb::GAMEUTIL_get_difference_radi_yaw_dir(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_difference_radi_yaw_dir_0x1082360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082398u); float r1; e.si(2, nb::GAMEUTIL_get_difference_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_difference_radi_pitch_dir_0x1082398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_move_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10823d8u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_yaw_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_yaw_dir_0x10823d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_move_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_move_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10824a0u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_pitch_dir_0x10824a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_move_radi_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082588u); e.si(2, nb::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir_0x1082588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(m, c, r); }
void a6ad::GAMEUTIL_is_reach_aim_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10826c0u); float r1; e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_reach_aim_yaw_dir_0x10826c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_reach_aim_yaw_dir(m, c, r); }
void a6ad::GAMEUTIL_is_reach_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082790u); float r1; e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_reach_aim_pitch_dir_0x1082790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_reach_aim_pitch_dir(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_dir_0x10828f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10828f0u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_is_nearly_equal_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10829f8u); e.si(2, nb::GAMEUTIL_is_nearly_equal_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_yaw_0x10829f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a50u); e.si(2, nb::GAMEUTIL_is_nearly_equal_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_pitch_0x1082a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_pitch(m, c, r); }
void a6ad::GAMEUTIL_set_inside_check_method(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a80u); e.sl(2, nb::GAMEUTIL_set_inside_check_method(e.i(4), e.i(5), e.i(6))); }
void GAMEUTIL_set_inside_check_method_0x1082a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_inside_check_method(m, c, r); }
void a6ad::GAMEUTIL_is_inside(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a90u); float r1; e.si(2, nb::GAMEUTIL_is_inside(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_inside_0x1082a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_inside(m, c, r); }
void lift_d1::manager_sub_01082B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082b58u); e.si(2, nb::manager_sub_01082B58(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01082B58_0x1082b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082B58(m, c, r); }
void lift_d1::manager_sub_01082BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082bd8u); e.sf(0, nb::manager_sub_01082BD8(e.f(12))); }
void manager_sub_01082BD8_0x1082bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082BD8(m, c, r); }
void lift_d1::manager_sub_01082C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082c78u); e.sf(0, nb::manager_sub_01082C78(e.f(12))); }
void manager_sub_01082C78_0x1082c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082C78(m, c, r); }
void lift_d1::manager_sub_01082CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082cd8u); e.sf(0, nb::manager_sub_01082CD8(e.f(12), e.f(13), e.f(14))); }
void manager_sub_01082CD8_0x1082cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082CD8(m, c, r); }
void lift_d1::initmanager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082d30u); nb::initmanager(e.i(29)); }
void initmanager_0x1082d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmanager(m, c, r); }
void lift_d1::get_fast_get_malloc_partition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082da0u); e.si(2, nb::get_fast_get_malloc_partition()); }
void get_fast_get_malloc_partition_0x1082da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_fast_get_malloc_partition(m, c, r); }
void lift_d1::entrymanager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082ed0u); nb::entrymanager(); }
void entrymanager_0x1082ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::entrymanager(m, c, r); }
void lift_d1::initmanagerPartitionConf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082ed8u); e.si(2, nb::initmanagerPartitionConf(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initmanagerPartitionConf_0x1082ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmanagerPartitionConf(m, c, r); }
void getPartitionByName_0x1082f58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082f58u); e.si(2, nb::getPartitionByName(e.i(4))); }
void lift_d1::GAMEUTIL_doit_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10832a8u); e.sf(0, nb::GAMEUTIL_doit_interp_ratio_cntrl(e.i(4), e.f(12))); }
void GAMEUTIL_doit_interp_ratio_cntrl_0x10832a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_interp_ratio_cntrl(m, c, r); }
void lift_d1::doit_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10833a0u); float r1; e.si(2, nb::doit_double_spring_interp_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void doit_double_spring_interp_cntrl_0x10833a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_double_spring_interp_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_dist_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10836c0u); e.sf(0, nb::GAMEUTIL_get_dist_ratio(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_dist_ratio_0x10836c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_dist_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083700u); e.sf(0, nb::GAMEUTIL_get_dist_ratio_by_dist_squ(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_dist_ratio_by_dist_squ_0x1083700(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ(m, c, r); }
void lift_d1::GAMEUTIL_get_cos_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083750u); e.sf(0, nb::GAMEUTIL_get_cos_ratio(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_get_cos_ratio_0x1083750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cos_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083828u); e.sf(0, nb::GAMEUTIL_get_interp_value(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_value_0x1083828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083870u); e.sf(0, nb::GAMEUTIL_get_interp_value3D(e.i(4), e.i(5), e.i(6), e.f(12))); }
void GAMEUTIL_get_interp_value3D_0x1083870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value3D(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value_ratio_pow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083918u); e.sf(0, nb::GAMEUTIL_get_interp_value_ratio_pow(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_get_interp_value_ratio_pow_0x1083918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value_ratio_pow(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_damp_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083998u); e.sf(0, nb::GAMEUTIL_get_spring_damp_offset(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GAMEUTIL_get_spring_damp_offset_0x1083998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_damp_offset(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083b38u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_offset(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_offset_0x1083b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_offset(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_value_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083ca0u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_value_extend(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_value_extend_0x1083ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_value_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_offset3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083e38u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_offset3D(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_offset3D_0x1083e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_offset3D(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_value3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084030u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_value3D(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_value3D_0x1084030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_value3D(m, c, r); }
void lift_d1::GAMEUTIL_constructor_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084260u); e.sf(0, nb::GAMEUTIL_constructor_interp_ratio_cntrl(e.i(4), e.i(29))); }
void GAMEUTIL_constructor_interp_ratio_cntrl_0x1084260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_reset_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842a0u); e.si(2, nb::GAMEUTIL_reset_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_reset_interp_ratio_cntrl_0x10842a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842d0u); e.sf(0, nb::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl_0x10842d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842e8u); e.sf(0, nb::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_ratio_interp_ratio_cntrl_0x10842e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842f0u); e.sf(0, nb::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_timer_interp_ratio_cntrl_0x10842f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842f8u); nb::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(e.i(4), e.i(5)); }
void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl_0x10842f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084300u); nb::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(e.i(4), e.i(5)); }
void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl_0x1084300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_reset_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084428u); nb::GAMEUTIL_reset_interp_value_cntrl(e.i(4), e.f(12)); }
void GAMEUTIL_reset_interp_value_cntrl_0x1084428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_interp_value_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084500u); e.sf(0, nb::GAMEUTIL_get_interp_value_interp_value_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_value_interp_value_cntrl_0x1084500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value_interp_value_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_hope_value_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084508u); e.sf(0, nb::GAMEUTIL_get_hope_value_interp_value_cntrl(e.i(4))); }
void GAMEUTIL_get_hope_value_interp_value_cntrl_0x1084508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_hope_value_interp_value_cntrl(m, c, r); }
void lift_d1::set_param_double_spring_interp_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084510u); nb::set_param_double_spring_interp_common(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void set_param_double_spring_interp_common_0x1084510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_param_double_spring_interp_common(m, c, r); }
void lift_d1::constructor_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084528u); nb::constructor_double_spring_interp_cntrl(e.i(4), e.f(12)); }
void constructor_double_spring_interp_cntrl_0x1084528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_double_spring_interp_cntrl(m, c, r); }
void lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084588u); nb::set_rot_radi_value_flag_double_spring_interp_cntrl(e.i(4), e.i(5)); }
void set_rot_radi_value_flag_double_spring_interp_cntrl_0x1084588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl(m, c, r); }
void lift_d1::reset_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084590u); float r1; e.si(2, nb::reset_double_spring_interp_cntrl(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void reset_double_spring_interp_cntrl_0x1084590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_double_spring_interp_cntrl(m, c, r); }
void lift_d1::is_reach_src_value_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10845b0u); float r1; e.si(2, nb::is_reach_src_value_double_spring_interp_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void is_reach_src_value_double_spring_interp_cntrl_0x10845b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_reach_src_value_double_spring_interp_cntrl(m, c, r); }
void lift_d1::constructor_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10845f8u); nb::constructor_double_spring_interp_cntrl3D(e.i(4), e.f(12), e.f(13)); }
void constructor_double_spring_interp_cntrl3D_0x10845f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084698u); nb::set_rot_radi_value_flag_double_spring_interp_cntrl3D(e.i(4), e.i(5), e.i(6), e.i(7)); }
void set_rot_radi_value_flag_double_spring_interp_cntrl3D_0x1084698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::reset_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10846a8u); e.sf(0, nb::reset_double_spring_interp_cntrl3D(e.i(4), e.i(5))); }
void reset_double_spring_interp_cntrl3D_0x10846a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::doit_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10846e8u); float r1; e.si(2, nb::doit_double_spring_interp_cntrl3D(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void doit_double_spring_interp_cntrl3D_0x10846e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::is_reach_src_value_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10847c8u); float r1; e.si(2, nb::is_reach_src_value_double_spring_interp_cntrl3D(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void is_reach_src_value_double_spring_interp_cntrl3D_0x10847c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_reach_src_value_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::constructor_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084880u); nb::constructor_aim_angle_interp_cntrl(e.i(4), e.i(5)); }
void constructor_aim_angle_interp_cntrl_0x1084880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::reset_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10848a8u); nb::reset_aim_angle_interp_cntrl(e.i(4), e.f(12)); }
void reset_aim_angle_interp_cntrl_0x10848a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::doit_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10848b8u); nb::doit_aim_angle_interp_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void doit_aim_angle_interp_cntrl_0x10848b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::set_interp_param_aim_angle_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084968u); nb::set_interp_param_aim_angle_interp_cntrl(e.i(4), e.f(12), e.f(13)); }
void set_interp_param_aim_angle_interp_cntrl_0x1084968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_interp_param_aim_angle_interp_cntrl(m, c, r); }
void lift_d1::manager_sub_01084A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084a70u); e.sf(0, nb::manager_sub_01084A70(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void manager_sub_01084A70_0x1084a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01084A70(m, c, r); }
void lift_d1::manager_sub_01084C30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084c30u); e.sf(0, nb::manager_sub_01084C30(e.f(12), e.f(13), e.f(15), e.f(16), e.f(17), e.i(29))); }
void manager_sub_01084C30_0x1084c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01084C30(m, c, r); }
void lift_d1::bgEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084de8u); e.sf(0, nb::bgEnd(e.i(29))); }
void bgEnd_0x1084de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgEnd(m, c, r); }
void lift_d1::bgBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853b8u); nb::bgBegin(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgBegin_0x10853b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgBegin(m, c, r); }
void a6ad::getBgAntiLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853e8u); e.si(2, nb::getBgAntiLevel()); }
void getBgAntiLevel_0x10853e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBgAntiLevel(m, c, r); }
void a6ad::bgInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853f8u); nb::bgInit(); }
void bgInit_0x10853f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgInit(m, c, r); }
void lift_d1::setBossEffectTexture(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1085400u); e.si(2, nb::setBossEffectTexture(e.i(29))); }
void setBossEffectTexture_0x1085400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossEffectTexture(m, c, r); }
void lift_d1::bossDeathEffectBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1085640u); e.si(2, nb::bossDeathEffectBegin(e.f(12), e.i(29))); }
void bossDeathEffectBegin_0x1085640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDeathEffectBegin(m, c, r); }
void lift_d1::getNowBossEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087108u); e.si(2, nb::getNowBossEffect()); }
void getNowBossEffect_0x1087108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowBossEffect(m, c, r); }
void lift_d1::setBossDeathEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087118u); float r1; e.si(2, nb::setBossDeathEffect(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void setBossDeathEffect_0x1087118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossDeathEffect(m, c, r); }
void lift_d1::endBossDeathEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10871d8u); e.si(2, nb::endBossDeathEffect()); }
void endBossDeathEffect_0x10871d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::endBossDeathEffect(m, c, r); }
void lift_d1::getBossEffectBlurLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087200u); e.si(2, nb::getBossEffectBlurLevel()); }
void getBossEffectBlurLevel_0x1087200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossEffectBlurLevel(m, c, r); }
void lift_d1::getBossEffectColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087210u); e.si(2, nb::getBossEffectColorR()); }
void getBossEffectColorR_0x1087210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossEffectColorR(m, c, r); }
void lift_d1::getBossEffectColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087220u); e.si(2, nb::getBossEffectColorG()); }
void getBossEffectColorG_0x1087220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossEffectColorG(m, c, r); }
void lift_d1::getBossEffectColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087230u); e.si(2, nb::getBossEffectColorB()); }
void getBossEffectColorB_0x1087230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossEffectColorB(m, c, r); }
void lift_d1::getBossEffectBlendRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087240u); e.si(2, nb::getBossEffectBlendRatio()); }
void getBossEffectBlendRatio_0x1087240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossEffectBlendRatio(m, c, r); }
void lift_d1::getBossEffectOutLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087250u); e.si(2, nb::getBossEffectOutLine()); }
void getBossEffectOutLine_0x1087250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossEffectOutLine(m, c, r); }
void lift_d1::getZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1087498u); nb::getZ(e.i(4), e.i(5), e.i(6)); }
void getZ_0x1087498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZ(m, c, r); }
void lift_d1::getDepthOfFieldSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088190u); e.si(2, nb::getDepthOfFieldSw()); }
void getDepthOfFieldSw_0x1088190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldSw(m, c, r); }
void lift_d1::getDepthOfFieldLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881a0u); e.si(2, nb::getDepthOfFieldLevel()); }
void getDepthOfFieldLevel_0x10881a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldLevel(m, c, r); }
void lift_d1::getDepthOfFieldPlanes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881b0u); e.si(2, nb::getDepthOfFieldPlanes()); }
void getDepthOfFieldPlanes_0x10881b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldPlanes(m, c, r); }
void lift_d1::getDepthOfFieldNearZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881c0u); e.si(2, nb::getDepthOfFieldNearZ()); }
void getDepthOfFieldNearZ_0x10881c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDepthOfFieldNearZ(m, c, r); }
void lift_d1::manager_sub_010881D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10881d0u); e.sf(0, nb::manager_sub_010881D0(e.i(4), e.i(29))); }
void manager_sub_010881D0_0x10881d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010881D0(m, c, r); }
void lift_d1::effectSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10888a8u); e.sf(0, nb::effectSet(e.f(0), e.i(29))); }
void effectSet_0x10888a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effectSet(m, c, r); }
void lift_d1::fsEffectSetParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088a38u); nb::fsEffectSetParam(e.i(4)); }
void fsEffectSetParam_0x1088a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectSetParam(m, c, r); }
void lift_d1::fsEffectSetParamSheetSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088a78u); nb::fsEffectSetParamSheetSeg(e.i(4)); }
void fsEffectSetParamSheetSeg_0x1088a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectSetParamSheetSeg(m, c, r); }
#endif
