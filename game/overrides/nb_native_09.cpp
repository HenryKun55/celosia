// nb_native_09.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        uint64_t w1{}, w2{};
        float x3{};
        if (1.0f <= x2)
        {
            q128 q1 = p2->q_0000;
            w1 = q1.lo;
            w2 = q1.hi;
            x3 = 1.0f;
            p1->q_0000 = q128{w1, w2};
            return x3;
        }
        x3 = p3->f32_0000;
        if (fin(p2->f32_0000) == fin(x3))
        {
            x3 = p3->f32_0004;
            if (fin(p2->f32_0004) == fin(x3))
            {
                x3 = p3->f32_0008;
                if (fin(p2->f32_0008) == fin(x3))
                {
                    q128 q2 = p2->q_0000;
                    w1 = q2.lo;
                    w2 = q2.hi;
                    p1->q_0000 = q128{w1, w2};
                    return x3;
                }
            }
        }
        const float x4 = p2->f32_0004;
        const float x5 = p2->f32_0008;
        const float x6 = p2->f32_000c;
        const float x7 = p3->f32_0004;
        const float x8 = p3->f32_0008;
        const float x9 = 1.0f - x2;
        p1->f32_0000 = fin(p2->f32_0000) * x2 + fin(p3->f32_0000) * x9;
        p1->f32_0004 = fin(x4) * x2 + fin(x7) * x9;
        p1->f32_0008 = fin(x5) * x2 + fin(x8) * x9;
        p1->f32_000c = x6;
        return x3;
    }
    p1->q_0000 = p3->q_0000;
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
    const uint32_t fr = sp - 96;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    uint32_t nd{}, p3{};
    int32_t n2{}, n4{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    x8 = p2->f32_0004;
    x9 = p2->f32_0008;
    x10 = p2->f32_000c;
    x11 = at<float>(n1 + 4);
    x12 = at<float>(n1 + 8);
    at<float>(fr) = fin(p2->f32_0000) - fin(at<float>(n1));
    at<float>(fr + 4) = fin(x8) - fin(x11);
    at<float>(fr + 8) = fin(x9) - fin(x12);
    at<float>(fr + 12) = x10;
    x13 = fin(at<float>(fr));
    x14 = fin(at<float>(fr + 4));
    x15 = fin(at<float>(fr + 8));
    x16 = fsqrt(1.0f * (x13 * x13) + 1.0f * (x14 * x14) + 1.0f * (x15 * x15));
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x3, x17, nd, 0x1083eb4u);
    if (n2 != 0)
    {
        p1->q_0000 = g::q_001e0f90;
        r_f0 = x17;
        return g::a_001e0f90;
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
    p1->f32_0000 = fin(at<float>(p3)) * x17;
    p1->f32_0004 = fin(x27) * x17;
    p1->f32_0008 = fin(x28) * x17;
    p1->f32_000c = x29;
    p1->i32_000c = 0;
    r_f0 = x17;
    return asint(x17);
}

// GAMEUTIL_get_spring_interpolate_value3D (0x1084030)
int32_t GAMEUTIL_get_spring_interpolate_value3D(gptr<S2621> p1, gptr<S2879> p2, gptr<S2880> p3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    uint32_t nd{}, p4{}, p5{}, p6{};
    int32_t n1{}, n2{}, n3{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    x8 = p3->f32_0004;
    x9 = p3->f32_0008;
    x10 = p3->f32_000c;
    x11 = p2->f32_0004;
    x12 = p2->f32_0008;
    at<float>(fr + 16) = fin(p3->f32_0000) - fin(p2->f32_0000);
    at<float>(fr + 20) = fin(x8) - fin(x11);
    at<float>(fr + 24) = fin(x9) - fin(x12);
    at<float>(fr + 28) = x10;
    x13 = fin(at<float>(fr + 16));
    x14 = fin(at<float>(fr + 20));
    x15 = fin(at<float>(fr + 24));
    x16 = fsqrt(1.0f * (x13 * x13) + 1.0f * (x14 * x14) + 1.0f * (x15 * x15));
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x3, x17, nd, 0x10840c4u);
    if (n1 != 0)
    {
        at<q128>(fr) = g::q_001e0f90;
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
        at<float>(p5) = fin(at<float>(p4)) * x17;
        at<float>(p5 + 4) = fin(x27) * x17;
        at<float>(p5 + 8) = fin(x28) * x17;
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
    p1->f32_0000 = fin(p2->f32_0000) + fin(at<float>(p6));
    p1->f32_0004 = fin(x30) + fin(x33);
    p1->f32_0008 = fin(x31) + fin(x34);
    p1->f32_000c = x32;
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
uint32_t doit_double_spring_interp_cntrl3D(gptr<S2874> p1, uint32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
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
    z2c::GAMEUTIL_increase_yaw(0, x1, x14, x20);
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

// bgBegin (0x10853b8)
void bgBegin(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(1ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10853c8u);
    slot::texResetVRAMRequest(1024, fr, xd, nd, 0x10853d0u);
    iosSetRootDC();
    slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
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
        const int32_t n27 = z2c::getIsInWater();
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
        const int32_t n62 = z2c::getBossEffectBlurLevel();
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
        const int32_t n65 = z2c::getBossEffectColorR();
        at<int32_t>(n65) = p1->i32_0054 << 18 >> 23;
        n64 = p1->i32_0054;
    }
    if ((n64 & 0x7fc000u) != 8372224)
    {
        const int32_t n66 = z2c::getBossEffectColorG();
        at<int32_t>(n66) = p1->i32_0054 << 9 >> 23;
        n64 = p1->i32_0054;
    }
    int32_t n67{};
    if ((n64 & 0xff800000u) == 0xff800000u)
        n67 = p1->i16_0058;
    else
    {
        const int32_t n68 = z2c::getBossEffectColorB();
        at<int32_t>(n68) = p1->i32_0054 >> 23;
        n67 = p1->i16_0058;
    }
    int32_t n69{};
    if (n67 == -1)
        n69 = p1->i16_005a;
    else
    {
        const int32_t n70 = z2c::getBossEffectBlendRatio();
        at<int32_t>(n70) = p1->i16_0058;
        n69 = p1->i16_005a;
    }
    int32_t n71{};
    if (n69 == -1)
        n71 = p1->i16_005c;
    else
    {
        const int32_t n72 = z2c::getBossEffectOutLine();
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

// fsEffectCreateSetScript (0x1088b48)
void fsEffectCreateSetScript(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    const int32_t n3 = createScriptObj(g::a_010892e8, n2, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n3 == 0)
        return;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, g::a_01089288, n2, fr);
}

// fsEffectCreateSetScriptSheetSeg (0x1088bc0)
void fsEffectCreateSetScriptSheetSeg(int32_t n1, gptr<S2997> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    float xd{};
    if (n4 == 0)
    {
        slot::dyn(linkjal<0x1088c90u>(), g::a_011915e0, 494, 1966080, 0, 0, 0, n1, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1088c98u);
        return;
    }
    tick(8);
    const int32_t n5 = createScriptObj(g::a_010892e8, n4, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n5 != 0)
    {
        tick(8);
        SetScriptObjDeleteCallBackFunc(n5, g::a_01089288, n4, fr);
    }
}

// fsEffectCreateSetScriptWithPlayMode (0x1088cb0)
void fsEffectCreateSetScriptWithPlayMode(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 8, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1088cecu);
    at<int32_t>(p1 + 4) = n3;
    at<int32_t>(p1) = n2;
    tick(8);
    const int32_t n8 = createScriptObj(g::a_01089340, p1, g::a_001e0c88, 6144, 0, 8, n1, 0, fr, xd);
    if (n8 == 0)
        return;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n8, g::a_01089288, n2, fr);
}

// manager_sub_01089288 (0x1089288)
int32_t manager_sub_01089288()
{
    const int32_t n1 = linked<0x108928cu, 0x1089294u>();
    if ((g::i32_001e0ed4 == n1 ? 0 : n1) == 0)
        return linkhi<0x10892a4u>();
    const uint32_t p1 = at<int32_t>(linked<0x10892a4u, 0x10892a8u>());
    if (p1 == 0)
        return 18350080;
    const uint32_t p2 = g::i32_011862f0;
    if (p2 == 0)
    {
        g::i32_011862f0 = p1;
        return p2;
    }
    const bool b1 = at<int32_t>(p1 + 4) << 4 < at<int32_t>(p2 + 4) << 4;
    const int32_t n2 = (int32_t)(b1);
    if (!b1)
    {
        g::i32_011862f0 = p1;
        return n2;
    }
    return n2;
}

// foginterp (0x10893c0)
uint64_t foginterp(float &r_f0)
{
    const int32_t n1 = g::i32_01186320;
    if (n1 != 0)
    {
        const int32_t n2 = g::i32_012147f0;
        const float x1 = fdiv(1.0f, (float)n1);
        const float x2 = g::f32_012147c0;
        const int32_t n3 = g::i32_012147d4;
        const int32_t n4 = g::i32_012147c8;
        const int32_t n5 = g::i32_012147cc;
        const int32_t n6 = g::i32_012147d0;
        const int32_t n7 = g::i32_012147f4;
        const int32_t n8 = g::i32_012147f8;
        const int32_t n9 = g::i32_012147fc;
        const float x3 = g::f32_012147b4;
        const float x4 = g::f32_012147b8;
        const float x5 = g::f32_012147bc;
        const float x6 = fin(g::f32_012147dc);
        const float x7 = fin(g::f32_012147e0);
        const float x8 = fin(g::f32_012147e4);
        const float x9 = fin(g::f32_012147e8);
        g::i32_01186320 = n1 - 1;
        g::f32_012147fc = asfloat((uint32_t)toint((float)n9 + (float)(n3 - n9) * x1));
        g::f32_012147e8 = x9 + (fin(x2) - x9) * x1;
        g::f32_012147f0 = asfloat((uint32_t)toint((float)n2 + (float)(n4 - n2) * x1));
        g::f32_012147dc = x6 + (fin(x3) - x6) * x1;
        g::f32_012147f4 = asfloat((uint32_t)toint((float)n7 + (float)(n5 - n7) * x1));
        g::f32_012147e0 = x7 + (fin(x4) - x7) * x1;
        g::f32_012147f8 = asfloat((uint32_t)toint((float)n8 + (float)(n6 - n8) * x1));
        g::f32_012147e4 = x8 + (fin(x5) - x8) * x1;
    }
    else
    {
        const float x10 = g::f32_012147b4;
        const float x11 = g::f32_012147b8;
        const float x12 = g::f32_012147bc;
        const float x13 = g::f32_012147c0;
        const int32_t n10 = g::i32_012147c8;
        const int32_t n11 = g::i32_012147cc;
        const int32_t n12 = g::i32_012147d0;
        g::i32_012147fc = g::i32_012147d4;
        g::i32_012147d8 = 1;
        g::f32_012147dc = x10;
        g::f32_012147e0 = x11;
        g::f32_012147e4 = x12;
        g::f32_012147e8 = x13;
        g::i32_012147f0 = n10;
        g::i32_012147f4 = n11;
        g::i32_012147f8 = n12;
    }
    const float x14 = fin(g::f32_01186324);
    const int32_t n13 = toint((float)asint(g::f32_012147f4) * x14);
    const int32_t n14 = toint((float)asint(g::f32_012147f8) * x14);
    const int32_t n15 = toint((float)asint(g::f32_012147fc) * x14);
    if (at<int32_t>(18958296) == 0)
    {
        const float x15 = fin(g::f32_012147e0);
        const float x16 = fin(g::f32_012147dc);
        const float x17 = fin(g::f32_012147e4);
        const float x18 = fin(g::f32_012147e8);
        const float x19 = x15 - x16;
        graphSetFogParam(sx64(n13), sx64(n14), sx64(n15), g::i32_012147f0, fdiv(x15 * x16 * (x17 - x18), x19), (fdiv((x18 - x17) * (x15 + x16), x19) + (x18 + x17)) * fin(g::f32_012147ec));
    }
    else
        graphSetFogParam(sx64(n13), sx64(n14), sx64(n15), g::i32_012147f0, 0.0f, 5.1e+02f);
    uint64_t w1{};
    if (g::i32_0118632c == 0)
    {
        w1 = iosSetBGColor(n13, n14, n15);
        g::f32_01186324 = 1.0f;
        r_f0 = 1.0f;
        return w1;
    }
    w1 = iosSetBGColor(toint(g::f32_01214800), toint(g::f32_01214804), toint(g::f32_01214808));
    g::f32_01186324 = 1.0f;
    r_f0 = 1.0f;
    return w1;
}

// setFogImmediate (0x10896f0)
uint64_t setFogImmediate(float &r_f0)
{
    const uint64_t w1 = at<un64>(g::a_012147b8);
    const uint64_t w2 = at<un64>(g::a_012147c0);
    at<un64>(g::a_012147d8) = at<un64>(g::a_012147b0);
    at<un64>(g::a_012147e0) = w1;
    at<un64>(g::a_012147e8) = w2;
    const uint64_t w3 = at<un64>(g::a_012147d0);
    at<un64>(g::a_012147f0) = at<un64>(g::a_012147c8);
    at<un64>(g::a_012147f8) = w3;
    const float x1 = fin(g::f32_01186324);
    const int32_t n1 = toint((float)asint(g::f32_012147f4) * x1);
    const int32_t n2 = toint((float)asint(g::f32_012147f8) * x1);
    const int32_t n3 = toint((float)asint(g::f32_012147fc) * x1);
    if (g::i32_012147d8 == 0)
    {
        const float x2 = fin(g::f32_012147e0);
        const float x3 = fin(g::f32_012147dc);
        const float x4 = fin(g::f32_012147e4);
        const float x5 = fin(g::f32_012147e8);
        const float x6 = x2 - x3;
        graphSetFogParam(sx64(n1), sx64(n2), sx64(n3), g::i32_012147f0, fdiv(x2 * x3 * (x4 - x5), x6), (fdiv((x5 - x4) * (x2 + x3), x6) + (x5 + x4)) * fin(g::f32_012147ec));
    }
    else
        graphSetFogParam(sx64(n1), sx64(n2), sx64(n3), g::i32_012147f0, 0.0f, 5.1e+02f);
    uint64_t w4{};
    if (g::i32_0118632c == 0)
    {
        w4 = iosSetBGColor(n1, n2, n3);
        g::f32_01186324 = 1.0f;
        r_f0 = 1.0f;
        return w4;
    }
    w4 = iosSetBGColor(toint(g::f32_01214800), toint(g::f32_01214804), toint(g::f32_01214808));
    g::f32_01186324 = 1.0f;
    r_f0 = 1.0f;
    return w4;
}

// changeFogParam (0x10899a8)
uint64_t changeFogParam(float &r_f0)
{
    float x1{};
    const uint64_t w1 = setFogImmediate(x1);
    r_f0 = x1;
    return w1;
}

// SetAndLockBgColor (0x10899c0)
uint64_t SetAndLockBgColor(int32_t n1, int32_t n2, int32_t n3)
{
    const float x1 = (float)n1;
    const float x2 = (float)n2;
    const float x3 = (float)n3;
    g::i32_0118632c = 1;
    g::f32_01214800 = x1;
    g::f32_01214804 = x2;
    g::f32_01214808 = x3;
    return iosSetBGColor(toint(x1), toint(x2), toint(x3));
}

// SeemlessInitFogTargetParamWorldLayout (0x1089a38)
float SeemlessInitFogTargetParamWorldLayout(gptr<S3026> p1)
{
    g::f32_012147b4 = p1->f32_0020;
    g::f32_012147b8 = p1->f32_0024;
    g::f32_012147bc = p1->f32_0028;
    const float x1 = p1->f32_002c;
    g::f32_012147c4 = 1.0f;
    g::f32_012147c0 = x1;
    g::i32_012147c8 = p1->u8_0030;
    g::i32_012147cc = p1->u8_0031;
    g::i32_012147d0 = p1->u8_0032;
    const int32_t n1 = p1->u8_0033;
    g::i32_01186320 = 120;
    g::i32_012147d4 = n1;
    return x1;
}

// setFogParamDefault (0x1089aa0)
void setFogParamDefault()
{
    const uint64_t w1 = at<un64>(g::a_01186300);
    const uint64_t w2 = at<un64>(g::a_01186308);
    at<un64>(g::a_012147d8) = at<un64>(g::a_011862f8);
    at<un64>(g::a_012147e0) = w1;
    at<un64>(g::a_012147e8) = w2;
    const uint64_t w3 = at<un64>(g::a_01186318);
    at<un64>(g::a_012147f0) = at<un64>(g::a_01186310);
    at<un64>(g::a_012147f8) = w3;
    const uint64_t w4 = at<un64>(g::a_012147e0);
    const uint64_t w5 = at<un64>(g::a_012147e8);
    at<un64>(g::a_012147b0) = at<un64>(g::a_012147d8);
    at<un64>(g::a_012147b8) = w4;
    at<un64>(g::a_012147c0) = w5;
    const uint64_t w6 = at<un64>(g::a_012147f8);
    at<un64>(g::a_012147c8) = at<un64>(g::a_012147f0);
    at<un64>(g::a_012147d0) = w6;
}

// feedbackBlur (0x1089bf8)
int32_t feedbackBlur(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = getDispScreenWidth();
    const int32_t n2 = getDispScreenHeight();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x1089c34u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x1089c3cu);
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return n4;
        slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1089c78u);
        gsRegBegin();
        slot::gsReg(0x42ull, w1 << 32 | 0x64ull, xd, nd, 0x1089c94u);
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x1089ca4u);
        slot::gsReg(0x49ull, 0ull, xd, nd, 0x1089cb0u);
        slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x1089cc4u);
        slot::gsReg(0x14ull, 0x20ull, xd, nd, 0x1089cd0u);
        const uint32_t n8 = getDispBufferAddressTBP();
        const int32_t n9 = getTWH(n2);
        const int32_t n10 = getTWH(n1);
        slot::gsReg(6ull, sx64(n8) | sx64(n9) << 30 | (sx64(n10) << 26 | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14), xd, nd, 0x1089d24u);
        slot::gsReg(0ull, 0x156ull, xd, nd, 0x1089d30u);
        slot::gsReg(1ull, 0x3f80000080808080ull, xd, nd, 0x1089d4cu);
        slot::gsReg(3ull, 0x80008ull, xd, nd, 0x1089d5cu);
        slot::gsReg(4ull, sx64(2048 - n5 << 4) | sx64(2048 - n7 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x1089d84u);
        slot::gsReg(3ull, sx64((n1 << 4) + 8) | sx64((n2 << 4) + 8) << 16, xd, nd, 0x1089da4u);
        slot::gsReg(4ull, sx64(n5 + 2048 << 4) | sx64(n7 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x1089dc8u);
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x1089ddcu);
        slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x1089decu);
        slot::gsReg(0x49ull, 1ull, xd, nd, 0x1089df8u);
        slot::gsRegEnd(fr, xd, nd, 0x1089e00u);
        return slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
    }
    g::i32_01186330 = n6 - 1;
    return n6 - 1;
}

// feedbackBlur2 (0x1089e50)
float feedbackBlur2(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = getDispScreenWidth();
    const int32_t n2 = getDispScreenHeight();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x1089e90u);
    float x1{};
    const int32_t n4 = slot::getDrawScreenHeight(x1, nd, 0x1089e98u);
    const int32_t n5 = n3 >> 1;
    const int32_t n6 = g::i32_01186330;
    const int32_t n7 = n4 >> 1;
    if (n6 <= 0)
    {
        if (w1 == 0ull)
            return x1;
        slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1089ed8u);
        at<float>(fr + 56) = (float)n3;
        at<float>(fr + 60) = (float)n4;
        spriteSetTextureCoordinateST(fr, 0.0f, 0.0f, 1.0f, (float)n2 * 0.001953125f);
        gsRegBegin();
        slot::gsReg(0x49ull, 0ull, xd, nd, 0x1089f30u);
        slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x1089f44u);
        slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x1089f50u);
        const uint32_t n8 = getDispBufferAddressTBP();
        const int32_t n9 = getTWH(n2);
        const int32_t n10 = getTWH(n1);
        slot::gsReg(6ull, sx64(n8) | sx64(n9) << 30 | (sx64(n10) << 26 | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14), xd, nd, 0x1089fa4u);
        slot::gsRegEnd(fr, xd, nd, 0x1089facu);
        gsRegBegin();
        slot::gsReg(0ull, 0x156ull, xd, nd, 0x1089fc0u);
        slot::gsReg(1ull, w1 << 24 | 0x3f80000000808080ull, xd, nd, 0x1089fe8u);
        slot::gsReg(3ull, 0ull, xd, nd, 0x1089ff4u);
        slot::gsReg(4ull, sx64((2048 - n5 << 4) - 8) | sx64((2048 - n7 << 4) - 24) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a024u);
        slot::gsReg(3ull, sx64(n1 << 4) | sx64(n2 << 4) << 16, xd, nd, 0x108a03cu);
        slot::gsReg(4ull, sx64((n5 << 4) + 32760) | sx64((n7 << 4) + 32744) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a060u);
        slot::gsRegEnd(fr, xd, nd, 0x108a068u);
        gsRegBegin();
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a084u);
        slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a094u);
        slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a0a0u);
        slot::gsRegEnd(fr, xd, nd, 0x108a0a8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x108a0b0u);
    }
    else
        g::i32_01186330 = n6 - 1;
    return x1;
}

// screenBrightness (0x108a0e0)
float screenBrightness(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x108a104u);
    float x1{};
    const int32_t n3 = slot::getDrawScreenHeight(x1, nd, 0x108a10cu);
    const int32_t n4 = n2 >> 1;
    const int32_t n5 = n3 >> 1;
    if (n1 - 8 == 0)
        return x1;
    slot::iosDlPushLayer(0x1eull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108a124u);
    gsRegBegin();
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a13cu);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x108a150u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a164u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a170u);
    if (n1 - 8 >= 0)
        slot::gsReg(1ull, sx64(n1 - 8) << 24 | 0x3f80000000ffffffull, xd, nd, 0x108a1c8u);
    else
        slot::gsReg(1ull, sx64(0 - (n1 - 8) << 2) << 24 | 0x3f80000000000000ull, xd, nd, 0x108a1b4u);
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x108a1d4u);
    slot::gsReg(4ull, sx64(2048 - n4 << 4) | sx64(2048 - n5 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a204u);
    slot::gsReg(4ull, sx64(n4 + 2048 << 4) | sx64(n5 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a228u);
    slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a238u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a244u);
    slot::gsRegEnd(fr, xd, nd, 0x108a24cu);
    float x2{};
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 48, x2, nd, 0x0u);
    return x2;
}

// fadeScreen (0x108a408)
void fadeScreen(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x108a444u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x108a44cu);
    const int32_t n3 = n2 >> 1;
    const int32_t n4 = n1 >> 1;
    slot::iosDlPushLayer(sx64(g::i32_01186350), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108a460u);
    gsRegBegin();
    slot::gsReg(0x42ull, sx64(toint(fin(x1) * 128.0f)) << 32 | 0x64ull, xd, nd, 0x108a478u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a488u);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a494u);
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x108a4a0u);
    slot::gsReg(1ull, sx64(g::i32_01186340) | 0x3f80000000000000ull | (sx64(g::i32_01186348) << 16 | 0x80000000ull) | sx64(g::i32_01186344) << 8, xd, nd, 0x108a4e4u);
    slot::gsReg(4ull, sx64(2048 - n4 << 4) | sx64(2048 - n3 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a524u);
    slot::gsReg(4ull, sx64(n4 + 2048 << 4) | sx64(n3 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a530u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a544u);
    slot::gsReg(0x47ull, 0x5178dull, xd, nd, 0x108a554u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a560u);
    slot::gsRegEnd(fr, xd, nd, 0x108a568u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// drawDemoBar (0x108a588)
float drawDemoBar(uint64_t w1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getDrawScreenWidth(xd, nd, 0x108a5b8u);
    const int32_t n3 = slot::getDrawScreenHeight(xd, nd, 0x108a5c0u);
    const int32_t n4 = n3 >> 1;
    const int32_t n5 = toint(fin(x1) * 128.0f);
    const int32_t n6 = n2 >> 1;
    if (n5 == 0)
        return asfloat((uint32_t)n5);
    slot::iosDlPushLayer(w1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x108a5ecu);
    gsRegBegin();
    slot::gsReg(0x42ull, sx64(n5) << 32 | 0x64ull, xd, nd, 0x108a608u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x108a61cu);
    slot::gsReg(0x49ull, 0ull, xd, nd, 0x108a630u);
    slot::gsReg(0ull, 0x146ull, xd, nd, 0x108a63cu);
    slot::gsReg(1ull, 0x3f80000080000000ull, xd, nd, 0x108a654u);
    const uint32_t n7 = 2048 - n6 << 4;
    slot::gsReg(4ull, sx64(n7) | sx64(2048 - n4 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a67cu);
    const uint32_t n8 = n6 + 2048 << 4;
    slot::gsReg(4ull, sx64(n8) | sx64(n1 - n4 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a6a0u);
    slot::gsReg(4ull, sx64(n7) | sx64(n4 - n1 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a6c0u);
    slot::gsReg(4ull, sx64(n8) | sx64(n4 + 2048 << 4) << 16 | 0xffffffff00000000ull, xd, nd, 0x108a6dcu);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x108a6f0u);
    slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x108a700u);
    slot::gsReg(0x49ull, 1ull, xd, nd, 0x108a70cu);
    slot::gsReg(1ull, 0x3f80000080ffffffull, xd, nd, 0x108a728u);
    slot::gsRegEnd(fr, xd, nd, 0x108a730u);
    float x2{};
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x2, nd, 0x0u);
    return x2;
}

// setFadeColor (0x108b970)
int32_t setFadeColor(int32_t n1)
{
    if (n1 == 0)
    {
        g::i32_01186348 = 0;
        g::i32_01186340 = 0;
        g::i32_01186344 = 0;
        return g::a_01186340;
    }
    if (n1 != 1)
        return 18350080;
    g::i32_01186348 = 200;
    g::i32_01186340 = 200;
    g::i32_01186344 = 200;
    return g::a_01186340;
}

// getBankAngle (0x108bad8)
int32_t getBankAngle(gptr<S3044> p1, gptr<S3045> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    uint32_t nd{};
    float x5{};
    const int32_t n1 = slot::iosGetATan2fExact(fin(p1->f32_01a4) * x1 + fin(p1->f32_01b4) * x2 + fin(p1->f32_01c4) * x3 + fin(p1->f32_01d4) * x4, fin(p1->f32_01a0) * x1 + fin(p1->f32_01b0) * x2 + fin(p1->f32_01c0) * x3 + fin(p1->f32_01d0) * x4, fr, x5, nd, 0x108bb18u);
    r_f0 = fin(x5) - 1.5707963f;
    return n1;
}

// manager_sub_0108CD80 (0x108cd80)
float manager_sub_0108CD80(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_011863a0;
    const int32_t n2 = g::i32_0118a580;
    if ((uint32_t)(n1 - 1) >= 5u)
        return x1;
    uint32_t nd{};
    switch (n1 - 1)
    {
    case 0: case 1:
    {
        if (n2 < 2 || 1 >= n2)
            return x1;
        int32_t n3 = g::a_0118a589;
        int32_t n4 = 1;
        for (;;)
        {
            if (at<int8_t>(n3) != 0)
            {
                if (n4 >= n4 - 1)
                {
                    uint32_t p1 = (n4 - 1 << 6) + g::a_01186580;
                    int32_t n5 = n4 - 1;
                    uint32_t p2 = g::a_0118a690;
                    for (;;)
                    {
                        at<q128>(p2) = at<q128>(p1);
                        at<q128>(p2 + 384) = at<q128>(p1 + 16);
                        at<q128>(p2 + 1152) = at<q128>(p1 + 32);
                        at<q128>(p2 + 1536) = at<q128>(p1 + 48);
                        if (n4 < n5 + 1)
                            break;
                        p1 += 64;
                        n5 += 1;
                        p2 += 16;
                    }
                }
                g::i32_0118ae10 = 2;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C9C0(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108ce88u);
            }
            if (n4 + 1 >= n2)
                break;
            n3 += 1;
            n4 += 1;
        }
        return x1;
    }
    case 2: case 3:
    {
        if (n2 < 3 || 2 >= n2)
            return x1;
        int32_t n6 = g::a_0118a58a;
        int32_t n7 = 2;
        for (;;)
        {
            if (at<int8_t>(n6) != 0)
            {
                if (n7 >= n7 - 2)
                {
                    uint32_t p3 = (n7 - 2 << 6) + g::a_01186580;
                    int32_t n8 = n7 - 2;
                    uint32_t p4 = g::a_0118a690;
                    for (;;)
                    {
                        at<q128>(p4) = at<q128>(p3);
                        at<q128>(p4 + 384) = at<q128>(p3 + 16);
                        at<q128>(p4 + 1152) = at<q128>(p3 + 32);
                        at<q128>(p4 + 1536) = at<q128>(p3 + 48);
                        if (n7 < n8 + 1)
                            break;
                        p3 += 64;
                        n8 += 1;
                        p4 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108cf48u);
            }
            if (n7 + 1 >= n2)
                break;
            n6 += 1;
            n7 += 1;
        }
        return x1;
    }
    case 4:
    {
        if (n2 < 3 || 2 >= n2)
            return x1;
        int32_t n9 = g::a_0118a58a;
        int32_t n10 = 2;
        for (;;)
        {
            if (at<int8_t>(n9) != 0)
            {
                q128 q1 = g::q_01186590;
                q128 q2 = g::q_011865a0;
                q128 q3 = g::q_011865b0;
                g::q_0118a690 = g::q_01186580;
                g::q_0118a810 = q1;
                g::q_0118ab10 = q2;
                g::q_0118ac90 = q3;
                if (n10 >= n10 - 1)
                {
                    uint32_t p5 = (n10 - 1 << 6) + g::a_01186580;
                    int32_t n11 = n10 - 1;
                    uint32_t p6 = g::a_0118a6a0;
                    for (;;)
                    {
                        at<q128>(p6) = at<q128>(p5);
                        at<q128>(p6 + 384) = at<q128>(p5 + 16);
                        at<q128>(p6 + 1152) = at<q128>(p5 + 32);
                        at<q128>(p6 + 1536) = at<q128>(p5 + 48);
                        if (n10 < n11 + 1)
                            break;
                        p5 += 64;
                        n11 += 1;
                        p6 += 16;
                    }
                }
                g::i32_0118ae10 = 3;
                g::i32_0118b5a0 = 0;
                slot::manager_sub_0108C188(g::a_0118a690, g::a_0118ae20, fr, x1, nd, 0x108d028u);
            }
            if (n10 + 1 >= n2)
                break;
            n9 += 1;
            n10 += 1;
        }
        return x1;
    }
    default: __builtin_unreachable();
    }
}

// glBlendFunc (0x108d150)
void glBlendFunc(int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{};
    uint64_t w1{};
    uint32_t p1{};
    if (n1 == 5)
    {
        if (n2 == 6)
        {
            n3 = 0;
            n4 = 1;
            n5 = 0;
            goto L_108d1f0;
        }
        if (n2 == 1)
        {
            n3 = 0;
            n4 = 2;
            n5 = 0;
            goto L_108d1f0;
        }
    }
    if (n1 != 6 || n2 != 1)
    {
        if (n1 != 7 || n2 != 1)
        {
            if (n1 != 8 || n2 != 1)
                return;
            n4 = 1;
        }
        else
            n4 = 2;
        n3 = 0;
        n5 = 1;
    }
    else
    {
        n3 = 2;
        n4 = 0;
        n5 = 0;
    }
L_108d1f0:;
    if (g::i32_011863c0 == 0)
    {
        w1 = (uint64_t)(uint32_t)n3 | 0x8000000000ull | (sx64(n5) << 4 | sx64(n4) << 2);
        p1 = g::i32_01186394;
        n6 = 66;
    }
    else
    {
        w1 = (uint64_t)(uint32_t)n3 | 0x8000000000ull | (sx64(n5) << 4 | sx64(n4) << 2);
        p1 = g::i32_01186394;
        n6 = 67;
    }
    at<uint64_t>(p1) = w1 | 0x40ull;
    at<int32_t>(g::a_01186394) = p1 + 8;
    at<uint64_t>(p1 + 8) = sx64(n6);
    at<int32_t>(g::a_01186394) = p1 + 16;
}

// glNormal3fv (0x108e5f0)
uint64_t glNormal3fv(gptr<S3069> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = g::i32_012156e0;
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0004;
    at<float>(fr + 16) = p1->f32_0000;
    at<float>(fr + 20) = x2;
    at<float>(fr + 24) = x1;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    uint32_t nd{};
    float x3{};
    slot::iosApplyRotMatrix(g::a_01186410, (n1 << 6) + 18960096, fr, x3, nd, 0x108e654u);
    const float x4 = fin(g::f32_01186410);
    const float x5 = fin(g::f32_01186414);
    const float x6 = fin(g::f32_01186418);
    const float x7 = g::f32_0118641c;
    const float x8 = frsqrt(1.0f, 1.0f * (x4 * x4) + 1.0f * (x5 * x5) + 1.0f * (x6 * x6));
    g::f32_01186410 = x4 * x8;
    g::f32_01186414 = x5 * x8;
    g::f32_01186418 = x6 * x8;
    g::f32_0118641c = x7;
    const uint64_t w2 = g::u64_01186540 | 1ull;
    g::u64_01186540 = w2;
    r_f0 = x3;
    return w2;
}

// glNormal4f (0x108e6a0)
uint64_t glNormal4f(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_012156e0;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = x4;
    uint32_t nd{};
    float xd{};
    slot::iosApplyRotMatrix(g::a_01186410, (n1 << 6) + 18960096, fr, xd, nd, 0x108e6e8u);
    const float x5 = fin(g::f32_01186410);
    const float x6 = fin(g::f32_01186414);
    const float x7 = fin(g::f32_01186418);
    const float x8 = g::f32_0118641c;
    const float x9 = frsqrt(1.0f, 1.0f * (x5 * x5) + 1.0f * (x6 * x6) + 1.0f * (x7 * x7));
    g::f32_01186410 = x5 * x9;
    g::f32_01186414 = x6 * x9;
    g::f32_01186418 = x7 * x9;
    g::f32_0118641c = x8;
    const uint64_t w1 = g::u64_01186540 | 1ull;
    g::u64_01186540 = w1;
    return w1;
}

// glNormal4fv (0x108e730)
uint64_t glNormal4fv(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    slot::iosApplyRotMatrix(g::a_01186410, (g::i32_012156e0 << 6) + 18960096, n1, xd, nd, 0x108e768u);
    const float x1 = fin(g::f32_01186410);
    const float x2 = fin(g::f32_01186414);
    const float x3 = fin(g::f32_01186418);
    const float x4 = g::f32_0118641c;
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    g::f32_01186410 = x1 * x5;
    g::f32_01186414 = x2 * x5;
    g::f32_01186418 = x3 * x5;
    g::f32_0118641c = x4;
    const uint64_t w1 = g::u64_01186540 | 1ull;
    g::u64_01186540 = w1;
    return w1;
}

// glColor3f (0x108e7b0)
int32_t glColor3f(float x1, float x2, float x3, float &r_f0)
{
    g::f32_0118642c = 128.0f;
    g::f32_01186420 = fin(x1) * 255.0f;
    g::f32_01186424 = fin(x2) * 255.0f;
    g::f32_01186428 = fin(x3) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x4 = at<float>(n1);
        if (255.0f < fin(x4))
        {
            at<float>(n1) = 255.0f;
            x4 = 255.0f;
        }
        if (fin(x4) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x4;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor3fv (0x108e830)
int32_t glColor3fv(gptr<S3070> p1, float &r_f0)
{
    g::f32_01186420 = fin(p1->f32_0000) * 255.0f;
    g::f32_01186424 = fin(p1->f32_0004) * 255.0f;
    const float x1 = p1->f32_0008;
    g::f32_0118642c = 128.0f;
    g::f32_01186428 = fin(x1) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x2 = at<float>(n1);
        if (255.0f < fin(x2))
        {
            at<float>(n1) = 255.0f;
            x2 = 255.0f;
        }
        if (fin(x2) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x2;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor4f (0x108e8b8)
int32_t glColor4f(float x1, float x2, float x3, float x4, float &r_f0)
{
    g::f32_01186420 = fin(x1) * 255.0f;
    g::f32_0118642c = fin(x4) * 128.0f;
    g::f32_01186424 = fin(x2) * 255.0f;
    g::f32_01186428 = fin(x3) * 255.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x5 = at<float>(n1);
        if (255.0f < fin(x5))
        {
            at<float>(n1) = 255.0f;
            x5 = 255.0f;
        }
        if (fin(x5) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x5;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glColor4fv (0x108e938)
int32_t glColor4fv(gptr<S1105> p1, float &r_f0)
{
    g::f32_01186420 = fin(p1->f32_0000) * 255.0f;
    g::f32_01186424 = fin(p1->f32_0004) * 255.0f;
    g::f32_01186428 = fin(p1->f32_0008) * 255.0f;
    g::f32_0118642c = fin(p1->f32_000c) * 128.0f;
    int32_t n1 = g::a_01186420;
    int32_t n2 = 3;
    for (;;)
    {
        float x1 = at<float>(n1);
        if (255.0f < fin(x1))
        {
            at<float>(n1) = 255.0f;
            x1 = 255.0f;
        }
        if (fin(x1) < 0.0f)
            at<int32_t>(n1) = 0;
        if (n2 - 1 < 0)
        {
            r_f0 = x1;
            return g::a_01186390;
        }
        n1 += 4;
        n2 -= 1;
    }
}

// glVertex2fv (0x108eab0)
int32_t glVertex2fv(gptr<S3080> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_0108D358(0ull, xd, nd, 0x108eac8u);
    const float x1 = g::f32_01191808;
    at<float>((g::i32_0118a580 << 6) + 18376080) = p1->f32_0000;
    at<float>((g::i32_0118a580 << 6) + 18376084) = p1->f32_0004;
    at<float>((g::i32_0118a580 << 6) + 18376088) = x1;
    float x2{};
    const int32_t n1 = slot::manager_sub_0108D730(g::i32_0118a580, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// glVertex4fv (0x108eca0)
float glVertex4fv(gptr<S3047> p1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_0108D358(1ull, xd, nd, 0x108ecb8u);
    at<q128>((g::i32_0118a580 << 6) + 18376080) = p1->q_0000;
    float x1{};
    slot::manager_sub_0108D730(g::i32_0118a580, sp, x1, nd, 0x0u);
    return x1;
}

// glGetColor (0x108ece8)
int32_t glGetColor(gptr<S3081> p1, float &r_f0)
{
    p1->q_0000 = g::q_01186420;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = fin(p1->f32_000c) * 0.0078125f;
    p1->f32_0000 = fin(p1->f32_0000) * 0.0039215684f;
    p1->f32_0004 = fin(x1) * 0.0039215684f;
    p1->f32_0008 = fin(x2) * 0.0039215684f;
    p1->f32_000c = x3;
    r_f0 = x3;
    return g::a_01186420;
}

// glLoadIdentity (0x108ed50)
void glLoadIdentity()
{
    g::i32_012156e0 = 0;
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(18960096, xd, nd, 0x0u);
}

// glGetMatrixf (0x108eda8)
int32_t glGetMatrixf(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd{};
    float xd{};
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

// glPushMatrix (0x108edd8)
int32_t glPushMatrix()
{
    const int32_t n1 = g::i32_012156e0;
    const int32_t n2 = n1 + 1 << 6;
    g::i32_012156e0 = n1 + 1;
    if (n1 + 1 < 32)
    {
        uint32_t nd{};
        float xd{};
        return slot::iosCopyMatrix(n2 + 18960096, n2 + 18960032, xd, nd, 0x0u);
    }
    g::i32_012156e0 = 32;
    return 32;
}

// glTranslatef (0x108ee58)
int32_t glTranslatef(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const uint32_t p1 = g::i32_012156e0 << 6;
    const float x7 = at<float>(p1 + 18960100);
    const float x8 = at<float>(p1 + 18960104);
    const float x9 = at<float>(p1 + 18960108);
    const float x10 = at<float>(p1 + 18960116);
    const float x11 = at<float>(p1 + 18960120);
    const float x12 = at<float>(p1 + 18960124);
    const float x13 = at<float>(p1 + 18960132);
    const float x14 = at<float>(p1 + 18960136);
    const float x15 = at<float>(p1 + 18960140);
    const float x16 = at<float>(p1 + 18960148);
    const float x17 = at<float>(p1 + 18960152);
    const float x18 = at<float>(p1 + 18960156);
    at<float>(p1 + 18960144) = fin(at<float>(p1 + 18960096)) * x6 + fin(at<float>(p1 + 18960112)) * x5 + fin(at<float>(p1 + 18960128)) * x4 + fin(at<float>(p1 + 18960144)) * 1.0f;
    at<float>(p1 + 18960148) = fin(x7) * x6 + fin(x10) * x5 + fin(x13) * x4 + fin(x16) * 1.0f;
    at<float>(p1 + 18960152) = fin(x8) * x6 + fin(x11) * x5 + fin(x14) * x4 + fin(x17) * 1.0f;
    at<float>(p1 + 18960156) = fin(x9) * x6 + fin(x12) * x5 + fin(x15) * x4 + fin(x18) * 1.0f;
    r_f0 = 1.0f;
    return p1 + 18960144;
}

// glScalef (0x108eec8)
int32_t glScalef(float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    lib::memset(fr, 0, 64);
    const int32_t n1 = g::i32_012156e0;
    at<float>(fr) = x1;
    const uint32_t p1 = n1 << 6;
    at<float>(fr + 20) = x2;
    at<float>(fr + 40) = x3;
    at<float>(fr + 60) = 1.0f;
    const float x4 = fin(at<float>(p1 + 18960096));
    const float x5 = fin(at<float>(p1 + 18960100));
    const float x6 = fin(at<float>(p1 + 18960104));
    const float x7 = fin(at<float>(p1 + 18960108));
    const float x8 = fin(at<float>(p1 + 18960112));
    const float x9 = fin(at<float>(p1 + 18960116));
    const float x10 = fin(at<float>(p1 + 18960120));
    const float x11 = fin(at<float>(p1 + 18960124));
    const float x12 = fin(at<float>(p1 + 18960128));
    const float x13 = fin(at<float>(p1 + 18960132));
    const float x14 = fin(at<float>(p1 + 18960136));
    const float x15 = fin(at<float>(p1 + 18960140));
    const float x16 = fin(at<float>(p1 + 18960144));
    const float x17 = fin(at<float>(p1 + 18960148));
    const float x18 = fin(at<float>(p1 + 18960152));
    const float x19 = fin(at<float>(p1 + 18960156));
    const float x20 = fin(at<float>(fr));
    const float x21 = fin(at<float>(fr + 4));
    const float x22 = fin(at<float>(fr + 8));
    const float x23 = fin(at<float>(fr + 12));
    const float x24 = fin(at<float>(fr + 16));
    const float x25 = fin(at<float>(fr + 20));
    const float x26 = fin(at<float>(fr + 24));
    const float x27 = fin(at<float>(fr + 28));
    const float x28 = fin(at<float>(fr + 32));
    const float x29 = fin(at<float>(fr + 36));
    const float x30 = fin(at<float>(fr + 40));
    const float x31 = fin(at<float>(fr + 44));
    const float x32 = fin(at<float>(fr + 48));
    const float x33 = fin(at<float>(fr + 52));
    const float x34 = fin(at<float>(fr + 56));
    const float x35 = fin(at<float>(fr + 60));
    at<float>(p1 + 18960096) = x4 * x20 + x8 * x21 + x12 * x22 + x16 * x23;
    at<float>(p1 + 18960100) = x5 * x20 + x9 * x21 + x13 * x22 + x17 * x23;
    at<float>(p1 + 18960104) = x6 * x20 + x10 * x21 + x14 * x22 + x18 * x23;
    at<float>(p1 + 18960108) = x7 * x20 + x11 * x21 + x15 * x22 + x19 * x23;
    at<float>(p1 + 18960112) = x4 * x24 + x8 * x25 + x12 * x26 + x16 * x27;
    at<float>(p1 + 18960116) = x5 * x24 + x9 * x25 + x13 * x26 + x17 * x27;
    at<float>(p1 + 18960120) = x6 * x24 + x10 * x25 + x14 * x26 + x18 * x27;
    at<float>(p1 + 18960124) = x7 * x24 + x11 * x25 + x15 * x26 + x19 * x27;
    at<float>(p1 + 18960128) = x4 * x28 + x8 * x29 + x12 * x30 + x16 * x31;
    at<float>(p1 + 18960132) = x5 * x28 + x9 * x29 + x13 * x30 + x17 * x31;
    at<float>(p1 + 18960136) = x6 * x28 + x10 * x29 + x14 * x30 + x18 * x31;
    at<float>(p1 + 18960140) = x7 * x28 + x11 * x29 + x15 * x30 + x19 * x31;
    at<float>(p1 + 18960144) = x4 * x32 + x8 * x33 + x12 * x34 + x16 * x35;
    at<float>(p1 + 18960148) = x5 * x32 + x9 * x33 + x13 * x34 + x17 * x35;
    at<float>(p1 + 18960152) = x6 * x32 + x10 * x33 + x14 * x34 + x18 * x35;
    at<float>(p1 + 18960156) = x7 * x32 + x11 * x33 + x15 * x34 + x19 * x35;
    r_f0 = 1.0f;
    return p1 + 18960096;
}

// glGetCurrentMatrix (0x108f3f0)
int32_t glGetCurrentMatrix(int32_t n1)
{
    const int32_t n2 = g::i32_012156e0;
    uint32_t nd{};
    float xd{};
    return slot::iosCopyMatrix(n1, (n2 << 6) + 18960096, xd, nd, 0x0u);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::bgBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853b8u); nb::bgBegin(e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgBegin_0x10853b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgBegin(m, c, r); }
void a6ad::getBgAntiLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10853e8u); e.si(2, nb::getBgAntiLevel()); }
void getBgAntiLevel_0x10853e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBgAntiLevel(m, c, r); }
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
void lift_d1::fsEffectCreateSetScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088b48u); nb::fsEffectCreateSetScript(e.i(5), e.i(6), e.i(29)); }
void fsEffectCreateSetScript_0x1088b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScript(m, c, r); }
void lift_d1::fsEffectCreateSetScriptSheetSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088bc0u); nb::fsEffectCreateSetScriptSheetSeg(e.i(5), e.i(6), e.i(29)); }
void fsEffectCreateSetScriptSheetSeg_0x1088bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptSheetSeg(m, c, r); }
void lift_d1::fsEffectCreateSetScriptWithPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088cb0u); nb::fsEffectCreateSetScriptWithPlayMode(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void fsEffectCreateSetScriptWithPlayMode_0x1088cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptWithPlayMode(m, c, r); }
void lift_d1::manager_sub_01089288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089288u); e.si(2, nb::manager_sub_01089288()); }
void manager_sub_01089288_0x1089288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01089288(m, c, r); }
void lift_d1::foginterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10893c0u); float r1; e.sl(2, nb::foginterp(r1)); e.sf(0, r1); }
void foginterp_0x10893c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::foginterp(m, c, r); }
void lift_d1::setFogImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10896f0u); float r1; e.sl(2, nb::setFogImmediate(r1)); e.sf(0, r1); }
void setFogImmediate_0x10896f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFogImmediate(m, c, r); }
void a6ad::GetNowFogColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898c8u); e.si(2, nb::GetNowFogColorR()); }
void GetNowFogColorR_0x10898c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNowFogColorR(m, c, r); }
void a6ad::GetNowFogColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898d8u); e.si(2, nb::GetNowFogColorG()); }
void GetNowFogColorG_0x10898d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNowFogColorG(m, c, r); }
void a6ad::GetNowFogColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898e8u); e.si(2, nb::GetNowFogColorB()); }
void GetNowFogColorB_0x10898e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNowFogColorB(m, c, r); }
void lift_d1::getFogMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10898f8u); e.si(2, nb::getFogMode()); }
void getFogMode_0x10898f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogMode(m, c, r); }
void lift_d1::getFogNearDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089908u); e.si(2, nb::getFogNearDist()); }
void getFogNearDist_0x1089908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogNearDist(m, c, r); }
void lift_d1::getFogFarDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089918u); e.si(2, nb::getFogFarDist()); }
void getFogFarDist_0x1089918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFarDist(m, c, r); }
void lift_d1::getFogNearRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089928u); e.si(2, nb::getFogNearRate()); }
void getFogNearRate_0x1089928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogNearRate(m, c, r); }
void lift_d1::getFogFarRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089938u); e.si(2, nb::getFogFarRate()); }
void getFogFarRate_0x1089938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFarRate(m, c, r); }
void a6ad::getFogRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089948u); e.si(2, nb::getFogRate()); }
void getFogRate_0x1089948(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFogRate(m, c, r); }
void lift_d1::getFogOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089958u); e.si(2, nb::getFogOffset()); }
void getFogOffset_0x1089958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogOffset(m, c, r); }
void lift_d1::getFogUnderWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089968u); e.si(2, nb::getFogUnderWater()); }
void getFogUnderWater_0x1089968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogUnderWater(m, c, r); }
void lift_d1::getFogColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089978u); e.si(2, nb::getFogColorR()); }
void getFogColorR_0x1089978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogColorR(m, c, r); }
void lift_d1::getFogColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089988u); e.si(2, nb::getFogColorG()); }
void getFogColorG_0x1089988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogColorG(m, c, r); }
void lift_d1::getFogColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089998u); e.si(2, nb::getFogColorB()); }
void getFogColorB_0x1089998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogColorB(m, c, r); }
void lift_d1::changeFogParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10899a8u); float r1; e.sl(2, nb::changeFogParam(r1)); e.sf(0, r1); }
void changeFogParam_0x10899a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::changeFogParam(m, c, r); }
void a6ad::SetAndLockBgColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10899c0u); e.sl(2, nb::SetAndLockBgColor(e.i(4), e.i(5), e.i(6))); }
void SetAndLockBgColor_0x10899c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetAndLockBgColor(m, c, r); }
void a6ad::UnlockBgColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089a28u); e.si(2, nb::UnlockBgColor()); }
void UnlockBgColor_0x1089a28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UnlockBgColor(m, c, r); }
void lift_d1::SeemlessInitFogTargetParamWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089a38u); e.sf(0, nb::SeemlessInitFogTargetParamWorldLayout(e.i(4))); }
void SeemlessInitFogTargetParamWorldLayout_0x1089a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SeemlessInitFogTargetParamWorldLayout(m, c, r); }
void lift_d1::setFogParamDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089aa0u); nb::setFogParamDefault(); }
void setFogParamDefault_0x1089aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFogParamDefault(m, c, r); }
void lift_d1::fogSetFogColorMulRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089b60u); nb::fogSetFogColorMulRatio(e.f(12)); }
void fogSetFogColorMulRatio_0x1089b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fogSetFogColorMulRatio(m, c, r); }
void lift_d1::getFogFactor0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089b70u); e.sf(0, nb::getFogFactor0()); }
void getFogFactor0_0x1089b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFactor0(m, c, r); }
void lift_d1::getFogFactor1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089bb0u); e.sf(0, nb::getFogFactor1()); }
void getFogFactor1_0x1089bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFogFactor1(m, c, r); }
void feedbackBlur_0x1089bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089bf8u); e.si(2, nb::feedbackBlur(e.l(4), e.i(29))); }
void lift_d1::feedbackBlur2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089e50u); e.sf(0, nb::feedbackBlur2(e.l(4), e.i(29))); }
void feedbackBlur2_0x1089e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::feedbackBlur2(m, c, r); }
void lift_d1::screenBrightness(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a0e0u); e.sf(0, nb::screenBrightness(e.i(4), e.i(29))); }
void screenBrightness_0x108a0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::screenBrightness(m, c, r); }
void lift_d1::fadeScreen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a408u); nb::fadeScreen(e.f(12), e.i(29)); }
void fadeScreen_0x108a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeScreen(m, c, r); }
void lift_d1::drawDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a588u); e.sf(0, nb::drawDemoBar(e.l(4), e.i(5), e.f(12), e.i(29))); }
void drawDemoBar_0x108a588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drawDemoBar(m, c, r); }
void lift_d1::GetBlurRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b108u); e.sf(0, nb::GetBlurRadius(e.i(4), e.f(12), e.f(13))); }
void GetBlurRadius_0x108b108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBlurRadius(m, c, r); }
void a6ad::skipBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b960u); nb::skipBlur(e.i(4)); }
void skipBlur_0x108b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::skipBlur(m, c, r); }
void lift_d1::setFadeColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b970u); e.si(2, nb::setFadeColor(e.i(4))); }
void setFadeColor_0x108b970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeColor(m, c, r); }
void lift_d1::setFadeLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b9b8u); nb::setFadeLayer(e.i(4)); }
void setFadeLayer_0x108b9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeLayer(m, c, r); }
void lift_d1::getCameraBlurSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba28u); e.si(2, nb::getCameraBlurSw()); }
void getCameraBlurSw_0x108ba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getCameraBlurSw(m, c, r); }
void lift_d1::getBlurAlsoChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba38u); e.si(2, nb::getBlurAlsoChara()); }
void getBlurAlsoChara_0x108ba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurAlsoChara(m, c, r); }
void lift_d1::getBlurWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba48u); e.si(2, nb::getBlurWorkSize()); }
void getBlurWorkSize_0x108ba48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurWorkSize(m, c, r); }
void lift_d1::getNBlurPlanes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba58u); e.si(2, nb::getNBlurPlanes()); }
void getNBlurPlanes_0x108ba58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNBlurPlanes(m, c, r); }
void lift_d1::getBlurIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba68u); e.si(2, nb::getBlurIntensity()); }
void getBlurIntensity_0x108ba68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurIntensity(m, c, r); }
void lift_d1::getBlurZBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba78u); e.si(2, nb::getBlurZBase()); }
void getBlurZBase_0x108ba78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurZBase(m, c, r); }
void lift_d1::getBlurMinThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba88u); e.si(2, nb::getBlurMinThreshold()); }
void getBlurMinThreshold_0x108ba88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurMinThreshold(m, c, r); }
void lift_d1::getBlurMaxThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ba98u); e.si(2, nb::getBlurMaxThreshold()); }
void getBlurMaxThreshold_0x108ba98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurMaxThreshold(m, c, r); }
void lift_d1::getBlurShutterSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108baa8u); e.si(2, nb::getBlurShutterSpeed()); }
void getBlurShutterSpeed_0x108baa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurShutterSpeed(m, c, r); }
void lift_d1::getBlurXYZRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bab8u); e.si(2, nb::getBlurXYZRatio()); }
void getBlurXYZRatio_0x108bab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurXYZRatio(m, c, r); }
void lift_d1::getBlurCamMoveThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bac8u); e.si(2, nb::getBlurCamMoveThreshold()); }
void getBlurCamMoveThreshold_0x108bac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlurCamMoveThreshold(m, c, r); }
void a9ad::getBankAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108bad8u); float r1; e.si(2, nb::getBankAngle(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getBankAngle_0x108bad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::getBankAngle(m, c, r); }
void lift_d1::manager_sub_0108CD80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108cd80u); e.sf(0, nb::manager_sub_0108CD80(e.f(0), e.i(29))); }
void manager_sub_0108CD80_0x108cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0108CD80(m, c, r); }
void lift_d1::glBlendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108d150u); nb::glBlendFunc(e.i(4), e.i(5)); }
void glBlendFunc_0x108d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glBlendFunc(m, c, r); }
void a6ad::glNormal3fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e5f0u); float r1; e.sl(2, nb::glNormal3fv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void glNormal3fv_0x108e5f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal3fv(m, c, r); }
void a6ad::glNormal4f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e6a0u); e.sl(2, nb::glNormal4f(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void glNormal4f_0x108e6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal4f(m, c, r); }
void a6ad::glNormal4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e730u); e.sl(2, nb::glNormal4fv(e.i(4))); }
void glNormal4fv_0x108e730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glNormal4fv(m, c, r); }
void a6ad::glColor3f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e7b0u); float r1; e.si(2, nb::glColor3f(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void glColor3f_0x108e7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glColor3f(m, c, r); }
void a6ad::glColor3fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e830u); float r1; e.si(2, nb::glColor3fv(e.i(4), r1)); e.sf(0, r1); }
void glColor3fv_0x108e830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glColor3fv(m, c, r); }
void lift_d1::glColor4f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e8b8u); float r1; e.si(2, nb::glColor4f(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void glColor4f_0x108e8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glColor4f(m, c, r); }
void lift_d1::glColor4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e938u); float r1; e.si(2, nb::glColor4fv(e.i(4), r1)); e.sf(0, r1); }
void glColor4fv_0x108e938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glColor4fv(m, c, r); }
void lift_d1::glTexCoord2f(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e9c8u); e.sf(0, nb::glTexCoord2f(e.f(12), e.f(13))); }
void glTexCoord2f_0x108e9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glTexCoord2f(m, c, r); }
void lift_d1::glTexCoord2fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108e9f0u); e.sf(0, nb::glTexCoord2fv(e.i(4))); }
void glTexCoord2fv_0x108e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glTexCoord2fv(m, c, r); }
void glVertex2fv_0x108eab0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eab0u); float r1; e.si(2, nb::glVertex2fv(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::glVertex4fv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eca0u); e.sf(0, nb::glVertex4fv(e.i(4), e.i(29))); }
void glVertex4fv_0x108eca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glVertex4fv(m, c, r); }
void a6ad::glGetColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ece8u); float r1; e.si(2, nb::glGetColor(e.i(4), r1)); e.sf(0, r1); }
void glGetColor_0x108ece8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetColor(m, c, r); }
void a6ad::glGetZTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ed40u); e.si(2, nb::glGetZTest()); }
void glGetZTest_0x108ed40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetZTest(m, c, r); }
void a6ad::glLoadIdentity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ed50u); nb::glLoadIdentity(); }
void glLoadIdentity_0x108ed50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glLoadIdentity(m, c, r); }
void a6ad::glGetMatrixf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eda8u); e.si(2, nb::glGetMatrixf(e.i(4))); }
void glGetMatrixf_0x108eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetMatrixf(m, c, r); }
void a6ad::glPushMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108edd8u); e.si(2, nb::glPushMatrix()); }
void glPushMatrix_0x108edd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glPushMatrix(m, c, r); }
void a6ad::glPopMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ee38u); e.si(2, nb::glPopMatrix()); }
void glPopMatrix_0x108ee38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glPopMatrix(m, c, r); }
void a6ad::glTranslatef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108ee58u); float r1; e.si(2, nb::glTranslatef(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void glTranslatef_0x108ee58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glTranslatef(m, c, r); }
void a7ad::glScalef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108eec8u); float r1; e.si(2, nb::glScalef(e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void glScalef_0x108eec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::glScalef(m, c, r); }
void lift_d1::glSetReg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3c0u); e.si(2, nb::glSetReg(e.l(4), e.l(5))); }
void glSetReg_0x108f3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::glSetReg(m, c, r); }
void a6ad::glGetCurrentMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108f3f0u); e.si(2, nb::glGetCurrentMatrix(e.i(4))); }
void glGetCurrentMatrix_0x108f3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::glGetCurrentMatrix(m, c, r); }
#endif
