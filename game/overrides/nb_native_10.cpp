// nb_native_10.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x1084e08u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x1084e10u);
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
    slot::texResetVRAMRequest(1024, fr, xd, nd, 0x10853d0u);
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
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x1085468u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x1085470u);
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
    const int32_t n11 = slot::getDrawScreenWidth(xd, nd, 0x1085558u);
    const int32_t n12 = slot::getDrawScreenHeight(xd, nd, 0x1085560u);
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
int32_t bossDeathEffectBegin(float x1, uint32_t sp, float &r_f0)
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x10856a8u);
    at<int32_t>(fr + 196) = n3;
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x10856b0u);
    at<int32_t>(fr + 200) = n4;
    at<int32_t>(fr + 204) = 0;
    const int32_t n5 = slot::getFrameBufferSize(xd, nd, 0x10856bcu);
    at<int32_t>(fr + 208) = n5 >> 11;
    const int32_t n6 = slot::getFrameBufferSize(xd, nd, 0x10856c8u);
    at<int32_t>(fr + 220) = 9;
    at<int32_t>(fr + 216) = 9;
    at<int32_t>(fr + 212) = n6 >> 6;
    const int32_t n7 = slot::getDrawScreenWidth(xd, nd, 0x10856dcu);
    at<int32_t>(fr + 224) = n7;
    const int32_t n8 = slot::getDrawScreenHeight(xd, nd, 0x10856e4u);
    at<int32_t>(fr + 228) = n8;
    at<int32_t>(fr + 232) = 0;
    const int32_t n9 = slot::getFrameBufferSize(xd, nd, 0x10856f0u);
    const int32_t n10 = slot::getDrawScreenWidth(xd, nd, 0x10856f8u);
    const int32_t n11 = slot::getDrawScreenHeight(xd, nd, 0x1085700u);
    at<int32_t>(fr + 236) = (n9 >> 11) + (n10 * n11 >> 11);
    const int32_t n12 = slot::getFrameBufferSize(xd, nd, 0x1085718u);
    const int32_t n13 = slot::getDrawScreenWidth(xd, nd, 0x1085720u);
    const int32_t n14 = slot::getDrawScreenHeight(xd, nd, 0x1085728u);
    at<int32_t>(fr + 256) = 256;
    at<int32_t>(fr + 252) = 256;
    at<int32_t>(fr + 248) = 8;
    at<int32_t>(fr + 244) = 8;
    at<int32_t>(fr + 240) = (n12 >> 6) + (n13 * n14 >> 6);
    at<int32_t>(fr + 260) = 0;
    const int32_t n15 = slot::getFrameBufferSize(xd, nd, 0x108575cu);
    const int32_t n16 = slot::getDrawScreenWidth(xd, nd, 0x1085764u);
    const int32_t n17 = slot::getDrawScreenHeight(xd, nd, 0x108576cu);
    at<int32_t>(fr + 264) = (n15 >> 11) + (n16 * n17 >> 11) + 32;
    const int32_t n18 = slot::getFrameBufferSize(xd, nd, 0x1085788u);
    const int32_t n19 = slot::getDrawScreenWidth(xd, nd, 0x1085790u);
    const int32_t n20 = slot::getDrawScreenHeight(xd, nd, 0x1085798u);
    at<int32_t>(fr + 276) = 7;
    at<int32_t>(fr + 284) = 128;
    at<int32_t>(fr + 272) = 7;
    at<int32_t>(fr + 280) = 128;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 268) = (n18 >> 6) + (n19 * n20 >> 6) + 1024;
    const int32_t n21 = slot::getFrameBufferSize(xd, nd, 0x10857d0u);
    const int32_t n22 = slot::getDrawScreenWidth(xd, nd, 0x10857d8u);
    const int32_t n23 = slot::getDrawScreenHeight(xd, nd, 0x10857e0u);
    at<int32_t>(fr + 292) = (n21 >> 11) + (n22 * n23 >> 11) + 40;
    const int32_t n24 = slot::getFrameBufferSize(xd, nd, 0x10857fcu);
    const int32_t n25 = slot::getDrawScreenWidth(xd, nd, 0x1085804u);
    const int32_t n26 = slot::getDrawScreenHeight(xd, nd, 0x108580cu);
    at<int32_t>(fr + 300) = 6;
    at<int32_t>(fr + 304) = 6;
    at<int32_t>(fr + 308) = 64;
    at<int32_t>(fr + 312) = 64;
    at<int32_t>(fr + 316) = 0;
    at<int32_t>(fr + 296) = (n24 >> 6) + (n25 * n26 >> 6) + 1280;
    const int32_t n27 = slot::getFrameBufferSize(xd, nd, 0x108583cu);
    const int32_t n28 = slot::getDrawScreenWidth(xd, nd, 0x1085844u);
    const int32_t n29 = slot::getDrawScreenHeight(xd, nd, 0x108584cu);
    at<int32_t>(fr + 320) = (n27 >> 11) + (n28 * n29 >> 11) + 42;
    const int32_t n30 = slot::getFrameBufferSize(xd, nd, 0x1085868u);
    const int32_t n31 = slot::getDrawScreenWidth(xd, nd, 0x1085870u);
    float x3{};
    const int32_t n32 = slot::getDrawScreenHeight(x3, nd, 0x1085878u);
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
    {
        r_f0 = x3;
        return n33;
    }
    slot::iosDlPushLayer(8ull, w3, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1085910u);
    const int32_t n34 = slot::getDrawScreenWidth(xd, nd, 0x1085918u);
    const int32_t n35 = slot::getDrawScreenHeight(xd, nd, 0x1085920u);
    slot::texResetVRAMRequest(n34 * n35 + 86016 >> 6, fr, xd, nd, 0x1085938u);
    if ((g::i32_01186290 & 1) != 0)
    {
        if (0.0f < x2)
            g::f32_01186298 = fin(g::f32_01186298) + fin(g::f32_0118629c) * x2;
        if (1.0f <= fin(g::f32_01186298))
            g::f32_01186298 = 1.0f;
        gsRegBegin();
        const int32_t n36 = getFrameBufferSizeFBP();
        const int32_t n37 = slot::getDrawScreenWidth(xd, nd, 0x10859a8u);
        const int32_t n38 = slot::getDrawScreenHeight(xd, nd, 0x10859b0u);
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
        slot::glBegin(6, fr, xd, nd, 0x1085aa8u);
        lib::memset(fr + 176, 0, 16);
        at<float>(fr + 188) = 1.0f;
        lib::memset(fr + 192, 0, 16);
        const float x4 = g::f32_01214744;
        const float x5 = g::f32_01214740;
        at<float>(fr + 204) = 1.0f;
        const float x6 = fin(x4) * 256.0f - 128.0f;
        const float x7 = fin(x5) * 256.0f - 128.0f;
        glColor4fv(fr + 192, xd);
        slot::glVertex2f(x7, x6, fr, xd, nd, 0x1085b0cu);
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
            slot::glVertex2f(x7 + fin(x11) * 256.0f * x12, x6 + fin(x10) * 256.0f * x12, fr, xd, nd, 0x1085b64u);
            if (n39 + 1 >= 16)
                break;
            n39 += 1;
        }
        float x13{};
        slot::iosGetCosf(0.0f, x13, nd, 0x1085b84u);
        const float x14 = g::f32_01186298;
        float x15{};
        slot::iosGetSinf(0.0f, x15, nd, 0x1085b98u);
        slot::glVertex2f(x7 + fin(x13) * 256.0f * fin(x14), x6 + fin(x15) * 256.0f * fin(g::f32_01186298), fr, xd, nd, 0x1085bb4u);
        slot::glEnd(fr, xd, nd, 0x1085bbcu);
        slot::glEnable(2, xd, nd, 0x1085bc4u);
    }
    gsRegBegin();
    const int32_t n40 = slot::getFrameBufferSize(xd, nd, 0x1085bd4u);
    const int32_t n41 = slot::getDrawScreenWidth(xd, nd, 0x1085bdcu);
    slot::gsReg(0x4cull, sx64(n40 >> 11) | sx64(n41 >> 6 & 0x3fu) << 16, xd, nd, 0x1085bf8u);
    const uint32_t n42 = slot::getDrawScreenWidth(xd, nd, 0x1085c00u);
    const uint32_t n43 = slot::getDrawScreenHeight(xd, nd, 0x1085c08u);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n42 + (n42 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)((n43 >> 31) + n43) >> 1) << 4) << 32, xd, nd, 0x1085c40u);
    const int32_t n44 = slot::getDrawScreenWidth(xd, nd, 0x1085c48u);
    const int32_t n45 = slot::getDrawScreenHeight(xd, nd, 0x1085c50u);
    slot::gsReg(0x40ull, sx64(n44 - 1) << 16 | sx64(n45 - 1) << 48, xd, nd, 0x1085c6cu);
    const int32_t n46 = slot::getFrameBufferSize(xd, nd, 0x1085c74u);
    const int32_t n47 = slot::getDrawScreenWidth(xd, nd, 0x1085c7cu);
    slot::gsReg(0x4dull, sx64(n46 >> 11) | sx64(n47 >> 6 & 0x3fu) << 16, xd, nd, 0x1085c98u);
    const uint32_t n48 = slot::getDrawScreenWidth(xd, nd, 0x1085ca0u);
    const uint32_t n49 = slot::getDrawScreenHeight(xd, nd, 0x1085ca8u);
    slot::gsReg(0x19ull, sx64(2048 - ((int32_t)(n48 + (n48 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)((n49 >> 31) + n49) >> 1) << 4) << 32, xd, nd, 0x1085ce0u);
    const int32_t n50 = slot::getDrawScreenWidth(xd, nd, 0x1085ce8u);
    const int32_t n51 = slot::getDrawScreenHeight(xd, nd, 0x1085cf0u);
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
    n33 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x3, nd, 0x1085e00u);
    r_f0 = x3;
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

// fsEffectManagerSetDemoParam (0x1088d60)
void fsEffectManagerSetDemoParam(gptr<S2998> p1)
{
    const int32_t n1 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const int32_t n2 = p1->i32_0008 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n2));
    int32_t n3{};
    if (p4 == 0)
        n3 = 0;
    else
        n3 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    if (p3 != 0)
    {
        const uint32_t p5 = g::i32_011862f0;
        if (p5 == 0)
            g::i32_011862f0 = p3;
        else
        {
            if (at<int32_t>(p3 + 4) << 4 < at<int32_t>(p5 + 4) << 4)
            {
                g::i32_011862f4 = n3;
                return;
            }
            g::i32_011862f0 = p3;
        }
    }
    g::i32_011862f4 = n3;
}

// fsEffectReset (0x1088e38)
int32_t fsEffectReset(uint32_t sp, float &r_f0)
{
    skipBlur(1);
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::solarFlareReset(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// fsEffectDefault (0x1088e58)
int32_t fsEffectDefault()
{
    const int32_t n1 = linked<0x1088e5cu, 0x1088e64u>();
    if ((g::i32_001e0ed4 == n1 ? 0 : n1) == 0)
        return 18939904;
    if (18958160 == 0)
        return 18350080;
    const uint32_t p1 = g::i32_011862f0;
    if (p1 == 0)
    {
        g::i32_011862f0 = 18958160;
        return p1;
    }
    const bool b1 = g::i32_01214754 << 4 < at<int32_t>(p1 + 4) << 4;
    const int32_t n2 = (int32_t)(b1);
    if (!b1)
    {
        g::i32_011862f0 = 18958160;
        return n2;
    }
    return n2;
}

// fsEffectManagerInit (0x1088eb8)
void fsEffectManagerInit()
{
    const uint32_t p1 = at<int32_t>(linked<0x1088eb8u, 0x1088ebcu>());
    if (p1 == 0)
        return;
    if (((p1 | 0x1214750u) & 7) == 0)
    {
        uint32_t p2 = p1;
        uint32_t p3 = 18958160;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == p1 + 96)
                return;
            p2 += 32;
            p3 += 32;
        }
    }
    uint32_t p4 = p1;
    uint32_t p5 = 18958160;
    for (;;)
    {
        const uint64_t w4 = at<un64>(p4 + 8);
        const uint64_t w5 = at<un64>(p4 + 16);
        const uint64_t w6 = at<un64>(p4 + 24);
        at<un64>(p5) = at<un64>(p4);
        at<un64>(p5 + 8) = w4;
        at<un64>(p5 + 16) = w5;
        at<un64>(p5 + 24) = w6;
        if (p4 + 32 == p1 + 96)
            return;
        p4 += 32;
        p5 += 32;
    }
}

// initFsEffect (0x1088f80)
int32_t initFsEffect(gptr<S3008> p1)
{
    gptr<S9560> p2{};
    uint32_t n1{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    p2 = p1->p_0010;
    if ((p2->i32_0004 & 0xf0000000u) == 0)
        n1 = linkhi<0x1088f94u>();
    else
    {
        if (p2 == 0)
        {
            p3 = at<int32_t>(linked<0x1088f94u, 0x1088f9cu>());
            goto L_1089054;
        }
        if ((((uint32_t)p2 | 0x1214750u) & 7) == 0)
        {
            p4 = p2;
            p5 = 18958160;
            for (;;)
            {
                w1 = at<uint64_t>(p4 + 8);
                w2 = at<uint64_t>(p4 + 16);
                w3 = at<uint64_t>(p4 + 24);
                at<uint64_t>(p5) = at<uint64_t>(p4);
                at<uint64_t>(p5 + 8) = w1;
                at<uint64_t>(p5 + 16) = w2;
                at<uint64_t>(p5 + 24) = w3;
                if (p4 + 32 == (uint32_t)p2 + 96)
                    break;
                p4 += 32;
                p5 += 32;
            }
            n1 = linkhi<0x108904cu>();
        }
        else
        {
            p6 = p2;
            p7 = 18958160;
            for (;;)
            {
                w4 = at<un64>(p6 + 8);
                w5 = at<un64>(p6 + 16);
                w6 = at<un64>(p6 + 24);
                at<un64>(p7) = at<un64>(p6);
                at<un64>(p7 + 8) = w4;
                at<un64>(p7 + 16) = w5;
                at<un64>(p7 + 24) = w6;
                if (p6 + 32 == (uint32_t)p2 + 96)
                    break;
                p6 += 32;
                p7 += 32;
            }
            n1 = linkhi<0x1089010u>();
        }
    }
    p3 = at<int32_t>(n1 + linklo<0x1089050u>());
L_1089054:;
    if (p3 == 0)
        return p3;
    if (((p3 | 0x1214750u) & 7) == 0)
    {
        p8 = p3;
        p9 = 18958160;
        for (;;)
        {
            w7 = at<uint64_t>(p8 + 8);
            w8 = at<uint64_t>(p8 + 16);
            w9 = at<uint64_t>(p8 + 24);
            at<uint64_t>(p9) = at<uint64_t>(p8);
            at<uint64_t>(p9 + 8) = w7;
            at<uint64_t>(p9 + 16) = w8;
            at<uint64_t>(p9 + 24) = w9;
            if (p8 + 32 == p3 + 96)
                return p3 + 96;
            p8 += 32;
            p9 += 32;
        }
    }
    p10 = p3;
    p11 = 18958160;
    for (;;)
    {
        w10 = at<un64>(p10 + 8);
        w11 = at<un64>(p10 + 16);
        w12 = at<un64>(p10 + 24);
        at<un64>(p11) = at<un64>(p10);
        at<un64>(p11 + 8) = w10;
        at<un64>(p11 + 16) = w11;
        at<un64>(p11 + 24) = w12;
        if (p10 + 32 == p3 + 96)
            return p3 + 96;
        p10 += 32;
        p11 += 32;
    }
}

// initFogEffect (0x1089120)
uint64_t initFogEffect(gptr<S3009> p1)
{
    const gptr<S9561> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000;
    if (n1 == 0)
        return sx64(n1);
    float x1{};
    if (fin(p2->f32_0004) == -1.0f)
        x1 = p2->f32_0008;
    else
    {
        const int32_t n2 = getFogNearDist();
        at<float>(n2) = p2->f32_0004;
        x1 = p2->f32_0008;
    }
    float x2{};
    if (fin(x1) == -1.0f)
        x2 = p2->f32_000c;
    else
    {
        const int32_t n3 = getFogFarDist();
        at<float>(n3) = p2->f32_0008;
        x2 = p2->f32_000c;
    }
    float x3{};
    if (fin(x2) == -1.0f)
        x3 = p2->f32_0010;
    else
    {
        const int32_t n4 = getFogNearRate();
        at<float>(n4) = p2->f32_000c;
        x3 = p2->f32_0010;
    }
    int32_t n5{};
    if (fin(x3) == -1.0f)
        n5 = p2->i32_0014;
    else
    {
        const int32_t n6 = getFogFarRate();
        at<float>(n6) = p2->f32_0010;
        n5 = p2->i32_0014;
    }
    int32_t n7{};
    if (n5 == -1)
        n7 = p2->i32_0018;
    else
    {
        const int32_t n8 = getFogColorR();
        at<int32_t>(n8) = p2->i32_0014;
        n7 = p2->i32_0018;
    }
    int32_t n9{};
    if (n7 == -1)
        n9 = p2->i32_001c;
    else
    {
        const int32_t n10 = getFogColorG();
        at<int32_t>(n10) = p2->i32_0018;
        n9 = p2->i32_001c;
    }
    int32_t n11{};
    if (n9 == -1)
        n11 = p2->i32_0020;
    else
    {
        const int32_t n12 = getFogColorB();
        at<int32_t>(n12) = p2->i32_001c;
        n11 = p2->i32_0020;
    }
    if (n11 != -1)
    {
        const int32_t n13 = getFogOffset();
        at<int32_t>(n13) = p2->i32_0020;
    }
    float xd{};
    return changeFogParam(xd);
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

// manager_sub_010892E8 (0x10892e8)
void manager_sub_010892E8(gptr<S3017> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        if (p1 != 0)
        {
            const uint32_t p2 = g::i32_011862f0;
            if (p2 == 0)
                g::i32_011862f0 = p1;
            else if (!(p1->i32_0004 << 4 < at<int32_t>(p2 + 4) << 4))
                g::i32_011862f0 = p1;
        }
        uint32_t nd{};
        float xd{};
        slot::isysSleepSubThread(fr, xd, nd, 0x1089338u);
    }
}

// manager_sub_01089340 (0x1089340)
void manager_sub_01089340(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<un64>(fr) = at<un64>(n1);
    uint32_t nd{};
    float xd{};
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x108936cu);
    int32_t n9 = at<int32_t>(fr + 4);
    for (;;)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(fr);
        if (at<int8_t>(n9) != 1 && p1 != 0)
        {
            const uint32_t p2 = g::i32_011862f0;
            if (p2 == 0)
                g::i32_011862f0 = p1;
            else if (!(at<int32_t>(p1 + 4) << 4 < at<int32_t>(p2 + 4) << 4))
                g::i32_011862f0 = p1;
        }
        slot::isysSleepSubThread(fr, xd, nd, 0x10893b4u);
        n9 = at<int32_t>(fr + 4);
    }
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
void drawDemoBar(uint64_t w1, int32_t n1, float x1, uint32_t sp)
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
        return;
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
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// cameraBlur (0x108b188)
float cameraBlur(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    float x6 = vu.get(43);
    const uint32_t fr = sp - 176;
    float x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    uint32_t nd{}, n2{}, n3{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint64_t w3{}, w4{}, w5{};
    q128 q1{}, q2{};
    x7 = fin(x1);
    n2 = slot::getDrawScreenWidth(xd, nd, 0x108b1d4u);
    n3 = slot::getDrawScreenHeight(xd, nd, 0x108b1dcu);
    n4 = (g::i32_0118635c << 8) + 256;
    if (n1 != 0 || x7 != 0.0f)
    {
        n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x108b20cu);
        p1 = n5;
        p2 = 18958352;
        for (;;)
        {
            w3 = at<uint64_t>(p1 + 8);
            w4 = at<uint64_t>(p1 + 16);
            w5 = at<uint64_t>(p1 + 24);
            at<uint64_t>(p2) = at<uint64_t>(p1);
            at<uint64_t>(p2 + 8) = w3;
            at<uint64_t>(p2 + 16) = w4;
            at<uint64_t>(p2 + 24) = w5;
            if (p1 + 32 == n5 + 1696)
                break;
            p1 += 32;
            p2 += 32;
        }
    }
    if (g::i32_01186354 != 0)
    {
        x8 = g::f32_0118636c;
        x9 = g::f32_01186368;
        if (fin(x9) == fin(x8))
        {
            gluGetLookAtPosition(fr, x9);
            x10 = vusub(fin(g::f32_01214950), fin(g::f32_01214980));
            x11 = vusub(fin(g::f32_01214954), fin(g::f32_01214984));
            x12 = vusub(fin(g::f32_01214958), fin(g::f32_01214988));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)))) >= 0.0f)
            {
                x13 = vusub(fin(g::f32_01214950), fin(g::f32_01214980));
                x14 = vusub(fin(g::f32_01214954), fin(g::f32_01214984));
                x15 = vusub(fin(g::f32_01214958), fin(g::f32_01214988));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15)));
                if (fin(g::f32_01186380) >= vusqrt(x2))
                    goto L_108b420;
            }
            else
            {
                x16 = vusub(fin(g::f32_01214950), fin(g::f32_01214980));
                x17 = vusub(fin(g::f32_01214954), fin(g::f32_01214984));
                x18 = vusub(fin(g::f32_01214958), fin(g::f32_01214988));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)));
                if (fin(g::f32_01186380) >= -vusqrt(x2))
                    goto L_108b420;
            }
            n6 = 7;
            n7 = 18960092;
            for (;;)
            {
                at<int32_t>(n7) = 0;
                if (n6 - 1 < 0)
                    break;
                n6 -= 1;
                n7 -= 4;
            }
            x19 = g::f32_01186368;
            goto L_108b400;
L_108b420:;
            x20 = vusub(fin(g::f32_01214950), fin(g::f32_01214eb0));
            x21 = vusub(fin(g::f32_01214954), fin(g::f32_01214eb4));
            x22 = vusub(fin(g::f32_01214958), fin(g::f32_01214eb8));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)))) >= 0.0f)
            {
                x23 = vusub(fin(g::f32_01214950), fin(g::f32_01214eb0));
                x24 = vusub(fin(g::f32_01214954), fin(g::f32_01214eb4));
                x25 = vusub(fin(g::f32_01214958), fin(g::f32_01214eb8));
                x26 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
            }
            else
            {
                x27 = vusub(fin(g::f32_01214950), fin(g::f32_01214eb0));
                x28 = vusub(fin(g::f32_01214954), fin(g::f32_01214eb4));
                x29 = vusub(fin(g::f32_01214958), fin(g::f32_01214eb8));
                x26 = -vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
            }
            x30 = GetBlurRadius(18958352, x26, 1.0f);
            x31 = fin(g::f32_01214eb0);
            x32 = fin(g::f32_01214eb4);
            x33 = fin(g::f32_01214eb8);
            x34 = g::f32_01214ebc;
            x35 = fin(x34);
            x36 = vuadd(vuadd(vuadd(vumul(fin(g::f32_01214e74), x31), vumul(fin(g::f32_01214e84), x32)), vumul(fin(g::f32_01214e94), x33)), vumul(fin(g::f32_01214ea4), x35));
            x37 = vuadd(vuadd(vuadd(vumul(fin(g::f32_01214e78), x31), vumul(fin(g::f32_01214e88), x32)), vumul(fin(g::f32_01214e98), x33)), vumul(fin(g::f32_01214ea8), x35));
            x38 = vuadd(vuadd(vuadd(vumul(fin(g::f32_01214e7c), x31), vumul(fin(g::f32_01214e8c), x32)), vumul(fin(g::f32_01214e9c), x33)), vumul(fin(g::f32_01214eac), x35));
            g::f32_01214eb0 = vuadd(vuadd(vuadd(vumul(fin(g::f32_01214e70), x31), vumul(fin(g::f32_01214e80), x32)), vumul(fin(g::f32_01214e90), x33)), vumul(fin(g::f32_01214ea0), x35));
            g::f32_01214eb4 = x36;
            g::f32_01214eb8 = x37;
            g::f32_01214ebc = x38;
            x39 = fdiv(1.0f, fin(g::f32_01214ebc));
            x40 = g::f32_01214eb4;
            x41 = g::f32_01214eb8;
            x42 = g::f32_01214ebc;
            g::f32_01214eb0 = vumul(fin(g::f32_01214eb0), x39);
            g::f32_01214eb4 = vumul(fin(x40), x39);
            g::f32_01214eb8 = vumul(fin(x41), x39);
            g::f32_01214ebc = x42;
            n8 = 0 - toint(fin(g::f32_01214eb4) - 2048.0f);
            n9 = 0 - toint(fin(g::f32_01214eb0) - 2048.0f);
            p3 = fr;
            x43 = vusub(fin(g::f32_01214950), fin(at<float>(p3)));
            x44 = vusub(fin(g::f32_01214954), fin(at<float>(p3 + 4)));
            x45 = vusub(fin(g::f32_01214958), fin(at<float>(p3 + 8)));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)))) >= 0.0f)
            {
                p4 = fr;
                x46 = vusub(fin(g::f32_01214950), fin(at<float>(p4)));
                x47 = vusub(fin(g::f32_01214954), fin(at<float>(p4 + 4)));
                x48 = vusub(fin(g::f32_01214958), fin(at<float>(p4 + 8)));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x46, x46)), vumul(1.0f, vumul(x47, x47))), vumul(1.0f, vumul(x48, x48)));
                x49 = vusqrt(x2);
            }
            else
            {
                p5 = fr;
                x50 = vusub(fin(g::f32_01214950), fin(at<float>(p5)));
                x51 = vusub(fin(g::f32_01214954), fin(at<float>(p5 + 4)));
                x52 = vusub(fin(g::f32_01214958), fin(at<float>(p5 + 8)));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
                x49 = -vusqrt(x2);
            }
            vu.set(35, x34);
            vu.set(41, x36);
            vu.set(42, x37);
            vu.set(43, x38);
            x53 = GetBlurRadius(18958352, x49, 1.0f);
            x54 = (fdiv(fin(x53), fin(x30)) - 1.0f) * fin(g::f32_0118637c) + 1.0f;
            if (x54 < 0.79999995f)
                x54 = 0.79999995f;
            if (1.1999999f < x54)
                x54 = 1.1999999f;
            q1 = at<q128>(fr);
            g::q_01214eb0 = q1;
            x55 = fin(g::f32_01214970);
            x56 = fin(g::f32_01214974);
            x57 = fin(g::f32_01214978);
            x58 = fin(g::f32_0121497c);
            x59 = g::f32_012149b4;
            x60 = g::f32_012149b8;
            x61 = g::f32_012149bc;
            x62 = g::f32_012149c4;
            x63 = g::f32_012149c8;
            x64 = g::f32_012149cc;
            x65 = g::f32_012149d4;
            x66 = g::f32_012149d8;
            x67 = g::f32_012149dc;
            x68 = g::f32_012149e4;
            x69 = g::f32_012149e8;
            x70 = g::f32_012149ec;
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(g::f32_012149b0), x55), vumul(fin(g::f32_012149c0), x56)), vumul(fin(g::f32_012149d0), x57)), vumul(fin(g::f32_012149e0), x58));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x59), x55), vumul(fin(x62), x56)), vumul(fin(x65), x57)), vumul(fin(x68), x58));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x60), x55), vumul(fin(x63), x56)), vumul(fin(x66), x57)), vumul(fin(x69), x58));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x61), x55), vumul(fin(x64), x56)), vumul(fin(x67), x57)), vumul(fin(x70), x58));
            x71 = at<float>(fr + 20);
            x72 = at<float>(fr + 16);
            vu.hset(2, q1.hi);
            slot::iosGetATan2fExact(x71, x72, fr, x73, nd, 0x108b6ccu);
            x74 = fin(g::f32_012149a0);
            x75 = fin(g::f32_012149a4);
            x76 = fin(g::f32_012149a8);
            x3 = g::f32_012149ac;
            x77 = fin(x3);
            x4 = vuadd(vuadd(vuadd(vumul(fin(g::f32_012149b4), x74), vumul(fin(g::f32_012149c4), x75)), vumul(fin(g::f32_012149d4), x76)), vumul(fin(g::f32_012149e4), x77));
            x5 = vuadd(vuadd(vuadd(vumul(fin(g::f32_012149b8), x74), vumul(fin(g::f32_012149c8), x75)), vumul(fin(g::f32_012149d8), x76)), vumul(fin(g::f32_012149e8), x77));
            x6 = vuadd(vuadd(vuadd(vumul(fin(g::f32_012149bc), x74), vumul(fin(g::f32_012149cc), x75)), vumul(fin(g::f32_012149dc), x76)), vumul(fin(g::f32_012149ec), x77));
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(g::f32_012149b0), x74), vumul(fin(g::f32_012149c0), x75)), vumul(fin(g::f32_012149d0), x76)), vumul(fin(g::f32_012149e0), x77));
            at<float>(fr + 36) = x4;
            at<float>(fr + 40) = x5;
            at<float>(fr + 44) = x6;
            slot::iosGetATan2fExact(at<float>(fr + 36), at<float>(fr + 32), fr, x78, nd, 0x108b70cu);
            x79 = fin(g::f32_01186370);
            x80 = fin(g::f32_01186374);
            x81 = (float)(int32_t)n2 * (x54 - 1.0f);
            x82 = x80 * x80 * 3.0f;
            x83 = x79 * x79 * 3.0f;
            x84 = (float)(n9 * n9 + n8 * n8) + x81 * x81;
            if (n9 == 0)
            {
                if (n8 != 0)
                {
                    n10 = n2 >> 31;
                    goto L_108b788;
                }
                if (x54 == 0.0f)
                    goto L_108b7d4;
            }
            n10 = n2 >> 31;
L_108b788:;
            n11 = n9 >= 0 ? int32_t(n9) : int32_t(0 - n9);
            if ((int32_t)(n2 + n10) >> 1 >= n11)
            {
                n12 = n8 >= 0 ? int32_t(n8) : int32_t(0 - n8);
                if ((int32_t)(n3 + (n3 >> 31)) >> 1 >= n12 && x84 >= x83)
                {
                    if (x84 >= x82)
                    {
                        x85 = 1.0f;
                        goto L_108b810;
                    }
                    x85 = fdiv(x84 - x83, x82 - x83);
                    goto L_108b810;
                }
            }
L_108b7d4:;
            x85 = 0.0f;
L_108b810:;
            n13 = 0.0f < x7 || n1 != 0 ? 1 : 0;
            p6 = 18960064;
            n14 = 6;
            x86 = 0.0f;
            for (;;)
            {
                if (n13 == 0)
                    x87 = at<float>(p6);
                else
                {
                    at<float>(p6) = at<float>(p6 + 4);
                    x87 = at<float>(p6);
                }
                x86 = x86 + fin(x87);
                if (n14 - 1 < 0)
                    break;
                p6 += 4;
                n14 -= 1;
            }
            if (n13 != 0)
            {
                g::f32_01214edc = x85;
                x86 += x85;
            }
            x88 = fin(g::f32_01186378);
            x89 = x86 * 0.125f;
            x90 = x88 * 0.005f;
            if (x89 <= x90)
            {
                w1 = q1.hi;
                goto L_108b91c;
            }
            x91 = x89 * x88;
            n15 = g::i32_01186358;
            n16 = g::i32_01186360;
            n17 = g::i32_01186364;
            vu.hset(2, q1.hi);
            vu.set(35, x3);
            vu.set(41, x4);
            vu.set(42, x5);
            vu.set(43, x6);
            slot::screenBlur(sx64(n15 == 0 ? 4 : 23), n4, n4, n16, toint((float)n9 * x91), toint((float)n8 * x91), n17, (fin(x73) - 1.5707963f - (fin(x78) - 1.5707963f)) * x91, (x54 - 1.0f) * x91 + 1.0f, fr, x90, nd, 0x108b918u);
            x3 = vu.get(35);
            x4 = vu.get(41);
            x5 = vu.get(42);
            x6 = vu.get(43);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            goto L_108b918;
        }
        g::f32_01186368 = x8;
        n18 = 7;
        n19 = 18960092;
        for (;;)
        {
            at<int32_t>(n19) = 0;
            if (n18 - 1 < 0)
                break;
            n18 -= 1;
            n19 -= 4;
        }
        x19 = g::f32_01186368;
L_108b400:;
    }
    else
    {
        n20 = 7;
        n21 = 18960092;
        for (;;)
        {
            at<int32_t>(n21) = 0;
            if (n20 - 1 < 0)
                break;
            n20 -= 1;
            n21 -= 4;
        }
        x19 = g::f32_01186368;
    }
    gluGetLookAtPosition(fr + 16, x19);
    q2 = at<q128>(fr + 16);
    g::q_01214eb0 = q2;
    w2 = q2.hi;
L_108b918:;
L_108b91c:;
    vu.set(31, x2);
    vu.set(35, x3);
    vu.set(41, x4);
    vu.set(42, x5);
    vu.set(43, x6);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x90;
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

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::bossDeathEffectBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1085640u); float r1; e.si(2, nb::bossDeathEffectBegin(e.f(12), e.i(29), r1)); e.sf(0, r1); }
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
void a6ad::fogEffectSetParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088b10u); e.si(2, nb::fogEffectSetParam(e.i(4))); }
void fogEffectSetParam_0x1088b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::fogEffectSetParam(m, c, r); }
void lift_d1::fsEffectCreateSetScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088b48u); nb::fsEffectCreateSetScript(e.i(5), e.i(6), e.i(29)); }
void fsEffectCreateSetScript_0x1088b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScript(m, c, r); }
void lift_d1::fsEffectCreateSetScriptSheetSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088bc0u); nb::fsEffectCreateSetScriptSheetSeg(e.i(5), e.i(6), e.i(29)); }
void fsEffectCreateSetScriptSheetSeg_0x1088bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptSheetSeg(m, c, r); }
void lift_d1::fsEffectCreateSetScriptWithPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088cb0u); nb::fsEffectCreateSetScriptWithPlayMode(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void fsEffectCreateSetScriptWithPlayMode_0x1088cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectCreateSetScriptWithPlayMode(m, c, r); }
void lift_d1::fsEffectManagerSetDemoParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088d60u); nb::fsEffectManagerSetDemoParam(e.i(4)); }
void fsEffectManagerSetDemoParam_0x1088d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectManagerSetDemoParam(m, c, r); }
void fsEffectReset_0x1088e38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088e38u); float r1; e.si(2, nb::fsEffectReset(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::fsEffectDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088e58u); e.si(2, nb::fsEffectDefault()); }
void fsEffectDefault_0x1088e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectDefault(m, c, r); }
void lift_d1::fsEffectManagerInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088eb8u); nb::fsEffectManagerInit(); }
void fsEffectManagerInit_0x1088eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fsEffectManagerInit(m, c, r); }
void lift_d1::initFsEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1088f80u); e.si(2, nb::initFsEffect(e.i(4))); }
void initFsEffect_0x1088f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initFsEffect(m, c, r); }
void lift_d1::deleteFsEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089118u); nb::deleteFsEffect(); }
void deleteFsEffect_0x1089118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteFsEffect(m, c, r); }
void lift_d1::initFogEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089120u); e.sl(2, nb::initFogEffect(e.i(4))); }
void initFogEffect_0x1089120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initFogEffect(m, c, r); }
void lift_d1::deleteFogEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089270u); nb::deleteFogEffect(); }
void deleteFogEffect_0x1089270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteFogEffect(m, c, r); }
void a6ad::getCurrentFsEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089278u); e.si(2, nb::getCurrentFsEffect()); }
void getCurrentFsEffect_0x1089278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCurrentFsEffect(m, c, r); }
void lift_d1::manager_sub_01089288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089288u); e.si(2, nb::manager_sub_01089288()); }
void manager_sub_01089288_0x1089288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01089288(m, c, r); }
void lift_d1::manager_sub_010892E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10892e8u); nb::manager_sub_010892E8(e.i(4), e.i(29)); }
void manager_sub_010892E8_0x10892e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010892E8(m, c, r); }
void lift_d1::manager_sub_01089340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1089340u); nb::manager_sub_01089340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_01089340_0x1089340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01089340(m, c, r); }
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
void lift_d1::drawDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108a588u); nb::drawDemoBar(e.l(4), e.i(5), e.f(12), e.i(29)); }
void drawDemoBar_0x108a588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::drawDemoBar(m, c, r); }
void lift_d1::GetBlurRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b108u); e.sf(0, nb::GetBlurRadius(e.i(4), e.f(12), e.f(13))); }
void GetBlurRadius_0x108b108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBlurRadius(m, c, r); }
void lift_d1::cameraBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b188u); e.sf(0, nb::cameraBlur(e.i(4), e.f(12), e.i(29))); }
void cameraBlur_0x108b188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::cameraBlur(m, c, r); }
void a6ad::skipBlur(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b960u); nb::skipBlur(e.i(4)); }
void skipBlur_0x108b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::skipBlur(m, c, r); }
void lift_d1::setFadeColor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b970u); e.si(2, nb::setFadeColor(e.i(4))); }
void setFadeColor_0x108b970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeColor(m, c, r); }
void lift_d1::setFadeLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x108b9b8u); nb::setFadeLayer(e.i(4)); }
void setFadeLayer_0x108b9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFadeLayer(m, c, r); }
#endif
