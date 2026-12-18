// nb_native_14.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010B9BA8 (0x10b9ba8)
void manager_sub_010B9BA8(gptr<S3648> p1, gptr<S3621> p2, gptr<S3621> p3, gptr<S3622> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 432;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{};
    q128 q1{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{};
    uint64_t w1{};
    at<int32_t>(fr + 320) = n1;
    get_temp_parameter_motion_ik_base(fr + 176, p3, fr);
    GetOffsetPositionQuaternion(fr + 16, fr + 192, fr + 208, fr + 176, fr);
    x1 = p4->f32_0004;
    x2 = p4->f32_0008;
    x3 = p4->f32_000c;
    x4 = at<float>(fr + 20);
    x5 = at<float>(fr + 24);
    at<float>(fr + 32) = vusub(fin(p4->f32_0000), fin(at<float>(fr + 16)));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = x3;
    x6 = fin(at<float>(fr + 32));
    x7 = fin(at<float>(fr + 36));
    x8 = fin(at<float>(fr + 40));
    x9 = at<float>(fr + 44);
    x10 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    x11 = vursqrt(1.0f, x10);
    at<float>(fr + 32) = vumul(x6, x11);
    at<float>(fr + 36) = vumul(x7, x11);
    at<float>(fr + 40) = vumul(x8, x11);
    at<float>(fr + 44) = x9;
    q1 = at<q128>(fr + 176);
    at<q128>(fr + 80) = q1;
    x12 = at<float>(fr + 84);
    x13 = at<float>(fr + 88);
    x14 = at<float>(fr + 92);
    x15 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 80)), x15);
    at<float>(fr + 68) = vumul(fin(x12), x15);
    at<float>(fr + 72) = vumul(fin(x13), x15);
    at<float>(fr + 76) = x14;
    vu.hset(2, q1.hi);
    vu.set(31, x10);
    slot::GetQuaternionByAxisDirZY(fr + 96, fr + 224, fr + 240, fr, xd, nd, 0x10b9c84u);
    x16 = fin(at<float>(fr + 80));
    x17 = fin(at<float>(fr + 84));
    x18 = fin(at<float>(fr + 88));
    x19 = fin(at<float>(fr + 92));
    x20 = fin(at<float>(fr + 96));
    x21 = fin(at<float>(fr + 100));
    x22 = fin(at<float>(fr + 104));
    x23 = fin(at<float>(fr + 108));
    at<float>(fr + 128) = vuadd(vuadd(vumul(x20, x19), vumul(x16, x23)), vusub(vumul(x21, x18), vumul(x17, x22)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x21, x19), vumul(x17, x23)), vusub(vumul(x22, x16), vumul(x18, x20)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x22, x19), vumul(x18, x23)), vusub(vumul(x20, x17), vumul(x16, x21)));
    at<float>(fr + 140) = vusub(vumul(x19, x23), vuadd(vuadd(vumul(x16, x20), vumul(x17, x21)), vumul(x18, x22)));
    x24 = fin(at<float>(fr + 128));
    x25 = fin(at<float>(fr + 132));
    x26 = fin(at<float>(fr + 136));
    x27 = fin(at<float>(fr + 140));
    x28 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x26, x24), vumul(x27, x25)), x28);
    at<float>(fr + 4) = vumul(vuadd(vumul(x26, x25), vumul(x24, x27)), x28);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x24, x24)), vumul(x25, x25)), x28), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 304, fr + 308, fr, fr, xd);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 312, fr + 316, fr + 32, fr, xd);
    x29 = at<float>(fr + 316);
    if (fin(x29) < 0.0f)
        x29 = -x29;
    x30 = GAMEUTIL_get_dist_ratio(x29, at<float>(fr + 256), 1.5533429f);
    x31 = z2c::GAMEUTIL_get_interp_yaw(at<float>(fr + 304), at<float>(fr + 312), 1.0f - fin(x30));
    x32 = at<float>(fr + 304);
    at<float>(fr + 312) = x31;
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x32, x31, x33);
    x34 = fin(x33);
    if (p2->i32_000c != 0)
        x35 = at<float>(fr + 260);
    else
    {
        x36 = fin(at<float>(fr + 268));
        if (x34 >= 0.0f)
        {
            if (x36 >= x34)
            {
                x35 = at<float>(fr + 260);
                goto L_10b9dd4;
            }
            x37 = p2->f32_0060;
        }
        else
        {
            if (x36 >= fin(-x33))
            {
                x35 = at<float>(fr + 260);
                goto L_10b9dd4;
            }
            x37 = p2->f32_0060;
        }
        x38 = fin(x37);
        if (x34 * x38 < 0.0f)
        {
            if (0.0f <= x38)
            {
                x33 = at<float>(fr + 260);
                goto L_10b9df0;
            }
            x33 = at<float>(fr + 264);
            goto L_10b9df0;
        }
        x35 = at<float>(fr + 260);
    }
L_10b9dd4:;
    if (fin(x35) < x34)
        x33 = x35;
    x39 = at<float>(fr + 264);
    if (fin(x33) < fin(x39))
        x33 = x39;
L_10b9df0:;
    z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 304), x33, x40);
    x41 = at<float>(fr + 316);
    x42 = fin(x41);
    at<float>(fr + 312) = x40;
    x43 = at<float>(fr + 272);
    x44 = fin(x43);
    if (x42 >= 0.0f)
    {
        if (x44 >= x42)
        {
            x45 = at<float>(fr + 312);
            goto L_10b9e60;
        }
    }
    else
    {
        x45 = at<float>(fr + 312);
        if (x44 >= fin(-x41))
            goto L_10b9e60;
    }
    if (0.0f > x42)
        x43 = -x43;
    at<float>(fr + 316) = x43;
    x45 = at<float>(fr + 312);
    x41 = x43;
L_10b9e60:;
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 32, x45, x41, fr);
    p2->f32_0060 = x33;
    slot::GetQuaternionByAxisDirZY(fr + 144, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x10b9e88u);
    p5 = fr + 64;
    x46 = fin(at<float>(p5));
    x47 = fin(at<float>(p5 + 4));
    x48 = fin(at<float>(p5 + 8));
    x49 = fin(at<float>(p5 + 12));
    x50 = fin(at<float>(fr + 144));
    x51 = fin(at<float>(fr + 148));
    x52 = fin(at<float>(fr + 152));
    x53 = fin(at<float>(fr + 156));
    at<float>(fr + 112) = vuadd(vuadd(vumul(x50, x49), vumul(x46, x53)), vusub(vumul(x51, x48), vumul(x47, x52)));
    at<float>(fr + 116) = vuadd(vuadd(vumul(x51, x49), vumul(x47, x53)), vusub(vumul(x52, x46), vumul(x48, x50)));
    at<float>(fr + 120) = vuadd(vuadd(vumul(x52, x49), vumul(x48, x53)), vusub(vumul(x50, x47), vumul(x46, x51)));
    at<float>(fr + 124) = vusub(vumul(x49, x53), vuadd(vuadd(vumul(x46, x50), vumul(x47, x51)), vumul(x48, x52)));
    p6 = fr + 96;
    x54 = at<float>(p6 + 4);
    x55 = at<float>(p6 + 8);
    x56 = at<float>(p6 + 12);
    x57 = vusub(0.0f, 1.0f);
    at<float>(fr + 160) = vumul(fin(at<float>(p6)), x57);
    at<float>(fr + 164) = vumul(fin(x54), x57);
    at<float>(fr + 168) = vumul(fin(x55), x57);
    at<float>(fr + 172) = x56;
    x58 = fin(at<float>(fr + 112));
    x59 = fin(at<float>(fr + 116));
    x60 = fin(at<float>(fr + 120));
    x61 = fin(at<float>(fr + 124));
    x62 = fin(at<float>(fr + 160));
    x63 = fin(at<float>(fr + 164));
    x64 = fin(at<float>(fr + 168));
    x65 = fin(at<float>(fr + 172));
    at<float>(fr + 48) = vuadd(vuadd(vumul(x62, x61), vumul(x58, x65)), vusub(vumul(x63, x60), vumul(x59, x64)));
    at<float>(fr + 52) = vuadd(vuadd(vumul(x63, x61), vumul(x59, x65)), vusub(vumul(x64, x58), vumul(x60, x62)));
    at<float>(fr + 56) = vuadd(vuadd(vumul(x64, x61), vumul(x60, x65)), vusub(vumul(x62, x59), vumul(x58, x63)));
    at<float>(fr + 60) = vusub(vumul(x61, x65), vuadd(vuadd(vumul(x58, x62), vumul(x59, x63)), vumul(x60, x64)));
    convert_from_quater_to_rotXYZ_motion_ik_base(p1, fr + 48, p3, fr);
    w1 = vu.hget(2);
    if (fin(at<float>(fr + 276)) >= 1.5533429f)
    {
        vu.hset(2, w1);
        return;
    }
    p7 = fr + 128;
    x66 = fin(at<float>(p7));
    x67 = fin(at<float>(p7 + 4));
    x68 = fin(at<float>(p7 + 8));
    x69 = fin(at<float>(p7 + 12));
    x70 = vuadd(1.0f, 1.0f);
    at<float>(fr + 288) = vumul(vuadd(vumul(x67, x66), vumul(x69, x68)), x70);
    at<float>(fr + 292) = vuadd(vumul(vusub(vusub(0.0f, vumul(x66, x66)), vumul(x68, x68)), x70), 1.0f);
    at<float>(fr + 296) = vumul(vusub(vuadd(0.0f, vumul(x68, x67)), vumul(x66, x69)), x70);
    at<float>(fr + 300) = vusub(1.0f, 1.0f);
    x71 = at<float>(fr + 288);
    x72 = g::f32_001e0fb0;
    x73 = vuadd(0.0f, 1.0f);
    x74 = vumul(fin(at<float>(fr + 292)), fin(g::f32_001e0fb4));
    x75 = vumul(fin(at<float>(fr + 296)), fin(g::f32_001e0fb8));
    w1 = (uint64_t)(uint32_t)asint(x75) | sx64(asint(g::f32_001e0fbc)) << 32;
    vu.hset(2, w1);
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x71), fin(x72))), vumul(x73, x74)), vumul(x73, x75))) | 0)), fr, x76, nd, 0x10b9f9cu);
    x77 = GAMEUTIL_get_dist_ratio(x76, at<float>(fr + 276), 1.5533429f);
    p8 = at<int32_t>(fr + 320);
    x78 = 1.0f - fin(x77);
    x79 = p1->f32_0004;
    x80 = p1->f32_0008;
    x81 = p1->f32_000c;
    x82 = at<float>(p8 + 4);
    x83 = at<float>(p8 + 8);
    x84 = vusub(1.0f, x78);
    p1->f32_0000 = vuadd(vumul(fin(p1->f32_0000), x78), vumul(fin(at<float>(p8)), x84));
    p1->f32_0004 = vuadd(vumul(fin(x79), x78), vumul(fin(x82), x84));
    p1->f32_0008 = vuadd(vumul(fin(x80), x78), vumul(fin(x83), x84));
    p1->f32_000c = x81;
    vu.hset(2, w1);
}

// constructor_motion_ik_interest (0x10ba018)
void constructor_motion_ik_interest(gptr<S3624> p1)
{
    const slot::Vu vu = slot::vufile();
    constructor_motion_ik_base(p1);
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
    q128 q1 = g::q_001e0f90;
    p1->f32_0060 = 0.0f;
    p1->q_0050 = q1;
    q128 q2 = g::q_001e0f90;
    p1->q_0070 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    manager_sub_010BA140(p1);
}

// begin_motion_ik_interest (0x10ba090)
void begin_motion_ik_interest(gptr<S3624> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    if (p1->i32_0004 != 0)
        p1->i32_0008 = 0;
    else
    {
        constructor_motion_ik_base(p1);
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
        p1->i32_000c = 0;
        constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
        q128 q1 = g::q_001e0f90;
        p1->i32_0060 = 0;
        p1->q_0050 = q1;
        q128 q2 = g::q_001e0f90;
        p1->q_0070 = q2;
        vu.hset(2, q2.hi);
        vu.hset(3, q1.hi);
        manager_sub_010BA140(p1);
        init_motion_ik_base(p1);
        p1->i32_000c = 1;
        p1->i32_0004 = 1;
        w1 = q2.hi;
        w2 = q1.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// manager_sub_010BA150 (0x10ba150)
void manager_sub_010BA150(gptr<S3621> p1, gptr<S3659> p2, gptr<S3660> p3, gptr<S3661> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    q128 q1{}, q2{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p5{};
    float x1{}, x2{}, x3{}, x4{};
    uint64_t w1{};
    if (p1->i32_0008 != 1)
    {
        q1 = p1->q_0050;
        at<q128>(fr) = q1;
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
            {
                w1 = q1.hi;
                vu.hset(2, w1);
                return;
            }
            n1 += 4;
            p5 += 24;
            n2 += 1;
            n3 += 4;
        }
    }
    q2 = p3->q_0000;
    p1->q_0050 = q2;
    w1 = q2.hi;
    vu.hset(2, w1);
}

// manager_sub_010BA1F0 (0x10ba1f0)
float manager_sub_010BA1F0(gptr<S3662> p1, gptr<S3663> p2, gptr<S3664> p3, gptr<S3665> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{}, q3{};
    uint32_t p5{}, n7{}, p6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    bool b1{}, b2{};
    x2 = fin(x1);
    lib::memset(fr, 0, 16);
    lib::memset(fr + 16, 0, 12);
    w1 = vu.hget(4);
    q1 = p2->q_0020;
    p1->q_0000 = q1;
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
    if (n8 != 0)
        w2 = q1.hi;
    else
    {
        x8 = fin(p4->f32_000c) * 0.017453292f;
        if (!(x8 <= fin(at<float>(fr + 16))))
        {
            n9 = 1;
            for (;;)
            {
                if (n9 >= 3)
                {
                    w2 = q1.hi;
                    goto L_10ba428;
                }
                x8 = fin(at<float>(n9 * 40 + (uint32_t)p4 + 12)) * 0.017453292f;
                if (x8 <= fin(at<float>(fr + 16 + (n9 << 2))))
                    break;
                n9 += 1;
            }
            q2 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q2;
            n8 = 1;
            w2 = q2.hi;
        }
        else
        {
            q3 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q3;
            n8 = 1;
            w2 = q1.hi;
            w1 = q3.hi;
        }
L_10ba428:;
    }
    if (n8 == 1)
    {
        p6 = (uint32_t)p2 + 16;
        n10 = p4;
        n11 = fr + 16;
        n12 = fr;
        n13 = p1;
        n14 = 0;
        n15 = 1;
        for (;;)
        {
            x9 = at<float>(p6);
            x10 = at<float>(n11);
            vu.hset(3, w2);
            vu.hset(4, w1);
            x11 = manager_sub_010BA688(n10, x9, x10, x1);
            x12 = fin(x11);
            x13 = at<float>(n12);
            x14 = fin(x13);
            x15 = fin(at<float>(p6 + 16));
            at<float>(p6) = x11;
            if (x15 >= x14)
            {
                if (x14 >= x15)
                {
                    at<float>(n13) = x13;
                    goto L_10ba4bc;
                }
                x16 = fin(at<float>(n13)) - x12 * x2;
                at<float>(n13) = x16;
                b1 = x16 < x14;
            }
            else
            {
                x17 = fin(at<float>(n13)) + x12 * x2;
                at<float>(n13) = x17;
                b1 = x14 < x17;
            }
            if (!b1)
            {
                x18 = at<float>(n13);
                goto L_10ba4c0;
            }
            at<float>(n13) = x13;
L_10ba4bc:;
            x18 = at<float>(n13);
L_10ba4c0:;
            x8 = at<float>(n12);
            x19 = fin(x18) - fin(x8);
            b2 = x19 < 0.0f;
            if (!b2)
            {
                if (0.0f >= x19)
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
    }
    vu.hset(3, w2);
    vu.hset(4, w1);
    return x8;
}

// constructor_neck_turn (0x10ba550)
uint64_t constructor_neck_turn(gptr<S3670> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0010 = q1;
    q128 q2 = g::q_001e0f90;
    p1->i32_0034 = 0;
    p1->q_0020 = q2;
    p1->i32_0030 = 0;
    vu.hset(2, q1.hi);
    vu.hset(5, q2.hi);
    return q1.lo;
}

// begin_neck_turn (0x10ba578)
uint64_t begin_neck_turn(gptr<S3671> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    const int32_t n1 = p1->i32_0030;
    uint64_t w3{};
    if (n1 != 0)
        w3 = sx64(n1);
    else
    {
        p1->i32_0000 = 0;
        q128 q1 = g::q_001e0f90;
        p1->q_0010 = q1;
        q128 q2 = g::q_001e0f90;
        p1->i32_0030 = 1;
        p1->q_0020 = q2;
        w1 = q1.hi;
        w2 = q2.hi;
        w3 = q1.lo;
    }
    p1->i32_0034 = 0;
    vu.hset(2, w1);
    vu.hset(4, w2);
    return w3;
}

// doit_neck_turn (0x10ba5d8)
uint64_t doit_neck_turn(gptr<S3674> p1, gptr<S3675> p2, gptr<S3676> p3, gptr<S3677> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0030;
    uint64_t w2{};
    if (n1 == 0)
    {
        w2 = sx64(n1);
        vu.hset(2, w1);
        return w2;
    }
    uint64_t w3{}, w4{};
    if (p1->i32_0034 == 0)
    {
        q128 q1 = p2->q_0000;
        w3 = q1.lo;
        w4 = q1.hi;
    }
    else
    {
        q128 q2 = p3->q_0000;
        w3 = q2.lo;
        w4 = q2.hi;
    }
    at<q128>(fr) = q128{w3, w4};
    const int32_t n2 = p4->i32_0000 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n2));
    int32_t n3{};
    if (p5 == 0)
        n3 = 0;
    else
        n3 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    vu.hset(2, w4);
    manager_sub_010BA1F0(fr + 16, p1, fr, n3, x1, fr);
    const int32_t n4 = p1->i32_0034;
    q128 q3 = at<q128>(fr + 16);
    p1->q_0020 = q3;
    if (n4 == 0)
        w2 = q3.lo;
    else
    {
        const int32_t n5 = p1->i32_0000;
        if (n5 == 0)
        {
            p1->i32_0030 = 0;
            w2 = sx64(n5);
        }
        else
            w2 = sx64(n5);
    }
    w1 = q3.hi;
    vu.hset(2, w1);
    return w2;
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
        GetMotionStretchRatio(n1 + 80, n2, n3, fr, x2);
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
        GetMotionStretchRatio(n1 + 80, n2, n3, fr, x1);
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
                n22 = get_camera_lws_animation_parameter_by_name((uint32_t)p11 + 68, n21);
                if (n22 == 0)
                {
                    at<int32_t>(p12 + 4) = n22;
                    goto L_10bb000;
                }
                tick(8);
                n32 = is_loop_camera_lws_animation(n22);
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
                n22 = GetAnimationEffectDefByName((uint32_t)p11 + 88, n21);
                goto L_10baff0;
            }
            case 28:
            {
                tick(8);
                n22 = GetCollisionDetectEffectWaterOnlyDefByName((uint32_t)p11 + 80, n21);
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
                n22 = get_camera_region_resource_id_by_name((uint32_t)p11 + 72, n21);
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
            tick(8);
            n22 = GetAttributeRelationEffectDefByName(fr, (uint32_t)p11 + 84, n21);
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
            n22 = GetAnimationEffectDefByName((uint32_t)p11 + 76, n21);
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
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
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
            q128 q1 = at<q128>(g::a_001e0f40);
            at<q128>(n5) = q1;
            if (n4 - 1 == 0)
            {
                w1 = q1.hi;
                break;
            }
            n4 -= 1;
            n5 += 16;
        }
    }
    q128 q2 = g::q_001e0f90;
    p1->q_0d60 = q2;
    q128 q3 = g::q_001e0f90;
    p1->q_0d70 = q3;
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    vu.hset(4, q3.hi);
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
    const slot::Vu vu = slot::vufile();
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
    uint64_t w1 = vu.hget(2);
    if (p5 == 0)
    {
        const int32_t n2 = at<int32_t>(p4 + 448);
        if (n2 != 0)
        {
            tick(8);
            character_motchange_adjustrootrot(p4, at<int32_t>(p4 + 684) + 80, n2, g::a_001e0f40, at<float>(p4 + 456), fr);
            w1 = vu.hget(2);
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
            q128 q1 = g::q_001e0fd0;
            at<q128>(p6 + 1744) = q1;
            if (p7 == 0)
                w1 = q1.hi;
            else
            {
                at<float>(p6 + 1748) = at<float>(p7 + 20);
                w1 = q1.hi;
            }
        }
        const int32_t n4 = at<int32_t>(p4 + 684);
        vu.hset(2, w1);
        tick(8);
        ResetCharacterClassMotionShiftInfo(p4, n4, x1, fr);
        tick(8);
        ForceAcceptMotionControlChange(p4, at<int32_t>(p4 + 688));
        at<int32_t>(p4 + 1400) = 0;
    }
    else
    {
        const uint32_t n5 = p5->i32_0000;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n6));
        int32_t n7{};
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n7 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            tick(8);
            entrySyncAnim(p4 + 3474, p1, n7, -1, 0.0f, fr);
            tick(8);
            callEntryFunc(p4, p1, n7, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        }
        tick(8);
        ResetCharacterClassMotionShiftInfo(p4, n7, x1, fr);
        uint64_t w2 = vu.hget(2);
        const uint32_t p9 = at<int32_t>(p4 + 4416);
        const uint32_t n8 = at<int32_t>(p9 + 308);
        const int32_t n9 = n8 & 0x3ffffu;
        int32_t n10 = at<int32_t>(p4 + 820);
        const uint32_t p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 308 - n9));
        int32_t n11{};
        if (p10 == 0)
            n11 = 0;
        else
            n11 = p10 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p10 + 12));
        if (n11 != 0)
        {
            const int32_t n12 = n8 & 0x3ffffu;
            const uint32_t p11 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 308 - n12));
            int32_t n13{};
            if (p11 != 0 && p11 != g::i32_001e0ed4)
                n13 = at<int32_t>(p11 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
            else
                n13 = 0;
            if (n11 != 0)
            {
                int32_t n14 = n11 - 1;
                int32_t n15 = n10;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w2);
                    tick(8);
                    InitGazeAddChannelDef(n15, n13, fr);
                    const uint64_t w3 = vu.hget(2);
                    if (n14 - 1 == -1)
                        break;
                    n13 += 20;
                    n14 -= 1;
                    w2 = w3;
                    n15 = n10 + 16;
                    n10 += 16;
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
    p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
}

// GetCharacterClassControlFrontDirection (0x10c0e48)
void GetCharacterClassControlFrontDirection(gptr<S1105> p1, gptr<S3766> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = fin(p2->f32_0470);
    const float x2 = fin(p2->f32_0474);
    const float x3 = fin(p2->f32_0478);
    const float x4 = fin(p2->f32_047c);
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x7);
    p1->f32_0004 = vumul(vuadd(vumul(x3, x2), x6), x7);
    p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, vumul(x3, x3));
    vu.set(23, x7);
    vu.set(31, x6);
    vu.set(35, vumul(x2, x4));
}

// GetCharacterClassControlDirection (0x10c0f90)
gptr<S9622> GetCharacterClassControlDirection(gptr<S3768> p1, gptr<S3769> p2, gptr<S3770> p3)
{
    const gptr<S9622> p4 = p2->p_013c;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(p4->f32_000c);
    const float x9 = vumul(fin(p4->f32_0004), x7);
    const float x10 = vumul(fin(p4->f32_0008), x5);
    const float x11 = vumul(fin(p4->f32_0000), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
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
        GetMotionOptionNodeBooleanInfoFloatFrame(p1, n3, n6, p2->f32_01c8, p2->f32_01cc, fr);
        return 0;
    }
    return -1;
}

// ResetCharacterClassCtrlRelationInfos (0x10c1120)
int32_t ResetCharacterClassCtrlRelationInfos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n9 = slot::isysDeleteGroupAllObj(n1 + 4324, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// ResetCharacterClassFallDownInfo (0x10c1138)
uint64_t ResetCharacterClassFallDownInfo(gptr<S3774> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i8_035d = 0;
    p1->i8_035c = 0;
    p1->i8_10a7 = 0;
    p1->i32_051c = 0;
    q128 q1 = p1->p_0134->q_0000;
    p1->q_10b0 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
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

// UpdateCharacterClassGeometry (0x10c13f0)
float UpdateCharacterClassGeometry(gptr<S3784> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::UpdateLayoutClassGeometry(p1, fr, x1, nd, 0x10c1404u);
    float x2 = vu.get(99);
    float x3 = vu.get(104);
    uint32_t n1 = p1->u8_01bc;
    int32_t n2{};
    if ((n1 & 8) == 0)
        n2 = n1 & 1;
    else
    {
        if (p1->i16_01b4 > 0)
        {
            int32_t n3 = 0;
            uint32_t n4 = p1->i32_0160;
            for (;;)
            {
                const uint32_t n5 = n3 << 6;
                const uint32_t p2 = n5 + n4;
                const uint32_t p3 = n5 + (uint32_t)p1->p_015c;
                const uint32_t p4 = n5 + p1->i32_02d8;
                const float x4 = fin(at<float>(p3));
                const float x5 = fin(at<float>(p3 + 4));
                const float x6 = fin(at<float>(p3 + 8));
                const float x7 = fin(at<float>(p3 + 12));
                const float x8 = fin(at<float>(p3 + 16));
                const float x9 = fin(at<float>(p3 + 20));
                const float x10 = fin(at<float>(p3 + 24));
                const float x11 = fin(at<float>(p3 + 28));
                const float x12 = fin(at<float>(p3 + 32));
                const float x13 = fin(at<float>(p3 + 36));
                const float x14 = fin(at<float>(p3 + 40));
                const float x15 = fin(at<float>(p3 + 44));
                const float x16 = fin(at<float>(p3 + 48));
                const float x17 = fin(at<float>(p3 + 52));
                const float x18 = fin(at<float>(p3 + 56));
                const float x19 = fin(at<float>(p3 + 60));
                const float x20 = fin(at<float>(p4));
                const float x21 = fin(at<float>(p4 + 4));
                const float x22 = fin(at<float>(p4 + 8));
                const float x23 = fin(at<float>(p4 + 12));
                const float x24 = fin(at<float>(p4 + 16));
                const float x25 = fin(at<float>(p4 + 20));
                const float x26 = fin(at<float>(p4 + 24));
                const float x27 = fin(at<float>(p4 + 28));
                const float x28 = fin(at<float>(p4 + 32));
                const float x29 = fin(at<float>(p4 + 36));
                const float x30 = fin(at<float>(p4 + 40));
                const float x31 = fin(at<float>(p4 + 44));
                const float x32 = fin(at<float>(p4 + 48));
                const float x33 = fin(at<float>(p4 + 52));
                const float x34 = fin(at<float>(p4 + 56));
                const float x35 = fin(at<float>(p4 + 60));
                x2 = vuadd(vuadd(vuadd(vumul(x7, x20), vumul(x11, x21)), vumul(x15, x22)), vumul(x19, x23));
                x3 = vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31));
                at<float>(p2) = vuadd(vuadd(vuadd(vumul(x4, x20), vumul(x8, x21)), vumul(x12, x22)), vumul(x16, x23));
                at<float>(p2 + 4) = vuadd(vuadd(vuadd(vumul(x5, x20), vumul(x9, x21)), vumul(x13, x22)), vumul(x17, x23));
                at<float>(p2 + 8) = vuadd(vuadd(vuadd(vumul(x6, x20), vumul(x10, x21)), vumul(x14, x22)), vumul(x18, x23));
                at<float>(p2 + 12) = x2;
                at<float>(p2 + 16) = vuadd(vuadd(vuadd(vumul(x4, x24), vumul(x8, x25)), vumul(x12, x26)), vumul(x16, x27));
                at<float>(p2 + 20) = vuadd(vuadd(vuadd(vumul(x5, x24), vumul(x9, x25)), vumul(x13, x26)), vumul(x17, x27));
                at<float>(p2 + 24) = vuadd(vuadd(vuadd(vumul(x6, x24), vumul(x10, x25)), vumul(x14, x26)), vumul(x18, x27));
                at<float>(p2 + 28) = vuadd(vuadd(vuadd(vumul(x7, x24), vumul(x11, x25)), vumul(x15, x26)), vumul(x19, x27));
                at<float>(p2 + 32) = x3;
                at<float>(p2 + 36) = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
                at<float>(p2 + 40) = vuadd(vuadd(vuadd(vumul(x6, x28), vumul(x10, x29)), vumul(x14, x30)), vumul(x18, x31));
                at<float>(p2 + 44) = vuadd(vuadd(vuadd(vumul(x7, x28), vumul(x11, x29)), vumul(x15, x30)), vumul(x19, x31));
                at<float>(p2 + 48) = vuadd(vuadd(vuadd(vumul(x4, x32), vumul(x8, x33)), vumul(x12, x34)), vumul(x16, x35));
                at<float>(p2 + 52) = vuadd(vuadd(vuadd(vumul(x5, x32), vumul(x9, x33)), vumul(x13, x34)), vumul(x17, x35));
                at<float>(p2 + 56) = vuadd(vuadd(vuadd(vumul(x6, x32), vumul(x10, x33)), vumul(x14, x34)), vumul(x18, x35));
                at<float>(p2 + 60) = vuadd(vuadd(vuadd(vumul(x7, x32), vumul(x11, x33)), vumul(x15, x34)), vumul(x19, x35));
                if (!(n3 + 1 < p1->i16_01b4))
                    break;
                n3 += 1;
                n4 = p1->i32_0160;
            }
            n1 = p1->u8_01bc;
        }
        n2 = n1 & 1;
    }
    if ((uint8_t)n2 != 0)
    {
        q128 q1 = at<q128>(p1->i32_0154);
        p1->q_0450 = q1;
        w1 = q1.hi;
    }
    vu.set(99, x2);
    vu.set(104, x3);
    vu.hset(2, w1);
    return x1;
}

// UpdateCharacterClassPastGeometry (0x10c14f8)
void UpdateCharacterClassPastGeometry(gptr<S3791> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    q128 q1 = p1->p_0138->q_0000;
    p1->q_0500 = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::UpdateLayoutClassPastGeometry(p1, fr, xd, nd, 0x10c1518u);
    q128 q2 = p1->q_04c0;
    p1->q_04d0 = q2;
    vu.hset(2, q2.hi);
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

// ResetCharacterClassMotionInterpRootOfs (0x10c17f8)
void ResetCharacterClassMotionInterpRootOfs(gptr<S3809> p1)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S9628> p2 = p1->p_0358;
    q128 q1 = g::q_001e0fd0;
    p1->q_06d0 = q1;
    if (p2 == 0)
    {
        vu.hset(2, q1.hi);
        return;
    }
    p1->f32_06d4 = p2->f32_0014;
    vu.hset(2, q1.hi);
}

// GetScalableTurnQuaternionArray (0x10c1820)
void GetScalableTurnQuaternionArray(gptr<S1748> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetMotionRootDirInfo(p1, n2, x1, fr, xd, nd, 0x10c1858u);
    if (n4 == 0)
    {
        p1->f32_0000 = 0.0f;
        p1->f32_0004 = 0.0f;
        p1->f32_0008 = 0.0f;
        p1->f32_000c = 1.0f;
        return;
    }
    if (x3 != 1.0f)
    {
        const float x4 = GetQuaternionAxisRotInfo(fr + 16, p1, fr);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x4) * (x3 - 1.0f) * 32768.0f, 3.1415925f)), fr + 16, fr, xd, nd, 0x10c18c8u);
        slot::MultiGlobalQuaternionToRootSkeleton(n1, fr, n3, xd, nd, 0x10c18d8u);
        const float x5 = fin(p1->f32_0000);
        const float x6 = fin(p1->f32_0004);
        const float x7 = fin(p1->f32_0008);
        const float x8 = fin(p1->f32_000c);
        const float x9 = fin(at<float>(fr));
        const float x10 = fin(at<float>(fr + 4));
        const float x11 = fin(at<float>(fr + 8));
        const float x12 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    }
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
    const int32_t n3 = CheckLegalCollisionGP(p3 + 2752);
    if (n3 == 0)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCollisionDBAttributeAdr(p3 + 2752, fr, xd, nd, 0x10c209cu);
    p1->u64_0000 = at<uint64_t>(n4);
    return 1;
}

// PredictMotionGeometryPotential (0x10c20c8)
int32_t PredictMotionGeometryPotential(gptr<S1518> p1, gptr<S3856> p2, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n2{}, n3{}, n4{}, n5{};
    uint64_t w1{};
    q128 q1{};
    x3 = fin(x2);
    x4 = fin(x1);
    n2 = slot::GetMotionResourceFrames(n1 + 80, fr, xd, nd, 0x10c210cu);
    if (x4 >= 0.0f)
    {
        x5 = (float)n2;
        if (x5 < x4)
        {
            x6 = 0.0f;
            goto L_10c21d4;
        }
    }
    else
    {
        x1 = 0.0f;
        x5 = (float)n2;
    }
    slot::GetMotionRootFloatFrame(fr, n1 + 80, x1, fr, xd, nd, 0x10c2154u);
    n3 = slot::GetMotionRootDirInfo(fr + 32, n1 + 80, x1, fr, xd, nd, 0x10c2168u);
    if (n3 == 0)
    {
        at<float>(fr + 32) = 0.0f;
        at<float>(fr + 36) = 0.0f;
        at<float>(fr + 40) = 0.0f;
        at<float>(fr + 44) = 1.0f;
    }
    if (!(x3 >= 0.0f && x5 > x3))
        x2 = x5;
    slot::GetMotionRootFloatFrame(fr + 16, n1 + 80, x2, fr, xd, nd, 0x10c21a8u);
    n4 = slot::GetMotionRootDirInfo(fr + 48, n1 + 80, x2, fr, x6, nd, 0x10c21bcu);
    w1 = vu.hget(3);
    if (n4 == 0)
    {
        at<float>(fr + 48) = 0.0f;
        at<float>(fr + 52) = 0.0f;
        at<float>(fr + 56) = 0.0f;
        at<float>(fr + 60) = 1.0f;
    }
    if (fin(x2) >= fin(x1))
    {
        p3 = fr + 16;
        x7 = at<float>(p3 + 4);
        x8 = at<float>(p3 + 8);
        x9 = at<float>(p3 + 12);
        p4 = fr;
        x10 = at<float>(p4 + 4);
        x11 = at<float>(p4 + 8);
        p2->f32_0000 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
        p2->f32_0004 = vusub(fin(x7), fin(x10));
        p2->f32_0008 = vusub(fin(x8), fin(x11));
        p2->f32_000c = x9;
        p2->i32_000c = 0;
        n5 = slot::DivQuaternion(p1, fr + 32, fr + 48, fr, x6, nd, 0x10c2214u);
        vu.hset(3, w1);
        r_f0 = x6;
        return n5;
    }
L_10c21d4:;
    q1 = g::q_001e0f90;
    p2->q_0000 = q1;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    w1 = q1.hi;
    n5 = g::a_001e0f90;
    vu.hset(3, w1);
    r_f0 = x6;
    return n5;
}

// PredictMotionGeometryPotentialWithScaleElem (0x10c2240)
int32_t PredictMotionGeometryPotentialWithScaleElem(gptr<S1518> p1, gptr<S3857> p2, int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{};
    uint64_t w1{};
    q128 q1{};
    x3 = fin(x2);
    x4 = fin(x1);
    n3 = slot::GetMotionResourceFrames(n2 + 80, fr, xd, nd, 0x10c228cu);
    if (x4 >= 0.0f)
    {
        x5 = (float)n3;
        if (x5 < x4)
            goto L_10c234c;
    }
    else
    {
        x1 = 0.0f;
        x5 = (float)n3;
    }
    slot::GetMotionRootFloatFrame(fr, n2 + 80, x1, fr, xd, nd, 0x10c22d4u);
    n4 = slot::GetMotionRootDirInfo(fr + 32, n2 + 80, x1, fr, xd, nd, 0x10c22e4u);
    if (n4 == 0)
    {
        at<float>(fr + 32) = 0.0f;
        at<float>(fr + 36) = 0.0f;
        at<float>(fr + 40) = 0.0f;
        at<float>(fr + 44) = 1.0f;
    }
    if (!(x3 >= 0.0f && x5 > x3))
        x2 = x5;
    slot::GetMotionRootFloatFrame(fr + 16, n2 + 80, x2, fr, xd, nd, 0x10c2320u);
    n5 = slot::GetMotionRootDirInfo(fr + 48, n2 + 80, x2, fr, xd, nd, 0x10c2330u);
    w1 = vu.hget(3);
    if (n5 == 0)
    {
        at<float>(fr + 48) = 0.0f;
        at<float>(fr + 52) = 0.0f;
        at<float>(fr + 56) = 0.0f;
        at<float>(fr + 60) = 1.0f;
    }
    if (fin(x2) >= fin(x1))
    {
        x6 = at<float>(fr + 20);
        x7 = at<float>(fr + 24);
        x8 = at<float>(fr + 28);
        p3 = fr;
        x9 = at<float>(p3 + 4);
        x10 = at<float>(p3 + 8);
        p2->f32_0000 = vusub(fin(at<float>(fr + 16)), fin(at<float>(p3)));
        p2->f32_0004 = vusub(fin(x6), fin(x9));
        p2->f32_0008 = vusub(fin(x7), fin(x10));
        p2->f32_000c = x8;
        p2->i32_000c = 0;
        slot::DivQuaternion(p1, fr + 32, fr + 48, fr, xd, nd, 0x10c238cu);
        goto L_10c238c;
    }
L_10c234c:;
    q1 = g::q_001e0f90;
    p2->q_0000 = q1;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    w1 = q1.hi;
L_10c238c:;
    vu.hset(3, w1);
    p4 = slot::GetLayoutClass(n1, fr, x11, nd, 0x10c2394u);
    x12 = p2->f32_0004;
    x13 = p2->f32_0008;
    x14 = p2->f32_000c;
    x15 = at<float>(p4 + 148);
    x16 = at<float>(p4 + 152);
    p2->f32_0000 = vumul(fin(p2->f32_0000), fin(at<float>(p4 + 144)));
    p2->f32_0004 = vumul(fin(x12), fin(x15));
    p2->f32_0008 = vumul(fin(x13), fin(x16));
    p2->f32_000c = x14;
    r_f0 = x11;
    return p4 + 144;
}

// GetCharacterClassMotionInterpNodePosition (0x10c23d8)
int32_t GetCharacterClassMotionInterpNodePosition(int32_t n1, gptr<S3862> p1, int32_t n2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(73);
    float x6 = vu.get(74);
    float x7 = vu.get(75);
    int32_t n7{};
    if (n2 > 0 && (n2 & 0x10000u) != 0)
    {
        const int32_t n3 = n2 & 0xfffeffffu;
        const int32_t n4 = GetMotionOptionNodeParentId(p1->p_0358, n3);
        uint32_t n6{};
        if (n4 >= 0)
        {
            const uint32_t n5 = p1->i32_034c;
            q128 q1 = at<q128>((n3 << 4) + n5);
            at<q128>(n1) = q1;
            n6 = p1->i32_02fc;
            w2 = q1.hi;
        }
        else
        {
            const uint32_t p2 = (n3 << 4) + p1->i32_034c;
            const float x8 = fin(at<float>(p2));
            const float x9 = fin(at<float>(p2 + 4));
            const float x10 = fin(at<float>(p2 + 8));
            x1 = at<float>(p2 + 12);
            const float x11 = fin(x1);
            x5 = p1->f32_0044;
            x6 = p1->f32_0048;
            const float x12 = vuadd(0.0f, 1.0f);
            const float x13 = vuadd(0.0f, 1.0f);
            const float x14 = vuadd(0.0f, 1.0f);
            const float x15 = fin(p1->f32_008c);
            const float x16 = vumul(fin(p1->f32_0084), x14);
            const float x17 = vumul(fin(p1->f32_0088), x12);
            const float x18 = vumul(fin(p1->f32_0080), x13);
            const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
            const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
            const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
            const float x22 = vuadd(x16, vumul(x19, x12));
            const float x23 = vuadd(x17, vumul(x20, x13));
            const float x24 = vuadd(x18, vumul(x21, x14));
            const float x25 = vumul(x19, x22);
            const float x26 = vumul(x20, x23);
            const float x27 = vumul(x21, x24);
            const float x28 = vumul(x20, x24);
            const float x29 = vumul(x21, x22);
            const float x30 = vumul(x19, x23);
            x2 = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x8), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x9)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x10)), vumul(fin(x5), x11));
            x3 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x8), vumul(vusub(x30, vumul(x24, x15)), x9)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x10)), vumul(fin(x6), x11));
            x4 = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
            at<float>(n1) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x8), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x28, vumul(x22, x15)), x10)), vumul(fin(p1->f32_0040), x11));
            at<float>(n1 + 4) = x2;
            at<float>(n1 + 8) = x3;
            at<float>(n1 + 12) = x4;
            n6 = p1->i32_02fc;
            x7 = 1.0f;
        }
        n7 = at<int8_t>(n3 * 3 + n6 + 1);
    }
    else
    {
        if (n2 == -2)
        {
            q128 q2 = p1->p_0134->q_0000;
            at<q128>(n1) = q2;
            w1 = q2.hi;
        }
        else if (n2 == -1)
        {
            q128 q3 = p1->q_0460;
            at<q128>(n1) = q3;
            w1 = q3.hi;
        }
        else
        {
            const uint32_t n8 = p1->i32_0158;
            q128 q4 = at<q128>((n2 << 6) + n8 + 48);
            at<q128>(n1) = q4;
            w2 = q4.hi;
        }
        n7 = 1;
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(73, x5);
    vu.set(74, x6);
    vu.set(75, x7);
    vu.hset(2, w1);
    vu.hset(4, w2);
    return n7;
}

// GetCharacterClassMotionInterpNodeLastPosition (0x10c2558)
void GetCharacterClassMotionInterpNodeLastPosition(gptr<S3863> p1, gptr<S3864> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(104);
    float x2 = vu.get(115);
    const uint32_t fr = sp - 96;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n2{}, n3{};
    uint32_t n4{}, p4{}, n5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    gptr<S9631> p3{}, p5{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{};
    x3 = fin(x2);
    if (n1 > 0 && (n1 & 0x10000u) != 0)
    {
        n2 = n1 & 0xfffeffffu;
        n3 = GetMotionOptionNodeParentId(p2->p_0358, n2);
        n4 = p2->i32_0350;
        if (n3 >= 0)
        {
            q1 = at<q128>((n2 << 4) + n4);
            p1->q_0000 = q1;
            w2 = q1.hi;
            goto L_10c2694;
        }
        p3 = p2->p_0138;
        p4 = (n2 << 4) + n4;
        x4 = p3->f32_0004;
        x5 = p3->f32_0008;
        x6 = p3->f32_000c;
        x7 = at<float>(p4 + 4);
        x8 = at<float>(p4 + 8);
        p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(p4)));
        p1->f32_0004 = vuadd(fin(x4), fin(x7));
        p1->f32_0008 = vuadd(fin(x5), fin(x8));
        p1->f32_000c = x6;
        goto L_10c2698;
    }
    if (n1 == -2)
    {
        p5 = p2->p_0138;
        q2 = p5->q_0000;
        w11 = q2.lo;
        w1 = q2.hi;
    }
    else if (n1 == -1)
    {
        q3 = p2->q_0460;
        w11 = q3.lo;
        w1 = q3.hi;
    }
    else
    {
        n5 = p2->i32_0168;
        p6 = (n1 << 6) + n5;
        x9 = vusub(0.0f, 1.0f);
        x10 = vumul(fin(at<float>(p6 + 48)), x9);
        x11 = vumul(fin(at<float>(p6 + 52)), x9);
        x12 = vumul(fin(at<float>(p6 + 56)), x9);
        x2 = vusub(x3, x3);
        q4 = at<q128>(p6);
        q5 = at<q128>(p6 + 16);
        q6 = at<q128>(p6 + 32);
        w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        w14 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
        w7 = q4.lo >> 32 | q5.lo >> 32 << 32;
        w15 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
        w3 = (uint64_t)(uint32_t)q6.lo | w12 << 32;
        w4 = q6.lo >> 32 | w12 >> 32 << 32;
        w5 = (uint64_t)(uint32_t)q6.hi | w13 << 32;
        w6 = q6.hi >> 32 | w13 >> 32 << 32;
        x13 = asfloat((uint32_t)w14);
        x14 = asfloat((uint32_t)(w14 >> 32));
        x15 = asfloat((uint32_t)w3);
        x16 = asfloat((uint32_t)(w3 >> 32));
        x17 = asfloat((uint32_t)w7);
        x18 = asfloat((uint32_t)(w7 >> 32));
        x19 = asfloat((uint32_t)w4);
        x20 = asfloat((uint32_t)(w4 >> 32));
        x1 = asfloat((uint32_t)w15);
        x21 = asfloat((uint32_t)(w15 >> 32));
        x22 = asfloat((uint32_t)w5);
        x23 = asfloat((uint32_t)(w5 >> 32));
        x24 = vuadd(vuadd(vuadd(vumul(fin(x16), x10), vumul(fin(x20), x11)), vumul(fin(x23), x12)), vumul(1.0f, x2));
        p7 = fr;
        at<float>(p7) = x13;
        at<float>(p7 + 4) = x14;
        at<float>(p7 + 8) = x15;
        at<float>(p7 + 12) = x16;
        at<float>(fr + 16) = x17;
        at<float>(fr + 20) = x18;
        at<float>(fr + 24) = x19;
        at<float>(fr + 28) = x20;
        at<float>(fr + 32) = x1;
        at<float>(fr + 36) = x21;
        at<float>(fr + 40) = x22;
        at<float>(fr + 44) = x23;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x13), x10), vumul(fin(x17), x11)), vumul(fin(x1), x12)), vumul(0.0f, x2));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x14), x10), vumul(fin(x18), x11)), vumul(fin(x21), x12)), vumul(0.0f, x2));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x15), x10), vumul(fin(x19), x11)), vumul(fin(x22), x12)), vumul(0.0f, x2));
        at<float>(fr + 60) = vuadd(vusub(x24, x24), 1.0f);
        q7 = at<q128>(fr + 48);
        w11 = q7.lo;
        w1 = q7.hi;
        w8 = q4.hi >> 32 | q5.hi >> 32 << 32;
        w9 = w4;
        w10 = w6;
    }
    p1->q_0000 = q128{w11, w1};
L_10c2694:;
L_10c2698:;
    vu.set(104, x1);
    vu.set(115, x2);
    vu.hset(2, w1);
    vu.hset(4, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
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

// SetCharacterClassRootQuaternion (0x10c26f8)
gptr<S1518> SetCharacterClassRootQuaternion(gptr<S1623> p1, gptr<S1518> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    SetLayoutClassRootQuaternion(p1, p2, fr);
    const gptr<S1518> p3 = p1->p_013c;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = fin(p1->f32_0490);
    const float x6 = fin(p1->f32_0494);
    const float x7 = fin(p1->f32_0498);
    const float x8 = fin(p1->f32_049c);
    p1->f32_0470 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0474 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0478 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_047c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    return p3;
}

// SetCharacterClassRootQuaternionWithInterpolationGeometry (0x10c2760)
gptr<S1518> SetCharacterClassRootQuaternionWithInterpolationGeometry(gptr<S1623> p1, gptr<S1518> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::DivQuaternion(fr, p2, p1->p_013c, fr, xd, nd, 0x10c2784u);
    slot::MultiGlobalQuaternionToRootSkeleton(p1->p_02dc, fr, p1->p_0358, xd, nd, 0x10c2794u);
    SetLayoutClassRootQuaternion(p1, p2, fr);
    const gptr<S1518> p3 = p1->p_013c;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = fin(p1->f32_0490);
    const float x6 = fin(p1->f32_0494);
    const float x7 = fin(p1->f32_0498);
    const float x8 = fin(p1->f32_049c);
    p1->f32_0470 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0474 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0478 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_047c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    return p3;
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
    const float x5 = vuadd(1.0f, 1.0f);
    const uint32_t p4 = fr;
    at<float>(p4) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(p4 + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(p4 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(p4 + 12) = vusub(1.0f, 1.0f);
    const float x6 = fin(at<float>(p2 + 96));
    const float x7 = fin(at<float>(p2 + 100));
    const float x8 = fin(at<float>(p2 + 104));
    const float x9 = fin(at<float>(p2 + 108));
    const float x10 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
    at<float>(fr + 20) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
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

// ResetCharacterObj4DDynamicsInfo (0x10c2cf8)
int32_t ResetCharacterObj4DDynamicsInfo(gptr<S3891> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    q128 q1 = at<q128>(at<int32_t>(p2 + 312));
    at<q128>(p2 + 1280) = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::UpdateLayoutClassPastGeometry(p2, fr, xd, nd, 0x10c2d3cu);
    q128 q2 = at<q128>(p2 + 1216);
    at<q128>(p2 + 1232) = q2;
    vu.hset(2, q2.hi);
    slot::UpdateLayoutClassGeometry(p2, fr, xd, nd, 0x10c2d4cu);
    uint32_t n2 = at<uint8_t>(p2 + 444);
    int32_t n3{};
    if ((n2 & 8) == 0)
        n3 = n2 & 1;
    else
    {
        if (at<int16_t>(p2 + 436) > 0)
        {
            int32_t n4 = 0;
            uint32_t n5 = at<int32_t>(p2 + 352);
            for (;;)
            {
                const uint32_t n6 = n4 << 6;
                const uint32_t p3 = n6 + n5;
                const uint32_t p4 = n6 + at<int32_t>(p2 + 348);
                const uint32_t p5 = n6 + at<int32_t>(p2 + 728);
                const float x1 = fin(at<float>(p4));
                const float x2 = fin(at<float>(p4 + 4));
                const float x3 = fin(at<float>(p4 + 8));
                const float x4 = fin(at<float>(p4 + 12));
                const float x5 = fin(at<float>(p4 + 16));
                const float x6 = fin(at<float>(p4 + 20));
                const float x7 = fin(at<float>(p4 + 24));
                const float x8 = fin(at<float>(p4 + 28));
                const float x9 = fin(at<float>(p4 + 32));
                const float x10 = fin(at<float>(p4 + 36));
                const float x11 = fin(at<float>(p4 + 40));
                const float x12 = fin(at<float>(p4 + 44));
                const float x13 = fin(at<float>(p4 + 48));
                const float x14 = fin(at<float>(p4 + 52));
                const float x15 = fin(at<float>(p4 + 56));
                const float x16 = fin(at<float>(p4 + 60));
                const float x17 = fin(at<float>(p5));
                const float x18 = fin(at<float>(p5 + 4));
                const float x19 = fin(at<float>(p5 + 8));
                const float x20 = fin(at<float>(p5 + 12));
                const float x21 = fin(at<float>(p5 + 16));
                const float x22 = fin(at<float>(p5 + 20));
                const float x23 = fin(at<float>(p5 + 24));
                const float x24 = fin(at<float>(p5 + 28));
                const float x25 = fin(at<float>(p5 + 32));
                const float x26 = fin(at<float>(p5 + 36));
                const float x27 = fin(at<float>(p5 + 40));
                const float x28 = fin(at<float>(p5 + 44));
                const float x29 = fin(at<float>(p5 + 48));
                const float x30 = fin(at<float>(p5 + 52));
                const float x31 = fin(at<float>(p5 + 56));
                const float x32 = fin(at<float>(p5 + 60));
                at<float>(p3) = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
                at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
                at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
                at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
                at<float>(p3 + 16) = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
                at<float>(p3 + 20) = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
                at<float>(p3 + 24) = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
                at<float>(p3 + 28) = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
                at<float>(p3 + 32) = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
                at<float>(p3 + 36) = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
                at<float>(p3 + 40) = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
                at<float>(p3 + 44) = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
                at<float>(p3 + 48) = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
                at<float>(p3 + 52) = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
                at<float>(p3 + 56) = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
                at<float>(p3 + 60) = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
                if (!(n4 + 1 < at<int16_t>(p2 + 436)))
                    break;
                n4 += 1;
                n5 = at<int32_t>(p2 + 352);
            }
            n2 = at<uint8_t>(p2 + 444);
        }
        n3 = n2 & 1;
    }
    uint64_t w1{};
    if ((uint8_t)n3 == 0)
        w1 = q2.hi;
    else
    {
        q128 q3 = at<q128>(at<int32_t>(p2 + 340));
        at<q128>(p2 + 1104) = q3;
        w1 = q3.hi;
    }
    vu.hset(2, w1);
    float x33{};
    const int32_t n7 = slot::manager_sub_010BC718(p2, fr + 16, x33, nd, 0x0u);
    r_f0 = x33;
    return n7;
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
    p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    return (uint32_t)p2 + 896;
}

// fittingwithrot (0x10c2f88)
int32_t fittingwithrot(uint32_t n1, gptr<S3895> p1, gptr<S3896> p2, gptr<S1409> p3, int32_t n2, int32_t n3, gptr<S3578> p4, gptr<S3579> p5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 368;
    at<int32_t>(fr + 272) = n3;
    const int32_t n4 = at<int32_t>(sp + 16);
    const uint32_t p6 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeBasePos(fr, p3, n1, n2, xd, nd, 0x10c2fecu);
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = fin(x4);
    const float x6 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0004), x1), vumul(fin(p4->f32_0014), x2)), vumul(fin(p4->f32_0024), x3)), vumul(fin(p4->f32_0034), x5));
    const float x7 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0008), x1), vumul(fin(p4->f32_0018), x2)), vumul(fin(p4->f32_0028), x3)), vumul(fin(p4->f32_0038), x5));
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_000c), x1), vumul(fin(p4->f32_001c), x2)), vumul(fin(p4->f32_002c), x3)), vumul(fin(p4->f32_003c), x5));
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0000), x1), vumul(fin(p4->f32_0010), x2)), vumul(fin(p4->f32_0020), x3)), vumul(fin(p4->f32_0030), x5));
    at<float>(fr + 68) = x6;
    at<float>(fr + 72) = x7;
    at<float>(fr + 76) = x8;
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = p2->f32_000c;
    const float x12 = at<float>(fr + 68);
    const float x13 = at<float>(fr + 72);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 64)));
    at<float>(fr + 20) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 24) = vuadd(fin(x10), fin(x13));
    at<float>(fr + 28) = x11;
    const float x14 = at<float>(fr + 20);
    const float x15 = at<float>(fr + 24);
    const float x16 = at<float>(fr + 28);
    const float x17 = at<float>(p6 + 4);
    const float x18 = at<float>(p6 + 8);
    at<float>(fr + 48) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p6)));
    at<float>(fr + 52) = vuadd(fin(x14), fin(x17));
    at<float>(fr + 56) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 60) = x16;
    const float x19 = at<float>(fr + 20);
    const float x20 = at<float>(fr + 24);
    const float x21 = at<float>(fr + 28);
    const float x22 = at<float>(p6 + 4);
    const float x23 = at<float>(p6 + 8);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p6)));
    at<float>(fr + 36) = vusub(fin(x19), fin(x22));
    at<float>(fr + 40) = vusub(fin(x20), fin(x23));
    at<float>(fr + 44) = x21;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    const int32_t n5 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 32, n4, fr, xd, nd, 0x10c3060u);
    if (n5 == 0)
        return n5;
    const float x24 = fin(at<float>(fr + 4)) + fin(at<float>(at<int32_t>(sp + 8) + 4));
    const float x25 = p5->f32_0004;
    const float x26 = p5->f32_0008;
    const float x27 = p5->f32_000c;
    at<float>(fr + 160) = vumul(fin(p5->f32_0000), x24);
    at<float>(fr + 164) = vumul(fin(x25), x24);
    at<float>(fr + 168) = vumul(fin(x26), x24);
    at<float>(fr + 172) = vumul(fin(x27), x24);
    const float x28 = at<float>(fr + 164);
    const float x29 = at<float>(fr + 168);
    const float x30 = at<float>(fr + 172);
    const float x31 = at<float>(fr + 148);
    const float x32 = at<float>(fr + 152);
    at<float>(fr + 144) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 144)));
    at<float>(fr + 148) = vuadd(fin(x28), fin(x31));
    at<float>(fr + 152) = vuadd(fin(x29), fin(x32));
    at<float>(fr + 156) = x30;
    const float x33 = at<float>(fr + 148);
    const float x34 = at<float>(fr + 152);
    const float x35 = at<float>(fr + 156);
    const float x36 = p2->f32_0004;
    const float x37 = p2->f32_0008;
    at<float>(fr + 144) = vusub(fin(at<float>(fr + 144)), fin(p2->f32_0000));
    at<float>(fr + 148) = vusub(fin(x33), fin(x36));
    at<float>(fr + 152) = vusub(fin(x34), fin(x37));
    at<float>(fr + 156) = x35;
    const float x38 = fin(at<float>(fr + 144));
    const float x39 = fin(at<float>(fr + 148));
    const float x40 = fin(at<float>(fr + 152));
    const float x41 = at<float>(fr + 156);
    const float x42 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
    at<float>(fr + 144) = vumul(x38, x42);
    at<float>(fr + 148) = vumul(x39, x42);
    at<float>(fr + 152) = vumul(x40, x42);
    at<float>(fr + 156) = x41;
    const float x43 = fin(at<float>(fr + 64));
    const float x44 = fin(at<float>(fr + 68));
    const float x45 = fin(at<float>(fr + 72));
    const float x46 = at<float>(fr + 76);
    const float x47 = vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)));
    const float x48 = vursqrt(1.0f, x47);
    at<float>(fr + 176) = vumul(x43, x48);
    at<float>(fr + 180) = vumul(x44, x48);
    at<float>(fr + 184) = vumul(x45, x48);
    at<float>(fr + 188) = x46;
    vu.set(31, x47);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 192, fr + 144, fr + 176, g::a_001e0fb0, fr, xd, nd, 0x10c3110u);
    tick(8);
    GetMotionNodeParentBaseQuaternion(fr + 240, p3, n1, at<int32_t>(fr + 272));
    const float x49 = at<float>(fr + 244);
    const float x50 = at<float>(fr + 248);
    const float x51 = at<float>(fr + 252);
    const float x52 = vusub(0.0f, 1.0f);
    at<float>(fr + 256) = vumul(fin(at<float>(fr + 240)), x52);
    at<float>(fr + 260) = vumul(fin(x49), x52);
    at<float>(fr + 264) = vumul(fin(x50), x52);
    at<float>(fr + 268) = x51;
    const float x53 = p1->f32_0004;
    const float x54 = p1->f32_0008;
    const float x55 = p1->f32_000c;
    const float x56 = vusub(0.0f, 1.0f);
    at<float>(fr + 208) = vumul(fin(p1->f32_0000), x56);
    at<float>(fr + 212) = vumul(fin(x53), x56);
    at<float>(fr + 216) = vumul(fin(x54), x56);
    at<float>(fr + 220) = x55;
    const float x57 = fin(at<float>(fr + 256));
    const float x58 = fin(at<float>(fr + 260));
    const float x59 = fin(at<float>(fr + 264));
    const float x60 = fin(at<float>(fr + 268));
    const float x61 = fin(at<float>(fr + 208));
    const float x62 = fin(at<float>(fr + 212));
    const float x63 = fin(at<float>(fr + 216));
    const float x64 = fin(at<float>(fr + 220));
    at<float>(fr + 224) = vuadd(vuadd(vumul(x61, x60), vumul(x57, x64)), vusub(vumul(x62, x59), vumul(x58, x63)));
    at<float>(fr + 228) = vuadd(vuadd(vumul(x62, x60), vumul(x58, x64)), vusub(vumul(x63, x57), vumul(x59, x61)));
    at<float>(fr + 232) = vuadd(vuadd(vumul(x63, x60), vumul(x59, x64)), vusub(vumul(x61, x58), vumul(x57, x62)));
    at<float>(fr + 236) = vusub(vumul(x60, x64), vuadd(vuadd(vumul(x57, x61), vumul(x58, x62)), vumul(x59, x63)));
    const float x65 = fin(at<float>(fr + 224));
    const float x66 = fin(at<float>(fr + 228));
    const float x67 = fin(at<float>(fr + 232));
    const float x68 = fin(at<float>(fr + 236));
    const float x69 = fin(at<float>(fr + 192));
    const float x70 = fin(at<float>(fr + 196));
    const float x71 = fin(at<float>(fr + 200));
    const float x72 = fin(at<float>(fr + 204));
    at<float>(fr + 224) = vuadd(vuadd(vumul(x69, x68), vumul(x65, x72)), vusub(vumul(x70, x67), vumul(x66, x71)));
    at<float>(fr + 228) = vuadd(vuadd(vumul(x70, x68), vumul(x66, x72)), vusub(vumul(x71, x65), vumul(x67, x69)));
    at<float>(fr + 232) = vuadd(vuadd(vumul(x71, x68), vumul(x67, x72)), vusub(vumul(x69, x66), vumul(x65, x70)));
    at<float>(fr + 236) = vusub(vumul(x68, x72), vuadd(vuadd(vumul(x65, x69), vumul(x66, x70)), vumul(x67, x71)));
    const float x73 = fin(at<float>(fr + 224));
    const float x74 = fin(at<float>(fr + 228));
    const float x75 = fin(at<float>(fr + 232));
    const float x76 = fin(at<float>(fr + 236));
    const float x77 = fin(p1->f32_0000);
    const float x78 = fin(p1->f32_0004);
    const float x79 = fin(p1->f32_0008);
    const float x80 = fin(p1->f32_000c);
    at<float>(fr + 224) = vuadd(vuadd(vumul(x77, x76), vumul(x73, x80)), vusub(vumul(x78, x75), vumul(x74, x79)));
    at<float>(fr + 228) = vuadd(vuadd(vumul(x78, x76), vumul(x74, x80)), vusub(vumul(x79, x73), vumul(x75, x77)));
    at<float>(fr + 232) = vuadd(vuadd(vumul(x79, x76), vumul(x75, x80)), vusub(vumul(x77, x74), vumul(x73, x78)));
    at<float>(fr + 236) = vusub(vumul(x76, x80), vuadd(vuadd(vumul(x73, x77), vumul(x74, x78)), vumul(x75, x79)));
    const float x81 = fin(at<float>(fr + 224));
    const float x82 = fin(at<float>(fr + 228));
    const float x83 = fin(at<float>(fr + 232));
    const float x84 = fin(at<float>(fr + 236));
    const float x85 = fin(at<float>(fr + 240));
    const float x86 = fin(at<float>(fr + 244));
    const float x87 = fin(at<float>(fr + 248));
    const float x88 = fin(at<float>(fr + 252));
    at<float>(fr + 224) = vuadd(vuadd(vumul(x85, x84), vumul(x81, x88)), vusub(vumul(x86, x83), vumul(x82, x87)));
    at<float>(fr + 228) = vuadd(vuadd(vumul(x86, x84), vumul(x82, x88)), vusub(vumul(x87, x81), vumul(x83, x85)));
    at<float>(fr + 232) = vuadd(vuadd(vumul(x87, x84), vumul(x83, x88)), vusub(vumul(x85, x82), vumul(x81, x86)));
    at<float>(fr + 236) = vusub(vumul(x84, x88), vuadd(vuadd(vumul(x81, x85), vumul(x82, x86)), vumul(x83, x87)));
    const uint32_t p7 = (at<int32_t>(fr + 272) << 4) + n1;
    const float x89 = fin(at<float>(fr + 224));
    const float x90 = fin(at<float>(fr + 228));
    const float x91 = fin(at<float>(fr + 232));
    const float x92 = fin(at<float>(fr + 236));
    const float x93 = fin(at<float>(p7));
    const float x94 = fin(at<float>(p7 + 4));
    const float x95 = fin(at<float>(p7 + 8));
    const float x96 = fin(at<float>(p7 + 12));
    at<float>(p7) = vuadd(vuadd(vumul(x93, x92), vumul(x89, x96)), vusub(vumul(x94, x91), vumul(x90, x95)));
    at<float>(p7 + 4) = vuadd(vuadd(vumul(x94, x92), vumul(x90, x96)), vusub(vumul(x95, x89), vumul(x91, x93)));
    at<float>(p7 + 8) = vuadd(vuadd(vumul(x95, x92), vumul(x91, x96)), vusub(vumul(x93, x90), vumul(x89, x94)));
    at<float>(p7 + 12) = vusub(vumul(x92, x96), vuadd(vuadd(vumul(x89, x93), vumul(x90, x94)), vumul(x91, x95)));
    return fr + 224;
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

// AddCharacterClassOptionNodeSubGeometry (0x10c3650)
float AddCharacterClassOptionNodeSubGeometry(gptr<S3396> p1, gptr<S3397> p2, gptr<S3366> p3, gptr<S3366> p4, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t p5{}, nd{}, n5{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    gptr<S1409> p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<int32_t>(fr + 80) = p4;
    p5 = p4->i32_0000;
    if (p5 == 0)
        return x1;
    p6 = p3->p_0358;
    if (p6->i32_0000 > 0)
    {
        n2 = slot::GetMotionVersion(p5 + 80, fr, xd, nd, 0x10c36b0u);
        if (n2 >= 5)
        {
            n3 = slot::GetMotionOptionNodePhysicalId(p5 + 80, n1, fr, x1, nd, 0x10c36e0u);
            goto L_10c36e4;
        }
    }
    n4 = slot::GetMotionNbOptionNodes(p5 + 80, fr, x1, nd, 0x10c36c4u);
    n3 = n1 < n4 ? int32_t(n1) : int32_t(-1);
L_10c36e4:;
    if (n3 < 0)
        return x1;
    n5 = at<int32_t>(p5 + 40);
    n6 = n5 & 0x3ffffu;
    p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n6));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n7 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
    {
        GetMotionOptionNodeIntFrame(fr + 16, fr + 48, fr + 64, p5 + 80, n3, 0, x1, fr);
        p8 = at<int32_t>(fr + 80);
    }
    else
    {
        if (p6->i32_0000 > 0)
        {
            n8 = slot::GetMotionVersion(n7 + 80, fr, xd, nd, 0x10c376cu);
            if (n8 >= 5)
            {
                n9 = slot::GetMotionOptionNodePhysicalId(n7 + 80, n1, fr, x1, nd, 0x10c37a0u);
                goto L_10c37a4;
            }
        }
        n10 = slot::GetMotionNbOptionNodes(n7 + 80, fr, x1, nd, 0x10c3780u);
        n9 = n1 < n10 ? int32_t(n1) : int32_t(-1);
L_10c37a4:;
        if (n9 < 0)
            return x1;
        GetMotionOptionNodeIntFrame(fr + 16, fr + 48, fr + 64, n7 + 80, n9, 0, x1, fr);
        p8 = at<int32_t>(fr + 80);
    }
    slot::GetMotionOptionNodeFloatFrame(fr, fr + 32, fr + 64, p5 + 80, n3, at<float>(p8 + 8), fr, x1, nd, 0x10c3820u);
    x2 = at<float>(fr + 36);
    x3 = at<float>(fr + 40);
    x4 = at<float>(fr + 44);
    p9 = fr + 48;
    x5 = at<float>(p9 + 4);
    x6 = at<float>(p9 + 8);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p9)));
    at<float>(fr + 36) = vusub(fin(x2), fin(x5));
    at<float>(fr + 40) = vusub(fin(x3), fin(x6));
    at<float>(fr + 44) = x4;
    p10 = fr + 16;
    x7 = at<float>(p10 + 4);
    x8 = at<float>(p10 + 8);
    x9 = at<float>(p10 + 12);
    x10 = vusub(0.0f, 1.0f);
    p11 = fr + 16;
    at<float>(p11) = vumul(fin(at<float>(p10)), x10);
    at<float>(p11 + 4) = vumul(fin(x7), x10);
    at<float>(p11 + 8) = vumul(fin(x8), x10);
    at<float>(p11 + 12) = x9;
    x11 = fin(p1->f32_0000);
    x12 = fin(p1->f32_0004);
    x13 = fin(p1->f32_0008);
    x14 = fin(p1->f32_000c);
    p12 = fr + 16;
    x15 = fin(at<float>(p12));
    x16 = fin(at<float>(p12 + 4));
    x17 = fin(at<float>(p12 + 8));
    x18 = fin(at<float>(p12 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x15, x14), vumul(x11, x18)), vusub(vumul(x16, x13), vumul(x12, x17)));
    p1->f32_0004 = vuadd(vuadd(vumul(x16, x14), vumul(x12, x18)), vusub(vumul(x17, x11), vumul(x13, x15)));
    p1->f32_0008 = vuadd(vuadd(vumul(x17, x14), vumul(x13, x18)), vusub(vumul(x15, x12), vumul(x11, x16)));
    p1->f32_000c = vusub(vumul(x14, x18), vuadd(vuadd(vumul(x11, x15), vumul(x12, x16)), vumul(x13, x17)));
    x19 = p2->f32_0004;
    x20 = p2->f32_0008;
    x21 = p2->f32_000c;
    x22 = at<float>(fr + 36);
    x23 = at<float>(fr + 40);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 32)));
    p2->f32_0004 = vuadd(fin(x19), fin(x22));
    p2->f32_0008 = vuadd(fin(x20), fin(x23));
    p2->f32_000c = x21;
    x24 = fin(p1->f32_0000);
    x25 = fin(p1->f32_0004);
    x26 = fin(p1->f32_0008);
    x27 = fin(p1->f32_000c);
    p13 = fr;
    x28 = fin(at<float>(p13));
    x29 = fin(at<float>(p13 + 4));
    x30 = fin(at<float>(p13 + 8));
    x31 = fin(at<float>(p13 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
    p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
    p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
    p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
    return x1;
}

// manager_sub_010C38E8 (0x10c38e8)
int32_t manager_sub_010C38E8(uint32_t n1, uint32_t n2, uint32_t n3, gptr<S1409> p1, uint32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 288;
    const float x2 = fin(x1);
    const uint32_t n6 = n5 << 6;
    at<int32_t>(fr + 192) = at<int32_t>(n6 + (uint32_t)p1->p_0008 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10c3944u);
    const uint32_t p2 = n6 + (uint32_t)p1->p_0008;
    const int32_t n7 = at<int32_t>(p2 + 48);
    iosTransCurrentMatrix(p2 + 16);
    const uint32_t p3 = (n5 << 4) + n4;
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(at<float>(p3 + 12));
    const float x7 = vumul(fin(at<float>(p3 + 4)), x5);
    const float x8 = vumul(fin(at<float>(p3 + 8)), x3);
    const float x9 = vumul(fin(at<float>(p3)), x4);
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x11, x15);
    const float x20 = vumul(x12, x13);
    const float x21 = vumul(x10, x14);
    const float x22 = vusub(x21, vumul(x15, x6));
    const float x23 = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    const float x24 = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 4) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x23;
    at<float>(fr + 20) = x24;
    at<float>(fr + 24) = x22;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    vu.set(60, x23);
    vu.set(61, x24);
    vu.set(62, x22);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    const float x25 = vusub(0.0f, 1.0f);
    const float x26 = vumul(fin(at<float>(fr + 48)), x25);
    const float x27 = vumul(fin(at<float>(fr + 52)), x25);
    const float x28 = vumul(fin(at<float>(fr + 56)), x25);
    float x29 = vusub(x2, x2);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    uint64_t w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
    uint64_t w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    uint64_t w9 = q3.lo >> 32 | w2 >> 32 << 32;
    uint64_t w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    uint64_t w11 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x30 = asfloat((uint32_t)w4);
    const float x31 = asfloat((uint32_t)(w4 >> 32));
    const float x32 = asfloat((uint32_t)w8);
    float x33 = asfloat((uint32_t)(w8 >> 32));
    const float x34 = asfloat((uint32_t)w5);
    const float x35 = asfloat((uint32_t)(w5 >> 32));
    const float x36 = asfloat((uint32_t)w9);
    const float x37 = asfloat((uint32_t)(w9 >> 32));
    float x38 = asfloat((uint32_t)w6);
    const float x39 = asfloat((uint32_t)(w6 >> 32));
    const float x40 = asfloat((uint32_t)w10);
    const float x41 = asfloat((uint32_t)(w10 >> 32));
    const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x27)), vumul(fin(x41), x28)), vumul(1.0f, x29));
    at<float>(fr + 64) = x30;
    at<float>(fr + 68) = x31;
    at<float>(fr + 72) = x32;
    at<float>(fr + 76) = x33;
    at<float>(fr + 80) = x34;
    at<float>(fr + 84) = x35;
    at<float>(fr + 88) = x36;
    at<float>(fr + 92) = x37;
    at<float>(fr + 96) = x38;
    at<float>(fr + 100) = x39;
    at<float>(fr + 104) = x40;
    at<float>(fr + 108) = x41;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x34), x27)), vumul(fin(x38), x28)), vumul(0.0f, x29));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x35), x27)), vumul(fin(x39), x28)), vumul(0.0f, x29));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x36), x27)), vumul(fin(x40), x28)), vumul(0.0f, x29));
    at<float>(fr + 124) = vuadd(vusub(x42, x42), 1.0f);
    const uint32_t n8 = n5 << 4;
    const uint32_t p4 = n8 + n2;
    const float x43 = fin(at<float>(p4));
    const float x44 = fin(at<float>(p4 + 4));
    const float x45 = fin(at<float>(p4 + 8));
    const float x46 = fin(at<float>(p4 + 12));
    const float x47 = at<float>(fr + 68);
    const float x48 = at<float>(fr + 72);
    const float x49 = at<float>(fr + 76);
    const float x50 = at<float>(fr + 84);
    const float x51 = at<float>(fr + 88);
    const float x52 = at<float>(fr + 92);
    const float x53 = at<float>(fr + 100);
    const float x54 = at<float>(fr + 104);
    const float x55 = at<float>(fr + 108);
    const float x56 = at<float>(fr + 116);
    const float x57 = at<float>(fr + 120);
    const float x58 = at<float>(fr + 124);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x43), vumul(fin(at<float>(fr + 80)), x44)), vumul(fin(at<float>(fr + 96)), x45)), vumul(fin(at<float>(fr + 112)), x46));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
    const uint32_t p5 = n8 + n3;
    const float x59 = fin(at<float>(p5));
    const float x60 = fin(at<float>(p5 + 4));
    const float x61 = fin(at<float>(p5 + 8));
    const float x62 = fin(at<float>(p5 + 12));
    const float x63 = at<float>(fr + 80);
    const float x64 = at<float>(fr + 84);
    const float x65 = at<float>(fr + 88);
    const float x66 = at<float>(fr + 92);
    const float x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 68)), x59), vumul(fin(x64), x60)), vumul(fin(at<float>(fr + 100)), x61)), vumul(fin(at<float>(fr + 116)), x62));
    const float x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 72)), x59), vumul(fin(x65), x60)), vumul(fin(at<float>(fr + 104)), x61)), vumul(fin(at<float>(fr + 120)), x62));
    const float x69 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 76)), x59), vumul(fin(x66), x60)), vumul(fin(at<float>(fr + 108)), x61)), vumul(fin(at<float>(fr + 124)), x62));
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x59), vumul(fin(x63), x60)), vumul(fin(at<float>(fr + 96)), x61)), vumul(fin(at<float>(fr + 112)), x62));
    at<float>(fr + 148) = x67;
    at<float>(fr + 152) = x68;
    at<float>(fr + 156) = x69;
    const float x70 = fin(at<float>(fr + 128));
    const float x71 = fin(at<float>(fr + 132));
    const float x72 = fin(at<float>(fr + 136));
    const float x73 = at<float>(fr + 140);
    float x74 = vuadd(vuadd(vumul(1.0f, vumul(x70, x70)), vumul(1.0f, vumul(x71, x71))), vumul(1.0f, vumul(x72, x72)));
    const float x75 = vursqrt(1.0f, x74);
    at<float>(fr + 128) = vumul(x70, x75);
    at<float>(fr + 132) = vumul(x71, x75);
    at<float>(fr + 136) = vumul(x72, x75);
    at<float>(fr + 140) = x73;
    if (n7 >= 0)
    {
        const uint32_t p6 = (n7 << 6) + (uint32_t)p1->p_0008;
        const float x76 = fin(at<float>(p6 + 16));
        const float x77 = fin(at<float>(p6 + 20));
        const float x78 = fin(at<float>(p6 + 24));
        const float x79 = at<float>(p6 + 28);
        x74 = vuadd(vuadd(vumul(1.0f, vumul(x76, x76)), vumul(1.0f, vumul(x77, x77))), vumul(1.0f, vumul(x78, x78)));
        const float x80 = vursqrt(1.0f, x74);
        at<float>(fr + 160) = vumul(x76, x80);
        at<float>(fr + 164) = vumul(x77, x80);
        at<float>(fr + 168) = vumul(x78, x80);
        at<float>(fr + 172) = x79;
    }
    else
    {
        q128 q4 = g::q_001e0fc0;
        at<q128>(fr + 160) = q4;
        w1 = q4.hi;
    }
    const uint32_t p7 = n1 + n8;
    vu.hset(2, w1);
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w11);
    vu.set(31, x74);
    vu.set(60, x63);
    vu.set(61, x64);
    vu.set(62, x65);
    vu.set(63, x66);
    slot::GetDifferencialQuaternionWithNoRegularize(p7, fr + 128, fr + 160, g::a_001e0fb0, fr, xd, nd, 0x10c3b4cu);
    const float x81 = at<float>(p7);
    const float x82 = fin(x81);
    const float x83 = at<float>(p7 + 4);
    const float x84 = fin(x83);
    const float x85 = at<float>(p7 + 8);
    const float x86 = fin(x85);
    const float x87 = at<float>(p7 + 12);
    const float x88 = fin(x87);
    const float x89 = vumul(x82, x88);
    const float x90 = vuadd(1.0f, 1.0f);
    at<float>(fr + 176) = vumul(vusub(vumul(x86, x82), vumul(x88, x84)), x90);
    at<float>(fr + 180) = vumul(vuadd(vumul(x86, x84), x89), x90);
    at<float>(fr + 184) = vuadd(vumul(vusub(vusub(0.0f, vumul(x82, x82)), vumul(x84, x84)), x90), 1.0f);
    at<float>(fr + 188) = vusub(1.0f, 1.0f);
    vu.set(31, x89);
    vu.set(35, vumul(x84, x88));
    vu.set(41, x67);
    vu.set(42, x68);
    vu.set(43, x69);
    slot::GetQuaternionByAxisDirZY(p7, fr + 176, fr + 144, fr, xd, nd, 0x10c3b98u);
    const float x91 = fin(at<float>(p7));
    const float x92 = fin(at<float>(p7 + 4));
    const float x93 = fin(at<float>(p7 + 8));
    const float x94 = fin(at<float>(p7 + 12));
    const float x95 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x91, x91), vumul(x92, x92)), vumul(x93, x93)), vumul(x94, x94)));
    at<float>(p7) = vumul(x91, x95);
    at<float>(p7 + 4) = vumul(x92, x95);
    at<float>(p7 + 8) = vumul(x93, x95);
    at<float>(p7 + 12) = vumul(x94, x95);
    const float x96 = vuadd(0.0f, 1.0f);
    const float x97 = vuadd(0.0f, 1.0f);
    const float x98 = vuadd(0.0f, 1.0f);
    const float x99 = fin(at<float>(p7 + 12));
    const float x100 = vumul(fin(at<float>(p7 + 4)), x98);
    const float x101 = vumul(fin(at<float>(p7 + 8)), x96);
    const float x102 = vumul(fin(at<float>(p7)), x97);
    const float x103 = vuadd(x100, vumul(0.0f, 0.0f));
    const float x104 = vuadd(x101, vumul(0.0f, 0.0f));
    const float x105 = vuadd(x102, vumul(0.0f, 0.0f));
    const float x106 = vuadd(x100, vumul(x103, x96));
    float x107 = vuadd(x101, vumul(x104, x97));
    float x108 = vuadd(x102, vumul(x105, x98));
    const float x109 = vumul(x103, x106);
    const float x110 = vumul(x104, x107);
    const float x111 = vumul(x105, x108);
    const float x112 = vumul(x104, x108);
    const float x113 = vumul(x105, x106);
    const float x114 = vumul(x103, x107);
    const float x115 = vusub(x114, vumul(x108, x99));
    const float x116 = vuadd(vumul(vuadd(x113, vumul(x107, x99)), x98), vumul(0.0f, 0.0f));
    const float x117 = vusub(x97, vuadd(vumul(x111, x96), vumul(x110, x97)));
    const uint32_t p8 = fr;
    at<float>(p8) = vusub(x96, vuadd(vumul(x110, x98), vumul(x109, x96)));
    at<float>(p8 + 4) = vusub(x113, vumul(x107, x99));
    at<float>(p8 + 8) = vuadd(vumul(vuadd(x112, vumul(x106, x99)), x97), vumul(0.0f, 0.0f));
    at<float>(p8 + 12) = 0.0f;
    at<float>(fr + 16) = x116;
    at<float>(fr + 20) = x117;
    at<float>(fr + 24) = x115;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x112, vumul(x106, x99));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x114, vumul(x108, x99)), x96), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x98, vuadd(vumul(x109, x97), vumul(x111, x98)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    vu.set(16, x81);
    vu.set(17, x83);
    vu.set(18, x85);
    vu.set(19, x87);
    vu.set(60, x116);
    vu.set(61, x117);
    vu.set(62, x115);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    uint64_t w12{}, w13{};
    if (n7 == -1)
    {
        w12 = w9;
        w13 = w11;
    }
    else
    {
        vu.set(41, x107);
        vu.set(42, x108);
        vu.set(99, x33);
        vu.set(104, x38);
        vu.set(115, x29);
        manager_sub_010C38E8(n1, n2, n3, p1, n4, n7, fr, xd);
        w8 = vu.hget(8);
        w9 = vu.hget(9);
        w10 = vu.hget(10);
        w11 = vu.hget(11);
        w5 = vu.hget(12);
        w7 = vu.hget(13);
        w12 = vu.hget(14);
        w13 = vu.hget(15);
        x107 = vu.get(41);
        x108 = vu.get(42);
        x33 = vu.get(99);
        x38 = vu.get(104);
        x29 = vu.get(115);
    }
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w12);
    vu.hset(15, w13);
    float x118{};
    slot::iosPopCurrentMatrix(x118, nd, 0x10c3c6cu);
    int32_t n9 = at<int32_t>(fr + 192);
    if (n9 != -1)
    {
        vu.set(41, x107);
        vu.set(42, x108);
        vu.set(99, x33);
        vu.set(104, x38);
        vu.set(115, x29);
        const int32_t n10 = manager_sub_010C38E8(n1, n2, n3, p1, n4, n9, fr, x118);
        x107 = vu.get(41);
        x108 = vu.get(42);
        x33 = vu.get(99);
        x38 = vu.get(104);
        x29 = vu.get(115);
        w8 = vu.hget(8);
        w9 = vu.hget(9);
        w10 = vu.hget(10);
        w11 = vu.hget(11);
        w5 = vu.hget(12);
        w7 = vu.hget(13);
        w12 = vu.hget(14);
        w13 = vu.hget(15);
        n9 = n10;
    }
    vu.set(41, x107);
    vu.set(42, x108);
    vu.set(99, x33);
    vu.set(104, x38);
    vu.set(115, x29);
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w12);
    vu.hset(15, w13);
    r_f0 = x118;
    return n9;
}

// manager_sub_010C4EF0 (0x10c4ef0)
float manager_sub_010C4EF0(gptr<S1409> p1, uint32_t n1, uint32_t n2, uint32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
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
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    float x6 = vu.get(99);
    float x7 = vu.get(104);
    float x8 = vu.get(115);
    const uint32_t fr = sp - 544;
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, xd{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{};
    uint32_t n8{}, n9{}, n11{}, p2{}, p3{}, p4{}, p5{}, nd{}, p6{}, p7{}, n13{}, p8{}, n16{}, n17{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, n18{}, p15{}, p16{}, p17{}, n20{}, p18{}, p19{}, n22{}, n24{}, n25{}, n26{}, p20{}, p21{}, p22{}, p23{}, p24{}, n28{}, p25{}, p26{}, p27{}, p28{}, p29{}, n32{};
    int32_t n10{}, n12{}, n14{}, n15{}, n19{}, n21{}, n23{}, n27{}, n29{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{};
    uint64_t w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    x9 = fin(x8);
    n8 = n1 << 6;
    n9 = p1->p_0008;
    at<int32_t>(fr + 436) = n8;
    at<int32_t>(fr + 416) = n4;
    n10 = at<int32_t>(n8 + n9 + 48);
    at<int32_t>(fr + 420) = n5;
    at<int32_t>(fr + 424) = n6;
    at<int32_t>(fr + 428) = n7;
    at<int32_t>(fr + 432) = -1;
    if (n10 >= 0)
    {
        n11 = n10 << 6;
        x10 = 3.1415925f;
        n12 = n10;
        for (;;)
        {
            p2 = n11 + n9;
            x11 = fin(at<float>(p2 + 16));
            x12 = fin(at<float>(p2 + 20));
            x13 = fin(at<float>(p2 + 24));
            x14 = at<float>(p2 + 28);
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
            x15 = vursqrt(1.0f, x1);
            p3 = fr + 64;
            at<float>(p3) = vumul(x11, x15);
            at<float>(p3 + 4) = vumul(x12, x15);
            at<float>(p3 + 8) = vumul(x13, x15);
            at<float>(p3 + 12) = x14;
            p4 = g::a_001e1010;
            x16 = at<float>(p4);
            p5 = fr + 64;
            x17 = at<float>(p5);
            x18 = vuadd(0.0f, 1.0f);
            x19 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
            x20 = vumul(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(at<float>(p5 + 12))) << 32;
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x16), fin(x17))), vumul(x18, x19)), vumul(x18, x20))) | 0)), fr, x21, nd, 0x10c4fd8u);
            n9 = p1->p_0008;
            if (fin(x21) < fin(x10))
            {
                x10 = x21;
                n12 = n10;
            }
            n10 = at<int32_t>(n11 + n9 + 52);
            if (n10 < 0)
                break;
            n11 = n10 << 6;
        }
        at<int32_t>(fr + 432) = n12;
    }
    p6 = n2 + at<int32_t>(fr + 436);
    vu.hset(2, w1);
    slot::iosCopyMatrix(fr + 144, p6, xd, nd, 0x10c5014u);
    slot::iosCopyMatrix(fr + 80, p6, x22, nd, 0x10c5020u);
    w10 = vu.hget(8);
    w11 = vu.hget(9);
    p7 = n3 + n1;
    n13 = at<int32_t>(fr + 420);
    if (at<int8_t>(p7) != 0)
    {
        p8 = (n1 << 4) + n13;
        x23 = fin(at<float>(p8));
        x24 = fin(at<float>(p8 + 4));
        x25 = fin(at<float>(p8 + 8));
        x2 = at<float>(p8 + 12);
        x26 = fin(x2);
        x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 84)), x23), vumul(fin(at<float>(fr + 100)), x24)), vumul(fin(at<float>(fr + 116)), x25)), vumul(fin(at<float>(fr + 132)), x26));
        x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 88)), x23), vumul(fin(at<float>(fr + 104)), x24)), vumul(fin(at<float>(fr + 120)), x25)), vumul(fin(at<float>(fr + 136)), x26));
        x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 92)), x23), vumul(fin(at<float>(fr + 108)), x24)), vumul(fin(at<float>(fr + 124)), x25)), vumul(fin(at<float>(fr + 140)), x26));
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x23), vumul(fin(at<float>(fr + 96)), x24)), vumul(fin(at<float>(fr + 112)), x25)), vumul(fin(at<float>(fr + 128)), x26));
        at<float>(fr + 132) = x3;
        at<float>(fr + 136) = x4;
        at<float>(fr + 140) = x5;
    }
    n14 = at<int32_t>(fr + 432);
    n15 = at<int8_t>(p7);
    if (n14 < 0)
    {
        n16 = at<int32_t>(fr + 428);
        if (n15 != 0)
        {
            n17 = n1 << 4;
            p9 = n17 + n16;
            x27 = at<float>(p9 + 4);
            x28 = at<float>(p9 + 8);
            x29 = at<float>(p9 + 12);
            x30 = vusub(0.0f, 1.0f);
            at<float>(fr + 64) = vumul(fin(at<float>(p9)), x30);
            at<float>(fr + 68) = vumul(fin(x27), x30);
            at<float>(fr + 72) = vumul(fin(x28), x30);
            at<float>(fr + 76) = x29;
            p10 = n17 + at<int32_t>(sp);
            x31 = fin(at<float>(fr + 64));
            x32 = fin(at<float>(fr + 68));
            x33 = fin(at<float>(fr + 72));
            x34 = fin(at<float>(fr + 76));
            x35 = fin(at<float>(p10));
            x36 = fin(at<float>(p10 + 4));
            x37 = fin(at<float>(p10 + 8));
            x38 = fin(at<float>(p10 + 12));
            at<float>(fr + 64) = vuadd(vuadd(vumul(x35, x34), vumul(x31, x38)), vusub(vumul(x36, x33), vumul(x32, x37)));
            at<float>(fr + 68) = vuadd(vuadd(vumul(x36, x34), vumul(x32, x38)), vusub(vumul(x37, x31), vumul(x33, x35)));
            at<float>(fr + 72) = vuadd(vuadd(vumul(x37, x34), vumul(x33, x38)), vusub(vumul(x35, x32), vumul(x31, x36)));
            at<float>(fr + 76) = vusub(vumul(x34, x38), vuadd(vuadd(vumul(x31, x35), vumul(x32, x36)), vumul(x33, x37)));
            x39 = fin(at<float>(fr + 64));
            x40 = fin(at<float>(fr + 68));
            x41 = fin(at<float>(fr + 72));
            x42 = fin(at<float>(fr + 76));
            x43 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x39, x39), vumul(x40, x40)), vumul(x41, x41)), vumul(x42, x42)));
            at<float>(fr + 64) = vumul(x39, x43);
            at<float>(fr + 68) = vumul(x40, x43);
            at<float>(fr + 72) = vumul(x41, x43);
            at<float>(fr + 76) = vumul(x42, x43);
            p11 = n17 + at<int32_t>(sp + 8);
            x44 = fin(at<float>(p11));
            x45 = fin(at<float>(p11 + 4));
            x46 = fin(at<float>(p11 + 8));
            x47 = fin(at<float>(p11 + 12));
            x48 = fin(at<float>(fr + 64));
            x49 = fin(at<float>(fr + 68));
            x50 = fin(at<float>(fr + 72));
            x51 = fin(at<float>(fr + 76));
            at<float>(fr + 64) = vuadd(vuadd(vumul(x48, x47), vumul(x44, x51)), vusub(vumul(x49, x46), vumul(x45, x50)));
            at<float>(fr + 68) = vuadd(vuadd(vumul(x49, x47), vumul(x45, x51)), vusub(vumul(x50, x44), vumul(x46, x48)));
            at<float>(fr + 72) = vuadd(vuadd(vumul(x50, x47), vumul(x46, x51)), vusub(vumul(x48, x45), vumul(x44, x49)));
            at<float>(fr + 76) = vusub(vumul(x47, x51), vuadd(vuadd(vumul(x44, x48), vumul(x45, x49)), vumul(x46, x50)));
            p12 = n17 + at<int32_t>(fr + 416);
            p13 = (at<int32_t>(at<int32_t>(fr + 436) + (uint32_t)p1->p_0008 + 56) << 4) + at<int32_t>(fr + 416);
            x52 = fin(at<float>(p13));
            x53 = fin(at<float>(p13 + 4));
            x54 = fin(at<float>(p13 + 8));
            x55 = fin(at<float>(p13 + 12));
            x56 = fin(at<float>(fr + 64));
            x57 = fin(at<float>(fr + 68));
            x58 = fin(at<float>(fr + 72));
            x59 = fin(at<float>(fr + 76));
            at<float>(p12) = vuadd(vuadd(vumul(x56, x55), vumul(x52, x59)), vusub(vumul(x57, x54), vumul(x53, x58)));
            at<float>(p12 + 4) = vuadd(vuadd(vumul(x57, x55), vumul(x53, x59)), vusub(vumul(x58, x52), vumul(x54, x56)));
            at<float>(p12 + 8) = vuadd(vuadd(vumul(x58, x55), vumul(x54, x59)), vusub(vumul(x56, x53), vumul(x52, x57)));
            at<float>(p12 + 12) = vusub(vumul(x55, x59), vuadd(vuadd(vumul(x52, x56), vumul(x53, x57)), vumul(x54, x58)));
            p14 = at<int32_t>(fr + 436) + n2;
            x60 = vuadd(0.0f, 1.0f);
            x61 = vuadd(0.0f, 1.0f);
            x62 = vuadd(0.0f, 1.0f);
            x63 = fin(at<float>(p12 + 12));
            x64 = vumul(fin(at<float>(p12 + 4)), x62);
            x65 = vumul(fin(at<float>(p12 + 8)), x60);
            x66 = vumul(fin(at<float>(p12)), x61);
            x67 = vuadd(x64, vumul(0.0f, 0.0f));
            x68 = vuadd(x65, vumul(0.0f, 0.0f));
            x69 = vuadd(x66, vumul(0.0f, 0.0f));
            x70 = vuadd(x64, vumul(x67, x60));
            x3 = vuadd(x65, vumul(x68, x61));
            x4 = vuadd(x66, vumul(x69, x62));
            x71 = vumul(x67, x70);
            x72 = vumul(x68, x3);
            x73 = vumul(x69, x4);
            x74 = vumul(x68, x4);
            x75 = vumul(x69, x70);
            x76 = vumul(x67, x3);
            at<float>(p14) = vusub(x60, vuadd(vumul(x72, x62), vumul(x71, x60)));
            at<float>(p14 + 4) = vusub(x75, vumul(x3, x63));
            at<float>(p14 + 8) = vuadd(vumul(vuadd(x74, vumul(x70, x63)), x61), vumul(0.0f, 0.0f));
            at<float>(p14 + 12) = 0.0f;
            at<float>(p14 + 16) = vuadd(vumul(vuadd(x75, vumul(x3, x63)), x62), vumul(0.0f, 0.0f));
            at<float>(p14 + 20) = vusub(x61, vuadd(vumul(x73, x60), vumul(x72, x61)));
            at<float>(p14 + 24) = vusub(x76, vumul(x4, x63));
            at<float>(p14 + 28) = 0.0f;
            at<float>(p14 + 32) = vusub(x74, vumul(x70, x63));
            at<float>(p14 + 36) = vuadd(vumul(vuadd(x76, vumul(x4, x63)), x60), vumul(0.0f, 0.0f));
            at<float>(p14 + 40) = vusub(x62, vuadd(vumul(x71, x61), vumul(x73, x62)));
            at<float>(p14 + 44) = 0.0f;
            x77 = at<float>(fr + 132);
            x78 = at<float>(fr + 136);
            at<float>(p14 + 48) = at<float>(fr + 128);
            at<float>(p14 + 52) = x77;
            at<float>(p14 + 56) = x78;
            at<float>(p14 + 60) = 1.0f;
        }
    }
    else if (n15 != 0)
    {
        x79 = vusub(0.0f, 1.0f);
        x80 = vumul(fin(at<float>(fr + 128)), x79);
        x81 = vumul(fin(at<float>(fr + 132)), x79);
        x82 = vumul(fin(at<float>(fr + 136)), x79);
        x8 = vusub(x9, x9);
        q1 = at<q128>(fr + 80);
        q2 = at<q128>(fr + 96);
        q3 = at<q128>(fr + 112);
        w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        w14 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w6 = q1.lo >> 32 | q2.lo >> 32 << 32;
        w15 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w10 = (uint64_t)(uint32_t)q3.lo | w12 << 32;
        w11 = q3.lo >> 32 | w12 >> 32 << 32;
        w4 = (uint64_t)(uint32_t)q3.hi | w13 << 32;
        w5 = q3.hi >> 32 | w13 >> 32 << 32;
        x83 = asfloat((uint32_t)w14);
        x84 = asfloat((uint32_t)(w14 >> 32));
        x85 = asfloat((uint32_t)w10);
        x6 = asfloat((uint32_t)(w10 >> 32));
        x86 = asfloat((uint32_t)w6);
        x87 = asfloat((uint32_t)(w6 >> 32));
        x88 = asfloat((uint32_t)w11);
        x89 = asfloat((uint32_t)(w11 >> 32));
        x7 = asfloat((uint32_t)w15);
        x90 = asfloat((uint32_t)(w15 >> 32));
        x91 = asfloat((uint32_t)w4);
        x92 = asfloat((uint32_t)(w4 >> 32));
        x93 = vuadd(vuadd(vuadd(vumul(fin(x6), x80), vumul(fin(x89), x81)), vumul(fin(x92), x82)), vumul(1.0f, x8));
        at<float>(fr + 208) = x83;
        at<float>(fr + 212) = x84;
        at<float>(fr + 216) = x85;
        at<float>(fr + 220) = x6;
        at<float>(fr + 224) = x86;
        at<float>(fr + 228) = x87;
        at<float>(fr + 232) = x88;
        at<float>(fr + 236) = x89;
        at<float>(fr + 240) = x7;
        at<float>(fr + 244) = x90;
        at<float>(fr + 248) = x91;
        at<float>(fr + 252) = x92;
        at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x83), x80), vumul(fin(x86), x81)), vumul(fin(x7), x82)), vumul(0.0f, x8));
        at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x84), x80), vumul(fin(x87), x81)), vumul(fin(x90), x82)), vumul(0.0f, x8));
        at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x85), x80), vumul(fin(x88), x81)), vumul(fin(x91), x82)), vumul(0.0f, x8));
        at<float>(fr + 268) = vuadd(vusub(x93, x93), 1.0f);
        n18 = n14 << 6;
        p15 = (n14 << 4) + at<int32_t>(fr + 420);
        p16 = n18 + n2;
        x94 = fin(at<float>(p15));
        x95 = fin(at<float>(p15 + 4));
        x96 = fin(at<float>(p15 + 8));
        x97 = fin(at<float>(p15 + 12));
        x98 = at<float>(p16 + 4);
        x99 = at<float>(p16 + 8);
        x100 = at<float>(p16 + 12);
        x101 = at<float>(p16 + 20);
        x102 = at<float>(p16 + 24);
        x103 = at<float>(p16 + 28);
        x104 = at<float>(p16 + 36);
        x105 = at<float>(p16 + 40);
        x106 = at<float>(p16 + 44);
        x107 = at<float>(p16 + 52);
        x108 = at<float>(p16 + 56);
        x109 = at<float>(p16 + 60);
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16)), x94), vumul(fin(at<float>(p16 + 16)), x95)), vumul(fin(at<float>(p16 + 32)), x96)), vumul(fin(at<float>(p16 + 48)), x97));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x98), x94), vumul(fin(x101), x95)), vumul(fin(x104), x96)), vumul(fin(x107), x97));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x99), x94), vumul(fin(x102), x95)), vumul(fin(x105), x96)), vumul(fin(x108), x97));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x100), x94), vumul(fin(x103), x95)), vumul(fin(x106), x96)), vumul(fin(x109), x97));
        x110 = fin(at<float>(fr + 32));
        x111 = fin(at<float>(fr + 36));
        x112 = fin(at<float>(fr + 40));
        x113 = fin(at<float>(fr + 44));
        x114 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 212)), x110), vumul(fin(at<float>(fr + 228)), x111)), vumul(fin(at<float>(fr + 244)), x112)), vumul(fin(at<float>(fr + 260)), x113));
        x115 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 216)), x110), vumul(fin(at<float>(fr + 232)), x111)), vumul(fin(at<float>(fr + 248)), x112)), vumul(fin(at<float>(fr + 264)), x113));
        x116 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 220)), x110), vumul(fin(at<float>(fr + 236)), x111)), vumul(fin(at<float>(fr + 252)), x112)), vumul(fin(at<float>(fr + 268)), x113));
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 208)), x110), vumul(fin(at<float>(fr + 224)), x111)), vumul(fin(at<float>(fr + 240)), x112)), vumul(fin(at<float>(fr + 256)), x113));
        at<float>(fr + 36) = x114;
        at<float>(fr + 40) = x115;
        at<float>(fr + 44) = x116;
        x117 = fin(at<float>(fr + 32));
        x118 = fin(at<float>(fr + 36));
        x119 = fin(at<float>(fr + 40));
        x120 = at<float>(fr + 44);
        x121 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x117, x117)), vumul(1.0f, vumul(x118, x118))), vumul(1.0f, vumul(x119, x119))));
        at<float>(fr + 32) = vumul(x117, x121);
        at<float>(fr + 36) = vumul(x118, x121);
        at<float>(fr + 40) = vumul(x119, x121);
        at<float>(fr + 44) = x120;
        p17 = n18 + (uint32_t)p1->p_0008;
        x122 = fin(at<float>(p17 + 16));
        x123 = fin(at<float>(p17 + 20));
        x124 = fin(at<float>(p17 + 24));
        x125 = at<float>(p17 + 28);
        x126 = vuadd(vuadd(vumul(1.0f, vumul(x122, x122)), vumul(1.0f, vumul(x123, x123))), vumul(1.0f, vumul(x124, x124)));
        x127 = vursqrt(1.0f, x126);
        at<float>(fr + 48) = vumul(x122, x127);
        at<float>(fr + 52) = vumul(x123, x127);
        at<float>(fr + 56) = vumul(x124, x127);
        at<float>(fr + 60) = x125;
        vu.hset(8, w10);
        vu.hset(9, w11);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w11);
        vu.hset(15, w5);
        vu.set(31, x126);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 32, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x10c51c4u);
        x128 = fin(at<float>(fr + 64));
        x129 = fin(at<float>(fr + 68));
        x130 = fin(at<float>(fr + 72));
        x131 = fin(at<float>(fr + 76));
        x132 = vumul(x128, x131);
        x133 = vuadd(1.0f, 1.0f);
        at<float>(fr + 272) = vumul(vusub(vumul(x130, x128), vumul(x131, x129)), x133);
        at<float>(fr + 276) = vumul(vuadd(vumul(x130, x129), x132), x133);
        at<float>(fr + 280) = vuadd(vumul(vusub(vusub(0.0f, vumul(x128, x128)), vumul(x129, x129)), x133), 1.0f);
        at<float>(fr + 284) = vusub(1.0f, 1.0f);
        n19 = at<int32_t>(fr + 424);
        n20 = n1 << 4;
        vu.set(31, x132);
        vu.set(35, vumul(x129, x131));
        vu.set(41, x114);
        vu.set(42, x115);
        vu.set(43, x116);
        slot::GetQuaternionByAxisDirZY(fr + 64, fr + 272, n19 + n20, fr, x22, nd, 0x10c521cu);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x5 = vu.get(43);
        w1 = vu.hget(2);
        x134 = fin(at<float>(fr + 64));
        x135 = fin(at<float>(fr + 68));
        x136 = fin(at<float>(fr + 72));
        x137 = fin(at<float>(fr + 76));
        x138 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x134, x134), vumul(x135, x135)), vumul(x136, x136)), vumul(x137, x137)));
        at<float>(fr + 64) = vumul(x134, x138);
        at<float>(fr + 68) = vumul(x135, x138);
        at<float>(fr + 72) = vumul(x136, x138);
        at<float>(fr + 76) = vumul(x137, x138);
        p18 = n20 + at<int32_t>(fr + 416);
        x139 = fin(at<float>(p18));
        x140 = fin(at<float>(p18 + 4));
        x141 = fin(at<float>(p18 + 8));
        x142 = fin(at<float>(p18 + 12));
        x143 = fin(at<float>(fr + 64));
        x144 = fin(at<float>(fr + 68));
        x145 = fin(at<float>(fr + 72));
        x146 = fin(at<float>(fr + 76));
        at<float>(p18) = vuadd(vuadd(vumul(x143, x142), vumul(x139, x146)), vusub(vumul(x144, x141), vumul(x140, x145)));
        at<float>(p18 + 4) = vuadd(vuadd(vumul(x144, x142), vumul(x140, x146)), vusub(vumul(x145, x139), vumul(x141, x143)));
        at<float>(p18 + 8) = vuadd(vuadd(vumul(x145, x142), vumul(x141, x146)), vusub(vumul(x143, x140), vumul(x139, x144)));
        at<float>(p18 + 12) = vusub(vumul(x142, x146), vuadd(vuadd(vumul(x139, x143), vumul(x140, x144)), vumul(x141, x145)));
        x147 = vuadd(0.0f, 1.0f);
        x148 = vuadd(0.0f, 1.0f);
        x149 = vuadd(0.0f, 1.0f);
        x150 = fin(at<float>(p18 + 12));
        x151 = vumul(fin(at<float>(p18 + 4)), x149);
        x152 = vumul(fin(at<float>(p18 + 8)), x147);
        x153 = vumul(fin(at<float>(p18)), x148);
        x154 = vuadd(x151, vumul(0.0f, 0.0f));
        x155 = vuadd(x152, vumul(0.0f, 0.0f));
        x156 = vuadd(x153, vumul(0.0f, 0.0f));
        x157 = vuadd(x151, vumul(x154, x147));
        x3 = vuadd(x152, vumul(x155, x148));
        x4 = vuadd(x153, vumul(x156, x149));
        x158 = vumul(x154, x157);
        x159 = vumul(x155, x3);
        x160 = vumul(x156, x4);
        x161 = vumul(x155, x4);
        x162 = vumul(x156, x157);
        x163 = vumul(x154, x3);
        p19 = p6;
        at<float>(p19) = vusub(x147, vuadd(vumul(x159, x149), vumul(x158, x147)));
        at<float>(p19 + 4) = vusub(x162, vumul(x3, x150));
        at<float>(p19 + 8) = vuadd(vumul(vuadd(x161, vumul(x157, x150)), x148), vumul(0.0f, 0.0f));
        at<float>(p19 + 12) = 0.0f;
        at<float>(p6 + 16) = vuadd(vumul(vuadd(x162, vumul(x3, x150)), x149), vumul(0.0f, 0.0f));
        at<float>(p6 + 20) = vusub(x148, vuadd(vumul(x160, x147), vumul(x159, x148)));
        at<float>(p6 + 24) = vusub(x163, vumul(x4, x150));
        at<float>(p6 + 28) = 0.0f;
        at<float>(p6 + 32) = vusub(x161, vumul(x157, x150));
        at<float>(p6 + 36) = vuadd(vumul(vuadd(x163, vumul(x4, x150)), x147), vumul(0.0f, 0.0f));
        at<float>(p6 + 40) = vusub(x149, vuadd(vumul(x158, x148), vumul(x160, x149)));
        at<float>(p6 + 44) = 0.0f;
        x164 = at<float>(fr + 132);
        x165 = at<float>(fr + 136);
        at<float>(p6 + 48) = at<float>(fr + 128);
        at<float>(p6 + 52) = x164;
        at<float>(p6 + 56) = x165;
        at<float>(p6 + 60) = 1.0f;
        if (at<int32_t>(sp + 16) == 0)
        {
            w8 = w11;
            w9 = w5;
        }
        else
        {
            n21 = at<int32_t>(at<int32_t>(fr + 436) + (uint32_t)p1->p_0008 + 48);
            x166 = vusub(0.0f, 1.0f);
            x167 = vumul(fin(at<float>(fr + 192)), x166);
            x168 = vumul(fin(at<float>(fr + 196)), x166);
            x169 = vumul(fin(at<float>(fr + 200)), x166);
            x8 = vusub(x8, x8);
            q4 = at<q128>(fr + 144);
            q5 = at<q128>(fr + 160);
            q6 = at<q128>(fr + 176);
            w16 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w17 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w18 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
            w6 = q4.lo >> 32 | q5.lo >> 32 << 32;
            w19 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
            w7 = q4.hi >> 32 | q5.hi >> 32 << 32;
            w10 = (uint64_t)(uint32_t)q6.lo | w16 << 32;
            w11 = q6.lo >> 32 | w16 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q6.hi | w17 << 32;
            w5 = q6.hi >> 32 | w17 >> 32 << 32;
            x170 = asfloat((uint32_t)w18);
            x171 = asfloat((uint32_t)(w18 >> 32));
            x172 = asfloat((uint32_t)w10);
            x6 = asfloat((uint32_t)(w10 >> 32));
            x173 = asfloat((uint32_t)w6);
            x174 = asfloat((uint32_t)(w6 >> 32));
            x175 = asfloat((uint32_t)w11);
            x176 = asfloat((uint32_t)(w11 >> 32));
            x7 = asfloat((uint32_t)w19);
            x177 = asfloat((uint32_t)(w19 >> 32));
            x178 = asfloat((uint32_t)w4);
            x179 = asfloat((uint32_t)(w4 >> 32));
            x180 = vuadd(vuadd(vuadd(vumul(fin(x6), x167), vumul(fin(x176), x168)), vumul(fin(x179), x169)), vumul(1.0f, x8));
            at<float>(fr + 208) = x170;
            at<float>(fr + 212) = x171;
            at<float>(fr + 216) = x172;
            at<float>(fr + 220) = x6;
            at<float>(fr + 224) = x173;
            at<float>(fr + 228) = x174;
            at<float>(fr + 232) = x175;
            at<float>(fr + 236) = x176;
            at<float>(fr + 240) = x7;
            at<float>(fr + 244) = x177;
            at<float>(fr + 248) = x178;
            at<float>(fr + 252) = x179;
            at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x170), x167), vumul(fin(x173), x168)), vumul(fin(x7), x169)), vumul(0.0f, x8));
            at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x171), x167), vumul(fin(x174), x168)), vumul(fin(x177), x169)), vumul(0.0f, x8));
            at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x172), x167), vumul(fin(x175), x168)), vumul(fin(x178), x169)), vumul(0.0f, x8));
            at<float>(fr + 268) = vuadd(vusub(x180, x180), 1.0f);
            if (n21 >= 0)
            {
                n22 = n21;
                n23 = at<int32_t>(fr + 432);
                n24 = p1->p_0008;
                for (;;)
                {
                    n25 = at<int32_t>(fr + 436);
                    if (n22 == n23)
                        n26 = n22 << 6;
                    else
                    {
                        n26 = n22 << 6;
                        p20 = n25 + n2;
                        p21 = n26 + n2;
                        n27 = at<int32_t>(n26 + n24 + 48);
                        p22 = fr + 208;
                        x181 = fin(at<float>(p22));
                        x182 = fin(at<float>(p22 + 4));
                        x183 = fin(at<float>(p22 + 8));
                        x184 = fin(at<float>(p22 + 12));
                        x185 = fin(at<float>(fr + 208 + 16));
                        x186 = fin(at<float>(fr + 208 + 20));
                        x187 = fin(at<float>(fr + 208 + 24));
                        x188 = fin(at<float>(fr + 208 + 28));
                        x189 = fin(at<float>(fr + 208 + 32));
                        x190 = fin(at<float>(fr + 208 + 36));
                        x191 = fin(at<float>(fr + 208 + 40));
                        x192 = fin(at<float>(fr + 208 + 44));
                        x193 = fin(at<float>(fr + 208 + 48));
                        x194 = fin(at<float>(fr + 208 + 52));
                        x195 = fin(at<float>(fr + 208 + 56));
                        x196 = fin(at<float>(fr + 208 + 60));
                        x197 = fin(at<float>(p21));
                        x198 = fin(at<float>(p21 + 4));
                        x199 = fin(at<float>(p21 + 8));
                        x200 = fin(at<float>(p21 + 12));
                        x201 = fin(at<float>(p21 + 16));
                        x202 = fin(at<float>(p21 + 20));
                        x203 = fin(at<float>(p21 + 24));
                        x204 = fin(at<float>(p21 + 28));
                        x205 = fin(at<float>(p21 + 32));
                        x206 = fin(at<float>(p21 + 36));
                        x207 = fin(at<float>(p21 + 40));
                        x208 = fin(at<float>(p21 + 44));
                        x209 = fin(at<float>(p21 + 48));
                        x210 = fin(at<float>(p21 + 52));
                        x211 = fin(at<float>(p21 + 56));
                        x212 = fin(at<float>(p21 + 60));
                        p23 = fr + 288;
                        at<float>(p23) = vuadd(vuadd(vuadd(vumul(x181, x197), vumul(x185, x198)), vumul(x189, x199)), vumul(x193, x200));
                        at<float>(p23 + 4) = vuadd(vuadd(vuadd(vumul(x182, x197), vumul(x186, x198)), vumul(x190, x199)), vumul(x194, x200));
                        at<float>(p23 + 8) = vuadd(vuadd(vuadd(vumul(x183, x197), vumul(x187, x198)), vumul(x191, x199)), vumul(x195, x200));
                        at<float>(p23 + 12) = vuadd(vuadd(vuadd(vumul(x184, x197), vumul(x188, x198)), vumul(x192, x199)), vumul(x196, x200));
                        at<float>(fr + 288 + 16) = vuadd(vuadd(vuadd(vumul(x181, x201), vumul(x185, x202)), vumul(x189, x203)), vumul(x193, x204));
                        at<float>(fr + 288 + 20) = vuadd(vuadd(vuadd(vumul(x182, x201), vumul(x186, x202)), vumul(x190, x203)), vumul(x194, x204));
                        at<float>(fr + 288 + 24) = vuadd(vuadd(vuadd(vumul(x183, x201), vumul(x187, x202)), vumul(x191, x203)), vumul(x195, x204));
                        at<float>(fr + 288 + 28) = vuadd(vuadd(vuadd(vumul(x184, x201), vumul(x188, x202)), vumul(x192, x203)), vumul(x196, x204));
                        at<float>(fr + 288 + 32) = vuadd(vuadd(vuadd(vumul(x181, x205), vumul(x185, x206)), vumul(x189, x207)), vumul(x193, x208));
                        at<float>(fr + 288 + 36) = vuadd(vuadd(vuadd(vumul(x182, x205), vumul(x186, x206)), vumul(x190, x207)), vumul(x194, x208));
                        at<float>(fr + 288 + 40) = vuadd(vuadd(vuadd(vumul(x183, x205), vumul(x187, x206)), vumul(x191, x207)), vumul(x195, x208));
                        at<float>(fr + 288 + 44) = vuadd(vuadd(vuadd(vumul(x184, x205), vumul(x188, x206)), vumul(x192, x207)), vumul(x196, x208));
                        at<float>(fr + 288 + 48) = vuadd(vuadd(vuadd(vumul(x181, x209), vumul(x185, x210)), vumul(x189, x211)), vumul(x193, x212));
                        at<float>(fr + 288 + 52) = vuadd(vuadd(vuadd(vumul(x182, x209), vumul(x186, x210)), vumul(x190, x211)), vumul(x194, x212));
                        at<float>(fr + 288 + 56) = vuadd(vuadd(vuadd(vumul(x183, x209), vumul(x187, x210)), vumul(x191, x211)), vumul(x195, x212));
                        at<float>(fr + 288 + 60) = vuadd(vuadd(vuadd(vumul(x184, x209), vumul(x188, x210)), vumul(x192, x211)), vumul(x196, x212));
                        x213 = fin(at<float>(p20));
                        x214 = fin(at<float>(p20 + 4));
                        x215 = fin(at<float>(p20 + 8));
                        x216 = fin(at<float>(p20 + 12));
                        x217 = fin(at<float>(p20 + 16));
                        x218 = fin(at<float>(p20 + 20));
                        x219 = fin(at<float>(p20 + 24));
                        x220 = fin(at<float>(p20 + 28));
                        x221 = fin(at<float>(p20 + 32));
                        x222 = fin(at<float>(p20 + 36));
                        x223 = fin(at<float>(p20 + 40));
                        x224 = fin(at<float>(p20 + 44));
                        x225 = fin(at<float>(p20 + 48));
                        x226 = fin(at<float>(p20 + 52));
                        x227 = fin(at<float>(p20 + 56));
                        x228 = fin(at<float>(p20 + 60));
                        p24 = fr + 288;
                        x229 = fin(at<float>(p24));
                        x230 = fin(at<float>(p24 + 4));
                        x231 = fin(at<float>(p24 + 8));
                        x232 = fin(at<float>(p24 + 12));
                        x233 = fin(at<float>(fr + 288 + 16));
                        x234 = fin(at<float>(fr + 288 + 20));
                        x235 = fin(at<float>(fr + 288 + 24));
                        x236 = fin(at<float>(fr + 288 + 28));
                        x237 = fin(at<float>(fr + 288 + 32));
                        x238 = fin(at<float>(fr + 288 + 36));
                        x239 = fin(at<float>(fr + 288 + 40));
                        x240 = fin(at<float>(fr + 288 + 44));
                        x241 = fin(at<float>(fr + 288 + 48));
                        x242 = fin(at<float>(fr + 288 + 52));
                        x243 = fin(at<float>(fr + 288 + 56));
                        x244 = fin(at<float>(fr + 288 + 60));
                        x6 = vuadd(vuadd(vuadd(vumul(x216, x229), vumul(x220, x230)), vumul(x224, x231)), vumul(x228, x232));
                        x7 = vuadd(vuadd(vuadd(vumul(x213, x237), vumul(x217, x238)), vumul(x221, x239)), vumul(x225, x240));
                        at<float>(p21) = vuadd(vuadd(vuadd(vumul(x213, x229), vumul(x217, x230)), vumul(x221, x231)), vumul(x225, x232));
                        at<float>(p21 + 4) = vuadd(vuadd(vuadd(vumul(x214, x229), vumul(x218, x230)), vumul(x222, x231)), vumul(x226, x232));
                        at<float>(p21 + 8) = vuadd(vuadd(vuadd(vumul(x215, x229), vumul(x219, x230)), vumul(x223, x231)), vumul(x227, x232));
                        at<float>(p21 + 12) = x6;
                        at<float>(p21 + 16) = vuadd(vuadd(vuadd(vumul(x213, x233), vumul(x217, x234)), vumul(x221, x235)), vumul(x225, x236));
                        at<float>(p21 + 20) = vuadd(vuadd(vuadd(vumul(x214, x233), vumul(x218, x234)), vumul(x222, x235)), vumul(x226, x236));
                        at<float>(p21 + 24) = vuadd(vuadd(vuadd(vumul(x215, x233), vumul(x219, x234)), vumul(x223, x235)), vumul(x227, x236));
                        at<float>(p21 + 28) = vuadd(vuadd(vuadd(vumul(x216, x233), vumul(x220, x234)), vumul(x224, x235)), vumul(x228, x236));
                        at<float>(p21 + 32) = x7;
                        at<float>(p21 + 36) = vuadd(vuadd(vuadd(vumul(x214, x237), vumul(x218, x238)), vumul(x222, x239)), vumul(x226, x240));
                        at<float>(p21 + 40) = vuadd(vuadd(vuadd(vumul(x215, x237), vumul(x219, x238)), vumul(x223, x239)), vumul(x227, x240));
                        at<float>(p21 + 44) = vuadd(vuadd(vuadd(vumul(x216, x237), vumul(x220, x238)), vumul(x224, x239)), vumul(x228, x240));
                        at<float>(p21 + 48) = vuadd(vuadd(vuadd(vumul(x213, x241), vumul(x217, x242)), vumul(x221, x243)), vumul(x225, x244));
                        at<float>(p21 + 52) = vuadd(vuadd(vuadd(vumul(x214, x241), vumul(x218, x242)), vumul(x222, x243)), vumul(x226, x244));
                        at<float>(p21 + 56) = vuadd(vuadd(vuadd(vumul(x215, x241), vumul(x219, x242)), vumul(x223, x243)), vumul(x227, x244));
                        at<float>(p21 + 60) = vuadd(vuadd(vuadd(vumul(x216, x241), vumul(x220, x242)), vumul(x224, x243)), vumul(x228, x244));
                        n28 = n27 << 6;
                        p25 = n28 + n2;
                        at<int8_t>(n3 + n22) = 0;
                        if (n27 >= 0)
                        {
                            p26 = n28 + (uint32_t)p1->p_0008;
                            n29 = at<int32_t>(p26 + 48);
                            n30 = at<int32_t>(p26 + 52);
                            p27 = fr + 208;
                            x245 = fin(at<float>(p27));
                            x246 = fin(at<float>(p27 + 4));
                            x247 = fin(at<float>(p27 + 8));
                            x248 = fin(at<float>(p27 + 12));
                            x249 = fin(at<float>(fr + 208 + 16));
                            x250 = fin(at<float>(fr + 208 + 20));
                            x251 = fin(at<float>(fr + 208 + 24));
                            x252 = fin(at<float>(fr + 208 + 28));
                            x253 = fin(at<float>(fr + 208 + 32));
                            x254 = fin(at<float>(fr + 208 + 36));
                            x255 = fin(at<float>(fr + 208 + 40));
                            x256 = fin(at<float>(fr + 208 + 44));
                            x257 = fin(at<float>(fr + 208 + 48));
                            x258 = fin(at<float>(fr + 208 + 52));
                            x259 = fin(at<float>(fr + 208 + 56));
                            x260 = fin(at<float>(fr + 208 + 60));
                            x261 = fin(at<float>(p25));
                            x262 = fin(at<float>(p25 + 4));
                            x263 = fin(at<float>(p25 + 8));
                            x264 = fin(at<float>(p25 + 12));
                            x265 = fin(at<float>(p25 + 16));
                            x266 = fin(at<float>(p25 + 20));
                            x267 = fin(at<float>(p25 + 24));
                            x268 = fin(at<float>(p25 + 28));
                            x269 = fin(at<float>(p25 + 32));
                            x270 = fin(at<float>(p25 + 36));
                            x271 = fin(at<float>(p25 + 40));
                            x272 = fin(at<float>(p25 + 44));
                            x273 = fin(at<float>(p25 + 48));
                            x274 = fin(at<float>(p25 + 52));
                            x275 = fin(at<float>(p25 + 56));
                            x276 = fin(at<float>(p25 + 60));
                            p28 = fr + 352;
                            at<float>(p28) = vuadd(vuadd(vuadd(vumul(x245, x261), vumul(x249, x262)), vumul(x253, x263)), vumul(x257, x264));
                            at<float>(p28 + 4) = vuadd(vuadd(vuadd(vumul(x246, x261), vumul(x250, x262)), vumul(x254, x263)), vumul(x258, x264));
                            at<float>(p28 + 8) = vuadd(vuadd(vuadd(vumul(x247, x261), vumul(x251, x262)), vumul(x255, x263)), vumul(x259, x264));
                            at<float>(p28 + 12) = vuadd(vuadd(vuadd(vumul(x248, x261), vumul(x252, x262)), vumul(x256, x263)), vumul(x260, x264));
                            at<float>(fr + 352 + 16) = vuadd(vuadd(vuadd(vumul(x245, x265), vumul(x249, x266)), vumul(x253, x267)), vumul(x257, x268));
                            at<float>(fr + 352 + 20) = vuadd(vuadd(vuadd(vumul(x246, x265), vumul(x250, x266)), vumul(x254, x267)), vumul(x258, x268));
                            at<float>(fr + 352 + 24) = vuadd(vuadd(vuadd(vumul(x247, x265), vumul(x251, x266)), vumul(x255, x267)), vumul(x259, x268));
                            at<float>(fr + 352 + 28) = vuadd(vuadd(vuadd(vumul(x248, x265), vumul(x252, x266)), vumul(x256, x267)), vumul(x260, x268));
                            at<float>(fr + 352 + 32) = vuadd(vuadd(vuadd(vumul(x245, x269), vumul(x249, x270)), vumul(x253, x271)), vumul(x257, x272));
                            at<float>(fr + 352 + 36) = vuadd(vuadd(vuadd(vumul(x246, x269), vumul(x250, x270)), vumul(x254, x271)), vumul(x258, x272));
                            at<float>(fr + 352 + 40) = vuadd(vuadd(vuadd(vumul(x247, x269), vumul(x251, x270)), vumul(x255, x271)), vumul(x259, x272));
                            at<float>(fr + 352 + 44) = vuadd(vuadd(vuadd(vumul(x248, x269), vumul(x252, x270)), vumul(x256, x271)), vumul(x260, x272));
                            at<float>(fr + 352 + 48) = vuadd(vuadd(vuadd(vumul(x245, x273), vumul(x249, x274)), vumul(x253, x275)), vumul(x257, x276));
                            at<float>(fr + 352 + 52) = vuadd(vuadd(vuadd(vumul(x246, x273), vumul(x250, x274)), vumul(x254, x275)), vumul(x258, x276));
                            at<float>(fr + 352 + 56) = vuadd(vuadd(vuadd(vumul(x247, x273), vumul(x251, x274)), vumul(x255, x275)), vumul(x259, x276));
                            at<float>(fr + 352 + 60) = vuadd(vuadd(vuadd(vumul(x248, x273), vumul(x252, x274)), vumul(x256, x275)), vumul(x260, x276));
                            x277 = fin(at<float>(p20));
                            x278 = fin(at<float>(p20 + 4));
                            x279 = fin(at<float>(p20 + 8));
                            x280 = fin(at<float>(p20 + 12));
                            x281 = fin(at<float>(p20 + 16));
                            x282 = fin(at<float>(p20 + 20));
                            x283 = fin(at<float>(p20 + 24));
                            x284 = fin(at<float>(p20 + 28));
                            x285 = fin(at<float>(p20 + 32));
                            x286 = fin(at<float>(p20 + 36));
                            x287 = fin(at<float>(p20 + 40));
                            x288 = fin(at<float>(p20 + 44));
                            x289 = fin(at<float>(p20 + 48));
                            x290 = fin(at<float>(p20 + 52));
                            x291 = fin(at<float>(p20 + 56));
                            x292 = fin(at<float>(p20 + 60));
                            p29 = fr + 352;
                            x293 = fin(at<float>(p29));
                            x294 = fin(at<float>(p29 + 4));
                            x295 = fin(at<float>(p29 + 8));
                            x296 = fin(at<float>(p29 + 12));
                            x297 = fin(at<float>(fr + 352 + 16));
                            x298 = fin(at<float>(fr + 352 + 20));
                            x299 = fin(at<float>(fr + 352 + 24));
                            x300 = fin(at<float>(fr + 352 + 28));
                            x301 = fin(at<float>(fr + 352 + 32));
                            x302 = fin(at<float>(fr + 352 + 36));
                            x303 = fin(at<float>(fr + 352 + 40));
                            x304 = fin(at<float>(fr + 352 + 44));
                            x305 = fin(at<float>(fr + 352 + 48));
                            x306 = fin(at<float>(fr + 352 + 52));
                            x307 = fin(at<float>(fr + 352 + 56));
                            x308 = fin(at<float>(fr + 352 + 60));
                            x6 = vuadd(vuadd(vuadd(vumul(x280, x293), vumul(x284, x294)), vumul(x288, x295)), vumul(x292, x296));
                            x7 = vuadd(vuadd(vuadd(vumul(x277, x301), vumul(x281, x302)), vumul(x285, x303)), vumul(x289, x304));
                            at<float>(p25) = vuadd(vuadd(vuadd(vumul(x277, x293), vumul(x281, x294)), vumul(x285, x295)), vumul(x289, x296));
                            at<float>(p25 + 4) = vuadd(vuadd(vuadd(vumul(x278, x293), vumul(x282, x294)), vumul(x286, x295)), vumul(x290, x296));
                            at<float>(p25 + 8) = vuadd(vuadd(vuadd(vumul(x279, x293), vumul(x283, x294)), vumul(x287, x295)), vumul(x291, x296));
                            at<float>(p25 + 12) = x6;
                            at<float>(p25 + 16) = vuadd(vuadd(vuadd(vumul(x277, x297), vumul(x281, x298)), vumul(x285, x299)), vumul(x289, x300));
                            at<float>(p25 + 20) = vuadd(vuadd(vuadd(vumul(x278, x297), vumul(x282, x298)), vumul(x286, x299)), vumul(x290, x300));
                            at<float>(p25 + 24) = vuadd(vuadd(vuadd(vumul(x279, x297), vumul(x283, x298)), vumul(x287, x299)), vumul(x291, x300));
                            at<float>(p25 + 28) = vuadd(vuadd(vuadd(vumul(x280, x297), vumul(x284, x298)), vumul(x288, x299)), vumul(x292, x300));
                            at<float>(p25 + 32) = x7;
                            at<float>(p25 + 36) = vuadd(vuadd(vuadd(vumul(x278, x301), vumul(x282, x302)), vumul(x286, x303)), vumul(x290, x304));
                            at<float>(p25 + 40) = vuadd(vuadd(vuadd(vumul(x279, x301), vumul(x283, x302)), vumul(x287, x303)), vumul(x291, x304));
                            at<float>(p25 + 44) = vuadd(vuadd(vuadd(vumul(x280, x301), vumul(x284, x302)), vumul(x288, x303)), vumul(x292, x304));
                            at<float>(p25 + 48) = vuadd(vuadd(vuadd(vumul(x277, x305), vumul(x281, x306)), vumul(x285, x307)), vumul(x289, x308));
                            at<float>(p25 + 52) = vuadd(vuadd(vuadd(vumul(x278, x305), vumul(x282, x306)), vumul(x286, x307)), vumul(x290, x308));
                            at<float>(p25 + 56) = vuadd(vuadd(vuadd(vumul(x279, x305), vumul(x283, x306)), vumul(x287, x307)), vumul(x291, x308));
                            at<float>(p25 + 60) = vuadd(vuadd(vuadd(vumul(x280, x305), vumul(x284, x306)), vumul(x288, x307)), vumul(x292, x308));
                            at<int8_t>(n3 + n27) = 0;
                            if (n30 >= 0)
                            {
                                vu.hset(2, w1);
                                vu.hset(8, w10);
                                vu.hset(9, w11);
                                vu.hset(10, w4);
                                vu.hset(11, w5);
                                vu.hset(12, w6);
                                vu.hset(13, w7);
                                vu.hset(14, w11);
                                vu.hset(15, w5);
                                vu.set(99, x6);
                                vu.set(104, x7);
                                manager_sub_010C68F8(n2, n3, p1, n30, fr + 208, p20, fr);
                                x6 = vu.get(99);
                                x7 = vu.get(104);
                            }
                            if (n29 >= 0)
                            {
                                vu.hset(2, w1);
                                vu.hset(8, w10);
                                vu.hset(9, w11);
                                vu.hset(10, w4);
                                vu.hset(11, w5);
                                vu.hset(12, w6);
                                vu.hset(13, w7);
                                vu.hset(14, w11);
                                vu.hset(15, w5);
                                vu.set(99, x6);
                                vu.set(104, x7);
                                manager_sub_010C68F8(n2, n3, p1, n29, fr + 208, p20, fr);
                                x6 = vu.get(99);
                                x7 = vu.get(104);
                                n24 = p1->p_0008;
                                goto L_10c5604;
                            }
                        }
                        n24 = p1->p_0008;
                    }
L_10c5604:;
                    n31 = at<int32_t>(n26 + n24 + 52);
                    if (n31 < 0)
                        break;
                    n22 = n31;
                    n23 = at<int32_t>(fr + 432);
                }
                n32 = at<int32_t>(fr + 436);
                w8 = w11;
                w9 = w5;
                goto L_10c57c4;
            }
            w8 = w11;
            w9 = w5;
        }
    }
    n32 = at<int32_t>(fr + 436);
    n24 = p1->p_0008;
L_10c57c4:;
    n33 = at<int32_t>(n32 + n24 + 48);
    n34 = at<int32_t>(sp);
    if (n33 >= 0)
    {
        n35 = at<int32_t>(sp + 8);
        at<int32_t>(fr) = n34;
        n36 = at<int32_t>(sp + 16);
        n37 = at<int32_t>(fr + 416);
        n38 = at<int32_t>(fr + 420);
        n39 = at<int32_t>(fr + 424);
        n40 = at<int32_t>(fr + 428);
        at<int32_t>(fr + 8) = n35;
        at<int32_t>(fr + 16) = n36;
        vu.hset(2, w1);
        vu.hset(8, w10);
        vu.hset(9, w11);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        vu.set(31, x1);
        vu.set(35, x2);
        vu.set(41, x3);
        vu.set(42, x4);
        vu.set(43, x5);
        vu.set(99, x6);
        vu.set(104, x7);
        vu.set(115, x8);
        x22 = manager_sub_010C4EF0(p1, n33, n2, n3, n37, n38, n39, n40, fr);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
        x6 = vu.get(99);
        x7 = vu.get(104);
        x8 = vu.get(115);
        w1 = vu.hget(2);
        w10 = vu.hget(8);
        w11 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
        n24 = p1->p_0008;
    }
    n41 = at<int32_t>(at<int32_t>(fr + 436) + n24 + 52);
    n42 = at<int32_t>(sp);
    if (n41 >= 0)
    {
        n43 = at<int32_t>(sp + 8);
        at<int32_t>(fr) = n42;
        n44 = at<int32_t>(sp + 16);
        n45 = at<int32_t>(fr + 416);
        n46 = at<int32_t>(fr + 420);
        n47 = at<int32_t>(fr + 424);
        n48 = at<int32_t>(fr + 428);
        at<int32_t>(fr + 8) = n43;
        at<int32_t>(fr + 16) = n44;
        vu.hset(2, w1);
        vu.hset(8, w10);
        vu.hset(9, w11);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        vu.set(31, x1);
        vu.set(35, x2);
        vu.set(41, x3);
        vu.set(42, x4);
        vu.set(43, x5);
        vu.set(99, x6);
        vu.set(104, x7);
        vu.set(115, x8);
        x22 = manager_sub_010C4EF0(p1, n41, n2, n3, n45, n46, n47, n48, fr);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
        x6 = vu.get(99);
        x7 = vu.get(104);
        x8 = vu.get(115);
        w1 = vu.hget(2);
        w10 = vu.hget(8);
        w11 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
    vu.set(99, x6);
    vu.set(104, x7);
    vu.set(115, x8);
    vu.hset(2, w1);
    vu.hset(8, w10);
    vu.hset(9, w11);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return x22;
}

// manager_sub_010C5888 (0x10c5888)
float manager_sub_010C5888(int32_t n1, int32_t n2, gptr<S1409> p1, int32_t n3, int32_t n4, gptr<S3484> p2, gptr<S3485> p3, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x4 = vu.get(35);
    float x5 = vu.get(39);
    float x6 = vu.get(41);
    float x7 = vu.get(42);
    float x8 = vu.get(43);
    const uint32_t fr = sp - 416;
    float x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{};
    gptr<S3504> p4{};
    uint32_t n5{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, n44{}, n45{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n46{}, n47{}, n48{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    x9 = fin(x3);
    x10 = fin(x1);
    x11 = fin(x2);
    at<int32_t>(fr + 272) = p2;
    p4 = p2->p_0000;
    at<int32_t>(fr + 256) = n1;
    at<int32_t>(fr + 260) = n2;
    n5 = p4->i32_0028;
    at<int32_t>(fr + 264) = n3;
    n6 = n5 & 0x3ffffu;
    at<int32_t>(fr + 268) = n4;
    p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 40 - n6));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n7 = p6 == 0 ? (uint32_t)0 : p6 + 80;
    at<int32_t>(fr + 276) = n7;
    if (n7 == 0)
    {
        slot::GetMotionRootIntFrame(fr + 48, (uint32_t)p4 + 80, 0, fr, xd, nd, 0x10c5a84u);
        n8 = p4->i32_0034;
        n9 = slot::GetMotionResourceRotAngle(n8, xd, nd, 0x10c5a98u);
        if (n8 == 0)
            goto L_10c5bb0;
        at<float>(fr + 64) = 0.0f;
        at<float>(fr + 68) = 0.0f;
        at<float>(fr + 72) = 0.0f;
        at<float>(fr + 76) = 1.0f;
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, 0 - (n9 << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x10c5ac0u);
        x12 = fin(at<float>(fr + 64));
        x13 = fin(at<float>(fr + 68));
        x14 = fin(at<float>(fr + 72));
        x15 = fin(at<float>(fr + 76));
        x16 = fin(at<float>(fr + 144));
        x17 = fin(at<float>(fr + 148));
        x18 = fin(at<float>(fr + 152));
        x19 = fin(at<float>(fr + 156));
        at<float>(fr + 64) = vuadd(vuadd(vumul(x16, x15), vumul(x12, x19)), vusub(vumul(x17, x14), vumul(x13, x18)));
        at<float>(fr + 68) = vuadd(vuadd(vumul(x17, x15), vumul(x13, x19)), vusub(vumul(x18, x12), vumul(x14, x16)));
        at<float>(fr + 72) = vuadd(vuadd(vumul(x18, x15), vumul(x14, x19)), vusub(vumul(x16, x13), vumul(x12, x17)));
        at<float>(fr + 76) = vusub(vumul(x15, x19), vuadd(vuadd(vumul(x12, x16), vumul(x13, x17)), vumul(x14, x18)));
        x20 = vuadd(0.0f, 1.0f);
        x21 = vuadd(0.0f, 1.0f);
        x22 = vuadd(0.0f, 1.0f);
        x23 = fin(at<float>(fr + 76));
        x24 = vumul(fin(at<float>(fr + 68)), x22);
        x25 = vumul(fin(at<float>(fr + 72)), x20);
        x26 = vumul(fin(at<float>(fr + 64)), x21);
        x27 = vuadd(x24, vumul(0.0f, 0.0f));
        x28 = vuadd(x25, vumul(0.0f, 0.0f));
        x29 = vuadd(x26, vumul(0.0f, 0.0f));
        x30 = vuadd(x24, vumul(x27, x20));
        x31 = vuadd(x25, vumul(x28, x21));
        x32 = vuadd(x26, vumul(x29, x22));
        x33 = vumul(x27, x30);
        x34 = vumul(x28, x31);
        x35 = vumul(x29, x32);
        x36 = vumul(x28, x32);
        x37 = vumul(x29, x30);
        x38 = vumul(x27, x31);
        x39 = vusub(x20, vuadd(vumul(x34, x22), vumul(x33, x20)));
        x40 = vusub(x37, vumul(x31, x23));
        x41 = vuadd(vumul(vuadd(x36, vumul(x30, x23)), x21), vumul(0.0f, 0.0f));
        x42 = vuadd(vumul(vuadd(x37, vumul(x31, x23)), x22), vumul(0.0f, 0.0f));
        x43 = vusub(x21, vuadd(vumul(x35, x20), vumul(x34, x21)));
        x44 = vusub(x38, vumul(x32, x23));
        x45 = vusub(x36, vumul(x30, x23));
        x46 = vuadd(vumul(vuadd(x38, vumul(x32, x23)), x20), vumul(0.0f, 0.0f));
        x47 = vusub(x22, vuadd(vumul(x33, x21), vumul(x35, x22)));
    }
    else
    {
        slot::GetMotionRootIntFrame(fr + 48, n7, 0, fr, xd, nd, 0x10c597cu);
        n10 = at<int32_t>(p6 + 52);
        n11 = slot::GetMotionResourceRotAngle(n10, xd, nd, 0x10c5990u);
        if (n10 == 0)
            goto L_10c5bb0;
        at<float>(fr + 64) = 0.0f;
        at<float>(fr + 68) = 0.0f;
        at<float>(fr + 72) = 0.0f;
        at<float>(fr + 76) = 1.0f;
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, 0 - (n11 << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x10c59b8u);
        x48 = fin(at<float>(fr + 64));
        x49 = fin(at<float>(fr + 68));
        x50 = fin(at<float>(fr + 72));
        x51 = fin(at<float>(fr + 76));
        x52 = fin(at<float>(fr + 144));
        x53 = fin(at<float>(fr + 148));
        x54 = fin(at<float>(fr + 152));
        x55 = fin(at<float>(fr + 156));
        at<float>(fr + 64) = vuadd(vuadd(vumul(x52, x51), vumul(x48, x55)), vusub(vumul(x53, x50), vumul(x49, x54)));
        at<float>(fr + 68) = vuadd(vuadd(vumul(x53, x51), vumul(x49, x55)), vusub(vumul(x54, x48), vumul(x50, x52)));
        at<float>(fr + 72) = vuadd(vuadd(vumul(x54, x51), vumul(x50, x55)), vusub(vumul(x52, x49), vumul(x48, x53)));
        at<float>(fr + 76) = vusub(vumul(x51, x55), vuadd(vuadd(vumul(x48, x52), vumul(x49, x53)), vumul(x50, x54)));
        x56 = vuadd(0.0f, 1.0f);
        x57 = vuadd(0.0f, 1.0f);
        x58 = vuadd(0.0f, 1.0f);
        x59 = fin(at<float>(fr + 76));
        x60 = vumul(fin(at<float>(fr + 68)), x58);
        x61 = vumul(fin(at<float>(fr + 72)), x56);
        x62 = vumul(fin(at<float>(fr + 64)), x57);
        x63 = vuadd(x60, vumul(0.0f, 0.0f));
        x64 = vuadd(x61, vumul(0.0f, 0.0f));
        x65 = vuadd(x62, vumul(0.0f, 0.0f));
        x66 = vuadd(x60, vumul(x63, x56));
        x67 = vuadd(x61, vumul(x64, x57));
        x68 = vuadd(x62, vumul(x65, x58));
        x69 = vumul(x63, x66);
        x70 = vumul(x64, x67);
        x71 = vumul(x65, x68);
        x72 = vumul(x64, x68);
        x73 = vumul(x65, x66);
        x74 = vumul(x63, x67);
        x39 = vusub(x56, vuadd(vumul(x70, x58), vumul(x69, x56)));
        x40 = vusub(x73, vumul(x67, x59));
        x41 = vuadd(vumul(vuadd(x72, vumul(x66, x59)), x57), vumul(0.0f, 0.0f));
        x42 = vuadd(vumul(vuadd(x73, vumul(x67, x59)), x58), vumul(0.0f, 0.0f));
        x43 = vusub(x57, vuadd(vumul(x71, x56), vumul(x70, x57)));
        x44 = vusub(x74, vumul(x68, x59));
        x45 = vusub(x72, vumul(x66, x59));
        x46 = vuadd(vumul(vuadd(x74, vumul(x68, x59)), x56), vumul(0.0f, 0.0f));
        x47 = vusub(x58, vuadd(vumul(x69, x57), vumul(x71, x58)));
    }
    p7 = fr + 80;
    at<float>(p7) = x39;
    at<float>(p7 + 4) = x40;
    at<float>(p7 + 8) = x41;
    at<float>(p7 + 12) = 0.0f;
    at<float>(fr + 80 + 16) = x42;
    at<float>(fr + 80 + 20) = x43;
    at<float>(fr + 80 + 24) = x44;
    at<float>(fr + 80 + 28) = 0.0f;
    at<float>(fr + 80 + 32) = x45;
    at<float>(fr + 80 + 36) = x46;
    at<float>(fr + 80 + 40) = x47;
    at<float>(fr + 80 + 44) = 0.0f;
    at<float>(fr + 128) = 0.0f;
    at<float>(fr + 132) = 0.0f;
    at<float>(fr + 136) = 0.0f;
    at<float>(fr + 140) = 1.0f;
    p8 = fr + 48;
    x75 = fin(at<float>(p8));
    x76 = fin(at<float>(p8 + 4));
    x77 = fin(at<float>(p8 + 8));
    x4 = at<float>(p8 + 12);
    x78 = fin(x4);
    x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 84)), x75), vumul(fin(at<float>(fr + 100)), x76)), vumul(fin(at<float>(fr + 116)), x77)), vumul(fin(at<float>(fr + 132)), x78));
    x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 88)), x75), vumul(fin(at<float>(fr + 104)), x76)), vumul(fin(at<float>(fr + 120)), x77)), vumul(fin(at<float>(fr + 136)), x78));
    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 92)), x75), vumul(fin(at<float>(fr + 108)), x76)), vumul(fin(at<float>(fr + 124)), x77)), vumul(fin(at<float>(fr + 140)), x78));
    p9 = fr + 48;
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x75), vumul(fin(at<float>(fr + 96)), x76)), vumul(fin(at<float>(fr + 112)), x77)), vumul(fin(at<float>(fr + 128)), x78));
    at<float>(p9 + 4) = x6;
    at<float>(p9 + 8) = x7;
    at<float>(p9 + 12) = x8;
L_10c5bb0:;
    p10 = at<int32_t>(fr + 272);
    x79 = at<float>(p10 + 8);
    x80 = at<float>(p10 + 12);
    vu.set(35, x4);
    slot::GetMotionRootInfo(fr + 64, fr + 80, (uint32_t)p4 + 80, x79, x80, 1.0f, fr, xd, nd, 0x10c5be8u);
    x81 = vu.get(35);
    w1 = vu.hget(3);
    w2 = vu.hget(8);
    n12 = p4->i32_0034;
    n13 = slot::GetMotionResourceRotAngle(n12, x82, nd, 0x10c5bfcu);
    if (n12 != 0)
    {
        at<float>(fr + 160) = 0.0f;
        at<float>(fr + 164) = 0.0f;
        at<float>(fr + 168) = 0.0f;
        at<float>(fr + 172) = 1.0f;
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 240, 0 - (n13 << 16) >> 16, g::a_001e0fa0, fr, x82, nd, 0x10c5c24u);
        x83 = fin(at<float>(fr + 160));
        x84 = fin(at<float>(fr + 164));
        x85 = fin(at<float>(fr + 168));
        x86 = fin(at<float>(fr + 172));
        x87 = fin(at<float>(fr + 240));
        x88 = fin(at<float>(fr + 244));
        x89 = fin(at<float>(fr + 248));
        x90 = fin(at<float>(fr + 252));
        at<float>(fr + 160) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
        at<float>(fr + 164) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
        at<float>(fr + 168) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
        at<float>(fr + 172) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
        x91 = vuadd(0.0f, 1.0f);
        x92 = vuadd(0.0f, 1.0f);
        x93 = vuadd(0.0f, 1.0f);
        x94 = fin(at<float>(fr + 172));
        x95 = vumul(fin(at<float>(fr + 164)), x93);
        x96 = vumul(fin(at<float>(fr + 168)), x91);
        x97 = vumul(fin(at<float>(fr + 160)), x92);
        x98 = vuadd(x95, vumul(0.0f, 0.0f));
        x99 = vuadd(x96, vumul(0.0f, 0.0f));
        x100 = vuadd(x97, vumul(0.0f, 0.0f));
        x101 = vuadd(x95, vumul(x98, x91));
        x102 = vuadd(x96, vumul(x99, x92));
        x103 = vuadd(x97, vumul(x100, x93));
        x104 = vumul(x98, x101);
        x105 = vumul(x99, x102);
        x106 = vumul(x100, x103);
        x107 = vumul(x99, x103);
        x108 = vumul(x100, x101);
        x109 = vumul(x98, x102);
        at<float>(fr + 176) = vusub(x91, vuadd(vumul(x105, x93), vumul(x104, x91)));
        at<float>(fr + 180) = vusub(x108, vumul(x102, x94));
        at<float>(fr + 184) = vuadd(vumul(vuadd(x107, vumul(x101, x94)), x92), vumul(0.0f, 0.0f));
        at<float>(fr + 188) = 0.0f;
        at<float>(fr + 192) = vuadd(vumul(vuadd(x108, vumul(x102, x94)), x93), vumul(0.0f, 0.0f));
        at<float>(fr + 196) = vusub(x92, vuadd(vumul(x106, x91), vumul(x105, x92)));
        at<float>(fr + 200) = vusub(x109, vumul(x103, x94));
        at<float>(fr + 204) = 0.0f;
        at<float>(fr + 208) = vusub(x107, vumul(x101, x94));
        at<float>(fr + 212) = vuadd(vumul(vuadd(x109, vumul(x103, x94)), x91), vumul(0.0f, 0.0f));
        at<float>(fr + 216) = vusub(x93, vuadd(vumul(x104, x92), vumul(x106, x93)));
        at<float>(fr + 220) = 0.0f;
        at<float>(fr + 224) = 0.0f;
        at<float>(fr + 228) = 0.0f;
        at<float>(fr + 232) = 0.0f;
        at<float>(fr + 236) = 1.0f;
        x110 = fin(at<float>(fr + 64));
        x111 = fin(at<float>(fr + 68));
        x112 = fin(at<float>(fr + 72));
        x113 = fin(at<float>(fr + 76));
        x114 = at<float>(fr + 180);
        x115 = at<float>(fr + 184);
        x116 = at<float>(fr + 188);
        x117 = at<float>(fr + 196);
        x118 = at<float>(fr + 200);
        x119 = at<float>(fr + 204);
        x120 = at<float>(fr + 212);
        x121 = at<float>(fr + 216);
        x122 = at<float>(fr + 220);
        x123 = at<float>(fr + 228);
        x124 = at<float>(fr + 232);
        x125 = at<float>(fr + 236);
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 176)), x110), vumul(fin(at<float>(fr + 192)), x111)), vumul(fin(at<float>(fr + 208)), x112)), vumul(fin(at<float>(fr + 224)), x113));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x114), x110), vumul(fin(x117), x111)), vumul(fin(x120), x112)), vumul(fin(x123), x113));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x115), x110), vumul(fin(x118), x111)), vumul(fin(x121), x112)), vumul(fin(x124), x113));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x116), x110), vumul(fin(x119), x111)), vumul(fin(x122), x112)), vumul(fin(x125), x113));
        x126 = fin(at<float>(fr + 80));
        x127 = fin(at<float>(fr + 84));
        x128 = fin(at<float>(fr + 88));
        x81 = at<float>(fr + 92);
        x129 = fin(x81);
        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 180)), x126), vumul(fin(at<float>(fr + 196)), x127)), vumul(fin(at<float>(fr + 212)), x128)), vumul(fin(at<float>(fr + 228)), x129));
        x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 184)), x126), vumul(fin(at<float>(fr + 200)), x127)), vumul(fin(at<float>(fr + 216)), x128)), vumul(fin(at<float>(fr + 232)), x129));
        x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 188)), x126), vumul(fin(at<float>(fr + 204)), x127)), vumul(fin(at<float>(fr + 220)), x128)), vumul(fin(at<float>(fr + 236)), x129));
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 176)), x126), vumul(fin(at<float>(fr + 192)), x127)), vumul(fin(at<float>(fr + 208)), x128)), vumul(fin(at<float>(fr + 224)), x129));
        at<float>(fr + 84) = x6;
        at<float>(fr + 88) = x7;
        at<float>(fr + 92) = x8;
    }
    x130 = at<float>(fr + 68);
    x131 = at<float>(fr + 72);
    x132 = at<float>(fr + 52);
    x133 = at<float>(fr + 56);
    x134 = vusub(fin(at<float>(fr + 76)), fin(at<float>(fr + 60)));
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vusub(fin(x130), fin(x132));
    at<float>(fr + 40) = vusub(fin(x131), fin(x133));
    at<float>(fr + 44) = x134;
    q1 = at<q128>(fr + 32);
    if (x11 >= 1.0f)
    {
        p3->q_0000 = q1;
        w3 = q1.hi;
    }
    else
    {
        x135 = at<float>(fr + 36);
        x136 = at<float>(fr + 40);
        x137 = at<float>(fr + 44);
        x138 = p3->f32_0004;
        x139 = p3->f32_0008;
        x81 = vusub(1.0f, x11);
        p3->f32_0000 = vuadd(vumul(fin(at<float>(fr + 32)), x11), vumul(fin(p3->f32_0000), x81));
        p3->f32_0004 = vuadd(vumul(fin(x135), x11), vumul(fin(x138), x81));
        p3->f32_0008 = vuadd(vumul(fin(x136), x11), vumul(fin(x139), x81));
        p3->f32_000c = x137;
        q2 = p3->q_0000;
        at<q128>(fr + 32) = q2;
        w3 = q2.hi;
        x134 = asfloat((uint32_t)(w2 >> 32));
    }
    if (x10 >= 1.0f)
        n14 = at<int32_t>(fr + 264);
    else
    {
        x140 = p3->f32_0004;
        x141 = p3->f32_0008;
        x142 = p3->f32_000c;
        p11 = fr + 32;
        at<float>(p11) = vumul(fin(p3->f32_0000), x10);
        at<float>(p11 + 4) = vumul(fin(x140), x10);
        at<float>(p11 + 8) = vumul(fin(x141), x10);
        at<float>(p11 + 12) = x142;
        n14 = at<int32_t>(fr + 264);
    }
    p12 = fr + 32;
    x143 = at<float>(p12 + 4);
    x144 = at<float>(p12 + 8);
    x145 = at<float>(p12 + 12);
    x146 = at<float>(n14 + 4);
    x147 = at<float>(n14 + 8);
    p13 = fr + 32;
    at<float>(p13) = vumul(fin(at<float>(p12)), fin(at<float>(n14)));
    at<float>(p13 + 4) = vumul(fin(x143), fin(x146));
    at<float>(p13 + 8) = vumul(fin(x144), fin(x147));
    at<float>(p13 + 12) = x145;
    if ((uint32_t)p4 != 0xffffffb0u)
    {
        n15 = p1->i32_0004;
        at<int32_t>(fr + 280) = fr;
        n16 = n15 << 4;
        n17 = at<int32_t>(fr + 276);
        n18 = fr - n16;
        n19 = n18 + 32;
        at<int32_t>(fr + 284) = n19;
        vu.hset(2, w3);
        vu.set(31, x134);
        vu.set(35, x81);
        slot::manager_sub_010C3FD8(n19, n17, p6, (uint32_t)p4 + 80, p4, p1, n15, n18, xd, nd, 0x10c5e00u);
        at<int32_t>(fr + 288) = n18;
        n20 = n18 - n16;
        n21 = n20 + 32;
        slot::GetMotionFloatFrame(n21, (uint32_t)p4 + 80, p1, at<float>(at<int32_t>(fr + 272) + 8), n20, xd, nd, 0x10c5e28u);
        x148 = vu.get(31);
        x149 = vu.get(35);
        x5 = vu.get(39);
        w4 = vu.hget(2);
        w1 = vu.hget(3);
        w5 = vu.hget(8);
        n22 = p4->i32_0034;
        n23 = slot::GetMotionResourceRotAngle(n22, xd, nd, 0x10c5e34u);
        if (n22 != 0)
        {
            at<float>(fr + 48) = 0.0f;
            at<float>(fr + 52) = 0.0f;
            at<float>(fr + 56) = 0.0f;
            at<float>(fr + 60) = 1.0f;
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, 0 - (n23 << 16) >> 16, g::a_001e0fa0, n20, xd, nd, 0x10c5e64u);
            x150 = fin(at<float>(fr + 48));
            x151 = fin(at<float>(fr + 52));
            x152 = fin(at<float>(fr + 56));
            x153 = fin(at<float>(fr + 60));
            x154 = fin(at<float>(fr + 64));
            x155 = fin(at<float>(fr + 68));
            x156 = fin(at<float>(fr + 72));
            x157 = fin(at<float>(fr + 76));
            at<float>(fr + 48) = vuadd(vuadd(vumul(x154, x153), vumul(x150, x157)), vusub(vumul(x155, x152), vumul(x151, x156)));
            at<float>(fr + 52) = vuadd(vuadd(vumul(x155, x153), vumul(x151, x157)), vusub(vumul(x156, x150), vumul(x152, x154)));
            at<float>(fr + 56) = vuadd(vuadd(vumul(x156, x153), vumul(x152, x157)), vusub(vumul(x154, x151), vumul(x150, x155)));
            at<float>(fr + 60) = vusub(vumul(x153, x157), vuadd(vuadd(vumul(x150, x154), vumul(x151, x155)), vumul(x152, x156)));
            slot::MultiGlobalQuaternionToRootSkeleton(n21, fr + 48, p1, xd, nd, 0x10c5eacu);
        }
        if (x11 < 1.0f)
        {
            n24 = at<int32_t>(sp + 8);
            if (n15 - 1 != -1)
            {
                n25 = n21;
                n26 = n15 - 1;
                for (;;)
                {
                    q3 = at<q128>(n24);
                    at<q128>(fr + 80) = q3;
                    p14 = fr + 80;
                    x158 = vumul(fin(at<float>(n25 + 4)), fin(at<float>(p14 + 4)));
                    at<float>(fr + 292) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(n25)), fin(at<float>(p14))), x158), vumul(fin(at<float>(n25 + 8)), fin(at<float>(p14 + 8)))), vumul(fin(at<float>(n25 + 12)), fin(at<float>(p14 + 12))))) | 0));
                    if (at<int32_t>(fr + 292) < 0)
                    {
                        p15 = fr + 80;
                        x159 = at<float>(p15 + 4);
                        x160 = at<float>(p15 + 8);
                        x161 = at<float>(p15 + 12);
                        x162 = fin(asfloat((uint32_t)-1082130432));
                        p16 = fr + 80;
                        at<float>(p16) = vumul(fin(at<float>(p15)), x162);
                        at<float>(p16 + 4) = vumul(fin(x159), x162);
                        at<float>(p16 + 8) = vumul(fin(x160), x162);
                        at<float>(p16 + 12) = vumul(fin(x161), x162);
                    }
                    x163 = at<float>(n25 + 4);
                    x164 = at<float>(n25 + 8);
                    p17 = fr + 80;
                    x165 = at<float>(p17 + 4);
                    x166 = at<float>(p17 + 8);
                    x149 = vusub(1.0f, x11);
                    x5 = vuadd(vumul(fin(at<float>(n25 + 12)), x11), vumul(fin(at<float>(p17 + 12)), x149));
                    at<float>(n24) = vuadd(vumul(fin(at<float>(n25)), x11), vumul(fin(at<float>(p17)), x149));
                    at<float>(n24 + 4) = vuadd(vumul(fin(x163), x11), vumul(fin(x165), x149));
                    at<float>(n24 + 8) = vuadd(vumul(fin(x164), x11), vumul(fin(x166), x149));
                    at<float>(n24 + 12) = x5;
                    x167 = fin(at<float>(n24));
                    x168 = fin(at<float>(n24 + 4));
                    x169 = fin(at<float>(n24 + 8));
                    x170 = fin(at<float>(n24 + 12));
                    x171 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x167, x167), vumul(x168, x168)), vumul(x169, x169)), vumul(x170, x170)));
                    at<float>(n24) = vumul(x167, x171);
                    at<float>(n24 + 4) = vumul(x168, x171);
                    at<float>(n24 + 8) = vumul(x169, x171);
                    at<float>(n24 + 12) = vumul(x170, x171);
                    q4 = at<q128>(n24);
                    at<q128>(n25) = q4;
                    if (n26 - 1 == -1)
                        break;
                    n24 += 16;
                    n25 += 16;
                    n26 -= 1;
                }
                n27 = p1->i32_0004;
                w4 = q4.hi;
                w1 = q3.hi;
                x148 = asfloat((uint32_t)(w5 >> 32));
                goto L_10c5fb8;
            }
        }
        else
        {
            n28 = n21;
            n29 = at<int32_t>(sp + 8);
            while (n15 - 1 != -1)
            {
                q5 = at<q128>(n28);
                at<q128>(n29) = q5;
                n15 -= 1;
                n28 += 16;
                n29 += 16;
                w4 = q5.hi;
            }
        }
        n27 = p1->i32_0004;
L_10c5fb8:;
        at<int32_t>(fr + 296) = n20;
        n30 = n27 << 4;
        n31 = n20 - n30;
        n32 = n31 + 32;
        n33 = n31 - n30;
        n34 = n33 + 32;
        n35 = n33 - (n27 << 6);
        n36 = n35 + 32;
        p18 = at<int32_t>(fr + 264);
        x172 = at<float>(p18 + 4);
        x173 = at<float>(p18 + 8);
        x174 = at<float>(p18 + 12);
        at<float>(fr + 80) = vumul(fin(at<float>(p18)), x9);
        at<float>(fr + 84) = vumul(fin(x172), x9);
        at<float>(fr + 88) = vumul(fin(x173), x9);
        at<float>(fr + 92) = x174;
        vu.hset(2, w4);
        vu.hset(3, w1);
        vu.set(35, x149);
        vu.set(41, x6);
        vu.set(42, x7);
        slot::GetMotionMatrix(n36, 0, p1, n21, fr + 32, fr + 80, n35, xd, nd, 0x10c601cu);
        x175 = vu.get(35);
        x176 = vu.get(41);
        x177 = vu.get(42);
        if (n27 - 1 != -1)
        {
            p19 = n36;
            n37 = n32;
            n38 = n34;
            n39 = n27 - 1;
            for (;;)
            {
                p20 = g::a_001e0fd0;
                x178 = fin(at<float>(p20));
                x179 = fin(at<float>(p20 + 4));
                x180 = fin(at<float>(p20 + 8));
                x181 = fin(at<float>(p20 + 12));
                x182 = at<float>(p19 + 4);
                x183 = at<float>(p19 + 8);
                x184 = at<float>(p19 + 12);
                x185 = at<float>(p19 + 20);
                x186 = at<float>(p19 + 24);
                x187 = at<float>(p19 + 28);
                x188 = at<float>(p19 + 36);
                x189 = at<float>(p19 + 40);
                x190 = at<float>(p19 + 44);
                x191 = at<float>(p19 + 52);
                x192 = at<float>(p19 + 56);
                x193 = at<float>(p19 + 60);
                at<float>(n37) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x178), vumul(fin(at<float>(p19 + 16)), x179)), vumul(fin(at<float>(p19 + 32)), x180)), vumul(fin(at<float>(p19 + 48)), x181));
                at<float>(n37 + 4) = vuadd(vuadd(vuadd(vumul(fin(x182), x178), vumul(fin(x185), x179)), vumul(fin(x188), x180)), vumul(fin(x191), x181));
                at<float>(n37 + 8) = vuadd(vuadd(vuadd(vumul(fin(x183), x178), vumul(fin(x186), x179)), vumul(fin(x189), x180)), vumul(fin(x192), x181));
                at<float>(n37 + 12) = vuadd(vuadd(vuadd(vumul(fin(x184), x178), vumul(fin(x187), x179)), vumul(fin(x190), x180)), vumul(fin(x193), x181));
                p21 = g::a_001e0fb0;
                x194 = fin(at<float>(p21));
                x195 = fin(at<float>(p21 + 4));
                x196 = fin(at<float>(p21 + 8));
                x175 = at<float>(p21 + 12);
                x197 = fin(x175);
                x176 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19 + 4)), x194), vumul(fin(at<float>(p19 + 20)), x195)), vumul(fin(at<float>(p19 + 36)), x196)), vumul(fin(at<float>(p19 + 52)), x197));
                x177 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19 + 8)), x194), vumul(fin(at<float>(p19 + 24)), x195)), vumul(fin(at<float>(p19 + 40)), x196)), vumul(fin(at<float>(p19 + 56)), x197));
                x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19 + 12)), x194), vumul(fin(at<float>(p19 + 28)), x195)), vumul(fin(at<float>(p19 + 44)), x196)), vumul(fin(at<float>(p19 + 60)), x197));
                at<float>(n38) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x194), vumul(fin(at<float>(p19 + 16)), x195)), vumul(fin(at<float>(p19 + 32)), x196)), vumul(fin(at<float>(p19 + 48)), x197));
                at<float>(n38 + 4) = x176;
                at<float>(n38 + 8) = x177;
                at<float>(n38 + 12) = x8;
                if (n39 - 1 == -1)
                    break;
                p19 += 64;
                n37 += 16;
                n38 += 16;
                n39 -= 1;
            }
        }
        n40 = at<int32_t>(fr + 284);
        vu.hset(3, w1);
        vu.set(35, x175);
        vu.set(41, x176);
        vu.set(42, x177);
        slot::GetMotionMatrix(n36, 0, p1, n40, g::a_001e0fd0, fr + 80, n35, xd, nd, 0x10c60dcu);
        x198 = vu.get(35);
        x199 = vu.get(41);
        x200 = vu.get(42);
        GetMultiLocalizeMatrix(n36, n36, n27);
        if (n27 - 1 != -1)
        {
            n41 = n32;
            p22 = n36;
            n42 = n34;
            n43 = n27 - 1;
            for (;;)
            {
                x201 = fin(at<float>(n41));
                x202 = fin(at<float>(n41 + 4));
                x203 = fin(at<float>(n41 + 8));
                x204 = fin(at<float>(n41 + 12));
                x205 = at<float>(p22 + 4);
                x206 = at<float>(p22 + 8);
                x207 = at<float>(p22 + 12);
                x208 = at<float>(p22 + 20);
                x209 = at<float>(p22 + 24);
                x210 = at<float>(p22 + 28);
                x211 = at<float>(p22 + 36);
                x212 = at<float>(p22 + 40);
                x213 = at<float>(p22 + 44);
                x214 = at<float>(p22 + 52);
                x215 = at<float>(p22 + 56);
                x216 = at<float>(p22 + 60);
                at<float>(n41) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22)), x201), vumul(fin(at<float>(p22 + 16)), x202)), vumul(fin(at<float>(p22 + 32)), x203)), vumul(fin(at<float>(p22 + 48)), x204));
                at<float>(n41 + 4) = vuadd(vuadd(vuadd(vumul(fin(x205), x201), vumul(fin(x208), x202)), vumul(fin(x211), x203)), vumul(fin(x214), x204));
                at<float>(n41 + 8) = vuadd(vuadd(vuadd(vumul(fin(x206), x201), vumul(fin(x209), x202)), vumul(fin(x212), x203)), vumul(fin(x215), x204));
                at<float>(n41 + 12) = vuadd(vuadd(vuadd(vumul(fin(x207), x201), vumul(fin(x210), x202)), vumul(fin(x213), x203)), vumul(fin(x216), x204));
                x217 = fin(at<float>(n42));
                x218 = fin(at<float>(n42 + 4));
                x219 = fin(at<float>(n42 + 8));
                x198 = at<float>(n42 + 12);
                x220 = fin(x198);
                x199 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22 + 4)), x217), vumul(fin(at<float>(p22 + 20)), x218)), vumul(fin(at<float>(p22 + 36)), x219)), vumul(fin(at<float>(p22 + 52)), x220));
                x200 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22 + 8)), x217), vumul(fin(at<float>(p22 + 24)), x218)), vumul(fin(at<float>(p22 + 40)), x219)), vumul(fin(at<float>(p22 + 56)), x220));
                x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22 + 12)), x217), vumul(fin(at<float>(p22 + 28)), x218)), vumul(fin(at<float>(p22 + 44)), x219)), vumul(fin(at<float>(p22 + 60)), x220));
                at<float>(n42) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p22)), x217), vumul(fin(at<float>(p22 + 16)), x218)), vumul(fin(at<float>(p22 + 32)), x219)), vumul(fin(at<float>(p22 + 48)), x220));
                at<float>(n42 + 4) = x199;
                at<float>(n42 + 8) = x200;
                at<float>(n42 + 12) = x8;
                if (n43 - 1 == -1)
                    break;
                n41 += 16;
                p22 += 64;
                n42 += 16;
                n43 -= 1;
            }
        }
        p23 = n35 - (((uint32_t)(n27 + 15) >> 4) << 4);
        n44 = p23 + 32;
        if (n27 > 0)
        {
            n45 = 0;
            for (;;)
            {
                at<int8_t>(n44 + n45) = 1;
                if ((int32_t)(n45 + 1) >= n27)
                    break;
                n45 += 1;
            }
        }
        at<int32_t>(p23) = n21;
        at<int32_t>(p23 + 8) = at<int32_t>(fr + 268);
        n46 = at<int32_t>(fr + 256);
        at<int32_t>(p23 + 16) = at<int32_t>(sp + 16);
        n47 = at<int32_t>(fr + 260);
        n48 = at<int32_t>(fr + 284);
        vu.hset(3, w1);
        vu.set(31, x148);
        vu.set(35, x198);
        vu.set(41, x199);
        vu.set(42, x200);
        vu.set(43, x8);
        x82 = manager_sub_010C4EF0(p1, 0, n46, n44, n47, n32, n34, n48, p23);
        x134 = vu.get(31);
        x81 = vu.get(35);
        x6 = vu.get(41);
        x7 = vu.get(42);
        x8 = vu.get(43);
        w3 = vu.hget(2);
    }
    vu.set(31, x134);
    vu.set(35, x81);
    vu.set(39, x5);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, w3);
    vu.hset(3, w1);
    return x82;
}

// manager_sub_010C68F8 (0x10c68f8)
void manager_sub_010C68F8(uint32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S3932> p2, uint32_t p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const uint32_t n4 = n3 << 6;
    const uint32_t p4 = n4 + (uint32_t)p1->p_0008;
    const uint32_t p5 = n4 + n1;
    const int32_t n5 = at<int32_t>(p4 + 48);
    const int32_t n6 = at<int32_t>(p4 + 52);
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = fin(p2->f32_0010);
    const float x6 = fin(p2->f32_0014);
    const float x7 = fin(p2->f32_0018);
    const float x8 = fin(p2->f32_001c);
    const float x9 = fin(p2->f32_0020);
    const float x10 = fin(p2->f32_0024);
    const float x11 = fin(p2->f32_0028);
    const float x12 = fin(p2->f32_002c);
    const float x13 = fin(p2->f32_0030);
    const float x14 = fin(p2->f32_0034);
    const float x15 = fin(p2->f32_0038);
    const float x16 = fin(p2->f32_003c);
    const float x17 = fin(at<float>(p5));
    const float x18 = fin(at<float>(p5 + 4));
    const float x19 = fin(at<float>(p5 + 8));
    const float x20 = fin(at<float>(p5 + 12));
    const float x21 = fin(at<float>(p5 + 16));
    const float x22 = fin(at<float>(p5 + 20));
    const float x23 = fin(at<float>(p5 + 24));
    const float x24 = fin(at<float>(p5 + 28));
    const float x25 = fin(at<float>(p5 + 32));
    const float x26 = fin(at<float>(p5 + 36));
    const float x27 = fin(at<float>(p5 + 40));
    const float x28 = fin(at<float>(p5 + 44));
    const float x29 = fin(at<float>(p5 + 48));
    const float x30 = fin(at<float>(p5 + 52));
    const float x31 = fin(at<float>(p5 + 56));
    const float x32 = fin(at<float>(p5 + 60));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
    const float x33 = fin(at<float>(p3));
    const float x34 = fin(at<float>(p3 + 4));
    const float x35 = fin(at<float>(p3 + 8));
    const float x36 = fin(at<float>(p3 + 12));
    const float x37 = fin(at<float>(p3 + 16));
    const float x38 = fin(at<float>(p3 + 20));
    const float x39 = fin(at<float>(p3 + 24));
    const float x40 = fin(at<float>(p3 + 28));
    const float x41 = fin(at<float>(p3 + 32));
    const float x42 = fin(at<float>(p3 + 36));
    const float x43 = fin(at<float>(p3 + 40));
    const float x44 = fin(at<float>(p3 + 44));
    const float x45 = fin(at<float>(p3 + 48));
    const float x46 = fin(at<float>(p3 + 52));
    const float x47 = fin(at<float>(p3 + 56));
    const float x48 = fin(at<float>(p3 + 60));
    const float x49 = fin(at<float>(fr));
    const float x50 = fin(at<float>(fr + 4));
    const float x51 = fin(at<float>(fr + 8));
    const float x52 = fin(at<float>(fr + 12));
    const float x53 = fin(at<float>(fr + 16));
    const float x54 = fin(at<float>(fr + 20));
    const float x55 = fin(at<float>(fr + 24));
    const float x56 = fin(at<float>(fr + 28));
    const float x57 = fin(at<float>(fr + 32));
    const float x58 = fin(at<float>(fr + 36));
    const float x59 = fin(at<float>(fr + 40));
    const float x60 = fin(at<float>(fr + 44));
    const float x61 = fin(at<float>(fr + 48));
    const float x62 = fin(at<float>(fr + 52));
    const float x63 = fin(at<float>(fr + 56));
    const float x64 = fin(at<float>(fr + 60));
    float x65 = vuadd(vuadd(vuadd(vumul(x36, x49), vumul(x40, x50)), vumul(x44, x51)), vumul(x48, x52));
    float x66 = vuadd(vuadd(vuadd(vumul(x33, x57), vumul(x37, x58)), vumul(x41, x59)), vumul(x45, x60));
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(x33, x49), vumul(x37, x50)), vumul(x41, x51)), vumul(x45, x52));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(x34, x49), vumul(x38, x50)), vumul(x42, x51)), vumul(x46, x52));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(x35, x49), vumul(x39, x50)), vumul(x43, x51)), vumul(x47, x52));
    at<float>(p5 + 12) = x65;
    at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x33, x53), vumul(x37, x54)), vumul(x41, x55)), vumul(x45, x56));
    at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x34, x53), vumul(x38, x54)), vumul(x42, x55)), vumul(x46, x56));
    at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x35, x53), vumul(x39, x54)), vumul(x43, x55)), vumul(x47, x56));
    at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x36, x53), vumul(x40, x54)), vumul(x44, x55)), vumul(x48, x56));
    at<float>(p5 + 32) = x66;
    at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x34, x57), vumul(x38, x58)), vumul(x42, x59)), vumul(x46, x60));
    at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x35, x57), vumul(x39, x58)), vumul(x43, x59)), vumul(x47, x60));
    at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x36, x57), vumul(x40, x58)), vumul(x44, x59)), vumul(x48, x60));
    at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x33, x61), vumul(x37, x62)), vumul(x41, x63)), vumul(x45, x64));
    at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x34, x61), vumul(x38, x62)), vumul(x42, x63)), vumul(x46, x64));
    at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x35, x61), vumul(x39, x62)), vumul(x43, x63)), vumul(x47, x64));
    at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x36, x61), vumul(x40, x62)), vumul(x44, x63)), vumul(x48, x64));
    at<int8_t>(n2 + n3) = 0;
    if (n6 >= 0)
    {
        vu.set(99, x65);
        vu.set(104, x66);
        manager_sub_010C68F8(n1, n2, p1, n6, p2, p3, fr);
        x65 = vu.get(99);
        x66 = vu.get(104);
    }
    if (n5 >= 0)
    {
        vu.set(99, x65);
        vu.set(104, x66);
        manager_sub_010C68F8(n1, n2, p1, n5, p2, p3, fr);
        x65 = vu.get(99);
        x66 = vu.get(104);
    }
    vu.set(99, x65);
    vu.set(104, x66);
}

// InitGazeAddChannelDef (0x10c6ce8)
void InitGazeAddChannelDef(gptr<S3937> p1, gptr<S3466> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = getAnimObjResource(p2, fr);
    p1->i32_000c = p2;
    p1->i32_0008 = n1;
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    if (p2 != 0)
    {
        tick(8);
        const int32_t n1 = CheckLegalCollisionGP(p2);
        uint32_t nd{};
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
        q128 q1 = at<q128>(fr);
        at<q128>(fr + 96) = q1;
        at<float>(fr + 100) = fin(at<float>(fr + 100)) + -1e+03f;
        vu.hset(2, q1.hi);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010B9BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9ba8u); nb::manager_sub_010B9BA8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void manager_sub_010B9BA8_0x10b9ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B9BA8(m, c, r); }
void lift_d1::constructor_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba018u); nb::constructor_motion_ik_interest(e.i(4)); }
void constructor_motion_ik_interest_0x10ba018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_interest(m, c, r); }
void lift_d1::begin_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba090u); nb::begin_motion_ik_interest(e.i(4)); }
void begin_motion_ik_interest_0x10ba090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_motion_ik_interest(m, c, r); }
void lift_d1::request_end_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba120u); nb::request_end_motion_ik_interest(e.i(4)); }
void request_end_motion_ik_interest_0x10ba120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::request_end_motion_ik_interest(m, c, r); }
void a6ad::is_doing_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba138u); e.si(2, nb::is_doing_motion_ik_interest(e.i(4))); }
void is_doing_motion_ik_interest_0x10ba138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doing_motion_ik_interest(m, c, r); }
void lift_d1::manager_sub_010BA140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba140u); nb::manager_sub_010BA140(e.i(4)); }
void manager_sub_010BA140_0x10ba140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BA140(m, c, r); }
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
void doit_neck_turn_0x10ba5d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5d8u); e.sl(2, nb::doit_neck_turn(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void a6ad::manager_sub_010BA688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba688u); e.sf(0, nb::manager_sub_010BA688(e.i(4), e.f(12), e.f(13), e.f(14))); }
void manager_sub_010BA688_0x10ba688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA688(m, c, r); }
void lift_d1::initGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba718u); float r1; e.si(2, nb::initGazeIKWork(e.i(6), r1)); e.sf(0, r1); }
void initGazeIKWork_0x10ba718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGazeIKWork(m, c, r); }
void lift_d1::getSizeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba7a0u); e.si(2, nb::getSizeGazeIKWork()); }
void getSizeGazeIKWork_0x10ba7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeGazeIKWork(m, c, r); }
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
void lift_d1::manager_sub_010BB208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb208u); nb::manager_sub_010BB208(); }
void manager_sub_010BB208_0x10bb208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BB208(m, c, r); }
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
void lift_d1::FlushCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0aa0u); nb::FlushCharacterObj(e.i(4), e.i(29)); }
void FlushCharacterObj_0x10c0aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCharacterObj(m, c, r); }
void a6ad::GetCharacterClassInitParamNbNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c58u); e.si(2, nb::GetCharacterClassInitParamNbNodes(e.i(4))); }
void GetCharacterClassInitParamNbNodes_0x10c0c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassInitParamNbNodes(m, c, r); }
void lift_d1::GetCharacterClassInitParamNbOptionNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c78u); e.si(2, nb::GetCharacterClassInitParamNbOptionNodes(e.i(4))); }
void GetCharacterClassInitParamNbOptionNodes_0x10c0c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassInitParamNbOptionNodes(m, c, r); }
void lift_d1::GetCharacterClassBaseQ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c98u); nb::GetCharacterClassBaseQ(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCharacterClassBaseQ_0x10c0c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassBaseQ(m, c, r); }
void lift_d1::GetCharacterClassControlFrontDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0e48u); nb::GetCharacterClassControlFrontDirection(e.i(4), e.i(5)); }
void GetCharacterClassControlFrontDirection_0x10c0e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassControlFrontDirection(m, c, r); }
void a6ad::GetCharacterClassControlDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0f90u); e.si(2, nb::GetCharacterClassControlDirection(e.i(4), e.i(5), e.i(6))); }
void GetCharacterClassControlDirection_0x10c0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassControlDirection(m, c, r); }
void GetCharacterClassIKNodeBooleanInfo_0x10c1018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1018u); e.si(2, nb::GetCharacterClassIKNodeBooleanInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ResetCharacterClassCtrlRelationInfos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1120u); float r1; e.si(2, nb::ResetCharacterClassCtrlRelationInfos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ResetCharacterClassCtrlRelationInfos_0x10c1120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassCtrlRelationInfos(m, c, r); }
void lift_d1::ResetCharacterClassFallDownInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1138u); e.sl(2, nb::ResetCharacterClassFallDownInfo(e.i(4))); }
void ResetCharacterClassFallDownInfo_0x10c1138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassFallDownInfo(m, c, r); }
void lift_d1::ResetCharacterClassIKInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1158u); nb::ResetCharacterClassIKInfo(e.i(4)); }
void ResetCharacterClassIKInfo_0x10c1158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassIKInfo(m, c, r); }
void lift_d1::ResetCharacterClassWaterStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c11b8u); nb::ResetCharacterClassWaterStatus(e.i(4)); }
void ResetCharacterClassWaterStatus_0x10c11b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassWaterStatus(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c11d0u); nb::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange_0x10c11d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(m, c, r); }
void lift_d1::ReleaseCharacterClassAddMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1278u); e.sf(0, nb::ReleaseCharacterClassAddMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCharacterClassAddMotSyncAnim_0x10c1278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassAddMotSyncAnim(m, c, r); }
void lift_d1::DebugResetCharacterObjControlTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1300u); nb::DebugResetCharacterObjControlTarget(e.i(4), e.i(5)); }
void DebugResetCharacterObjControlTarget_0x10c1300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugResetCharacterObjControlTarget(m, c, r); }
void lift_d1::UpdateCharacterClassGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c13f0u); e.sf(0, nb::UpdateCharacterClassGeometry(e.i(4), e.i(29))); }
void UpdateCharacterClassGeometry_0x10c13f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateCharacterClassGeometry(m, c, r); }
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
void lift_d1::GetScalableTurnQuaternionArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1820u); nb::GetScalableTurnQuaternionArray(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29)); }
void GetScalableTurnQuaternionArray_0x10c1820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScalableTurnQuaternionArray(m, c, r); }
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
void PredictMotionGeometryPotential_0x10c20c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c20c8u); float r1; e.si(2, nb::PredictMotionGeometryPotential(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::PredictMotionGeometryPotentialWithScaleElem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2240u); float r1; e.si(2, nb::PredictMotionGeometryPotentialWithScaleElem(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void PredictMotionGeometryPotentialWithScaleElem_0x10c2240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionGeometryPotentialWithScaleElem(m, c, r); }
void a6ad::GetCharacterClassMotionInterpNodePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c23d8u); e.si(2, nb::GetCharacterClassMotionInterpNodePosition(e.i(4), e.i(5), e.i(6))); }
void GetCharacterClassMotionInterpNodePosition_0x10c23d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassMotionInterpNodePosition(m, c, r); }
void lift_d1::GetCharacterClassMotionInterpNodeLastPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2558u); nb::GetCharacterClassMotionInterpNodeLastPosition(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCharacterClassMotionInterpNodeLastPosition_0x10c2558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassMotionInterpNodeLastPosition(m, c, r); }
void GetCharacterClassMotionPhysicalNodeID_0x10c26b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c26b0u); e.si(2, nb::GetCharacterClassMotionPhysicalNodeID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SetCharacterClassRootQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c26f8u); e.si(2, nb::SetCharacterClassRootQuaternion(e.i(4), e.i(5), e.i(29))); }
void SetCharacterClassRootQuaternion_0x10c26f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassRootQuaternion(m, c, r); }
void lift_d1::SetCharacterClassRootQuaternionWithInterpolationGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2760u); e.si(2, nb::SetCharacterClassRootQuaternionWithInterpolationGeometry(e.i(4), e.i(5), e.i(29))); }
void SetCharacterClassRootQuaternionWithInterpolationGeometry_0x10c2760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassRootQuaternionWithInterpolationGeometry(m, c, r); }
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
void ResetCharacterObj4DDynamicsInfo_0x10c2cf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2cf8u); float r1; e.si(2, nb::ResetCharacterObj4DDynamicsInfo(e.i(4), e.i(29), r1)); e.sf(0, r1); }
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
void fittingwithrot_0x10c2f88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2f88u); e.si(2, nb::fittingwithrot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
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
void lift_d1::AddCharacterClassOptionNodeSubGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3650u); e.sf(0, nb::AddCharacterClassOptionNodeSubGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29))); }
void AddCharacterClassOptionNodeSubGeometry_0x10c3650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddCharacterClassOptionNodeSubGeometry(m, c, r); }
void a11ad::manager_sub_010C38E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c38e8u); float r1; e.si(2, nb::manager_sub_010C38E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010C38E8_0x10c38e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_010C38E8(m, c, r); }
void lift_d1::manager_sub_010C4EF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c4ef0u); e.sf(0, nb::manager_sub_010C4EF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010C4EF0_0x10c4ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C4EF0(m, c, r); }
void lift_d1::manager_sub_010C5888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c5888u); e.sf(0, nb::manager_sub_010C5888(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29))); }
void manager_sub_010C5888_0x10c5888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C5888(m, c, r); }
void lift_d1::SetCharacterClassGazeAdditionChannelInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c66f0u); e.si(2, nb::SetCharacterClassGazeAdditionChannelInfo(e.i(4), e.i(5), e.f(12), e.f(13))); }
void SetCharacterClassGazeAdditionChannelInfo_0x10c66f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassGazeAdditionChannelInfo(m, c, r); }
void lift_d1::manager_sub_010C68F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c68f8u); nb::manager_sub_010C68F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void manager_sub_010C68F8_0x10c68f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C68F8(m, c, r); }
void lift_d1::InitGazeAddChannelDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c6ce8u); nb::InitGazeAddChannelDef(e.i(4), e.i(5), e.i(29)); }
void InitGazeAddChannelDef_0x10c6ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGazeAddChannelDef(m, c, r); }
void lift_d1::manager_sub_010C9888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c9888u); e.si(2, nb::manager_sub_010C9888(e.i(4), e.i(5))); }
void manager_sub_010C9888_0x10c9888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C9888(m, c, r); }
void lift_d1::GetControlCheckStatusFromGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c99f8u); e.sf(0, nb::GetControlCheckStatusFromGP(e.i(4), e.i(5), e.f(0), e.i(29))); }
void GetControlCheckStatusFromGP_0x10c99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetControlCheckStatusFromGP(m, c, r); }
void lift_d1::PredictMotionOrientByScriptCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c9de8u); e.si(2, nb::PredictMotionOrientByScriptCtrl(e.i(4), e.i(5), e.i(29))); }
void PredictMotionOrientByScriptCtrl_0x10c9de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionOrientByScriptCtrl(m, c, r); }
#endif
