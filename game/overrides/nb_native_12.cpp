// nb_native_12.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010BA150 (0x10ba150)
void manager_sub_010BA150(gptr<S3621> p1, gptr<S3659> p2, gptr<S3660> p3, gptr<S3661> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{};
    uint32_t p5{};
    float x1{}, x2{}, x3{}, x4{};
    if (p1->i32_0008 != 1)
    {
        at<q128>(fr) = p1->q_0050;
        n1 = p2;
        p5 = p4;
        n2 = 0;
        n3 = (uint32_t)p1 + 80;
        for (;;)
        {
            x1 = at<float>(n1);
            x2 = fin(x1);
            x3 = fin(at<float>(p5 + 4)) * 0.017453292f;
            x4 = fin(at<float>(p5 + 8)) * 0.017453292f;
            if (0.0f > x2)
                x3 = x2 < x4 ? x4 : x1;
            else if (x3 >= x2)
                goto L_10ba1d8;
            x1 = x3;
L_10ba1d8:;
            at<float>(n3) = x1;
            if (n2 + 1 >= 3)
                return;
            n1 += 4;
            p5 += 24;
            n2 += 1;
            n3 += 4;
        }
    }
    p1->q_0050 = p3->q_0000;
}

// manager_sub_010BA1F0 (0x10ba1f0)
float manager_sub_010BA1F0(gptr<S3662> p1, gptr<S3663> p2, gptr<S3664> p3, gptr<S3665> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    uint32_t p5{}, n7{}, p6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    q128 q1{}, q2{};
    bool b1{}, b2{};
    x2 = fin(x1);
    lib::memset(fr, 0, 16);
    lib::memset(fr + 16, 0, 12);
    p1->q_0000 = p2->q_0020;
    p5 = p4;
    n1 = p3;
    n2 = fr;
    n3 = (uint32_t)p2 + 32;
    n4 = 0;
    for (;;)
    {
        x3 = at<float>(n1);
        x4 = fin(x3);
        x5 = fin(at<float>(p5 + 36)) * 0.017453292f;
        x6 = fin(at<float>(p5 + 4)) * 0.017453292f;
        x7 = fin(at<float>(p5 + 8)) * 0.017453292f;
        if (3.1415925f - x5 < x4 || x4 < x5 + -3.1415925f)
        {
            if (0.0f < fin(at<float>(n3)))
                at<float>(n2) = x7;
            else
                at<float>(n2) = x6;
        }
        else if (x7 >= x4)
        {
            if (x4 >= x6)
                at<float>(n2) = x3;
            else
                at<float>(n2) = x6;
        }
        else
            at<float>(n2) = x7;
        if (n4 + 1 >= 3)
            break;
        p5 += 40;
        n1 += 4;
        n2 += 4;
        n3 += 4;
        n4 += 1;
    }
    n5 = 0;
    n6 = (uint32_t)p2 + 32;
    for (;;)
    {
        n7 = n5 << 2;
        x8 = fin(at<float>(fr + n7)) - fin(at<float>(n6));
        if (x8 < 0.0f)
            x8 = -x8;
        at<float>(fr + 16 + n7) = x8;
        if (n5 + 1 >= 3)
            break;
        n5 += 1;
        n6 += 4;
    }
    n8 = p2->i32_0000;
    if (n8 == 0)
    {
        x8 = fin(p4->f32_000c) * 0.017453292f;
        if (!(x8 <= fin(at<float>(fr + 16))))
        {
            n9 = 1;
            for (;;)
            {
                if (n9 >= 3)
                    goto L_10ba428;
                x8 = fin(at<float>(n9 * 40 + (uint32_t)p4 + 12)) * 0.017453292f;
                if (x8 <= fin(at<float>(fr + 16 + (n9 << 2))))
                    break;
                n9 += 1;
            }
            q1 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q1;
            n8 = 1;
        }
        else
        {
            q2 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q2;
            n8 = 1;
        }
L_10ba428:;
    }
    if (n8 != 1)
        return x8;
    p6 = (uint32_t)p2 + 16;
    n10 = p4;
    n11 = fr + 16;
    n12 = fr;
    n13 = p1;
    n14 = 0;
    n15 = 1;
    for (;;)
    {
        x9 = manager_sub_010BA688(n10, at<float>(p6), at<float>(n11), x1);
        x10 = fin(x9);
        x11 = at<float>(n12);
        x12 = fin(x11);
        x13 = fin(at<float>(p6 + 16));
        at<float>(p6) = x9;
        if (x13 >= x12)
        {
            if (x12 >= x13)
            {
                at<float>(n13) = x11;
                goto L_10ba4bc;
            }
            x14 = fin(at<float>(n13)) - x10 * x2;
            at<float>(n13) = x14;
            b1 = x14 < x12;
        }
        else
        {
            x15 = fin(at<float>(n13)) + x10 * x2;
            at<float>(n13) = x15;
            b1 = x12 < x15;
        }
        if (!b1)
        {
            x16 = at<float>(n13);
            goto L_10ba4c0;
        }
        at<float>(n13) = x11;
L_10ba4bc:;
        x16 = at<float>(n13);
L_10ba4c0:;
        x8 = at<float>(n12);
        x17 = fin(x16) - fin(x8);
        b2 = x17 < 0.0f;
        if (!b2)
        {
            if (0.0f >= x17)
                goto L_10ba4fc;
        }
        else if (!b2)
            goto L_10ba4fc;
        n15 = 0;
L_10ba4fc:;
        if (n14 + 1 >= 3)
            break;
        p6 += 4;
        n10 += 40;
        n11 += 4;
        n12 += 4;
        n13 += 4;
        n14 += 1;
    }
    if (n15 != 0)
        p2->i32_0000 = 0;
    return x8;
}

// begin_neck_turn (0x10ba578)
uint64_t begin_neck_turn(gptr<S3671> p1)
{
    const int32_t n1 = p1->i32_0030;
    uint64_t w1{};
    if (n1 != 0)
    {
        w1 = sx64(n1);
        p1->i32_0034 = 0;
        return w1;
    }
    p1->i32_0000 = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0010 = q1;
    q128 q2 = g::q_001e0f90;
    p1->i32_0030 = 1;
    p1->q_0020 = q2;
    w1 = q1.lo;
    p1->i32_0034 = 0;
    return w1;
}

// manager_sub_010BA688 (0x10ba688)
float manager_sub_010BA688(gptr<S3665> p1, float x1, float x2, float x3)
{
    const float x4 = fin(x2);
    const float x5 = fin(x1);
    const float x6 = p1->f32_0014;
    float x7 = fin(p1->f32_0010) * 0.017453292f;
    const float x8 = p1->f32_0020;
    float x9 = fin(p1->f32_001c) * 0.017453292f;
    const float x10 = fin(p1->f32_0018) * 0.017453292f;
    if (x5 >= x7)
        x7 = x5 + fin(x6) * 0.017453292f * fin(x3);
    if (x4 < x10)
    {
        const float x11 = fdiv(x4, x10);
        x9 = x11 * x9 + (1.0f - x11) * (fin(x8) * 0.017453292f);
    }
    if (x9 < x7)
        return x9;
    return x7;
}

// initGazeIKWork (0x10ba718)
int32_t initGazeIKWork(gptr<S3678> p1, float &r_f0)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    p1->i32_0030 = 0;
    p1->f32_0040 = 9e+01f;
    p1->f32_0038 = 1.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0034 = 1.0f;
    p1->i32_0060 = 0;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->f32_0074 = 1.0f;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    p1->i32_006c = 0;
    p1->i32_0070 = 0;
    p1->f32_0080 = 0.0f;
    p1->f32_0084 = 0.0f;
    p1->f32_0088 = 0.0f;
    p1->f32_008c = 1.0f;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_00b0 = 0;
    p1->i32_0098 = 0;
    p1->f32_00a0 = 0.0f;
    p1->f32_00a4 = 0.0f;
    p1->f32_00a8 = 0.0f;
    p1->f32_00ac = 1.0f;
    p1->i32_00bc = 0;
    p1->i32_00b4 = 0;
    p1->i32_00b8 = 0;
    r_f0 = 1.0f;
    return (uint32_t)p1 + 160;
}

// InitAnimationClassWithFrame (0x10ba818)
void InitAnimationClassWithFrame(gptr<S3685> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->f32_000c = x1;
    p1->i32_0000 = n1;
    p1->i32_0004 = 0;
    p1->f32_0008 = x1;
    p1->i32_0018 = 0;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    float x2{};
    if (n1 == 0)
        x2 = 1.0f;
    else
        z2c::GetMotionStretchRatio(n1 + 80, n2, n3, fr, x2);
    p1->f32_0028 = x2;
    p1->f32_002c = fdiv(1.0f, fin(x2));
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// InitAnimationClass (0x10ba8a0)
void InitAnimationClass(gptr<S3686> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0004 = 0;
    p1->i32_0000 = n1;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0018 = 0;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    float x1{};
    if (n1 == 0)
        x1 = 1.0f;
    else
        z2c::GetMotionStretchRatio(n1 + 80, n2, n3, fr, x1);
    p1->f32_0028 = x1;
    p1->f32_002c = fdiv(1.0f, fin(x1));
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// GetAnimationClassCurrentInfo (0x10ba928)
int32_t GetAnimationClassCurrentInfo(gptr<S3687> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetMotionFrame((uint32_t)p1 + 8, (uint32_t)p1 + 24, n1, fin(x1) * fin(p1->f32_001c) * fin(p1->f32_0028), x2, fr, xd, nd, 0x10ba958u);
    p1->i32_0020 = n2;
    return n2;
}

// GetAnimationClassCurrentInfoWithOutsideLimit (0x10ba970)
float GetAnimationClassCurrentInfoWithOutsideLimit(gptr<S3688> p1, int32_t n1, float x1, float x2)
{
    float x3{};
    const int32_t n2 = GetMotionFrameWithOutsideLimit((uint32_t)p1 + 8, (uint32_t)p1 + 24, n1, fin(x1) * fin(p1->f32_001c), x2, x3);
    p1->i32_0020 = n2;
    return x3;
}

// GetAnimationClassObjectAnimation (0x10ba9b0)
void GetAnimationClassObjectAnimation(int32_t n1, gptr<S3689> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::GetObjectAnimationFloatFrame(n1, n2, n3, p1->f32_0008, p1->f32_000c, sp, xd, nd, 0x0u);
}

// GetAnimationClassCurrentInfoDirectResource (0x10ba9e8)
int32_t GetAnimationClassCurrentInfoDirectResource(gptr<S3691> p1, gptr<S3535> p2, float x1, float x2, float &r_f0)
{
    const int32_t n1 = (uint32_t)p2->i32_0004 >> 20;
    float x3{};
    if (n1 == 0)
        x3 = 1.0f;
    else
    {
        float x5{};
        if (n1 < 0)
        {
            const float x4 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
            x5 = x4 + x4;
        }
        else
            x5 = (float)n1;
        x3 = x5 * 0.00024414062f;
    }
    float x6{};
    const int32_t n2 = GetMotionFrameDirectResource((uint32_t)p1 + 8, (uint32_t)p1 + 24, p2, fin(x1) * fin(p1->f32_001c) * x3, x2, x6);
    p1->i32_0020 = n2;
    r_f0 = x6;
    return n2;
}

// SetAnimationClassLastInfoDirectResource (0x10baa80)
void SetAnimationClassLastInfoDirectResource(gptr<S3692> p1, gptr<S3535> p2)
{
    const int32_t n1 = p2->i16_0004;
    p1->f32_002c = 1.0f;
    p1->f32_001c = 1.0f;
    const float x1 = (float)(n1 - 1);
    p1->f32_0028 = 1.0f;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0018 = 0;
    p1->f32_000c = x1;
    p1->f32_0008 = x1;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// manager_sub_010BAAF0 (0x10baaf0)
int32_t manager_sub_010BAAF0(gptr<S3698> p1, gptr<S3699> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n27{}, n24{}, n26{}, n25{}, n23{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{};
    uint32_t p3{}, p4{}, nd{}, p6{}, p7{}, p8{}, n13{}, p9{}, p10{}, p12{}, p13{}, n28{}, n29{}, n33{}, p14{}, p15{}, p16{}, p17{}, n42{};
    float xd{};
    gptr<S9610> p5{}, p11{};
    n6 = p2->u8_0008;
    p3 = p1->p_0000->i32_0020;
    at<int32_t>(fr + 4) = p3;
    p4 = n6 == 18 ? (uint32_t)p2 + 28 : (uint32_t)0;
    n7 = at<int32_t>(p3 + 20);
    at<int32_t>(fr + 8) = at<int32_t>(at<int32_t>(fr + 4) + 16);
    at<int32_t>(p4) = n7;
    n8 = slot::iosMallocAlign(p2->i32_0000, at<int32_t>(at<int32_t>(fr + 4) + 20) * 12, 4, n1, n2, n3, n4, n5, fr, xd, nd, 0x10bab74u);
    at<int32_t>(p4 + 24) = n8;
    at<int16_t>(p4 + 4) = p1->p_0004->u16_001c;
    at<int16_t>(p4 + 6) = p1->p_0004->u16_0020;
    p5 = p1->p_0004;
    at<int32_t>(p4 + 20) = p5;
    n9 = p5->i32_0018 & 0x3ffffu;
    p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 + 24 - n9));
    if (p6 == 0)
        n10 = 0;
    else
        n10 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    p7 = at<int32_t>(p4 + 20);
    at<int32_t>(p4 + 8) = n10;
    n11 = at<int32_t>(p7 + 24) & 0x3ffffu;
    p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 24 - n11));
    if (p8 == 0)
        n12 = 0;
    else
        n12 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 16));
    at<int32_t>(p4 + 12) = n12;
    n13 = at<int32_t>(p7 + 24);
    n14 = n13 & 0x3ffffu;
    p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 24 - n14));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n15 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n15 = 0;
    at<int32_t>(p4 + 16) = n15;
    n16 = at<int32_t>(p4 + 24);
    p10 = at<int32_t>(fr + 4);
    at<int32_t>(fr + 12) = at<int32_t>(fr + 8);
    n17 = at<int32_t>(p10 + 20);
    p11 = p1->p_0004;
    if (n17 - 1 == -1)
        return -1;
    p12 = n16;
    n18 = n13;
    n19 = n17 - 1;
    for (;;)
    {
        tick(32);
        p13 = at<int32_t>(fr + 12);
        n20 = at<int32_t>(p13);
        n21 = at<int32_t>(p13 + 4);
        at<int32_t>(p12) = n20;
        at<int8_t>(p12 + 8) = 0;
        at<int8_t>(p12 + 9) = 0;
        at<int16_t>(p12 + 10) = 0;
        if ((uint32_t)(n20 - 1) >= 48u)
            n22 = 0;
        else
        {
            switch (n20 - 1)
            {
            case 0: case 4:
            {
                tick(8);
                n27 = SearchLayoutObjDefByName((uint32_t)p11 + 40, n21);
                if (n27 != 0)
                {
                    at<int32_t>(p12 + 4) = n27;
                    goto L_10bb000;
                }
                tick(8);
                n28 = SearchScriptLayoutObjDefByName((uint32_t)p11 + 44, n21);
                if (n28 == 0)
                {
                    tick(8);
                    n29 = SearchLwsOrientObjDefByName((uint32_t)p11 + 48, n21);
                    if (n29 == 0)
                    {
                        n22 = n29;
                        goto L_10baffc;
                    }
                    n22 = n29 | 0x80000000u;
                    goto L_10baffc;
                }
                n22 = n28 | 0x40000000u;
                goto L_10baffc;
            }
            case 1: case 44:
            {
                n22 = slot::get_particle_effect_id_by_name((uint32_t)p11 + 56, n21, n18, p13, n23, n24, n25, n26, fr, xd, nd, 0x10bad74u);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                n30 = slot::is_loop_particle(n22, fr, xd, nd, 0x10bad88u);
                if (n30 == 1)
                {
                    at<int8_t>(p12 + 8) = n30;
                    goto L_10baffc;
                }
                at<int32_t>(p12 + 4) = n22;
                goto L_10bb000;
            }
            case 2: case 9: case 12: case 42:
            {
                tick(8);
                n22 = GetDamageDefByName((uint32_t)p11 + 60, n21);
                goto L_10baffc;
            }
            case 3: case 46: case 47:
            {
                n22 = slot::get_wind_effect_data((uint32_t)p11 + 64, n21, p13, n23, n24, n25, n26, fr, xd, nd, 0x10baddcu);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                n31 = slot::is_eternal_wind(n22, xd, nd, 0x10badf0u);
                if (n31 == 0)
                    goto L_10baffc;
                at<int8_t>(p12 + 8) = 1;
                goto L_10baffc;
            }
            case 5:
            {
                n22 = 1;
                goto L_10baffc;
            }
            case 6:
            {
                tick(8);
                n22 = z2c::get_camera_lws_animation_parameter_by_name((uint32_t)p11 + 68, n21);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                tick(8);
                n32 = z2c::is_loop_camera_lws_animation(n22);
                if (n32 == 0)
                    goto L_10baffc;
                at<int8_t>(p12 + 8) = 1;
                goto L_10baffc;
            }
            case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 31: case 32: case 33: case 34: case 35: case 36: case 37:
            {
                n22 = 0;
                goto L_10baffc;
            }
            case 8:
            {
                n33 = p11->i32_0024;
                n34 = n33 & 0x3ffffu;
                p14 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p11 + 36 - n34));
                if (p14 == 0)
                    n35 = 0;
                else
                    n35 = p14 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p14 + 12));
                n36 = n33 & 0x3ffffu;
                p15 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p11 + 36 - n36));
                if (p15 == 0)
                    n22 = 0;
                else
                    n22 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 16));
                if (n35 != 0)
                {
                    n37 = n35 - 1;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n38 = lib::strcmp(at<int32_t>(n22), n21);
                        if (n38 == 0)
                            break;
                        if (n37 - 1 == -1)
                            goto L_10baeec;
                        n22 += 116;
                        n37 -= 1;
                    }
                    goto L_10baffc;
                }
                n18 = (uint32_t)p11 + 36;
L_10baeec:;
                n22 = 0;
                goto L_10baffc;
            }
            case 10:
            {
                goto L_10baf20;
            }
            case 11:
            {
                tick(8);
                n22 = z2c::GetAnimationEffectDefByName((uint32_t)p11 + 88, n21);
                goto L_10baff0;
            }
            case 28:
            {
                tick(8);
                n22 = z2c::GetCollisionDetectEffectWaterOnlyDefByName((uint32_t)p11 + 80, n21);
                if (n22 == 0)
                    goto L_10baf20;
                at<int8_t>(p12 + 10) = 1;
                goto L_10baffc;
            }
            case 29: case 30:
            {
                goto L_10bafa8;
            }
            case 38: case 39: case 40: case 41:
            {
                tick(8);
                n22 = z2c::get_camera_region_resource_id_by_name((uint32_t)p11 + 72, n21);
                goto L_10baff0;
            }
            case 43: case 45:
            {
                tick(8);
                n39 = SearchJudgeVolumeByName((uint32_t)p11 + 92, n21);
                n22 = n39 + 1;
                goto L_10baffc;
            }
            default: __builtin_unreachable();
            }
L_10baff0:;
            if (n22 == 0)
                goto L_10baffc;
            at<int8_t>(p12 + 8) = 1;
            goto L_10baffc;
L_10baf20:;
            n22 = slot::GetAttributeRelationEffectDefByName(fr, (uint32_t)p11 + 84, n21, n23, n24, n25, n26, fr, xd, nd, 0x10baf30u);
            p16 = at<int32_t>(fr + 4);
            if (n22 != 0)
            {
                n40 = at<int32_t>(p16 + 20);
                p17 = at<int32_t>(fr + 8);
                n41 = 0;
                for (;;)
                {
                    tick(32);
                    if (n40 - 1 == -1)
                    {
                        n42 = at<int32_t>(p12 + 8);
                        break;
                    }
                    tick(8);
                    n43 = lib::strcmp(at<int32_t>(p17 + 4), at<int32_t>(fr));
                    if (n43 == 0)
                    {
                        at<int32_t>(p12 + 8) = at<int32_t>(p12 + 8) & 0x1ffffu | n41 << 17;
                        n42 = at<int32_t>(p12 + 8);
                        break;
                    }
                    n40 -= 1;
                    p17 += 12;
                    n41 += 1;
                }
                at<int32_t>(p12 + 8) = n42 | 0x10000u;
                goto L_10baffc;
            }
L_10bafa8:;
            tick(8);
            n22 = z2c::GetAnimationEffectDefByName((uint32_t)p11 + 76, n21);
        }
L_10baffc:;
        at<int32_t>(p12 + 4) = n22;
L_10bb000:;
        at<int32_t>(fr + 12) = at<int32_t>(fr + 12) + 12;
        if (n19 - 1 == -1)
            return -1;
        p12 += 12;
        n19 -= 1;
    }
}

// getAnimationDefByName (0x10bb080)
int32_t getAnimationDefByName(gptr<S3702> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_10bb15c;
            n6 += 116;
            n7 -= 1;
        }
        return n6;
    }
L_10bb15c:;
    return 0;
}

// CreateAnimationDefObj (0x10bb180)
int32_t CreateAnimationDefObj(int32_t n1, int32_t n2, gptr<S3698> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::_isysCreateObj(n1, 18, 56, at<int32_t>((uint32_t)p1->p_0000->i32_0020 + 20) * 12 + n2 + 67, g::a_010bb208, 16, n3, n4, fr, xd, nd, 0x10bb1d4u);
    tick(8);
    manager_sub_010BAAF0(p1, n5, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return n5;
}

// InitAnimationDefObj (0x10bb210)
int32_t InitAnimationDefObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    return manager_sub_010BAAF0(n2, n1, n3, n4, n5, n6, n7, sp);
}

// SetCharacterClassMotionAddSyncMode (0x10bc1d0)
void SetCharacterClassMotionAddSyncMode(gptr<S3712> p1, gptr<S3713> p2)
{
    uint32_t nd{};
    float xd{};
    if (p1->i32_0d00 != 0)
    {
        slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10bc200u);
        p1->i8_0d90 = 0;
        p1->i32_0d00 = 0;
        p1->i8_0d91 = 0;
    }
    const int32_t n1 = p2->u8_0008;
    int32_t n2{};
    if (n1 == 9)
        n2 = (uint32_t)p2 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    slot::AddTwoWayLinkNext(n2 + 3332, (uint32_t)p1 + 3344, xd, nd, 0x10bc244u);
    p1->i8_0d90 = 2;
    p1->i32_0d00 = p2;
    if (p2 == 0)
        p1->i8_0d91 = 0;
    else
    {
        const int32_t n3 = p2->u8_0008;
        uint32_t p3{};
        if (n3 == 9)
            p3 = (uint32_t)p2 + 144;
        else
            p3 = n3 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
        p1->i8_0d91 = at<uint8_t>(p3 + 4208);
    }
    p1->i32_0738 = 0;
    int32_t n4 = p1->p_0358->i32_0004;
    const gptr<S9612> p4 = p1->p_0318;
    if (n4 > 0)
    {
        int32_t n5 = p4;
        for (;;)
        {
            at<q128>(n5) = at<q128>(g::a_001e0f40);
            if (n4 - 1 == 0)
                break;
            n4 -= 1;
            n5 += 16;
        }
    }
    p1->q_0d60 = g::q_001e0f90;
    p1->q_0d70 = g::q_001e0f90;
}

// GetCharacterObjWorkSize (0x10bd0f0)
int32_t GetCharacterObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9618> p2 = p1->p_0084;
    const int32_t n1 = p2 == 0 ? int32_t(p1->i32_0004) : int32_t(at<int32_t>(p2->i32_0020 + 4));
    const int32_t n2 = p2 == 0 ? int32_t(-1) : int32_t(at<int32_t>(p2->i32_0020 + 32));
    p1->i32_0004 = n1;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    const gptr<S4375> p3 = p1->p_0118;
    int32_t n4{};
    if ((p3->i32_0050 & 1) == 0)
        n4 = p1->i32_0094;
    else
    {
        const int32_t n5 = p1->i32_0094;
        n4 = n5 != 0 ? n5 << 2 : 0;
    }
    const uint32_t n6 = p3->i32_0038;
    const int32_t n7 = p1->i32_0098;
    int32_t n8 = n1 * 264 + 51;
    if (n7 != 0)
        n8 = n8 + (n7 << 3) + ((n1 << 4) + 128) * n7 + 102;
    if (n2 != 0)
    {
        const int32_t n9 = (n6 >> 6 & 1) == 0 ? int32_t(n2 * 298) : int32_t(n2 * 378);
        n8 = n8 + n9 + 51;
    }
    tick(8);
    const int32_t n10 = GetCollisionFinderWorkSize(n4);
    const gptr<S4375> p4 = p1->p_0118;
    const int32_t n11 = p4->i32_0134 & 0x3ffffu;
    const uint32_t p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 308 - n11));
    int32_t n12{};
    if (p5 == 0)
        n12 = 0;
    else
        n12 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    const int32_t n13 = p4->i32_0130 & 0x3ffffu;
    const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 304 - n13));
    int32_t n14{};
    if (p6 == 0)
        n14 = 0;
    else
        n14 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    uint32_t n15 = 0;
    uint32_t n16 = p4;
    int32_t n17 = (uint32_t)p4 + 304;
    const int32_t n18 = p4;
    int32_t n19 = n3 + (n8 + 819 + n10) + (n1 << 1) + 51 + (n12 << 4) + 51 + (n14 << 4) + 51;
    int32_t n20 = 0;
    int32_t n25{};
    for (;;)
    {
        tick(32);
        const uint32_t p7 = n15 + n16;
        const uint32_t n21 = at<int32_t>(p7 + 316);
        const int32_t n22 = n21 & 0x3ffffu;
        const uint32_t p8 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 316 - n22));
        const int32_t n23 = g::i32_001e0ed4;
        int32_t n24{};
        if (p8 != 0 && p8 != n23)
        {
            const uint32_t p9 = at<int32_t>(p8 + 8);
            n24 = at<int32_t>(p8 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(p9 + 12);
            n17 = p9;
        }
        else
            n24 = 0;
        if (n24 == 0)
            n25 = n16;
        else
        {
            const int32_t n30 = at<int32_t>(n24);
            if (n30 == 0)
                n25 = n16;
            else
            {
                int32_t n27{}, n29{}, n28{}, n26{};
                float x4{}, xd{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                const int32_t n31 = slot::dyn(n30, p1, n17, n16, n18, n26, n27, n28, n29, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10bd350u);
                n25 = p1->p_0118;
                n19 += n31;
            }
        }
        if (n20 + 1 >= 4)
            break;
        n15 = n20 + 1 << 2;
        n16 = n25;
        n20 += 1;
    }
    tick(8);
    const int32_t n32 = GetJudgeVolumeClassWorkSize(n25 + 344);
    const gptr<S4375> p10 = p1->p_0118;
    const int32_t n33 = p10->i32_0154;
    const int32_t n34 = n33 == 0 ? int32_t(0) : int32_t((n33 << 4) + 51);
    const int32_t n35 = p10->i32_0154;
    const int32_t n36 = n35 == 0 ? int32_t(0) : int32_t((n35 << 4) + 51);
    const int32_t n37 = n19 + n32 + n34 + n36;
    if ((p10->i32_0050 & 2) == 0)
        return n37;
    tick(8);
    const int32_t n38 = GetCollisionEdgeLinkDBWorkSize(p1->i32_0094);
    return n37 + n38;
}

// SetCharacterObjDemoMotionMode (0x10bd930)
void SetCharacterObjDemoMotionMode(gptr<S1105> p1, gptr<S3730> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->u8_0008;
    uint32_t p4{};
    if (n1 == 9)
        p4 = (uint32_t)p1 + 144;
    else
        p4 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (p4 == 0)
        return;
    tick(8);
    const gptr<S9689> p5 = SetDemoMotionOrientInfo(p4 + 4224, p2, p3);
    tick(8);
    ReleaseCharacterClassMotSyncAnim(p1, 0, 0, 0, 0, 0, 0, fr);
    if (p5 == 0)
    {
        const int32_t n2 = at<int32_t>(p4 + 448);
        if (n2 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::character_motchange_adjustrootrot(p4, at<int32_t>(p4 + 684) + 80, n2, g::a_001e0f40, at<float>(p4 + 456), fr, xd, nd, 0x10bdb60u);
        }
        const int32_t n3 = p1->u8_0008;
        uint32_t p6{};
        if (n3 == 9)
            p6 = (uint32_t)p1 + 144;
        else
            p6 = n3 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        if (p6 != 0)
        {
            at<int32_t>(p6 + 4208) = 0;
            const uint32_t p7 = at<int32_t>(p6 + 856);
            at<q128>(p6 + 1744) = g::q_001e0fd0;
            if (p7 != 0)
                at<float>(p6 + 1748) = at<float>(p7 + 20);
        }
        tick(8);
        ResetCharacterClassMotionShiftInfo(p4, at<int32_t>(p4 + 684), x1, fr);
        tick(8);
        ForceAcceptMotionControlChange(p4, at<int32_t>(p4 + 688));
        at<int32_t>(p4 + 1400) = 0;
    }
    else
    {
        const uint32_t n4 = p5->i32_0000;
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p8 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n5));
        int32_t n6{};
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n6 = at<int32_t>(p8 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            tick(8);
            entrySyncAnim(p4 + 3474, p1, n6, -1, 0.0f, fr);
            tick(8);
            callEntryFunc(p4, p1, n6, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        }
        tick(8);
        ResetCharacterClassMotionShiftInfo(p4, n6, x1, fr);
        const uint32_t p9 = at<int32_t>(p4 + 4416);
        const uint32_t n7 = at<int32_t>(p9 + 308);
        const int32_t n8 = n7 & 0x3ffffu;
        int32_t n9 = at<int32_t>(p4 + 820);
        const uint32_t p10 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 308 - n8));
        int32_t n10{};
        if (p10 == 0)
            n10 = 0;
        else
            n10 = p10 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p10 + 12));
        if (n10 != 0)
        {
            const int32_t n11 = n7 & 0x3ffffu;
            const uint32_t p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 308 - n11));
            int32_t n12{};
            if (p11 != 0 && p11 != g::i32_001e0ed4)
                n12 = at<int32_t>(p11 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
            else
                n12 = 0;
            if (n10 != 0)
            {
                int32_t n13 = n10 - 1;
                int32_t n14 = n9;
                const int32_t n15 = n7;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    InitGazeAddChannelDef(n14, n12, n15, 0, 0, 0, 0, fr);
                    if (n13 - 1 == -1)
                        break;
                    n12 += 20;
                    n13 -= 1;
                    n14 = n9 + 16;
                    n9 += 16;
                }
            }
        }
        tick(8);
        FinishCharacterObjAllAdditionMotion(p1, fr);
        at<int32_t>(p4 + 4208) = 1;
        at<int8_t>(p4 + 864) = 0;
    }
}

// ReleaseCharacterClassMotSyncAnim (0x10bf4e0)
float ReleaseCharacterClassMotSyncAnim(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->u8_0008;
    int32_t n8{};
    if (n7 == 9)
        n8 = (uint32_t)p1 + 144;
    else
        n8 = n7 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n8 + 3474, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10bf534u);
    int32_t n10{};
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10bf550u);
            const int32_t n11 = slot::isysGroupForNext(n9, xd, nd, 0x10bf55cu);
            if (n11 == 0)
                break;
            n10 = at<int32_t>(n11);
            n9 = n11;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf57cu);
    slot::isysDeleteGroupAllObj(n8 + 3474, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf584u);
    const int32_t n12 = p1->u8_0008;
    int32_t n13{};
    if (n12 == 9)
        n13 = (uint32_t)p1 + 144;
    else
        n13 = n12 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n14 = slot::isysGroupForFirst(n13 + 3478, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf5b4u);
    int32_t n15{};
    if (n14 == 0)
        n15 = 0;
    else
    {
        n15 = at<int32_t>(n14);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n15, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10bf5d0u);
            const int32_t n16 = slot::isysGroupForNext(n14, xd, nd, 0x10bf5dcu);
            if (n16 == 0)
                break;
            n15 = at<int32_t>(n16);
            n14 = n16;
        }
    }
    if (n15 != 0)
        slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf5f8u);
    float x1{};
    slot::isysDeleteGroupAllObj(n13 + 3478, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, x1, nd, 0x0u);
    return x1;
}

// FlushCharacterObjImmediate (0x10bf618)
int32_t FlushCharacterObjImmediate(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 2384) != (uint32_t)p1)
    {
        uint32_t p3{};
        if (n1 == 9)
            p3 = (uint32_t)p1 + 144;
        else
            p3 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        uint32_t p4{};
        if (n1 == 9)
            p4 = (uint32_t)p1 + 144;
        else
            p4 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        const uint32_t p5 = at<int32_t>(p3 + 2384);
        const int32_t n2 = at<uint8_t>(p5 + 8);
        uint32_t p6{};
        if (n2 == 9)
            p6 = p5 + 144;
        else
            p6 = n2 != 22 ? (uint32_t)0 : p5 + 144;
        at<int32_t>(p6 + 2400) = p5;
        tick(8);
        ChangeCharacterObjControlTarget(p1, p1);
        at<int32_t>(p4 + 2400) = p1;
    }
    const uint32_t p7 = at<int32_t>(p2 + 2400);
    if (p7 != (uint32_t)p1)
    {
        int32_t n3 = at<uint8_t>(p7 + 8);
        uint32_t p8{};
        if (n3 == 9)
            p8 = p7 + 144;
        else
        {
            p8 = n3 == 22 ? p7 + 144 : (uint32_t)0;
            n3 = at<uint8_t>(p7 + 8);
        }
        uint32_t p9{};
        if (n3 == 9)
            p9 = p7 + 144;
        else
            p9 = n3 == 22 ? p7 + 144 : (uint32_t)0;
        const uint32_t p10 = at<int32_t>(p8 + 2384);
        const int32_t n4 = at<uint8_t>(p10 + 8);
        uint32_t p11{};
        if (n4 == 9)
            p11 = p10 + 144;
        else
            p11 = n4 != 22 ? (uint32_t)0 : p10 + 144;
        at<int32_t>(p11 + 2400) = p10;
        tick(8);
        ChangeCharacterObjControlTarget(p7, p7);
        at<int32_t>(p9 + 2400) = p7;
    }
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p2, fr);
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(p2 + 2828) != 0)
    {
        at<int32_t>(p2 + 2828) = 0;
        slot::DeleteTwoWayLink(p2 + 2816, xd, nd, 0x10bf788u);
    }
    const int32_t n5 = at<int32_t>(p2 + 712 + 4);
    int32_t n6{}, n11{}, n12{}, n7{}, n10{}, n9{}, n8{};
    if (n5 == 0)
        n6 = at<int32_t>(p2 + 3328);
    else
    {
        int32_t n13{};
        slot::iosFree(n5, n13, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x10bf7a0u);
        at<int32_t>(p2 + 712) = 0;
        at<int32_t>(p2 + 712 + 4) = 0;
        n6 = at<int32_t>(p2 + 3328);
    }
    if (n6 != 0)
    {
        slot::DeleteTwoWayLink(p2 + 3344, xd, nd, 0x10bf7bcu);
        at<int8_t>(p2 + 3472) = 0;
        at<int32_t>(p2 + 3328) = 0;
        at<int8_t>(p2 + 3473) = 0;
    }
    tick(8);
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    DeleteAllTwoWayLink(p2 + 3332, g::a_010c35f0, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    slot::FlushCollisionFinder(p2 + 3616, fr, xd, nd, 0x10bf7e4u);
    tick(8);
    ReleaseCharacterClassMotSyncAnim(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    int32_t n14 = p1->u8_0008;
    uint32_t p12{};
    if (n14 == 9)
        p12 = (uint32_t)p1 + 144;
    else
        p12 = n14 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p12 + 1020) > 0)
    {
        int32_t n15 = 0;
        int32_t n16 = at<int32_t>(p12 + 780);
        for (;;)
        {
            tick(32);
            const int32_t n17 = (n15 << 7) + n16;
            int32_t n21{}, n19{}, n20{}, n18{}, n23{}, n22{};
            int32_t n24 = slot::isysGroupForFirst(n17, 0, n18, n19, n20, n21, n22, n23, fr, xd, nd, 0x10bf838u);
            int32_t n25{};
            if (n24 == 0)
                n25 = 0;
            else
            {
                n25 = at<int32_t>(n24);
                for (;;)
                {
                    tick(32);
                    slot::isysRequestDeleteObj(n25, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10bf850u);
                    const int32_t n26 = slot::isysGroupForNext(n24, xd, nd, 0x10bf85cu);
                    if (n26 == 0)
                        break;
                    n25 = at<int32_t>(n26);
                    n24 = n26;
                }
            }
            if (n25 != 0)
                slot::isysGroupForExit(n25, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf878u);
            slot::isysDeleteGroupAllObj(n17, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf884u);
            if (!(n15 + 1 < at<int32_t>(p12 + 1020)))
                break;
            n15 += 1;
            n16 = at<int32_t>(p12 + 780);
        }
        n14 = p1->u8_0008;
    }
    int32_t n27{};
    if (n14 == 9)
        n27 = (uint32_t)p1 + 144;
    else
        n27 = n14 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n30{}, n29{}, n31{}, n32{}, n28{}, n33{};
    slot::isysDeleteGroupAllObj(n27 + 4324, n14, n28, n29, n30, n31, n32, n33, fr, xd, nd, 0x10bf8c0u);
    slot::FlushLayoutObjImmediate(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10bf8c8u);
    return FlushJudgeVolumeObjImmediate(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 64);
}

// getClothGeometry (0x10c0858)
void getClothGeometry(int32_t n1, gptr<S3742> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n6{}, p6{}, n13{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10c0898u);
    if (at<int32_t>(p2 + 384) == 0)
        return;
    n2 = p1->u8_0008;
    if (n2 == 9)
        p3 = (uint32_t)p1 + 144;
    else
        p3 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int8_t>(p3 + 1340) != 0)
        return;
    if (n1 == (uint32_t)p1)
    {
        if (at<int32_t>(p2 + 292) == 0)
        {
            n3 = at<int8_t>(p3 + 1322);
            goto L_10c0934;
        }
        p4 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10c08f0u);
        if (p4 != 0)
        {
            n4 = at<uint8_t>(p4 + 8);
            if (n4 == 9)
                p5 = p4 + 144;
            else
                p5 = n4 != 22 ? (uint32_t)0 : p4 + 144;
            if (p5 == 0)
                goto L_10c0930;
            n5 = at<uint8_t>(p5 + 1322) & 0x7fu;
            if (n5 != 0)
            {
                at<int8_t>(p3 + 1322) = n5;
                goto L_10c0930;
            }
        }
    }
L_10c0930:;
    n3 = at<int8_t>(p3 + 1322);
L_10c0934:;
    if (n3 != 0)
    {
        at<q128>(p2 + 48) = q128{0, 0};
        slot::GetLayoutClassWindGeometry(p2, g::a_001e0f90, fr, xd, nd, 0x10c0950u);
        slot::GetClothDynamics(n1, 1, 0, x1, x2, fr, xd, nd, 0x10c0968u);
        slot::ResetClothDynamics(n1, fr, xd, nd, 0x10c0970u);
        n6 = at<uint8_t>(p3 + 1322);
        n7 = n6 & 0x7fu;
        if (n7 - 1 == -1)
            n8 = n6 | 0x80u;
        else
        {
            n9 = n7 - 2;
            for (;;)
            {
                tick(32);
                slot::GetClothDynamics(n1, 1, 0, x1, x2, fr, xd, nd, 0x10c09a8u);
                if (n9 == -1)
                    break;
                n9 -= 1;
            }
            n8 = at<uint8_t>(p3 + 1322) | 0x80u;
        }
        at<int8_t>(p3 + 1322) = n8;
    }
    p6 = at<int32_t>(p2 + 376);
    n10 = at<int32_t>(p3 + 3640) + (at<int16_t>(p3 + 880) << 2);
    if (at<int32_t>(p6 + 16) != 0)
        n11 = 2;
    else
    {
        n12 = at<int32_t>(p6 + 12);
        if (n12 == 0)
            n11 = (int32_t)(at<int8_t>(p3 + 866) == 0);
        else
        {
            n13 = slot::dyn(n12, p1, n10, slot::reg(6), p6, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10c09f0u);
            n11 = (int32_t)(n13 != 0);
        }
    }
    slot::GetClothDynamics(n1, n11, n10, x1, x2, fr + 80, xd, nd, 0x0u);
}

// FlushCharacterObj (0x10c0aa0)
void FlushCharacterObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    int32_t n2{};
    if (n1 == 9)
        n2 = (uint32_t)p1 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    tick(8);
    charrootdyn_resetHColFindFlag(n2, fr);
    tick(8);
    charrootdyn_resetVColFindFlag(n2);
    tick(8);
    charrootdyn_resetVColEdgeFindFlag(n2);
    tick(8);
    charrootdyn_resetChainFindStatus(n2, fr);
    tick(8);
    charrootdyn_resetkeepcolhitstatus(n2);
    tick(8);
    const float x1 = ReleaseCollisionFinder(n2 + 3616, 0, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    ReleaseCollisionEdgeLinkDB(n2 + 3648, 0, 0, 0, 0, 0, 0, 0, x1, fr);
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x10c0b18u);
    FlushJudgeVolumeObj(p1);
}

// GetCharacterClassBaseQ (0x10c0c98)
void GetCharacterClassBaseQ(gptr<S3764> p1, int32_t n1, gptr<S1623> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1409> p3 = p2->p_0358;
    const int32_t n2 = p2->i32_0378;
    int32_t n3{};
    if (p3 == 0 || at<int32_t>((n2 << 6) + (uint32_t)p3->p_0008 + 56) == -1)
        n3 = n1 + (n2 << 4);
    else
    {
        uint32_t nd{};
        float xd{};
        slot::GetMotionNodeBaseQuaternion(fr, p3, n1, n2, xd, nd, 0x10c0cfcu);
        n3 = fr;
    }
    const float x1 = fin(at<float>(n3));
    const float x2 = fin(at<float>(n3 + 4));
    const float x3 = fin(at<float>(n3 + 8));
    const float x4 = fin(at<float>(n3 + 12));
    const float x5 = fin(p2->f32_0380);
    const float x6 = fin(p2->f32_0384);
    const float x7 = fin(p2->f32_0388);
    const float x8 = fin(p2->f32_038c);
    p1->f32_0000 = x5 * x4 + x1 * x8 + (x6 * x3 - x2 * x7);
    p1->f32_0004 = x6 * x4 + x2 * x8 + (x7 * x1 - x3 * x5);
    p1->f32_0008 = x7 * x4 + x3 * x8 + (x5 * x2 - x1 * x6);
    p1->f32_000c = x4 * x8 - (x1 * x5 + x2 * x6 + x3 * x7);
}

// GetCharacterClassControlDirection (0x10c0f90)
gptr<S9622> GetCharacterClassControlDirection(gptr<S3768> p1, gptr<S3769> p2, gptr<S3770> p3)
{
    const gptr<S9622> p4 = p2->p_013c;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(p4->f32_000c);
    const float x9 = fin(p4->f32_0004) * x7;
    const float x10 = fin(p4->f32_0008) * x5;
    const float x11 = fin(p4->f32_0000) * x6;
    const float x12 = x9 + 0.0f * 0.0f;
    const float x13 = x10 + 0.0f * 0.0f;
    const float x14 = x11 + 0.0f * 0.0f;
    const float x15 = x9 + x12 * x5;
    const float x16 = x10 + x13 * x6;
    const float x17 = x11 + x14 * x7;
    const float x18 = x12 * x15;
    const float x19 = x13 * x16;
    const float x20 = x14 * x17;
    const float x21 = x13 * x17;
    const float x22 = x14 * x15;
    const float x23 = x12 * x16;
    p1->f32_0000 = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    p1->f32_0004 = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    p1->f32_0008 = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    p1->f32_000c = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    return p4;
}

// GetCharacterClassIKNodeBooleanInfo (0x10c1018)
int32_t GetCharacterClassIKNodeBooleanInfo(gptr<S3459> p1, gptr<S3771> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_01c0;
    const gptr<S3397> p3 = p2->p_0358;
    p1->i8_0002 = 0;
    const int32_t n3 = n2 != 0 ? n2 + 80 : 0;
    p1->i8_0001 = 0;
    p1->i8_0000 = 0;
    if (n3 == 0 || p3->i32_0000 <= 0)
        return -1;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetMotionVersion(n3, fr, xd, nd, 0x10c1078u);
    if (n5 >= 5)
    {
        const int32_t n6 = slot::GetMotionOptionNodePhysicalId(n3, n1, fr, xd, nd, 0x10c1098u);
        if (n6 < 0)
            return -1;
        slot::GetMotionOptionNodeBooleanInfoFloatFrame(p1, n3, n6, p2->f32_01c8, p2->f32_01cc, fr, xd, nd, 0x10c10bcu);
        return 0;
    }
    return -1;
}

// ResetCharacterClassIKInfo (0x10c1158)
void ResetCharacterClassIKInfo(gptr<S3775> p1)
{
    const gptr<S9625> p2 = p1->p_0358;
    if (p2 == 0)
        return;
    const int32_t n1 = p2->i32_0020;
    const gptr<S9624> p3 = p1->p_031c;
    if (n1 - 1 == -1)
        return;
    int32_t n2 = n1 - 1;
    uint32_t p4 = p3;
    for (;;)
    {
        at<int8_t>(p4 + 196) = 0;
        at<int32_t>(p4 + 176) = 0;
        at<float>(p4 + 184) = 1.0f;
        at<int32_t>(p4 + 180) = 0;
        at<int8_t>(p4 + 197) = 0;
        at<float>(p4 + 188) = 1e+02f;
        at<int32_t>(p4 + 192) = 0;
        if (n2 - 1 == -1)
            return;
        n2 -= 1;
        p4 += 208;
    }
}

// ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange (0x10c11d0)
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = p1->u8_0008;
    int32_t n8{};
    if (n7 == 9)
        n8 = (uint32_t)p1 + 144;
    else
        n8 = n7 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n8 + 3478, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10c1214u);
    int32_t n10{};
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c1230u);
            const int32_t n11 = slot::isysGroupForNext(n9, xd, nd, 0x10c123cu);
            if (n11 == 0)
                break;
            n10 = at<int32_t>(n11);
            n9 = n11;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c1258u);
    slot::isysDeleteGroupAllObj(n8 + 3478, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// ReleaseCharacterClassAddMotSyncAnim (0x10c1278)
float ReleaseCharacterClassAddMotSyncAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10c129cu);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c12b8u);
            const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x10c12c4u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c12e0u);
    float x1{};
    slot::isysDeleteGroupAllObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    return x1;
}

// DebugResetCharacterObjControlTarget (0x10c1300)
void DebugResetCharacterObjControlTarget(gptr<S1105> p1, gptr<S1105> p2)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p3{};
    if (n1 == 9)
        p3 = (uint32_t)p1 + 144;
    else
        p3 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = p2->u8_0008;
    uint32_t p4{};
    if (n2 == 9)
        p4 = (uint32_t)p2 + 144;
    else
        p4 = n2 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    const uint32_t p5 = at<int32_t>(p3 + 2384);
    const int32_t n3 = at<uint8_t>(p5 + 8);
    uint32_t p6{};
    if (n3 == 9)
        p6 = p5 + 144;
    else
        p6 = n3 == 22 ? p5 + 144 : (uint32_t)0;
    at<int32_t>(p6 + 2400) = p5;
    ChangeCharacterObjControlTarget(p1, p2);
    at<int32_t>(p4 + 2400) = p1;
    if ((uint32_t)p1 == (uint32_t)p2)
        return;
    at<int8_t>(p4 + 2501) = 1;
    float xd{};
    uint32_t nd{};
    slot::CopyGeometryPointer(p4 + 2416, p3 + 192, xd, nd, 0x0u);
}

// UpdateCharacterClassPastGeometry (0x10c14f8)
void UpdateCharacterClassPastGeometry(gptr<S3791> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->q_0500 = p1->p_0138->q_0000;
    uint32_t nd{};
    float xd{};
    slot::UpdateLayoutClassPastGeometry(p1, fr, xd, nd, 0x10c1518u);
    p1->q_04d0 = p1->q_04c0;
}

// RequestCharacterMotionShiftFunc (0x10c1530)
int32_t RequestCharacterMotionShiftFunc(gptr<S3799> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n3 = at<int8_t>(p2 + 1341);
    const int32_t n4 = at<uint8_t>(p2 + 1341);
    const bool b1 = n3 < 8;
    if (!b1)
        return (int32_t)(b1);
    const uint32_t p3 = (n3 << 2) + p2;
    at<int8_t>(p2 + 1341) = n4 + 1;
    at<int32_t>(p3 + 1360) = n1;
    return p3;
}

// CalcCharacterClassBaseGeo (0x10c1648)
int32_t CalcCharacterClassBaseGeo(gptr<S3803> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i8_0533;
    if (n1 != 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::GetMotionMatrix(p1->p_0344, p1->p_0348, p1->p_0358, p1->i32_0340, (uint32_t)p1 + 64, (uint32_t)p1 + 144, fr, xd, nd, 0x10c1680u);
    p1->i8_0533 = 1;
    return n1;
}

// ResetCharacterClassSyncMode (0x10c16a0)
void ResetCharacterClassSyncMode(gptr<S3804> p1)
{
    if (p1->i32_0d00 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10c16c4u);
    p1->i8_0d91 = 0;
    p1->i8_0d90 = 0;
    p1->i32_0d00 = 0;
}

// SetCharacterClassMotionNormalSyncMode (0x10c16e0)
void SetCharacterClassMotionNormalSyncMode(gptr<S3805> p1, gptr<S3806> p2)
{
    uint32_t nd{};
    float xd{};
    if (p1->i32_0d00 != 0)
    {
        slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10c1710u);
        p1->i8_0d90 = 0;
        p1->i32_0d00 = 0;
        p1->i8_0d91 = 0;
    }
    const int32_t n1 = p2->u8_0008;
    int32_t n2{};
    if (n1 == 9)
        n2 = (uint32_t)p2 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    slot::AddTwoWayLinkNext(n2 + 3332, (uint32_t)p1 + 3344, xd, nd, 0x10c1754u);
    p1->i8_0d90 = 1;
    p1->i32_0d00 = p2;
    if (p2 == 0)
    {
        p1->i8_0d91 = 0;
        return;
    }
    const int32_t n3 = p2->u8_0008;
    uint32_t p3{};
    if (n3 == 9)
        p3 = (uint32_t)p2 + 144;
    else
        p3 = n3 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
    p1->i8_0d91 = at<uint8_t>(p3 + 4208);
}

// GetCharacterClassCurrentAnimationPositionInfo (0x10c1940)
uint64_t GetCharacterClassCurrentAnimationPositionInfo(int32_t n1, gptr<S3810> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_01c0;
    uint32_t nd{};
    float xd{};
    if (n2 == 1)
    {
        const float x1 = p1->f32_01c8;
        return slot::GetMotionRootFloatFrame(n1, n3 + 80, x1, sp, xd, nd, 0x0u);
    }
    if (n2 >= 2)
    {
        if (n2 == 2)
        {
            const int32_t n4 = slot::GetMotionResourceFrames(n3 + 80, fr, xd, nd, 0x10c19d8u);
            return slot::GetMotionRootIntFrame(n1, n3 + 80, n4, sp, xd, nd, 0x0u);
        }
        return 2ull;
    }
    if (n2 == 0)
        return slot::GetMotionRootIntFrame(n1, n3 + 80, n2, sp, xd, nd, 0x0u);
    return 1ull;
}

// GetCharacterClassCurAnimationTotalFrame (0x10c1a20)
int32_t GetCharacterClassCurAnimationTotalFrame(gptr<S3812> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_01c0;
    if (n1 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetMotionResourceFrames(n1 + 80, fr, xd, nd, 0x10c1a44u);
    return toint((float)n3 * fin(p1->f32_01ec));
}

// acceptMotionShiftFunc (0x10c1af0)
void acceptMotionShiftFunc(gptr<S3815> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = p1->u8_0008;
    uint32_t p2{};
    if (n8 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n8 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n9 = at<int8_t>(p2 + 1341);
    if (n9 <= 0)
    {
        at<int8_t>(p2 + 1341) = 0;
        return;
    }
    int32_t n10 = p2 + 1360;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(n10);
        if (n11 != 0)
        {
            float xd{};
            slot::dyn(n11, p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10c1b5cu);
            at<int32_t>(n10) = 0;
        }
        if (n9 - 1 == 0)
            break;
        n10 += 4;
        n9 -= 1;
    }
    at<int8_t>(p2 + 1341) = 0;
}

// GetCalcNumObjWorkSize (0x10c1b90)
int32_t GetCalcNumObjWorkSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    int32_t n6 = n1 * 264 + 51;
    if (n3 != 0)
        n6 = n6 + (n3 << 3) + ((n1 << 4) + 128) * n3 + 102;
    if (n2 != 0)
    {
        const int32_t n7 = n5 == 0 ? int32_t(n2 * 298) : int32_t(n2 * 378);
        n6 = n6 + n7 + 51;
    }
    const int32_t n8 = GetCollisionFinderWorkSize(n4);
    return n6 + 819 + n8;
}

// GetCharSuspension1D (0x10c1c30)
float GetCharSuspension1D(gptr<S3820> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = fin(x4);
    const float x10 = fin(x3);
    const float x11 = fin(x8);
    const float x12 = fin(x5);
    const float x13 = fin(x2);
    const float x14 = fin(x1) - x13;
    const float x15 = 1.0f - x12;
    const float x16 = p1->f32_0000;
    const float x17 = x14 >= 0.0f ? fin(x7) * x15 : fin(x6) * x15;
    p1->f32_0000 = fin(x16) + x14 * 3e+01f * (x12 + x17);
    const float x18 = fin(p1->f32_0000) * x11;
    float x19 = x13 + x18 * fin(at<float>(sp));
    const float x20 = x19 - x10;
    p1->f32_0000 = x18;
    if (x20 >= 0.0f)
    {
        if (x9 >= x20)
            return x19;
    }
    else if (x9 >= -x20)
        return x19;
    x19 = x20 >= 0.0f ? x9 + x10 : fin(-x4) + x10;
    p1->f32_0000 = (x19 - x13) * fin(at<float>(sp + 8)) * x11;
    return x19;
}

// SetCharacterObjControlCallBackFunc (0x10c1d08)
void SetCharacterObjControlCallBackFunc(gptr<S3821> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int32_t>(p2 + 2504) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 2504) = n1;
}

// SetCharacterObjControlBypassFunc (0x10c1d38)
void SetCharacterObjControlBypassFunc(gptr<S3822> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int32_t>(p2 + 2508) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 2508) = n1;
}

// ChangeCharacterObjCollisionEnableFlag (0x10c1d68)
void ChangeCharacterObjCollisionEnableFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n3 = p2 + 1456;
    int32_t n4 = at<int32_t>(p2 + 1456);
    int32_t n5 = 3;
    for (;;)
    {
        if (n4 != 0)
            SetLayoutObjCollisionEnableFlag(n4, n1, fr);
        if (n5 - 1 == -1)
            break;
        n4 = at<int32_t>(n3 + 4);
        n3 += 4;
        n5 -= 1;
    }
    SetLayoutObjCollisionEnableFlag(p1, n1, fr + 48);
}

// ChangeCharacterObjCollisionResourceAttribute (0x10c1e00)
uint64_t ChangeCharacterObjCollisionResourceAttribute(gptr<S3830> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n2 = p2 + 1456;
    int32_t n3 = at<int32_t>(p2 + 1456);
    int32_t n4 = 3;
    for (;;)
    {
        if (n3 != 0)
            ChangeLayoutObjCollisionResourceAttribute(n3, w1, w2, w3, w4, w5, w6, fr);
        if (n4 - 1 == -1)
            break;
        n3 = at<int32_t>(n2 + 4);
        n2 += 4;
        n4 -= 1;
    }
    return ChangeLayoutObjCollisionResourceAttribute(p1, w1, w2, w3, w4, w5, w6, fr + 80);
}

// SetCharacterObjCollisionProcFlag (0x10c1ef8)
int32_t SetCharacterObjCollisionProcFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n3 = at<int8_t>(p2 + 1327);
    if (n3 == 0)
    {
        at<int8_t>(p2 + 1327) = n1;
        return n3;
    }
    if (n1 != 0)
    {
        at<int8_t>(p2 + 1327) = n1;
        return n3;
    }
    uint32_t nd{};
    float xd{};
    n3 = slot::FlushCollisionFinder(p2 + 3616, fr, xd, nd, 0x10c1f4cu);
    at<int8_t>(p2 + 1327) = n1;
    return n3;
}

// GetParentCharColAttr (0x10c1f90)
int32_t GetParentCharColAttr(gptr<S3849> p1, gptr<S3850> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2, fr, xd, nd, 0x10c1fb0u);
    if (p3 == 0 || at<int32_t>(p3 + 292) == 0)
    {
        p1->u64_0000 = 0ull;
        return 0;
    }
    const int32_t n2 = p2->u8_0008;
    uint32_t p4{};
    if (n2 == 9)
        p4 = (uint32_t)p2 + 144;
    else
        p4 = n2 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
    if (p4 == 0)
    {
        p1->u64_0000 = 0ull;
        return 0;
    }
    p1->u64_0000 = at<uint64_t>(p4 + 1680);
    return 1;
}

// DebugGetParentCharColAttr (0x10c2010)
int32_t DebugGetParentCharColAttr(gptr<S3851> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p2->u8_0008;
    uint32_t p3{};
    if (n1 == 9)
        p3 = (uint32_t)p2 + 144;
    else
        p3 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    p1->u64_0000 = 0ull;
    if (p3 == 0 || at<int32_t>(p3 + 292) == 0)
        return 0;
    p1->u64_0000 = at<uint64_t>(p3 + 1680);
    if (at<int32_t>(p3 + 1080) != at<int32_t>(linked<0x10c2058u, 0x10c2064u>()) || at<int32_t>(p3 + 2828) == 0)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CheckLegalCollisionGP(p3 + 2752, xd, nd, 0x10c208cu);
    if (n3 == 0)
        return 1;
    const int32_t n4 = slot::GetCollisionDBAttributeAdr(p3 + 2752, fr, xd, nd, 0x10c209cu);
    p1->u64_0000 = at<uint64_t>(n4);
    return 1;
}

// GetCharacterClassMotionPhysicalNodeID (0x10c26b0)
int32_t GetCharacterClassMotionPhysicalNodeID(gptr<S3865> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->i32_01c0;
    const int32_t n3 = p1->p_0358;
    int32_t n4{};
    if (n2 == 0)
        n4 = -1;
    else
    {
        if (n2 + 80 == 0)
            return -1;
        uint32_t nd{};
        float xd{};
        n4 = slot::GetOptionNodePhysicalNodeId(n3, n2 + 80, n1, fr, xd, nd, 0x10c26e0u);
    }
    return n4;
}

// GetCharacterObjMotionShiftCallBackMaxEntry (0x10c27f8)
int32_t GetCharacterObjMotionShiftCallBackMaxEntry(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c2808u);
    if (p1 == 0)
        return -1;
    return at<int32_t>(p1 + 712);
}

// ResetCharacterObjMotionShiftCallBackEntryAll (0x10c2828)
int32_t ResetCharacterObjMotionShiftCallBackEntryAll(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c2838u);
    if (p1 == 0)
        return -1;
    int32_t n3 = at<int32_t>(p1 + 712);
    const int32_t n4 = at<int32_t>(p1 + 716);
    if (n3 > 0)
    {
        uint32_t p2 = n4;
        for (;;)
        {
            at<int32_t>(p2) = 0;
            at<int32_t>(p2 + 4) = 0;
            at<int32_t>(p2 + 8) = 0;
            at<int32_t>(p2 + 12) = 0;
            if (n3 - 1 == 0)
                break;
            n3 -= 1;
            p2 += 16;
        }
    }
    return 0;
}

// SetCharacterObjMotionShiftCallBackEntry (0x10c2888)
void SetCharacterObjMotionShiftCallBackEntry(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c28bcu);
    if (p1 == 0)
        return;
    const uint32_t p2 = (n2 << 4) + at<int32_t>(p1 + 716);
    at<int32_t>(p2 + 12) = n6;
    at<int32_t>(p2) = n3;
    at<int32_t>(p2 + 4) = n4;
    at<int32_t>(p2 + 8) = n5;
}

// SetCharacterObjParentPlaneDiscontinuousJudgeFunc (0x10c2910)
void SetCharacterObjParentPlaneDiscontinuousJudgeFunc(gptr<S3871> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int32_t>(p2 + 3120) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 3120) = n1;
}

// SetInertiaRotInterpMode (0x10c29a0)
uint64_t SetInertiaRotInterpMode(gptr<S3873> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int8_t>(p2 + 2598);
    if (n2 == 0)
        return sx64(n2);
    const uint64_t w2 = at<uint64_t>(p2 + 2608);
    const uint64_t w3 = at<uint64_t>(p2 + 2616);
    const uint64_t w4 = at<uint64_t>(p2 + 2624);
    const uint64_t w1 = at<uint64_t>(p2 + 2632);
    at<int8_t>(p2 + 2601) = 1;
    at<uint64_t>(p2 + 2664) = w1;
    at<uint64_t>(p2 + 2640) = w2;
    at<uint64_t>(p2 + 2648) = w3;
    at<uint64_t>(p2 + 2656) = w4;
    return w1;
}

// DebugDispCharacterStatus (0x10c2a00)
int32_t DebugDispCharacterStatus(gptr<S3874> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n3 = lib::strcmp(at<int32_t>(p2 + 304), n1);
    if (n3 != 0)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = 1.0f + 1.0f;
    const uint32_t p4 = fr;
    at<float>(p4) = (x3 * x1 - x4 * x2) * x5;
    at<float>(p4 + 4) = (x3 * x2 + x1 * x4) * x5;
    at<float>(p4 + 8) = (0.0f - x1 * x1 - x2 * x2) * x5 + 1.0f;
    at<float>(p4 + 12) = 1.0f - 1.0f;
    const float x6 = fin(at<float>(p2 + 96));
    const float x7 = fin(at<float>(p2 + 100));
    const float x8 = fin(at<float>(p2 + 104));
    const float x9 = fin(at<float>(p2 + 108));
    const float x10 = 1.0f + 1.0f;
    at<float>(fr + 16) = (x8 * x6 - x9 * x7) * x10;
    at<float>(fr + 20) = (x8 * x7 + x6 * x9) * x10;
    at<float>(fr + 24) = (0.0f - x6 * x6 - x7 * x7) * x10 + 1.0f;
    at<float>(fr + 28) = 1.0f - 1.0f;
    return 1;
}

// CallMotShiftCallBackElemLeaveFunc (0x10c2ad8)
void CallMotShiftCallBackElemLeaveFunc(gptr<S3875> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    gptr<S9632> p2{};
    uint32_t p3{};
    float xd{};
    n6 = p1->i32_0000;
    p2 = p1->p_0004;
    if (n6 > 0)
    {
        p3 = p2;
        n7 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p3) == n1)
            {
                n8 = at<int32_t>(p3 + 8);
                if (n8 != 0)
                    break;
            }
            if (n7 + 1 >= n6)
                goto L_10c2b34;
            p3 += 16;
            n7 += 1;
        }
        slot::dyn(n8, n2, n1, n7, at<int32_t>(p3 + 12), n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10c2b1cu);
        return;
    }
L_10c2b34:;
}

// CallMotShiftCallBackElemEntryFunc (0x10c2b48)
float CallMotShiftCallBackElemEntryFunc(gptr<S3876> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    uint32_t p2{};
    n6 = p1->i32_0000;
    if (n6 != 0 && n6 > 0)
    {
        p2 = p1->p_0004;
        n7 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p2) == n1)
            {
                n8 = at<int32_t>(p2 + 4);
                if (n8 != 0)
                    break;
            }
            if (n7 + 1 >= n6)
                goto L_10c2ba4;
            p2 += 16;
            n7 += 1;
        }
        slot::dyn(n8, n2, n1, n7, at<int32_t>(p2 + 12), n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10c2b8cu);
        return x1;
    }
L_10c2ba4:;
    return x1;
}

// SetCharacterObjScriptKeyEnableFlagOnDemoOrient (0x10c2bb8)
void SetCharacterObjScriptKeyEnableFlagOnDemoOrient(gptr<S3877> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int8_t>(p2 + 1335) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 1335) = n1;
}

// InitSecureParentInfo (0x10c2e40)
void InitSecureParentInfo(gptr<S3892> p1)
{
    p1->i32_004c = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 64, (uint32_t)p1 + 76, xd, nd, 0x0u);
}

// GetCharacterClassMotionBaseQ (0x10c2ed0)
int32_t GetCharacterClassMotionBaseQ(gptr<S3893> p1, gptr<S3894> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1409> p3 = p2->p_0358;
    const int32_t n1 = p2->i32_0378;
    const int32_t n2 = p2->i32_0154;
    int32_t n3{};
    if (p3 == 0 || at<int32_t>((n1 << 6) + (uint32_t)p3->p_0008 + 56) == -1)
        n3 = n2 + (n1 << 4);
    else
    {
        uint32_t nd{};
        float xd{};
        slot::GetMotionNodeBaseQuaternion(fr, p3, n2, n1, xd, nd, 0x10c2f34u);
        n3 = fr;
    }
    const float x1 = fin(at<float>(n3));
    const float x2 = fin(at<float>(n3 + 4));
    const float x3 = fin(at<float>(n3 + 8));
    const float x4 = fin(at<float>(n3 + 12));
    const float x5 = fin(p2->f32_0380);
    const float x6 = fin(p2->f32_0384);
    const float x7 = fin(p2->f32_0388);
    const float x8 = fin(p2->f32_038c);
    p1->f32_0000 = x5 * x4 + x1 * x8 + (x6 * x3 - x2 * x7);
    p1->f32_0004 = x6 * x4 + x2 * x8 + (x7 * x1 - x3 * x5);
    p1->f32_0008 = x7 * x4 + x3 * x8 + (x5 * x2 - x1 * x6);
    p1->f32_000c = x4 * x8 - (x1 * x5 + x2 * x6 + x3 * x7);
    return (uint32_t)p2 + 896;
}

// ResetCharacterClassIKNodeInterpInfo (0x10c3298)
int32_t ResetCharacterClassIKNodeInterpInfo(gptr<S3897> p1)
{
    const gptr<S9634> p2 = p1->p_0358;
    if (p2 == 0)
        return p2;
    const int32_t n2 = p2->i32_0004;
    if (n2 <= 0)
        return p2;
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t n4 = n3 << 2;
        at<int32_t>(n4 + p1->i32_0320) = 0;
        const uint32_t n5 = p1->i32_0324;
        at<int32_t>(n4 + n5) = 0;
        if (n3 + 1 >= n2)
            return n5;
        n3 += 1;
    }
}

// getoptnodephysicalnodeid (0x10c3328)
int32_t getoptnodephysicalnodeid(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n4{};
    if (n2 == 0)
        n4 = -1;
    else
    {
        if (n2 + 80 == 0)
            return -1;
        uint32_t nd{};
        float xd{};
        n4 = slot::GetOptionNodePhysicalNodeId(n1, n2 + 80, n3, fr, xd, nd, 0x10c3350u);
    }
    return n4;
}

// GetCharacterClassNodeMatQuaternionPos (0x10c3360)
int32_t GetCharacterClassNodeMatQuaternionPos(gptr<S3904> p1, gptr<S3905> p2, gptr<S3906> p3, gptr<S3907> p4, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n4{}, n5{};
    if (n2 == 0)
    {
        int32_t n3{};
        if (p4->i8_0533 != 0)
            n3 = p4->p_0348;
        else
        {
            float xd{};
            uint32_t nd{};
            slot::GetMotionMatrix(p4->p_0344, p4->p_0348, p4->p_0358, p4->i32_0340, (uint32_t)p4 + 64, (uint32_t)p4 + 144, fr, xd, nd, 0x10c33e0u);
            p4->i8_0533 = 1;
            n3 = p4->p_0348;
        }
        p2->i32_0000 = n3 + (n1 << 4);
        n4 = p4->p_0344;
        n5 = n1 << 6;
    }
    else
    {
        p2->i32_0000 = p4->i32_0154 + (n1 << 4);
        n4 = p4->i32_0158;
        n5 = n1 << 6;
    }
    p3->i32_0000 = n4 + n5 + 48;
    const int32_t n6 = n2 == 0 ? int32_t(p4->p_0344) : int32_t(p4->i32_0158);
    const int32_t n7 = n6 + n5;
    p1->i32_0000 = n7;
    return n7;
}

// EnableCharacterObjAdditionMotion (0x10c3448)
int32_t EnableCharacterObjAdditionMotion(gptr<S3908> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int8_t>(p2 + 1326) = 1;
        return 1;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 1326) = 1;
    return 1;
}

// DisableCharacterObjAdditionMotion (0x10c3478)
int32_t DisableCharacterObjAdditionMotion(gptr<S3909> p1)
{
    const uint32_t n1 = p1->u8_0008;
    uint32_t p2{};
    int32_t n2{};
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        n2 = 9;
        at<int8_t>(p2 + 1326) = 0;
        return n2;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n2 = n1 ^ 0x16u;
    at<int8_t>(p2 + 1326) = 0;
    return n2;
}

// DisableCharacterObjAddParentVelocity (0x10c34a8)
int32_t DisableCharacterObjAddParentVelocity(gptr<S3910> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int8_t>(p2 + 2600) = 1;
        return 1;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 2600) = 1;
    return 1;
}

// EnableCharacterObjAddParentVelocity (0x10c34d8)
int32_t EnableCharacterObjAddParentVelocity(gptr<S3911> p1)
{
    const uint32_t n1 = p1->u8_0008;
    uint32_t p2{};
    int32_t n2{};
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        n2 = 9;
        at<int8_t>(p2 + 2600) = 0;
        return n2;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n2 = n1 ^ 0x16u;
    at<int8_t>(p2 + 2600) = 0;
    return n2;
}

// ReleaseCharacterClassAddMotSyncAnimAll (0x10c3508)
int32_t ReleaseCharacterClassAddMotSyncAnimAll(gptr<S3912> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->u8_0008;
    uint32_t p2{};
    if (n7 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n7 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n8 = at<int32_t>(p2 + 1020);
    if (n8 <= 0)
        return n8;
    int32_t n9 = 0;
    int32_t n10 = at<int32_t>(p2 + 780);
    for (;;)
    {
        tick(32);
        const int32_t n11 = (n9 << 7) + n10;
        uint32_t nd{};
        float xd{};
        int32_t n12 = slot::isysGroupForFirst(n11, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10c3570u);
        int32_t n13{};
        if (n12 == 0)
            n13 = 0;
        else
        {
            n13 = at<int32_t>(n12);
            for (;;)
            {
                tick(32);
                slot::isysRequestDeleteObj(n13, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c3588u);
                const int32_t n14 = slot::isysGroupForNext(n12, xd, nd, 0x10c3594u);
                if (n14 == 0)
                    break;
                n13 = at<int32_t>(n14);
                n12 = n14;
            }
        }
        if (n13 != 0)
            slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c35b0u);
        slot::isysDeleteGroupAllObj(n11, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c35bcu);
        const bool b1 = n9 + 1 < at<int32_t>(p2 + 1020);
        if (!b1)
            return (int32_t)(b1);
        n9 += 1;
        n10 = at<int32_t>(p2 + 780);
    }
}

// manager_sub_010C35F0 (0x10c35f0)
int32_t manager_sub_010C35F0(gptr<S3913> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n2 = at<int32_t>(p2 + 3328);
    if (n2 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    n2 = slot::DeleteTwoWayLink(p2 + 3344, xd, nd, 0x10c3634u);
    at<int8_t>(p2 + 3473) = 0;
    at<int8_t>(p2 + 3472) = 0;
    at<int32_t>(p2 + 3328) = 0;
    return n2;
}

// InitGazeAddChannelDef (0x10c6ce8)
void InitGazeAddChannelDef(gptr<S3937> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = z2c::getAnimObjResource(n1, n2, n3, n4, n5, n6, fr);
    p1->i32_000c = n1;
    p1->i32_0008 = n7;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
}

// manager_sub_010C9888 (0x10c9888)
int32_t manager_sub_010C9888(gptr<S3952> p1, gptr<S3953> p2)
{
    const int32_t n1 = p2->i32_0000;
    const uint64_t w1 = p2->u64_0018;
    const uint64_t w2 = p2->u64_0020;
    const float x1 = fin(p2->f32_000c);
    const float x2 = fin(p2->f32_0004);
    const int32_t n2 = p2->i32_0028;
    int32_t n3{}, n4{};
    uint32_t n5{};
    if (n1 == 4)
    {
        if (p1->i32_0000 == 0)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        const uint64_t w3 = p1->u64_0008 & w1;
        if ((int64_t)w2 >= 0)
        {
            if (w3 != w2)
            {
                n3 = 0;
                n4 = 1;
                return n2 != 0 ? n3 : n4;
            }
            n5 = 1;
        }
        else
        {
            if (w3 == 0ull)
            {
                n3 = 0;
                n4 = 1;
                return n2 != 0 ? n3 : n4;
            }
            n5 = 1;
        }
    }
    else if (n1 >= 5)
    {
        if (n1 != 81)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        if (p1->i32_0010 == 0)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        int32_t n6{};
        if (x2 < -1e+04f)
            n6 = 1;
        else
            n6 = !(x2 <= fin(p1->f32_0014)) ? 0 : 1;
        const int32_t n7 = x1 < -1e+04f || fin(at<float>((uint32_t)p1 + 16 + 4)) <= x1 ? 1 : 0;
        n5 = n6 != 0 ? n7 : 0;
    }
    else
    {
        if (n1 != 2)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        if (p1->i32_0000 == 0)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        int32_t n8{};
        if (x2 < -1.8e+02f)
            n8 = 1;
        else
            n8 = !(x2 <= fin(p1->f32_0004)) ? 0 : 1;
        const int32_t n9 = x1 < -1.8e+02f || fin(p1->f32_0004) <= x1 ? 1 : 0;
        if (n8 == 0)
            n5 = 0;
        else
        {
            if (n9 == 0)
            {
                n3 = 0;
                n4 = 1;
                return n2 != 0 ? n3 : n4;
            }
            n5 = 1;
        }
    }
    n3 = n5;
    n4 = (int32_t)(n5 == 0);
    return n2 != 0 ? n3 : n4;
}

// GetControlCheckStatusFromGP (0x10c99f8)
float GetControlCheckStatusFromGP(gptr<S3960> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    if (p2 != 0)
    {
        uint32_t nd{};
        const int32_t n1 = slot::CheckLegalCollisionGP(p2, x1, nd, 0x10c9a30u);
        float xd{};
        if (n1 != 0)
        {
            slot::GetGeometryPointerSurfaceAttribute(fr + 112, p2, fr, xd, nd, 0x10c9a44u);
            const uint64_t w1 = at<uint64_t>(fr + 112);
            p1->i32_0000 = 1;
            p1->u64_0008 = w1;
            tick(8);
            x1 = GetGeometryPointerSurfaceSlopeDegree(p2, fr);
            p1->f32_0004 = x1;
        }
        if (p2->i32_0030 != 10)
            return x1;
        slot::GetGeometryPointerPosition(fr, p2, fr, xd, nd, 0x10c9a84u);
        at<int32_t>((uint32_t)p1 + 16) = 1;
        at<q128>(fr + 96) = at<q128>(fr);
        at<float>(fr + 100) = fin(at<float>(fr + 100)) + -1e+03f;
        const int32_t n2 = slot::GetGeometryPointerObject(p2, xd, nd, 0x10c9ab0u);
        const int32_t n3 = slot::ClipCollisionDirectCallBackOneObj(fr + 16, fr, fr + 96, n2, 0, 0, 0, 0, fr, xd, nd, 0x10c9ad4u);
        const float x2 = at<float>(fr + 4);
        const float x3 = n3 == 0 ? at<float>(fr + 100) : at<float>(fr + 84);
        x1 = fin(x2) - fin(x3);
        at<float>((uint32_t)p1 + 16 + 4) = x1;
    }
    return x1;
}

// PredictMotionOrientByScriptCtrl (0x10c9de8)
int32_t PredictMotionOrientByScriptCtrl(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, n4{}, p3{}, p4{}, p5{}, n27{}, p6{}, p7{}, n30{}, n32{}, p8{};
    float xd{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n31{}, n33{}, n34{};
    uint64_t w1{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c9e1cu);
    if (p1 == 0)
        return 0;
    p2 = at<int32_t>(p1 + 1872);
    if (p2 == 0)
        return 0;
    n4 = at<int32_t>(p2);
    n5 = n4 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    n7 = n4 & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n7));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    at<int32_t>(fr) = 0;
    at<uint64_t>(fr + 8) = 1ull << (n2 & 0x3fu);
    if (n6 != 0)
    {
        at<int32_t>(fr + 16) = 196608;
        at<int32_t>(fr + 16) = 262143;
        n9 = linked<0x10c9ef8u, 0x10c9f40u>();
        n10 = linked<0x10c9efcu, 0x10c9f44u>();
        n11 = linked<0x10c9f00u, 0x10c9f48u>();
        n12 = linked<0x10c9f04u, 0x10c9f4cu>();
        n13 = linked<0x10c9f08u, 0x10c9f50u>();
        n14 = linked<0x10c9f0cu, 0x10c9f54u>();
        n15 = linked<0x10c9f10u, 0x10c9f58u>();
        n16 = linked<0x10c9f14u, 0x10c9f5cu>();
        n17 = linked<0x10c9f18u, 0x10c9f60u>();
        n18 = linked<0x10c9f1cu, 0x10c9f64u>();
        n19 = linked<0x10c9f20u, 0x10c9f68u>();
        n20 = linked<0x10c9f24u, 0x10c9f6cu>();
        n21 = linked<0x10c9f28u, 0x10c9f70u>();
        n22 = linked<0x10c9f2cu, 0x10c9f74u>();
        n23 = linked<0x10c9f30u, 0x10c9f78u>();
        n24 = linked<0x10c9f34u, 0x10c9f7cu>();
        n25 = linked<0x10c9f38u, 0x10c9f80u>();
        p5 = n8;
        n26 = n6 - 1;
        for (;;)
        {
            n27 = at<int32_t>(p5 + 4);
            n28 = n27 & at<int32_t>(fr + 16);
            p6 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n28));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                p7 = at<int32_t>(p6 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                p7 = 0;
            if (p7 == 0)
                n29 = 0;
            else
            {
                n30 = at<int32_t>(p7 + 4);
                w1 = at<uint64_t>(fr + 8);
                n31 = at<int32_t>(p7 + 8);
                n29 = n31 == 1 || n31 != 2 ? int32_t((int32_t)(0ull < (w1 & 1ull << (n30 & 0x3fu)))) : int32_t(0);
            }
            if (n29 > 0)
            {
                n32 = at<int32_t>(p5 + 8);
                n33 = n32 & at<int32_t>(fr + 16);
                p8 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n33));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    n34 = at<int32_t>(p8 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n34 = 0;
                if (!(n34 == at<int32_t>(linked<0x10ca084u, 0x10ca088u>())) && !(n34 == at<int32_t>(linked<0x10ca094u, 0x10ca098u>())) && !(n34 == at<int32_t>(linked<0x10ca0a4u, 0x10ca0a8u>())) && !(n34 == at<int32_t>(linked<0x10ca0b4u, 0x10ca0b8u>())) && !(n34 == at<int32_t>(linked<0x10ca0c4u, 0x10ca0c8u>())) && !(n34 == at<int32_t>(linked<0x10ca0d4u, 0x10ca0d8u>())))
                {
                    if ((((((((((((((((n34 == at<int32_t>(linked<0x10ca0e4u, 0x10ca0e8u>()) || n34 == at<int32_t>(n9)) || n34 == at<int32_t>(n10)) || n34 == at<int32_t>(n11)) || n34 == at<int32_t>(n12)) || n34 == at<int32_t>(n13)) || n34 == at<int32_t>(n14)) || n34 == at<int32_t>(n15)) || n34 == at<int32_t>(n16)) || n34 == at<int32_t>(n17)) || n34 == at<int32_t>(n18)) || n34 == at<int32_t>(n19)) || n34 == at<int32_t>(n20)) || n34 == at<int32_t>(n21)) || n34 == at<int32_t>(n22)) || n34 == at<int32_t>(n23)) || n34 == at<int32_t>(n24))
                        goto L_10ca1e0;
                    if (!(n34 == at<int32_t>(n25)))
                        at<int32_t>(fr) = n34 != at<int32_t>(linked<0x10ca1c0u, 0x10ca1c8u>()) ? n34 : at<int32_t>(fr);
                }
            }
L_10ca1e0:;
            if (n26 - 1 == -1)
                break;
            p5 += 16;
            n26 -= 1;
        }
    }
    return at<int32_t>(fr);
}

// ChangeCharacterObjControlTarget (0x10cbbb8)
void ChangeCharacterObjControlTarget(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10cbbccu);
    at<int32_t>(p1 + 2384) = n2;
}

// ChangeCharacterObjControlledTarget (0x10cbbe0)
void ChangeCharacterObjControlledTarget(int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10cbc10u);
    at<int32_t>(p1 + 2400) = n2;
    if (n1 == n2)
        return;
    at<int8_t>(p1 + 2501) = 1;
    slot::CopyGeometryPointer(p1 + 2416, n3, xd, nd, 0x10cbc30u);
    at<int32_t>(p1 + 2480) = n4;
}

// CharaCtrlSearchControlChange (0x10cbc58)
int32_t CharaCtrlSearchControlChange(int32_t n1, gptr<S3971> p1)
{
    if (p1 == 0)
        return 0;
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        const uint32_t n5 = at<int32_t>(p2 + 8);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n6));
        int32_t n7{};
        if (p3 == 0)
            n7 = 0;
        else if (p3 == at<int32_t>(g::a_001e0ed4))
            n7 = 0;
        else
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        if (n7 == n1)
            break;
        if (n4 + 1 >= n2)
            return 0;
        p2 += 16;
        n4 += 1;
    }
    const uint32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 12 - n9));
    if (p4 == 0 || p4 == at<int32_t>(g::a_001e0ed4))
        return 0;
    return at<int32_t>(p4 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
}

// CheckControlDefByStatus (0x10cbe38)
int32_t CheckControlDefByStatus(gptr<S3952> p1, gptr<S3974> p2)
{
    uint32_t n1{}, p3{}, p4{};
    int32_t n2{}, n3{}, n4{};
    n1 = p2->i32_0000;
    n2 = n1 & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    if (at<int32_t>(n3) != 1)
    {
        p4 = n3;
        for (;;)
        {
            n4 = manager_sub_010C9888(p1, n3);
            if (n4 == 0)
                break;
            if (at<int32_t>(p4 + 48) == 1)
                goto L_10cbee8;
            n3 = p4 + 48;
            p4 += 48;
        }
        return n4;
    }
L_10cbee8:;
    return 1;
}

// CharaCtrlResetCtrlStatus (0x10cc030)
int32_t CharaCtrlResetCtrlStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x10cc044u);
    if (n2 == 0)
    {
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc05cu);
        if (at<int32_t>(p1 + 292) == 0)
            n2 = 0;
        else
        {
            const uint32_t p2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x10cc074u);
            n2 = at<uint8_t>(p2 + 8) != 22 ? int32_t(0) : int32_t(slot::GetCharacterClass(p2, xd, nd, 0x10cc090u));
        }
        if (n2 == 0)
            return 18415616;
    }
    uint32_t p3 = g::a_0118c7d0;
    uint32_t p4 = n2 + 1888;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == g::a_0118c9b0)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    return p3 + 32;
}

// CharaCtrlResetPlayableCtrlStatus (0x10cc2a8)
void CharaCtrlResetPlayableCtrlStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x10cc2bcu);
    if (n2 == 0)
    {
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc2d4u);
        if (at<int32_t>(p1 + 292) == 0)
            n2 = 0;
        else
        {
            const uint32_t p2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x10cc2ecu);
            n2 = at<uint8_t>(p2 + 8) != 22 ? int32_t(0) : int32_t(slot::GetCharacterClass(p2, xd, nd, 0x10cc308u));
        }
        if (n2 == 0)
            return;
    }
    uint32_t p3 = g::a_0118c690;
    uint32_t p4 = n2 + 2016;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == g::a_0118c710)
            break;
        p3 += 32;
        p4 += 32;
    }
}

// CharaCtrlSetScriptCtrlStatusCallBack (0x10cc408)
int32_t CharaCtrlSetScriptCtrlStatusCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::GetCharacterClass(n1, xd, nd, 0x10cc454u);
    uint32_t p1{};
    if (n9 != 0)
        p1 = n9;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc464u);
        int32_t n10{};
        if (at<int32_t>(p2 + 292) == 0)
            n10 = 0;
        else
        {
            const uint32_t p3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10cc478u);
            n10 = at<uint8_t>(p3 + 8) != 22 ? int32_t(0) : int32_t(slot::GetCharacterClass(p3, xd, nd, 0x10cc490u));
        }
        if (n10 == 0)
            return n10;
        p1 = n10;
    }
    at<int32_t>(p1 + 2376) = n8;
    at<int32_t>(p1 + 2352) = n2;
    at<int32_t>(p1 + 2356) = n3;
    at<int32_t>(p1 + 2360) = n4;
    at<int32_t>(p1 + 2364) = n5;
    at<int32_t>(p1 + 2368) = n6;
    at<int32_t>(p1 + 2372) = n7;
    return p1 + 2352;
}

// CheckParentCharOrLwsOrient (0x10cc538)
int32_t CheckParentCharOrLwsOrient(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc560u);
    if (at<int32_t>(p2 + 292) == 0)
        return 0;
    p3 = GetScrLwsOriClass(p1);
    n3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10cc584u);
    if (p3 == 0)
        n2 = (int32_t)((n3 ^ (uint32_t)p1) == 0);
    else
    {
        p4 = at<int32_t>(p3 + 4608);
        n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10cc594u);
        p5 = at<int32_t>(p3 + 4600);
        if (at<int32_t>(p5 + 48) <= 0)
            n2 = 0;
        else
        {
            n5 = at<int32_t>(p4);
            if (n5 == 0)
            {
                n6 = 0;
                n7 = p4;
            }
            else
            {
                if (n5 + 32 == n4)
                {
                    n2 = 1;
                    goto L_10cc608;
                }
                n6 = 0;
                n7 = p4;
            }
L_10cc5c0:;
            for (;;)
            {
                n8 = at<int32_t>(p5 + 48);
                p6 = n7;
                for (;;)
                {
                    if (n6 + 1 >= n8)
                    {
                        n2 = 0;
                        goto L_10cc608;
                    }
                    n9 = at<int32_t>(p6 + 80);
                    if (n9 == 0)
                    {
                        n6 += 1;
                        n7 = p6 + 80;
                        goto L_10cc5c0;
                    }
                    if (n9 + 32 == n4)
                        break;
                    n6 += 1;
                    n8 = at<int32_t>(p5 + 48);
                    p6 += 80;
                }
                n2 = 1;
                break;
            }
        }
    }
L_10cc608:;
    return n2;
}

// SendCharaAttackMsg (0x10cc8c0)
int32_t SendCharaAttackMsg(int32_t n1, gptr<S2071> p1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p2 = p1;
    float x2{};
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(p2, fr, xd, nd, 0x10cc8fcu);
        const int32_t n4 = slot::GetDamageClass(p2, fr, x2, nd, 0x10cc908u);
        if (n4 != 0)
            x2 = SendDirectDamageLetter(n1, p2, n2, n3, x1, fr);
        if (p3 == 0)
            break;
        if (at<int32_t>(p3 + 292) == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n5 = slot::GetGeometryPointerObject(p3 + 192, x2, nd, 0x10cc940u);
        if (n5 == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n6 = at<uint8_t>(p2 + 8);
        if (n6 != 13)
        {
            if (n6 < 14)
            {
                if (n6 >= 12)
                {
                    r_f0 = x2;
                    return 0;
                }
                if (n6 < 10)
                {
                    r_f0 = x2;
                    return 0;
                }
                p2 = n5;
                continue;
            }
            if (n6 != 22)
            {
                r_f0 = x2;
                return 0;
            }
        }
        p2 = n5;
    }
    r_f0 = x2;
    return 0;
}

// SendCharaControlChangeMsg (0x10cc9b8)
float SendCharaControlChangeMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10cc9ccu);
    if (n3 == 0)
        return x1;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 1;
    const float x2 = _isysSendSubMsg(n3 + 4304, fr, 96, x1);
    return x2;
}

// SendCharaControlledChangeMsg (0x10cca08)
float SendCharaControlledChangeMsg(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10cca2cu);
    float x1{};
    const uint32_t p1 = slot::GetCharacterClass(n2, x1, nd, 0x10cca38u);
    if (n4 == 0)
        return x1;
    at<int32_t>(fr + 64) = n2;
    at<int32_t>(fr + 80) = 2;
    float x2{};
    slot::CopyGeometryPointer(fr, n3, x2, nd, 0x10cca5cu);
    at<int32_t>(fr + 68) = at<int32_t>(p1 + 1876);
    x1 = _isysSendSubMsg(n4 + 4304, fr, 96, x2);
    return x1;
}

// SendCharaMotionSyncStartMsg (0x10cca98)
void SendCharaMotionSyncStartMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10ccaacu);
    if (n3 == 0)
        return;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 3;
    _isysSendSubMsg(n3 + 4304, fr, 96, x1);
}

// SendCharaAddMotionSyncStartMsg (0x10ccae8)
float SendCharaAddMotionSyncStartMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10ccafcu);
    if (n3 == 0)
        return x1;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 5;
    const float x2 = _isysSendSubMsg(n3 + 4304, fr, 96, x1);
    return x2;
}

// SendCharaNodeParentSetMsg (0x10ccb38)
int32_t SendCharaNodeParentSetMsg(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10ccb64u);
    if (n4 == 0)
        return n4;
    at<int32_t>(fr + 80) = 4;
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ccb98u);
    slot::ForceParentLayoutObj(n1, fr, fr, xd, nd, 0x10ccba4u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10ccbacu);
    at<q128>(p1 + 112) = g::q_001e0fd0;
    at<q128>(p1 + 96) = g::q_001e0f40;
    return 1;
}

// manager_sub_010CCBE8 (0x10ccbe8)
void manager_sub_010CCBE8(gptr<S3996> p1, gptr<S3466> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    InitAnimationClass((uint32_t)p1 + 4, p2, n1, n2, fr);
    const uint32_t n3 = p2->i32_0048;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = p2->i32_004c;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 76 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 52, n5, n8);
    p1->i32_0044 = 0;
}

// manager_sub_010CCCF0 (0x10cccf0)
int32_t manager_sub_010CCCF0(int32_t n1, gptr<S3478> p1, int32_t n2, gptr<S3466> p2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    float x2{}, x11{}, x4{}, x3{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{}, x12{}, x13{}, xd{};
    int32_t n5{}, n6{}, n7{}, n8{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint32_t n18{}, p3{}, p4{}, nd{}, p5{};
    x2 = fin(x1);
    n5 = (uint32_t)p1->p_030c + (n2 << 7);
    tick(8);
    manager_sub_010CCBE8(n5, p2, n3, n4, fr);
    n6 = p2->i32_0094;
    n7 = (uint32_t)p2 + 148;
    n8 = 4;
    for (;;)
    {
        tick(32);
        if (n6 != 0)
            slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x4, x5, x6, x7, x8, x9, x10, x11, fr, x3, 0x10ccd68u);
        if (n8 - 1 < 0)
            break;
        n6 = at<int32_t>(n7 + 4);
        n7 += 4;
        n8 -= 1;
    }
    tick(8);
    x12 = CallMotShiftCallBackElemEntryFunc((uint32_t)p1 + 712, p2, n1, n9, n10, n11, x3, x4, x5, x6, x7, x8, x9, x10, x11, fr);
    tick(8);
    x13 = CallMotShiftCallBackElemEntryFunc((uint32_t)p1 + 712, p2, n1, 0, 0, 0, x12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n16 = (uint32_t)p2 + 84;
    n17 = 1;
    for (;;)
    {
        tick(32);
        n18 = at<int32_t>(n16);
        n19 = n18 & 0x3ffffu;
        p3 = n16 - n19;
        p4 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3));
        if (p4 == 0)
            n20 = p3;
        else
        {
            n20 = g::i32_001e0ed4;
            if (p4 != n20)
            {
                n20 = at<int32_t>(at<int32_t>(p4 + 8) + 12);
                n21 = at<int32_t>(p4 + 16) + (n18 >> 18 & 0xfffu) * n20;
                goto L_10cce04;
            }
        }
        n21 = 0;
L_10cce04:;
        if (n21 != 0)
        {
            p5 = slot::GetCharacterClass(n1, xd, nd, 0x10cce14u);
            slot::SetGeometryPointerNodePosState(fr, n1, -1, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10cce34u);
            at<int32_t>(fr + 64) = n21;
            at<int32_t>(fr + 68) = g::a_001e0c88;
            at<int32_t>(fr + 72) = fr;
            at<int32_t>(fr + 76) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr + 84) = 0;
            at<int32_t>(fr + 88) = n1;
            n22 = at<int32_t>(p5 + 1404);
            at<int32_t>(fr + 96) = 0;
            at<int32_t>(fr + 92) = n22;
            at<int32_t>(fr + 100) = 0;
            at<int32_t>(fr + 104) = -1;
            tick(8);
            n20 = CreateScriptAnimationSequence(fr + 64, fr, x13);
            if (n20 != 0)
            {
                tick(8);
                SetScariptAnimationObjMotSyncSlotId(n20, n2);
                slot::PlayScriptAnimationSequence(n20, 0, -1, 2, fr, xd, nd, 0x10cce9cu);
                tick(8);
                SetScriptAnimationObjChildEntryGroup(n20, n5);
                slot::ExecMotionSyncAnimation(n20, 0, x1, fdiv(1.0f, x2), fr, xd, nd, 0x10cceccu);
                tick(8);
                EntryScriptAnimationObjJudgeVolumeGroup(n20, p5 + 672, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                n23 = slot::isysAddGroupWithLinkParam(n20, n5, 0, 0, 0, 0, 0, 0, fr, x13, nd, 0x10cceecu);
                n20 = n23;
            }
        }
        if (n17 - 1 == -1)
        {
            r_f0 = x13;
            return n20;
        }
        n16 += 4;
        n17 -= 1;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010BA150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba150u); nb::manager_sub_010BA150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void manager_sub_010BA150_0x10ba150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BA150(m, c, r); }
void a6ad::manager_sub_010BA1F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba1f0u); e.sf(0, nb::manager_sub_010BA1F0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void manager_sub_010BA1F0_0x10ba1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA1F0(m, c, r); }
void a6ad::constructor_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba550u); e.sl(2, nb::constructor_neck_turn(e.i(4))); }
void constructor_neck_turn_0x10ba550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::constructor_neck_turn(m, c, r); }
void a6ad::begin_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba578u); e.sl(2, nb::begin_neck_turn(e.i(4))); }
void begin_neck_turn_0x10ba578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::begin_neck_turn(m, c, r); }
void a6ad::request_end_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5b0u); e.si(2, nb::request_end_neck_turn(e.i(4))); }
void request_end_neck_turn_0x10ba5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::request_end_neck_turn(m, c, r); }
void a6ad::is_doit_neck_turn_need(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5d0u); e.si(2, nb::is_doit_neck_turn_need(e.i(4))); }
void is_doit_neck_turn_need_0x10ba5d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doit_neck_turn_need(m, c, r); }
void a6ad::manager_sub_010BA688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba688u); e.sf(0, nb::manager_sub_010BA688(e.i(4), e.f(12), e.f(13), e.f(14))); }
void manager_sub_010BA688_0x10ba688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA688(m, c, r); }
void lift_d1::initGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba718u); float r1; e.si(2, nb::initGazeIKWork(e.i(6), r1)); e.sf(0, r1); }
void initGazeIKWork_0x10ba718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGazeIKWork(m, c, r); }
void lift_d1::InitAnimationClassWithFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba818u); nb::InitAnimationClassWithFrame(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.i(29)); }
void InitAnimationClassWithFrame_0x10ba818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAnimationClassWithFrame(m, c, r); }
void lift_d1::InitAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba8a0u); nb::InitAnimationClass(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void InitAnimationClass_0x10ba8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAnimationClass(m, c, r); }
void lift_d1::GetAnimationClassCurrentInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba928u); e.si(2, nb::GetAnimationClassCurrentInfo(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void GetAnimationClassCurrentInfo_0x10ba928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassCurrentInfo(m, c, r); }
void a7ad::GetAnimationClassCurrentInfoWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba970u); e.sf(0, nb::GetAnimationClassCurrentInfoWithOutsideLimit(e.i(4), e.i(5), e.f(12), e.f(13))); }
void GetAnimationClassCurrentInfoWithOutsideLimit_0x10ba970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetAnimationClassCurrentInfoWithOutsideLimit(m, c, r); }
void lift_d1::GetAnimationClassObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9b0u); nb::GetAnimationClassObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void GetAnimationClassObjectAnimation_0x10ba9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassObjectAnimation(m, c, r); }
void lift_d1::UpdateAnimationClassPastSimpleInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9d8u); e.sf(0, nb::UpdateAnimationClassPastSimpleInfo(e.i(4))); }
void UpdateAnimationClassPastSimpleInfo_0x10ba9d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateAnimationClassPastSimpleInfo(m, c, r); }
void lift_d1::GetAnimationClassCurrentInfoDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9e8u); float r1; e.si(2, nb::GetAnimationClassCurrentInfoDirectResource(e.i(4), e.i(5), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetAnimationClassCurrentInfoDirectResource_0x10ba9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassCurrentInfoDirectResource(m, c, r); }
void a7ad::SetAnimationClassLastInfoDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10baa80u); nb::SetAnimationClassLastInfoDirectResource(e.i(4), e.i(5)); }
void SetAnimationClassLastInfoDirectResource_0x10baa80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetAnimationClassLastInfoDirectResource(m, c, r); }
void lift_d1::manager_sub_010BAAF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10baaf0u); e.si(2, nb::manager_sub_010BAAF0(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010BAAF0_0x10baaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BAAF0(m, c, r); }
void a6ad::GetAnimationDefObjLeaveType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb050u); e.si(2, nb::GetAnimationDefObjLeaveType(e.i(4))); }
void GetAnimationDefObjLeaveType_0x10bb050(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationDefObjLeaveType(m, c, r); }
void lift_d1::GetAnimationDefClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb060u); e.si(2, nb::GetAnimationDefClass(e.i(4))); }
void GetAnimationDefClass_0x10bb060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationDefClass(m, c, r); }
void lift_d1::getAnimationDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb080u); e.si(2, nb::getAnimationDefByName(e.i(4), e.i(5))); }
void getAnimationDefByName_0x10bb080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAnimationDefByName(m, c, r); }
void lift_d1::CreateAnimationDefObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb180u); e.si(2, nb::CreateAnimationDefObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29))); }
void CreateAnimationDefObj_0x10bb180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAnimationDefObj(m, c, r); }
void InitAnimationDefObj_0x10bb210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb210u); e.si(2, nb::InitAnimationDefObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::GetAnimationDefObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb238u); e.si(2, nb::GetAnimationDefObjWorkSize(e.i(4))); }
void GetAnimationDefObjWorkSize_0x10bb238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationDefObjWorkSize(m, c, r); }
void a6ad::SetCharacterClassMotionAddSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bc1d0u); nb::SetCharacterClassMotionAddSyncMode(e.i(4), e.i(5)); }
void SetCharacterClassMotionAddSyncMode_0x10bc1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCharacterClassMotionAddSyncMode(m, c, r); }
void lift_d1::GetCharacterObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bd0f0u); e.si(2, nb::GetCharacterObjWorkSize(e.i(4), e.i(29))); }
void GetCharacterObjWorkSize_0x10bd0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterObjWorkSize(m, c, r); }
void lift_d1::SetCharacterObjDemoMotionMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bd930u); nb::SetCharacterObjDemoMotionMode(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void SetCharacterObjDemoMotionMode_0x10bd930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjDemoMotionMode(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bf4e0u); e.sf(0, nb::ReleaseCharacterClassMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCharacterClassMotSyncAnim_0x10bf4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnim(m, c, r); }
void lift_d1::FlushCharacterObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bf618u); e.si(2, nb::FlushCharacterObjImmediate(e.i(4), e.i(29))); }
void FlushCharacterObjImmediate_0x10bf618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCharacterObjImmediate(m, c, r); }
void lift_d1::getClothGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0858u); nb::getClothGeometry(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void getClothGeometry_0x10c0858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getClothGeometry(m, c, r); }
void lift_d1::FlushCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0aa0u); nb::FlushCharacterObj(e.i(4), e.i(29)); }
void FlushCharacterObj_0x10c0aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCharacterObj(m, c, r); }
void a6ad::GetCharacterClassInitParamNbNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c58u); e.si(2, nb::GetCharacterClassInitParamNbNodes(e.i(4))); }
void GetCharacterClassInitParamNbNodes_0x10c0c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassInitParamNbNodes(m, c, r); }
void lift_d1::GetCharacterClassInitParamNbOptionNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c78u); e.si(2, nb::GetCharacterClassInitParamNbOptionNodes(e.i(4))); }
void GetCharacterClassInitParamNbOptionNodes_0x10c0c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassInitParamNbOptionNodes(m, c, r); }
void lift_d1::GetCharacterClassBaseQ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c98u); nb::GetCharacterClassBaseQ(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCharacterClassBaseQ_0x10c0c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassBaseQ(m, c, r); }
void a6ad::GetCharacterClassControlDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0f90u); e.si(2, nb::GetCharacterClassControlDirection(e.i(4), e.i(5), e.i(6))); }
void GetCharacterClassControlDirection_0x10c0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassControlDirection(m, c, r); }
void GetCharacterClassIKNodeBooleanInfo_0x10c1018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1018u); e.si(2, nb::GetCharacterClassIKNodeBooleanInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ResetCharacterClassFallDownInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1138u); e.sl(2, nb::ResetCharacterClassFallDownInfo(e.i(4))); }
void ResetCharacterClassFallDownInfo_0x10c1138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassFallDownInfo(m, c, r); }
void lift_d1::ResetCharacterClassIKInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1158u); nb::ResetCharacterClassIKInfo(e.i(4)); }
void ResetCharacterClassIKInfo_0x10c1158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassIKInfo(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c11d0u); nb::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange_0x10c11d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(m, c, r); }
void lift_d1::ReleaseCharacterClassAddMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1278u); e.sf(0, nb::ReleaseCharacterClassAddMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCharacterClassAddMotSyncAnim_0x10c1278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassAddMotSyncAnim(m, c, r); }
void lift_d1::DebugResetCharacterObjControlTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1300u); nb::DebugResetCharacterObjControlTarget(e.i(4), e.i(5)); }
void DebugResetCharacterObjControlTarget_0x10c1300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugResetCharacterObjControlTarget(m, c, r); }
void lift_d1::UpdateCharacterClassPastGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c14f8u); nb::UpdateCharacterClassPastGeometry(e.i(4), e.i(29)); }
void UpdateCharacterClassPastGeometry_0x10c14f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateCharacterClassPastGeometry(m, c, r); }
void lift_d1::RequestCharacterMotionShiftFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1530u); e.si(2, nb::RequestCharacterMotionShiftFunc(e.i(4), e.i(5))); }
void RequestCharacterMotionShiftFunc_0x10c1530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterMotionShiftFunc(m, c, r); }
void CalcCharacterClassBaseGeo_0x10c1648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1648u); e.si(2, nb::CalcCharacterClassBaseGeo(e.i(4), e.i(29))); }
void lift_d1::ResetCharacterClassSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c16a0u); nb::ResetCharacterClassSyncMode(e.i(4)); }
void ResetCharacterClassSyncMode_0x10c16a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassSyncMode(m, c, r); }
void lift_d1::SetCharacterClassMotionNormalSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c16e0u); nb::SetCharacterClassMotionNormalSyncMode(e.i(4), e.i(5)); }
void SetCharacterClassMotionNormalSyncMode_0x10c16e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassMotionNormalSyncMode(m, c, r); }
void lift_d1::ResetCharacterClassMotInterpInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17b0u); nb::ResetCharacterClassMotInterpInfo(e.i(4)); }
void ResetCharacterClassMotInterpInfo_0x10c17b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotInterpInfo(m, c, r); }
void lift_d1::ResetCharacterClassSlideStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17e0u); nb::ResetCharacterClassSlideStatus(e.i(4)); }
void ResetCharacterClassSlideStatus_0x10c17e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassSlideStatus(m, c, r); }
void lift_d1::ResetCharacterClassMotionInterpRootOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17f8u); nb::ResetCharacterClassMotionInterpRootOfs(e.i(4)); }
void ResetCharacterClassMotionInterpRootOfs_0x10c17f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotionInterpRootOfs(m, c, r); }
void GetCharacterClassCurrentAnimationPositionInfo_0x10c1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1940u); e.sl(2, nb::GetCharacterClassCurrentAnimationPositionInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCharacterClassCurAnimationFrameRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a08u); e.si(2, nb::GetCharacterClassCurAnimationFrameRate(e.i(4))); }
void GetCharacterClassCurAnimationFrameRate_0x10c1a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassCurAnimationFrameRate(m, c, r); }
void a7ad::GetCharacterClassCurAnimationTotalFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a20u); e.si(2, nb::GetCharacterClassCurAnimationTotalFrame(e.i(4), e.i(29))); }
void GetCharacterClassCurAnimationTotalFrame_0x10c1a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCharacterClassCurAnimationTotalFrame(m, c, r); }
void lift_d1::GetCharacterClassCurAnimationCurFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a80u); e.sf(0, nb::GetCharacterClassCurAnimationCurFrame(e.i(4))); }
void GetCharacterClassCurAnimationCurFrame_0x10c1a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassCurAnimationCurFrame(m, c, r); }
void lift_d1::acceptMotionShiftFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1af0u); nb::acceptMotionShiftFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void acceptMotionShiftFunc_0x10c1af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::acceptMotionShiftFunc(m, c, r); }
void lift_d1::GetCalcNumObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1b90u); e.si(2, nb::GetCalcNumObjWorkSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void GetCalcNumObjWorkSize_0x10c1b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCalcNumObjWorkSize(m, c, r); }
void lift_d1::GetCharSuspension1D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1c30u); e.sf(0, nb::GetCharSuspension1D(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetCharSuspension1D_0x10c1c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharSuspension1D(m, c, r); }
void lift_d1::SetCharacterObjControlCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1d08u); nb::SetCharacterObjControlCallBackFunc(e.i(4), e.i(5)); }
void SetCharacterObjControlCallBackFunc_0x10c1d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjControlCallBackFunc(m, c, r); }
void lift_d1::SetCharacterObjControlBypassFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1d38u); nb::SetCharacterObjControlBypassFunc(e.i(4), e.i(5)); }
void SetCharacterObjControlBypassFunc_0x10c1d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjControlBypassFunc(m, c, r); }
void lift_d1::ChangeCharacterObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1d68u); nb::ChangeCharacterObjCollisionEnableFlag(e.i(4), e.i(5), e.i(29)); }
void ChangeCharacterObjCollisionEnableFlag_0x10c1d68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCharacterObjCollisionEnableFlag(m, c, r); }
void a6ad::ChangeCharacterObjCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1e00u); e.sl(2, nb::ChangeCharacterObjCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.i(29))); }
void ChangeCharacterObjCollisionResourceAttribute_0x10c1e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ChangeCharacterObjCollisionResourceAttribute(m, c, r); }
void lift_d1::SetCharacterObjCollisionProcFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1ef8u); e.si(2, nb::SetCharacterObjCollisionProcFlag(e.i(4), e.i(5), e.i(29))); }
void SetCharacterObjCollisionProcFlag_0x10c1ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjCollisionProcFlag(m, c, r); }
void lift_d1::GetParentCharColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1f90u); e.si(2, nb::GetParentCharColAttr(e.i(4), e.i(5), e.i(29))); }
void GetParentCharColAttr_0x10c1f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetParentCharColAttr(m, c, r); }
void a7ad::DebugGetParentCharColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2010u); e.si(2, nb::DebugGetParentCharColAttr(e.i(4), e.i(5), e.i(29))); }
void DebugGetParentCharColAttr_0x10c2010(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugGetParentCharColAttr(m, c, r); }
void GetCharacterClassMotionPhysicalNodeID_0x10c26b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c26b0u); e.si(2, nb::GetCharacterClassMotionPhysicalNodeID(e.i(4), e.i(5), e.i(29))); }
void a6ad::GetCharacterObjMotionShiftCallBackMaxEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c27f8u); e.si(2, nb::GetCharacterObjMotionShiftCallBackMaxEntry(e.i(4))); }
void GetCharacterObjMotionShiftCallBackMaxEntry_0x10c27f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterObjMotionShiftCallBackMaxEntry(m, c, r); }
void a6ad::ResetCharacterObjMotionShiftCallBackEntryAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2828u); e.si(2, nb::ResetCharacterObjMotionShiftCallBackEntryAll(e.i(4))); }
void ResetCharacterObjMotionShiftCallBackEntryAll_0x10c2828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCharacterObjMotionShiftCallBackEntryAll(m, c, r); }
void lift_d1::SetCharacterObjMotionShiftCallBackEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2888u); nb::SetCharacterObjMotionShiftCallBackEntry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9)); }
void SetCharacterObjMotionShiftCallBackEntry_0x10c2888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjMotionShiftCallBackEntry(m, c, r); }
void lift_d1::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2910u); nb::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(e.i(4), e.i(5)); }
void SetCharacterObjParentPlaneDiscontinuousJudgeFunc_0x10c2910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(m, c, r); }
void lift_d1::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2940u); nb::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(e.i(4), e.i(5), e.i(6)); }
void SetCharacterObjParentPointXZFitGpChangeJudgeFunc_0x10c2940(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(m, c, r); }
void lift_d1::SetInertiaRotInterpMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c29a0u); e.sl(2, nb::SetInertiaRotInterpMode(e.i(4))); }
void SetInertiaRotInterpMode_0x10c29a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetInertiaRotInterpMode(m, c, r); }
void DebugDispCharacterStatus_0x10c2a00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2a00u); e.si(2, nb::DebugDispCharacterStatus(e.i(4), e.i(5), e.i(29))); }
void lift_d1::CallMotShiftCallBackElemLeaveFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ad8u); nb::CallMotShiftCallBackElemLeaveFunc(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void CallMotShiftCallBackElemLeaveFunc_0x10c2ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallMotShiftCallBackElemLeaveFunc(m, c, r); }
void lift_d1::CallMotShiftCallBackElemEntryFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2b48u); e.sf(0, nb::CallMotShiftCallBackElemEntryFunc(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void CallMotShiftCallBackElemEntryFunc_0x10c2b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallMotShiftCallBackElemEntryFunc(m, c, r); }
void a6ad::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2bb8u); nb::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(e.i(4), e.i(5)); }
void SetCharacterObjScriptKeyEnableFlagOnDemoOrient_0x10c2bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(m, c, r); }
void a6ad::InitSecureParentInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e40u); nb::InitSecureParentInfo(e.i(4)); }
void InitSecureParentInfo_0x10c2e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitSecureParentInfo(m, c, r); }
void a6ad::getMotionDebugPrintMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e60u); e.si(2, nb::getMotionDebugPrintMode()); }
void getMotionDebugPrintMode_0x10c2e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionDebugPrintMode(m, c, r); }
void a6ad::getAddMotionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e70u); e.si(2, nb::getAddMotionEnableFlag()); }
void getAddMotionEnableFlag_0x10c2e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getAddMotionEnableFlag(m, c, r); }
void a6ad::getIkControlEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e80u); e.si(2, nb::getIkControlEnableFlag()); }
void getIkControlEnableFlag_0x10c2e80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkControlEnableFlag(m, c, r); }
void a6ad::getRootMoveDisableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e90u); e.si(2, nb::getRootMoveDisableFlag()); }
void getRootMoveDisableFlag_0x10c2e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootMoveDisableFlag(m, c, r); }
void a6ad::dispCollisionFinderFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ea0u); e.si(2, nb::dispCollisionFinderFlag()); }
void dispCollisionFinderFlag_0x10c2ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::dispCollisionFinderFlag(m, c, r); }
void a6ad::dispCollisionKeepAreaFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2eb0u); e.si(2, nb::dispCollisionKeepAreaFlag()); }
void dispCollisionKeepAreaFlag_0x10c2eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::dispCollisionKeepAreaFlag(m, c, r); }
void a6ad::getCollisionDisableAtDirectPlayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ec0u); e.si(2, nb::getCollisionDisableAtDirectPlayFlag()); }
void getCollisionDisableAtDirectPlayFlag_0x10c2ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDisableAtDirectPlayFlag(m, c, r); }
void GetCharacterClassMotionBaseQ_0x10c2ed0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ed0u); e.si(2, nb::GetCharacterClassMotionBaseQ(e.i(4), e.i(5), e.i(29))); }
void a6ad::ResetCharacterClassIKNodeInterpInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3298u); e.si(2, nb::ResetCharacterClassIKNodeInterpInfo(e.i(4))); }
void ResetCharacterClassIKNodeInterpInfo_0x10c3298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCharacterClassIKNodeInterpInfo(m, c, r); }
void getoptnodephysicalnodeid_0x10c3328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3328u); e.si(2, nb::getoptnodephysicalnodeid(e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetCharacterClassNodeMatQuaternionPos_0x10c3360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3360u); e.si(2, nb::GetCharacterClassNodeMatQuaternionPos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void a6ad::EnableCharacterObjAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3448u); e.si(2, nb::EnableCharacterObjAdditionMotion(e.i(4))); }
void EnableCharacterObjAdditionMotion_0x10c3448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::EnableCharacterObjAdditionMotion(m, c, r); }
void a6ad::DisableCharacterObjAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3478u); e.si(2, nb::DisableCharacterObjAdditionMotion(e.i(4))); }
void DisableCharacterObjAdditionMotion_0x10c3478(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DisableCharacterObjAdditionMotion(m, c, r); }
void a6ad::DisableCharacterObjAddParentVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c34a8u); e.si(2, nb::DisableCharacterObjAddParentVelocity(e.i(4))); }
void DisableCharacterObjAddParentVelocity_0x10c34a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DisableCharacterObjAddParentVelocity(m, c, r); }
void a6ad::EnableCharacterObjAddParentVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c34d8u); e.si(2, nb::EnableCharacterObjAddParentVelocity(e.i(4))); }
void EnableCharacterObjAddParentVelocity_0x10c34d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::EnableCharacterObjAddParentVelocity(m, c, r); }
void ReleaseCharacterClassAddMotSyncAnimAll_0x10c3508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3508u); e.si(2, nb::ReleaseCharacterClassAddMotSyncAnimAll(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_010C35F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c35f0u); e.si(2, nb::manager_sub_010C35F0(e.i(4))); }
void manager_sub_010C35F0_0x10c35f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C35F0(m, c, r); }
void lift_d1::SetCharacterClassGazeAdditionChannelInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c66f0u); e.si(2, nb::SetCharacterClassGazeAdditionChannelInfo(e.i(4), e.i(5), e.f(12), e.f(13))); }
void SetCharacterClassGazeAdditionChannelInfo_0x10c66f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassGazeAdditionChannelInfo(m, c, r); }
void lift_d1::InitGazeAddChannelDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c6ce8u); nb::InitGazeAddChannelDef(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void InitGazeAddChannelDef_0x10c6ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGazeAddChannelDef(m, c, r); }
void lift_d1::manager_sub_010C9888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c9888u); e.si(2, nb::manager_sub_010C9888(e.i(4), e.i(5))); }
void manager_sub_010C9888_0x10c9888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C9888(m, c, r); }
void lift_d1::GetControlCheckStatusFromGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c99f8u); e.sf(0, nb::GetControlCheckStatusFromGP(e.i(4), e.i(5), e.f(0), e.i(29))); }
void GetControlCheckStatusFromGP_0x10c99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetControlCheckStatusFromGP(m, c, r); }
void lift_d1::PredictMotionOrientByScriptCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c9de8u); e.si(2, nb::PredictMotionOrientByScriptCtrl(e.i(4), e.i(5), e.i(29))); }
void PredictMotionOrientByScriptCtrl_0x10c9de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionOrientByScriptCtrl(m, c, r); }
void lift_d1::ChangeCharacterObjControlTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbbb8u); nb::ChangeCharacterObjControlTarget(e.i(4), e.i(5)); }
void ChangeCharacterObjControlTarget_0x10cbbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCharacterObjControlTarget(m, c, r); }
void lift_d1::ChangeCharacterObjControlledTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbbe0u); nb::ChangeCharacterObjControlledTarget(e.i(4), e.i(5), e.i(6), e.i(7)); }
void ChangeCharacterObjControlledTarget_0x10cbbe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCharacterObjControlledTarget(m, c, r); }
void CharaCtrlSearchControlChange_0x10cbc58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbc58u); e.si(2, nb::CharaCtrlSearchControlChange(e.i(4), e.i(5))); }
void lift_d1::CheckControlDefByStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbe38u); e.si(2, nb::CheckControlDefByStatus(e.i(4), e.i(5))); }
void CheckControlDefByStatus_0x10cbe38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckControlDefByStatus(m, c, r); }
void lift_d1::CharaCtrlResetCtrlStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc030u); e.si(2, nb::CharaCtrlResetCtrlStatus(e.i(4), e.i(29))); }
void CharaCtrlResetCtrlStatus_0x10cc030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharaCtrlResetCtrlStatus(m, c, r); }
void lift_d1::CharaCtrlResetPlayableCtrlStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc2a8u); nb::CharaCtrlResetPlayableCtrlStatus(e.i(4), e.i(29)); }
void CharaCtrlResetPlayableCtrlStatus_0x10cc2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharaCtrlResetPlayableCtrlStatus(m, c, r); }
void a7ad::CharaCtrlSetScriptCtrlStatusCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc408u); e.si(2, nb::CharaCtrlSetScriptCtrlStatusCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CharaCtrlSetScriptCtrlStatusCallBack_0x10cc408(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CharaCtrlSetScriptCtrlStatusCallBack(m, c, r); }
void lift_d1::InitScriptControlButtonCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc4f0u); nb::InitScriptControlButtonCallBack(e.i(4)); }
void InitScriptControlButtonCallBack_0x10cc4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitScriptControlButtonCallBack(m, c, r); }
void CheckParentCharOrLwsOrient_0x10cc538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc538u); e.si(2, nb::CheckParentCharOrLwsOrient(e.i(4), e.i(5), e.i(29))); }
void lift_d1::ForceAcceptMotionControlChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc6c8u); nb::ForceAcceptMotionControlChange(e.i(4), e.i(5)); }
void ForceAcceptMotionControlChange_0x10cc6c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceAcceptMotionControlChange(m, c, r); }
void a6ad::getMotionPrintTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc6e8u); e.si(2, nb::getMotionPrintTarget()); }
void getMotionPrintTarget_0x10cc6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionPrintTarget(m, c, r); }
void a6ad::getLocalAccelDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc6f8u); e.si(2, nb::getLocalAccelDispFlag()); }
void getLocalAccelDispFlag_0x10cc6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLocalAccelDispFlag(m, c, r); }
void a6ad::getScriptSwitchDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc708u); e.si(2, nb::getScriptSwitchDispSw()); }
void getScriptSwitchDispSw_0x10cc708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getScriptSwitchDispSw(m, c, r); }
void a6ad::resetOutsideScriptCtrlStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc718u); nb::resetOutsideScriptCtrlStatus(e.i(4)); }
void resetOutsideScriptCtrlStatus_0x10cc718(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::resetOutsideScriptCtrlStatus(m, c, r); }
void a6ad::GetPadControlFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc720u); e.si(2, nb::GetPadControlFlag()); }
void GetPadControlFlag_0x10cc720(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPadControlFlag(m, c, r); }
void lift_d1::YattsukeSetPlayerR1ON(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc778u); nb::YattsukeSetPlayerR1ON(e.i(4)); }
void YattsukeSetPlayerR1ON_0x10cc778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeSetPlayerR1ON(m, c, r); }
void lift_d1::SendCharaAttackMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc8c0u); float r1; e.si(2, nb::SendCharaAttackMsg(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SendCharaAttackMsg_0x10cc8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendCharaAttackMsg(m, c, r); }
void SendCharaControlChangeMsg_0x10cc9b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc9b8u); e.sf(0, nb::SendCharaControlChangeMsg(e.i(4), e.i(5), e.i(29))); }
void SendCharaControlledChangeMsg_0x10cca08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cca08u); e.sf(0, nb::SendCharaControlledChangeMsg(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::SendCharaMotionSyncStartMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cca98u); nb::SendCharaMotionSyncStartMsg(e.i(4), e.i(5), e.i(29)); }
void SendCharaMotionSyncStartMsg_0x10cca98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendCharaMotionSyncStartMsg(m, c, r); }
void SendCharaAddMotionSyncStartMsg_0x10ccae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccae8u); e.sf(0, nb::SendCharaAddMotionSyncStartMsg(e.i(4), e.i(5), e.i(29))); }
void a7ad::SendCharaNodeParentSetMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccb38u); e.si(2, nb::SendCharaNodeParentSetMsg(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SendCharaNodeParentSetMsg_0x10ccb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SendCharaNodeParentSetMsg(m, c, r); }
void lift_d1::manager_sub_010CCBE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccbe8u); nb::manager_sub_010CCBE8(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010CCBE8_0x10ccbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCBE8(m, c, r); }
void lift_d1::manager_sub_010CCCF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cccf0u); float r1; e.si(2, nb::manager_sub_010CCCF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010CCCF0_0x10cccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCCF0(m, c, r); }
#endif
