// nb_native_26.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_01161130 (0x1161130)
float manager_sub_01161130(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(41);
    float x6 = vu.get(42);
    const uint32_t fr = sp - 176;
    const gptr<S1105> p3 = p1->p_0000;
    const int32_t n1 = is_sub_type_camera_lws_animation(p3);
    float x7{};
    if (n1 != 1)
        x7 = 1.0f;
    else
    {
        x7 = p3->f32_0060;
        const int32_t n2 = manager_sub_011629B8(p3);
        if (n2 == n1)
        {
            float x30{};
            if ((uint32_t)p3->p_0064 != n2)
            {
                const float x8 = p3->f32_0068;
                at<float>(fr + 16) = x8;
                at<float>(fr + 20) = p3->f32_006c;
                const float x9 = p3->f32_0070;
                at<int32_t>(fr + 28) = 0;
                at<float>(fr + 24) = x9;
                const uint64_t w1 = at<uint64_t>(fr + 24);
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<uint64_t>(fr + 8) = w1;
                at<float>(fr + 32) = p3->f32_0074;
                at<float>(fr + 36) = p3->f32_0078;
                const float x10 = p3->f32_007c;
                at<int32_t>(fr + 44) = 0;
                at<float>(fr + 40) = x10;
                const uint64_t w2 = at<uint64_t>(fr + 40);
                at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                at<uint64_t>(fr + 24) = w2;
                uint32_t nd{};
                float xd{};
                slot::GetGeometryPointerQuaternion(fr + 32, (uint32_t)p1 + 80, fr, xd, nd, 0x116128cu);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                const float x11 = vuadd(0.0f, 1.0f);
                const float x12 = vuadd(0.0f, 1.0f);
                const float x13 = vuadd(0.0f, 1.0f);
                const float x14 = fin(at<float>(fr + 44));
                const float x15 = vumul(fin(at<float>(fr + 36)), x13);
                const float x16 = vumul(fin(at<float>(fr + 40)), x11);
                const float x17 = vumul(fin(at<float>(fr + 32)), x12);
                const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
                const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
                const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
                const float x21 = vuadd(x15, vumul(x18, x11));
                x5 = vuadd(x16, vumul(x19, x12));
                x6 = vuadd(x17, vumul(x20, x13));
                const float x22 = vumul(x18, x21);
                const float x23 = vumul(x19, x5);
                const float x24 = vumul(x20, x6);
                const float x25 = vumul(x19, x6);
                const float x26 = vumul(x20, x21);
                const float x27 = vumul(x18, x5);
                at<float>(fr + 48) = vusub(x11, vuadd(vumul(x23, x13), vumul(x22, x11)));
                at<float>(fr + 52) = vusub(x26, vumul(x5, x14));
                at<float>(fr + 56) = vuadd(vumul(vuadd(x25, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
                at<float>(fr + 60) = 0.0f;
                at<float>(fr + 64) = vuadd(vumul(vuadd(x26, vumul(x5, x14)), x13), vumul(0.0f, 0.0f));
                at<float>(fr + 68) = vusub(x12, vuadd(vumul(x24, x11), vumul(x23, x12)));
                at<float>(fr + 72) = vusub(x27, vumul(x6, x14));
                at<float>(fr + 76) = 0.0f;
                at<float>(fr + 80) = vusub(x25, vumul(x21, x14));
                at<float>(fr + 84) = vuadd(vumul(vuadd(x27, vumul(x6, x14)), x11), vumul(0.0f, 0.0f));
                at<float>(fr + 88) = vusub(x13, vuadd(vumul(x22, x12), vumul(x24, x13)));
                at<float>(fr + 92) = 0.0f;
                const float x28 = p1->f32_0094;
                const float x29 = p1->f32_0098;
                at<float>(fr + 96) = p1->f32_0090;
                at<float>(fr + 100) = x28;
                at<float>(fr + 104) = x29;
                at<float>(fr + 108) = 1.0f;
                const int32_t n3 = p3->p_0064;
                if (n3 != 2)
                {
                    if (n3 != 3)
                        x30 = 1.0f;
                    else
                    {
                        vu.set(41, x5);
                        vu.set(42, x6);
                        x30 = GetRateInOutCubeVolume(fr + 48, p2, fr, fr + 16, fr);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x5 = vu.get(41);
                        x6 = vu.get(42);
                    }
                }
                else
                {
                    vu.set(41, x5);
                    vu.set(42, x6);
                    x30 = GetRateInOutEllipticalSphereVolume(fr + 48, p2, fr, fr + 16, fr);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    x5 = vu.get(41);
                    x6 = vu.get(42);
                }
            }
            else
            {
                x1 = p1->f32_0094;
                x2 = p1->f32_0098;
                x3 = p1->f32_009c;
                const float x31 = vusub(fin(p1->f32_0090), fin(p2->f32_0000));
                const float x32 = vusub(fin(x1), fin(p2->f32_0004));
                const float x33 = vusub(fin(x2), fin(p2->f32_0008));
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33)));
                const float x34 = vusqrt(x4);
                const float x35 = fin(p3->f32_0068);
                if (x34 <= x35)
                    x30 = 1.0f;
                else
                {
                    const float x36 = fin(p3->f32_0074);
                    x30 = x36 <= x34 ? 0.0f : fdiv(x36 - x34, x36 - x35);
                }
            }
            if (fin(x30) < 0.0f)
                x30 = 0.0f;
            x7 = fin(x7) * fin(x30);
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(41, x5);
    vu.set(42, x6);
    return x7;
}

// manager_sub_01161390 (0x1161390)
float manager_sub_01161390(gptr<S6173> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    gptr<S9884> p2{};
    int32_t n1{}, n2{};
    uint64_t w2{}, w3{}, w4{};
    uint32_t nd{};
    q128 q1{};
    float x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    p2 = p1->p_0000;
    if (p2 != 0)
    {
        if (p2->i32_0064 == 0)
            n1 = 0;
        else if (0.0f <= fin(p2->f32_0068))
        {
            n1 = 1;
            x1 = 0.0f;
        }
        else
        {
            n1 = 0;
            x1 = 0.0f;
        }
        if (n1 == 1)
        {
            w2 = g::u64_01196a98;
            w3 = g::u64_01196aa8;
            w4 = g::u64_01196aa0;
            at<uint64_t>(fr) = g::u64_01196a90;
            at<uint64_t>(fr + 16) = w4;
            at<uint64_t>(fr + 8) = w2;
            at<uint64_t>(fr + 24) = w3;
            slot::GetGeometryPointerQuaternion(fr + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x1161428u);
            q1 = p1->q_0090;
            at<q128>(fr + 32) = q1;
            n2 = p2->i32_0064;
            if (n2 == 2)
            {
                x2 = p2->f32_0068;
                x3 = p2->f32_006c;
                x4 = p2->f32_0070;
                vu.hset(2, q1.hi);
                slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, x3, x4, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11614ccu);
                x5 = p2->f32_0074;
                x6 = p2->f32_0078;
                x7 = p2->f32_007c;
            }
            else
            {
                if (n2 >= 3)
                {
                    if (n2 == 3)
                    {
                        x8 = p2->f32_0068;
                        x9 = p2->f32_006c;
                        x10 = p2->f32_0070;
                        vu.hset(2, q1.hi);
                        slot::DEBUG_disp_box_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x8, x9, x10, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x116151cu);
                        slot::DEBUG_disp_box_object(fr + 32, fr + 48, fr + 16, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p2->f32_0074, p2->f32_0078, p2->f32_007c, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x116153cu);
                        w1 = vu.hget(2);
                        goto L_1161540;
                    }
                    w1 = q1.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                if (n2 != n1)
                {
                    w1 = q1.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                x11 = p2->f32_0068;
                vu.hset(2, q1.hi);
                slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x11, x11, x11, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x116148cu);
                x5 = p2->f32_0074;
                x6 = x5;
                x7 = x5;
            }
            slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr + 16, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x5, x6, x7, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x11614ecu);
            w1 = vu.hget(2);
        }
    }
L_1161540:;
    vu.hset(2, w1);
    return x1;
}

// get_blend_sub_camera_lws_animation (0x1161558)
int32_t get_blend_sub_camera_lws_animation(gptr<S6174> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    q128 q1 = g::q_001e0f90;
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 180) = n2;
    at<int32_t>(fr + 184) = n3;
    p1->q_0010 = q1;
    p1->q_0020 = g::q_001e0f90;
    q128 q2 = g::q_001e0fd0;
    at<int32_t>(fr + 192) = 0;
    p1->q_0030 = q2;
    q128 q3 = g::q_001e0fd0;
    at<int32_t>(fr + 188) = 9;
    p1->i32_0054 = -1;
    p1->q_0040 = q3;
    p1->i32_0050 = 0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0060 = q4;
    q128 q5 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q5;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    int32_t n4 = 0;
    uint64_t w1 = q4.hi;
    uint64_t w2 = q5.hi;
    int32_t n5{};
    do
    {
        const uint32_t p2 = at<int32_t>(fr + 192);
        const uint32_t p3 = at<int32_t>(p2 + 19050512);
        int32_t n6{};
        if ((int32_t)(p3 != 0) != 1)
        {
            n5 = at<int32_t>(fr + 188);
            n6 = p2;
        }
        else if ((int32_t)(((uint32_t)at<int32_t>(p3 + 16) >> 3 & 7 ^ 1) == 0) != 1)
        {
            n5 = at<int32_t>(fr + 188);
            n6 = p2;
        }
        else
        {
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr) = -1;
            at<int32_t>(fr + 8) = -1;
            q128 q6 = g::q_001e0f90;
            q128 q7 = g::q_001e0fd0;
            at<q128>(fr + 32) = q6;
            at<q128>(fr + 16) = q6;
            at<q128>(fr + 112) = q7;
            at<q128>(fr + 48) = q7;
            at<q128>(fr + 64) = q7;
            at<int32_t>(fr + 84) = -1;
            at<q128>(fr + 96) = q7;
            at<float>(fr + 140) = 1.0f;
            at<int32_t>(fr + 128) = 0;
            at<int32_t>(fr + 132) = 0;
            at<int32_t>(fr + 136) = 0;
            const int32_t n7 = at<int32_t>(fr + 176);
            const uint32_t p4 = at<int32_t>(p2 + 19050580);
            at<float>(fr + 160) = at<float>(p3 + 188);
            const int32_t n8 = at<int32_t>(fr + 180);
            at<float>(fr + 164) = at<float>(p3 + 192);
            const float x1 = at<float>(p3 + 196);
            at<int32_t>(fr + 172) = 0;
            at<float>(fr + 168) = x1;
            const uint64_t w3 = at<uint64_t>(fr + 168);
            at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
            at<uint64_t>(fr + 152) = w3;
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr) = at<int32_t>(p4 + 20) != 1 ? 1 : 0;
            vu.hset(2, q7.hi);
            vu.hset(3, q6.hi);
            manager_sub_01162748(fr, p2 + 19050512, n7, n8, fr);
            w2 = vu.hget(3);
            const int32_t n9 = at<int32_t>(fr + 184);
            if (at<int32_t>(fr) == 1)
            {
                manager_sub_01162888(fr, p2 + 19050512, n9, fr);
                w2 = vu.hget(3);
            }
            q128 q8 = at<q128>(fr + 16);
            const int32_t n10 = at<int32_t>(fr + 4);
            at<q128>(fr + 32) = q8;
            const int32_t n11 = at<int32_t>(p3 + 60);
            vu.hset(2, q8.hi);
            manager_sub_01162918(fr + 64, fr + 48, p3, n10, n11, fr + 144, fr);
            manager_sub_01162918(fr + 112, fr + 96, p3, at<int32_t>(fr + 80), at<int32_t>(p3 + 76), fr + 144, fr);
            w1 = vu.hget(2);
            const uint32_t p5 = (uint32_t)p1 + 16;
            const float x2 = at<float>(p5 + 4);
            const float x3 = at<float>(p5 + 8);
            const float x4 = at<float>(p5 + 12);
            const float x5 = at<float>(fr + 20);
            const float x6 = at<float>(fr + 24);
            const uint32_t p6 = (uint32_t)p1 + 16;
            at<float>(p6) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 16)));
            at<float>(p6 + 4) = vuadd(fin(x2), fin(x5));
            at<float>(p6 + 8) = vuadd(fin(x3), fin(x6));
            at<float>(p6 + 12) = x4;
            const uint32_t p7 = (uint32_t)p1 + 32;
            const float x7 = at<float>(p7 + 4);
            const float x8 = at<float>(p7 + 8);
            const float x9 = at<float>(p7 + 12);
            const float x10 = at<float>(fr + 36);
            const float x11 = at<float>(fr + 40);
            const uint32_t p8 = (uint32_t)p1 + 32;
            at<float>(p8) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 32)));
            at<float>(p8 + 4) = vuadd(fin(x7), fin(x10));
            at<float>(p8 + 8) = vuadd(fin(x8), fin(x11));
            at<float>(p8 + 12) = x9;
            const uint32_t p9 = (uint32_t)p1 + 48;
            const float x12 = at<float>(p9 + 4);
            const float x13 = at<float>(p9 + 8);
            const float x14 = at<float>(p9 + 12);
            const float x15 = at<float>(fr + 52);
            const float x16 = at<float>(fr + 56);
            const uint32_t p10 = (uint32_t)p1 + 48;
            at<float>(p10) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 48)));
            at<float>(p10 + 4) = vuadd(fin(x12), fin(x15));
            at<float>(p10 + 8) = vuadd(fin(x13), fin(x16));
            at<float>(p10 + 12) = x14;
            const uint32_t p11 = (uint32_t)p1 + 64;
            const float x17 = at<float>(p11 + 4);
            const float x18 = at<float>(p11 + 8);
            const float x19 = at<float>(p11 + 12);
            const float x20 = at<float>(fr + 68);
            const float x21 = at<float>(fr + 72);
            const uint32_t p12 = (uint32_t)p1 + 64;
            at<float>(p12) = vuadd(fin(at<float>(p11)), fin(at<float>(fr + 64)));
            at<float>(p12 + 4) = vuadd(fin(x17), fin(x20));
            at<float>(p12 + 8) = vuadd(fin(x18), fin(x21));
            at<float>(p12 + 12) = x19;
            const uint32_t p13 = (uint32_t)p1 + 96;
            const float x22 = at<float>(p13 + 4);
            const float x23 = at<float>(p13 + 8);
            const float x24 = at<float>(p13 + 12);
            const float x25 = at<float>(fr + 100);
            const float x26 = at<float>(fr + 104);
            const uint32_t p14 = (uint32_t)p1 + 96;
            at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 96)));
            at<float>(p14 + 4) = vuadd(fin(x22), fin(x25));
            at<float>(p14 + 8) = vuadd(fin(x23), fin(x26));
            at<float>(p14 + 12) = x24;
            const uint32_t p15 = (uint32_t)p1 + 112;
            const float x27 = at<float>(p15 + 4);
            const float x28 = at<float>(p15 + 8);
            const float x29 = at<float>(p15 + 12);
            const float x30 = at<float>(fr + 116);
            const float x31 = at<float>(fr + 120);
            const uint32_t p16 = (uint32_t)p1 + 112;
            at<float>(p16) = vuadd(fin(at<float>(p15)), fin(at<float>(fr + 112)));
            at<float>(p16 + 4) = vuadd(fin(x27), fin(x30));
            at<float>(p16 + 8) = vuadd(fin(x28), fin(x31));
            at<float>(p16 + 12) = x29;
            n5 = at<int32_t>(fr + 188);
            n6 = at<int32_t>(fr + 192);
            n4 = 1;
        }
        at<int32_t>(fr + 188) = n5 - 1;
        at<int32_t>(fr + 192) = n6 + 192;
    } while (n5 - 1 >= 0);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n4;
}

// boot_camera_lws_animation (0x1161858)
int32_t boot_camera_lws_animation(gptr<S4773> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (p1 == 0)
        return -1;
    uint32_t n6 = p1->i32_0010;
    const uint32_t n7 = n6 >> 3 & 7;
    const int32_t n8 = (int32_t)(n7 == 0);
    if (n7 == 0)
    {
        const int32_t n9 = manager_sub_011629E8(0);
        if (n9 != 0)
            return -1;
        n6 = p1->i32_0010;
    }
    uint32_t n10{};
    if ((n6 >> 3 & 7) != 2)
        n10 = n6 >> 3;
    else
    {
        const int32_t n11 = manager_sub_011629E8(2);
        if (n11 != 0)
            return -1;
        n10 = (uint32_t)p1->i32_0010 >> 3;
    }
    if ((n10 & 7) == 3)
    {
        const int32_t n12 = manager_sub_011629E8(3);
        if (n12 != 0)
            return -1;
    }
    uint32_t p2 = 19050512;
    int32_t n5 = 0;
    while (at<int32_t>(p2) != 0)
    {
        if (n5 + 1 >= 10)
            return -1;
        p2 += 192;
        n5 += 1;
    }
    g::i32_0118fe50 = n8 == 1 ? n8 : g::i32_0118fe50;
    const uint32_t p3 = initAnimationObjResource((uint32_t)p1 + 4);
    if (p3 != 0)
    {
        at<int32_t>(p2) = p1;
        InitAnimationClassWithFrame(p2 + 4, 0, 0, 0, x1, fr);
        at<int32_t>(p2 + 68) = at<int32_t>(p3 + 32);
        uint32_t nd{};
        float xd{};
        slot::CopyGeometryPointer(p2 + 80, n1, xd, nd, 0x116198cu);
        at<int32_t>(p2 + 72) = 1;
        slot::GetGeometryPointerPosition(p2 + 144, p2 + 80, fr, xd, nd, 0x116199cu);
        at<int32_t>(p2 + 160) = 1;
        at<int32_t>(p2 + 164) = n2;
        at<int32_t>(p2 + 168) = n3;
        at<int32_t>(p2 + 172) = n4;
        at<int32_t>(p2 + 180) = 0;
        at<int32_t>(p2 + 176) = 0;
    }
    return n5;
}

// disp_camera_lws_animation_debug_info (0x1161a08)
int32_t disp_camera_lws_animation_debug_info(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x18ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1161a8cu);
    tick(8);
    iosInitKPrintfContext(fr, 0, 1, (float)n1 * -0.16f, (float)n2 * 0.32f, 1.0f, 0.59999996f, 0.59999996f, 1.0f);
    tick(8);
    const int32_t n3 = manager_sub_01162A38();
    slot::kprintfContext(fr, g::a_01196ac0, sx64(n3), 0xaull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1161ae0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1161ae8u);
    float x1{};
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1161af0u);
    int32_t n4 = 0;
    int32_t n5 = 9;
    int32_t n6{}, n11{};
    for (;;)
    {
        tick(32);
        tick(8);
        const float x2 = manager_sub_01161390(n4 + 19050512, x1, fr);
        const uint32_t p1 = at<int32_t>(n4 + 19050512);
        if ((int32_t)(p1 != 0) != 1)
        {
            x1 = x2;
            n6 = p1;
        }
        else
        {
            const uint32_t n7 = at<int32_t>(p1 + 24);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 24 - n8));
            const int32_t n9 = g::i32_001e0ed4;
            int32_t n10{};
            if (p2 != 0 && p2 != n9)
            {
                const uint32_t p3 = at<int32_t>(p2 + 8);
                n10 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(p3 + 12);
                n11 = p3;
            }
            else
                n10 = 0;
            if (n10 == 0)
            {
                x1 = x2;
                n6 = p1;
            }
            else if (!(0.0f < fin(at<float>(p1 + 28))))
            {
                x1 = 0.0f;
                n6 = p1;
            }
            else
            {
                const uint64_t w1 = g::u64_01196ab8;
                at<uint64_t>(fr + 64) = at<uint64_t>(g::a_01196ab0);
                at<uint64_t>(fr + 72) = w1;
                const float x3 = at<float>(p1 + 28);
                slot::DEBUG_disp_sphere_object(n4 + 19050512 + 144, g::a_001e0f40, fr + 64, 1, p1, 0, 0, 0, x3, x3, x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x1161bc0u);
            }
        }
        if (n5 - 1 < 0)
            break;
        n4 += 192;
        n5 -= 1;
    }
    float x12{}, x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n14{}, n16{}, n12{}, n13{}, n15{};
    const int32_t n17 = slot::iosDlPopLayer(sx64(n11), sx64(n12), sx64(n13), sx64(n6), sx64(n14), sx64(n15), sx64(n16), x4, x5, x6, x7, x8, x9, x10, x11, fr, x12, nd, 0x1161bd4u);
    r_f0 = x12;
    return n17;
}

// constructor_camera_lws_anime_data (0x1161c08)
void constructor_camera_lws_anime_data(gptr<S6181> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0004 = 0;
    p1->i32_0000 = -1;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
}

// get_camera_lws_animation_data (0x1161c98)
int32_t get_camera_lws_animation_data(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    const gptr<S1105> p5 = p2->p_0000;
    uint64_t w1{}, w2{};
    int32_t n4{};
    if (p5 == 0)
    {
        w1 = q2.hi;
        w2 = q3.hi;
        n4 = 0;
    }
    else
    {
        at<float>(fr + 16) = p5->f32_00bc;
        at<float>(fr + 20) = p5->f32_00c0;
        const float x1 = p5->f32_00c4;
        at<int32_t>(fr + 28) = 0;
        at<float>(fr + 24) = x1;
        const uint64_t w3 = at<uint64_t>(fr + 24);
        at<uint64_t>(fr) = at<uint64_t>(fr + 16);
        at<uint64_t>(fr + 8) = w3;
        p1->i32_0004 = n2;
        p1->i32_0050 = n3;
        p1->i32_0000 = (int32_t)(((uint32_t)p2->p_0044->p_0014 ^ 1) != 0);
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        manager_sub_01162748(p1, p2, p3, n1, fr);
        w2 = vu.hget(3);
        if (p1->i32_0000 == 1)
        {
            manager_sub_01162888(p1, p2, p4, fr);
            w2 = vu.hget(3);
        }
        q128 q4 = p1->q_0010;
        const int32_t n5 = p1->i32_0004;
        p1->q_0020 = q4;
        const int32_t n6 = p5->i32_003c;
        vu.hset(2, q4.hi);
        manager_sub_01162918((uint32_t)p1 + 64, (uint32_t)p1 + 48, p5, n5, n6, fr, fr);
        manager_sub_01162918((uint32_t)p1 + 112, (uint32_t)p1 + 96, p5, p1->i32_0050, p5->i32_004c, fr, fr);
        w1 = vu.hget(2);
        n4 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n4;
}

// get_interest_type_camera_lws_animation_data (0x1161e18)
int32_t get_interest_type_camera_lws_animation_data(gptr<S6188> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S1105> p3 = p2->p_0000;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    uint64_t w1{}, w2{};
    int32_t n2{};
    if (p2->p_0000 == 0)
    {
        w1 = q2.hi;
        w2 = q3.hi;
        n2 = 0;
    }
    else
    {
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        const int32_t n3 = is_interest_type_camera_lws_animation(p3);
        if (n3 != 1)
        {
            w1 = q2.hi;
            w2 = q3.hi;
            n2 = 0;
        }
        else
        {
            p1->i32_0050 = n1;
            if ((uint32_t)p2->p_0044->p_0014 != n3)
                p1->i32_0000 = n3;
            else
            {
                trap(0x1161eecu);
                p1->i32_0000 = n3;
            }
            manager_sub_01162888(p1, p2, g::a_001e0fd0, fr);
            w2 = vu.hget(3);
            manager_sub_01162918((uint32_t)p1 + 112, (uint32_t)p1 + 96, p3, p1->i32_0050, p3->i32_004c, g::a_001e0fd0, fr);
            w1 = vu.hget(2);
            n2 = 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n2;
}

// is_main_type_camera_lws_animation_update (0x1161fe8)
int32_t is_main_type_camera_lws_animation_update()
{
    const int32_t n1 = get_main_type_camera_lws_animation();
    if (n1 != 0)
        return g::i32_0118fe50;
    g::i32_0118fe50 = 0;
    return g::i32_0118fe50;
}

// get_camera_lws_animation_parameter_by_name (0x1162028)
int32_t get_camera_lws_animation_parameter_by_name(gptr<S6205> p1, int32_t n1)
{
    if (p1 != 0)
    {
        uint32_t n2 = p1->i32_0000;
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
        int32_t n4{};
        if (p2 == 0)
            n4 = 0;
        else
            n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        int32_t n5 = 0;
        int32_t n6 = n4;
        for (;;)
        {
            const int32_t n7 = n2 & 0x3ffffu;
            const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
            const int32_t n8 = g::i32_001e0ed4;
            int32_t n9{};
            if (p3 == 0)
                n9 = 0;
            else
                n9 = p3 == n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
            if (n5 >= n9)
                break;
            const int32_t n10 = lib::strcmp(at<int32_t>(n4), n1);
            if (n10 == 0)
                return n6;
            n2 = p1->i32_0000;
            n5 += 1;
            n4 += 200;
            n6 += 200;
        }
    }
    return 0;
}

// get_main_type_camera_lws_animation (0x1162190)
int32_t get_main_type_camera_lws_animation()
{
    return manager_sub_011629E8(0);
}

// get_interest_type_camera_lws_animation (0x11621a8)
int32_t get_interest_type_camera_lws_animation()
{
    return manager_sub_011629E8(2);
}

// get_fixed_point_type_camera_lws_animation (0x11621c0)
int32_t get_fixed_point_type_camera_lws_animation()
{
    return manager_sub_011629E8(3);
}

// boot_camera_lws_animation_by_script (0x11621d8)
int32_t boot_camera_lws_animation_by_script(int32_t n1, uint32_t sp)
{
    return boot_camera_lws_animation(n1, g::a_0118cf90, 0, 0, 0, 0.0f, sp);
}

// end_camera_lws_animation (0x1162268)
float end_camera_lws_animation(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    if ((uint32_t)n1 >= 10u)
    {
        vu.hset(3, w1);
        return x1;
    }
    const uint32_t p1 = n1 * 192;
    const uint32_t p2 = p1 + 19050512;
    if (at<int32_t>(p1 + 19050672) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 19050676);
        if (n2 != 0)
        {
            float xd{};
            slot::dyn(n2, at<int32_t>(p1 + 19050680), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11622b4u);
        }
    }
    at<int32_t>(p2) = 0;
    tick(8);
    int32_t n4{}, n3{};
    InitAnimationClass(p1 + 19050516, 0, n3, n4, fr);
    at<int32_t>(p2 + 68) = 0;
    at<int32_t>(p2 + 72) = 0;
    uint32_t nd{};
    slot::CopyGeometryPointer(p2 + 80, g::a_0118cf90, x1, nd, 0x11622dcu);
    at<int32_t>(p2 + 180) = 0;
    at<int32_t>(p2 + 160) = 0;
    q128 q1 = g::q_001e0fd0;
    at<int32_t>(p2 + 164) = 0;
    at<q128>(p2 + 144) = q1;
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 176) = 0;
    w1 = q1.hi;
    vu.hset(3, w1);
    return x1;
}

// end_camera_lws_animation_by_paramID (0x1162328)
int32_t end_camera_lws_animation_by_paramID(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    uint32_t p1 = 19050512;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        int32_t n10{};
        if (at<int32_t>(p1) == n1)
        {
            float xd{};
            if (at<int32_t>(p1 + 160) != 0)
            {
                const int32_t n11 = at<int32_t>(p1 + 164);
                if (n11 != 0)
                {
                    const int32_t n12 = at<int32_t>(p1 + 168);
                    vu.hset(3, w1);
                    slot::dyn(n11, n12, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1162384u);
                    w1 = vu.hget(3);
                }
            }
            at<int32_t>(p1) = 0;
            vu.hset(3, w1);
            tick(8);
            InitAnimationClass(p1 + 4, 0, n7, n8, fr);
            at<int32_t>(p1 + 68) = 0;
            at<int32_t>(p1 + 72) = 0;
            uint32_t nd{};
            slot::CopyGeometryPointer(p1 + 80, g::a_0118cf90, xd, nd, 0x11623a8u);
            q128 q1 = at<q128>(g::a_001e0fd0);
            at<int32_t>(p1 + 180) = 0;
            at<q128>(p1 + 144) = q1;
            at<int32_t>(p1 + 160) = 0;
            at<int32_t>(p1 + 164) = 0;
            at<int32_t>(p1 + 168) = 0;
            at<int32_t>(p1 + 172) = 0;
            at<int32_t>(p1 + 176) = 0;
            w1 = q1.hi;
            n10 = 1;
            vu.hset(3, w1);
            return n10;
        }
        if (n9 + 1 >= 10)
        {
            n10 = 0;
            vu.hset(3, w1);
            return n10;
        }
        p1 += 192;
        n9 += 1;
    }
}

// init_camera_lws_animation_manager (0x11623f8)
void init_camera_lws_animation_manager(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    uint32_t p1 = 19050512;
    int32_t n3 = 9;
    for (;;)
    {
        at<int32_t>(p1) = 0;
        vu.hset(2, w1);
        InitAnimationClass(p1 + 4, 0, n1, n2, fr);
        at<int32_t>(p1 + 68) = 0;
        at<int32_t>(p1 + 72) = 0;
        uint32_t nd{};
        float xd{};
        slot::CopyGeometryPointer(p1 + 80, g::a_0118cf90, xd, nd, 0x1162450u);
        q128 q1 = at<q128>(g::a_001e0fd0);
        at<int32_t>(p1 + 160) = 0;
        at<q128>(p1 + 144) = q1;
        at<int32_t>(p1 + 164) = 0;
        at<int32_t>(p1 + 168) = 0;
        at<int32_t>(p1 + 172) = 0;
        at<int32_t>(p1 + 176) = 0;
        at<int32_t>(p1 + 180) = 0;
        if (n3 - 1 < 0)
        {
            vu.hset(2, q1.hi);
            return;
        }
        p1 += 192;
        w1 = q1.hi;
        n3 -= 1;
    }
}

// doit_camera_lws_animation_manager (0x1162498)
int32_t doit_camera_lws_animation_manager(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = 19050512;
    int32_t n4 = 9;
    int32_t n5 = 19050512;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n6 = slot::manager_sub_01160F88(n5, n1, n2, x1, fr, xd, nd, 0x11624e8u);
        if (n4 - 1 < 0)
            return n6;
        n4 -= 1;
        n5 = n3 + 192;
        n3 += 192;
    }
}

// free_camera_lws_animation_segment (0x1162518)
int32_t free_camera_lws_animation_segment(int32_t n1, gptr<S6246> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_000c;
    int32_t n9 = p1->i32_0010;
    if (n1 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    int32_t n10 = n9;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n11 = end_camera_lws_animation_by_paramID(n10, n2, n3, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        if (n1 - 1 == 0)
        {
            r_f0 = 0.0f;
            return n11;
        }
        n1 -= 1;
        n10 = n9 + 200;
        n9 += 200;
    }
}

// manager_sub_01162570 (0x1162570)
float manager_sub_01162570(gptr<S6247> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->i32_000c;
    float x1 = (float)n3;
    if (0.0f >= x1)
    {
        if (n3 == -1)
            x1 = 3e+01f;
        else
        {
            n1 = n3 != -2 ? 0 : n2;
            x1 = 3e+01f;
        }
    }
    else
        n1 = 0;
    if (n1 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x11625dcu);
    const int32_t n5 = GetCharacterClassCurAnimationFrameRate(n4);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x11625f4u);
    return (float)n5 * fin(at<float>(p2 + 1316));
}

// manager_sub_01162618 (0x1162618)
float manager_sub_01162618(gptr<S6161> p1, gptr<S6247> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t n2{}, p3{}, nd{}, p4{}, p5{};
    int32_t n3{}, n4{}, n5{};
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{};
    n2 = p2->i32_0018;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 24 - n3));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        n5 = p1->i32_00b4;
        if (n5 == 0)
        {
            x3 = fin(p2->f32_001c);
            if (x3 < 0.0f)
                x1 = 0.0f;
            else
            {
                if (n1 == 0)
                {
                    x1 = 0.0f;
                    goto L_1162710;
                }
                p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11626ccu);
                p5 = at<int32_t>(p4 + 308);
                x4 = vusub(fin(p1->f32_0090), fin(at<float>(p5)));
                x5 = vusub(fin(p1->f32_0094), fin(at<float>(p5 + 4)));
                x6 = vusub(fin(p1->f32_0098), fin(at<float>(p5 + 8)));
                x2 = vusub(fin(p1->f32_009c), fin(at<float>(p5 + 12)));
                x7 = vumul(x5, x5);
                x8 = vumul(x6, x6);
                w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x2)) << 32;
                x1 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | 0));
                if (fin(x1) > x3 * x3)
                {
                    n5 = p1->i32_00b4;
                    goto L_116270c;
                }
            }
            p1->i32_00b4 = 1;
            n5 = 1;
L_116270c:;
        }
L_1162710:;
        if (n5 == 1)
        {
            vu.set(31, x2);
            vu.hset(2, w1);
            fsEffectSetParam(n4);
            return 0.0f;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    return x1;
}

// manager_sub_01162748 (0x1162748)
float manager_sub_01162748(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x1{};
    if (p2->p_0000->i32_005c != 0)
        x1 = manager_sub_01161130(p2, n1, fr);
    else
        x1 = manager_sub_01161130(p2, p3, fr);
    const float x2 = fin(x1);
    GetAnimationClassObjectAnimation(fr, (uint32_t)p2 + 4, p2->p_0044, 0, fr);
    q128 q1 = at<q128>(fr + 32);
    p1->i32_0008 = at<int32_t>(fr + 64);
    at<q128>(fr + 96) = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::GetEulerYXZFromQuaternion((uint32_t)p1 + 16, fr + 96, fr, xd, nd, 0x11627ccu);
    q128 q2 = at<q128>(fr + 16);
    p1->q_0030 = q2;
    if (x2 != 1.0f)
    {
        const uint32_t p4 = (uint32_t)p1 + 16;
        const float x3 = at<float>(p4 + 4);
        const float x4 = at<float>(p4 + 8);
        const float x5 = at<float>(p4 + 12);
        const uint32_t p5 = (uint32_t)p1 + 16;
        at<float>(p5) = vumul(fin(at<float>(p4)), x2);
        at<float>(p5 + 4) = vumul(fin(x3), x2);
        at<float>(p5 + 8) = vumul(fin(x4), x2);
        at<float>(p5 + 12) = x5;
        const float x6 = p1->f32_0034;
        const float x7 = p1->f32_0038;
        const float x8 = p1->f32_003c;
        p1->f32_0030 = vumul(fin(p1->f32_0030), x2);
        p1->f32_0034 = vumul(fin(x6), x2);
        p1->f32_0038 = vumul(fin(x7), x2);
        p1->f32_003c = x8;
    }
    p1->i32_0080 = at<int32_t>(fr + 72);
    const float x9 = at<float>(fr + 52);
    if (((uint32_t)p2->p_0000->p_0010 >> 11 & 1) != 1)
    {
        const float x10 = at<float>(fr + 48);
        p1->f32_0084 = x9;
        p1->f32_0088 = fdiv(fin(x10), fin(x9));
    }
    else
    {
        p1->f32_0084 = at<float>(fr + 48);
        p1->f32_0088 = x9;
    }
    const float x11 = at<float>(fr + 56);
    p1->f32_008c = x11;
    vu.hset(2, q2.hi);
    return x11;
}

// manager_sub_01162888 (0x1162888)
float manager_sub_01162888(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x1 = fin(manager_sub_01161130(p2, p3, fr));
    GetAnimationClassObjectAnimation(fr, (uint32_t)p2 + 4, p2->p_0044, 1, fr);
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    q128 q1 = at<q128>(fr + 16);
    p1->i32_0054 = at<int32_t>(fr + 48);
    p1->q_0060 = q1;
    if (x1 != 1.0f)
    {
        x4 = p1->f32_006c;
        x2 = vumul(fin(p1->f32_0064), x1);
        x3 = vumul(fin(p1->f32_0068), x1);
        p1->f32_0060 = vumul(fin(p1->f32_0060), x1);
        p1->f32_0064 = x2;
        p1->f32_0068 = x3;
        p1->f32_006c = x4;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.hset(2, q1.hi);
    return 1.0f;
}

// manager_sub_01162918 (0x1162918)
void manager_sub_01162918(gptr<S6248> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 48;
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    const int32_t n3 = is_sub_type_camera_lws_animation(p3);
    if (n3 == 0)
    {
        if (n1 != 0)
        {
            uint32_t nd{};
            float xd{};
            const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1162968u);
            x3 = p1->f32_000c;
            x1 = vumul(fin(p1->f32_0004), fin(at<float>(p5 + 148)));
            x2 = vumul(fin(p1->f32_0008), fin(at<float>(p5 + 152)));
            p1->f32_0000 = vumul(fin(p1->f32_0000), fin(at<float>(p5 + 144)));
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
        }
        if (n2 == 1)
        {
            x3 = p1->f32_000c;
            x1 = vuadd(fin(p1->f32_0004), fin(p4->f32_0004));
            x2 = vuadd(fin(p1->f32_0008), fin(p4->f32_0008));
            p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(p4->f32_0000));
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, q1.hi);
}

// manager_sub_011629E8 (0x11629e8)
int32_t manager_sub_011629E8(int32_t n1)
{
    int32_t n2 = 19050512;
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p1 = at<int32_t>(n2);
        if (p1 != 0 && ((uint32_t)at<int32_t>(p1 + 16) >> 3 & 7) == n1)
            return n2;
        if (n3 + 1 >= 10)
            return 0;
        n2 += 192;
        n3 += 1;
    }
}

// manager_sub_01162A38 (0x1162a38)
int32_t manager_sub_01162A38()
{
    int32_t n1 = 19050512;
    int32_t n2 = 0;
    int32_t n3 = 9;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n1) != 0 ? n2 + 1 : n2;
        if (n3 - 1 < 0)
            return n4;
        n1 += 192;
        n2 = n4;
        n3 -= 1;
    }
}

// create_camera_obj (0x1162a70)
uint32_t create_camera_obj(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    tick(8);
    lib::memset(fr + 16, 0, 16);
    at<float>(fr + 24) = 1.0f;
    tick(8);
    lib::memset(fr + 32, 0, 16);
    at<float>(fr + 36) = 1.0f;
    tick(8);
    const int32_t n4 = manager_sub_01162F38(fr + 48);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 17, 608, n4, g::a_01162f78, 16, 0, 0, fr, xd, nd, 0x1162b24u);
    tick(8);
    isysInitISYSLetterObj(p1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitLayoutObj(p1, fr + 48, fr);
    tick(8);
    set_camera_position(p1, fr);
    tick(8);
    set_camera_direction(p1, fr + 16);
    tick(8);
    set_camera_up_direction(p1, fr + 32);
    tick(8);
    const int32_t n5 = create_clip_screen(n1, n2, n3, 0, 0, 0, 0, 0, x1, fr);
    at<int32_t>(p1 + 592) = n5;
    tick(8);
    const int32_t n6 = create_transform_matrix_set(n1, 0, 0, 0, 0, 0, fr);
    at<int32_t>(p1 + 596) = n6;
    tick(8);
    update_camera_obj(p1, fr, xd);
    return p1;
}

// manager_sub_01162BC0 (0x1162bc0)
uint32_t manager_sub_01162BC0(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(115);
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::get_camera_obj_layout_class(n1, xd, nd, 0x1162bdcu);
    const int32_t n2 = get_transform_matrix_set(n1);
    const int32_t n3 = slot::get_camera_position(n1, xd, nd, 0x1162bf4u);
    q128 q1 = at<q128>(n3);
    at<q128>(at<int32_t>(p1 + 308)) = q1;
    vu.hset(3, q1.hi);
    iosUnitMatrix(fr);
    const int32_t n4 = slot::get_camera_direction(n1, xd, nd, 0x1162c10u);
    q128 q2 = at<q128>(n4);
    at<q128>(fr + 32) = q2;
    vu.hset(3, q2.hi);
    const int32_t n5 = slot::get_camera_up_direction(n1, xd, nd, 0x1162c20u);
    const float x5 = at<float>(n5 + 4);
    const float x6 = at<float>(n5 + 8);
    const float x7 = at<float>(n5 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(n5)), -1.0f);
    at<float>(fr + 20) = vumul(fin(x5), -1.0f);
    at<float>(fr + 24) = vumul(fin(x6), -1.0f);
    at<float>(fr + 28) = vumul(fin(x7), -1.0f);
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = fin(at<float>(fr + 32));
    const float x12 = fin(at<float>(fr + 36));
    const float x13 = fin(at<float>(fr + 40));
    at<float>(fr) = vusub(vumul(x9, x13), vumul(x12, x10));
    at<float>(fr + 4) = vusub(vumul(x10, x11), vumul(x13, x8));
    at<float>(fr + 8) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(fr + 12) = vusub(x4, x4);
    const float x14 = fin(at<float>(fr));
    const float x15 = fin(at<float>(fr + 4));
    const float x16 = fin(at<float>(fr + 8));
    const float x17 = at<float>(fr + 12);
    const float x18 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
    const float x19 = vursqrt(1.0f, x18);
    at<float>(fr) = vumul(x14, x19);
    at<float>(fr + 4) = vumul(x15, x19);
    at<float>(fr + 8) = vumul(x16, x19);
    at<float>(fr + 12) = x17;
    const float x20 = fin(at<float>(fr + 32));
    const float x21 = fin(at<float>(fr + 36));
    const float x22 = fin(at<float>(fr + 40));
    const float x23 = fin(at<float>(fr));
    const float x24 = fin(at<float>(fr + 4));
    const float x25 = fin(at<float>(fr + 8));
    const float x26 = vusub(x18, x18);
    at<float>(fr + 16) = vusub(vumul(x21, x25), vumul(x24, x22));
    at<float>(fr + 20) = vusub(vumul(x22, x23), vumul(x25, x20));
    at<float>(fr + 24) = vusub(vumul(x20, x24), vumul(x23, x21));
    at<float>(fr + 28) = x26;
    GetQuaternionFromMatrix(at<int32_t>(p1 + 316), fr, fr);
    q128 q3 = at<q128>(at<int32_t>(p1 + 316));
    at<q128>(at<int32_t>(p1 + 340)) = q3;
    const int32_t n6 = at<int32_t>(p1 + 356);
    const int32_t n7 = at<int32_t>(p1 + 360);
    vu.hset(2, q3.hi);
    slot::iosCopyMatrix(n7, n6, xd, nd, 0x1162cc0u);
    const int32_t n8 = get_WV_matrix(n2);
    slot::iosCopyMatrix(at<int32_t>(p1 + 356), n8, xd, nd, 0x1162cd4u);
    const uint32_t p2 = at<int32_t>(p1 + 344);
    const uint32_t p3 = at<int32_t>(p1 + 356);
    const float x27 = vusub(0.0f, 1.0f);
    const float x28 = vumul(fin(at<float>(p3 + 48)), x27);
    const float x29 = vumul(fin(at<float>(p3 + 52)), x27);
    const float x30 = vumul(fin(at<float>(p3 + 56)), x27);
    const float x31 = vusub(x3, x3);
    q128 q4 = at<q128>(p3);
    q128 q5 = at<q128>(p3 + 16);
    q128 q6 = at<q128>(p3 + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w4 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q6.lo | w1 << 32;
    const uint64_t w7 = q6.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q6.hi | w2 << 32;
    const uint64_t w9 = q6.hi >> 32 | w2 >> 32 << 32;
    const float x32 = asfloat((uint32_t)w3);
    const float x33 = asfloat((uint32_t)(w3 >> 32));
    const float x34 = asfloat((uint32_t)w6);
    const float x35 = asfloat((uint32_t)(w6 >> 32));
    const float x36 = asfloat((uint32_t)w4);
    const float x37 = asfloat((uint32_t)(w4 >> 32));
    const float x38 = asfloat((uint32_t)w7);
    const float x39 = asfloat((uint32_t)(w7 >> 32));
    const float x40 = asfloat((uint32_t)w5);
    const float x41 = asfloat((uint32_t)(w5 >> 32));
    const float x42 = asfloat((uint32_t)w8);
    const float x43 = asfloat((uint32_t)(w8 >> 32));
    const float x44 = vuadd(vuadd(vuadd(vumul(fin(x35), x28), vumul(fin(x39), x29)), vumul(fin(x43), x30)), vumul(1.0f, x31));
    at<float>(p2) = x32;
    at<float>(p2 + 4) = x33;
    at<float>(p2 + 8) = x34;
    at<float>(p2 + 12) = x35;
    at<float>(p2 + 16) = x36;
    at<float>(p2 + 20) = x37;
    at<float>(p2 + 24) = x38;
    at<float>(p2 + 28) = x39;
    at<float>(p2 + 32) = x40;
    at<float>(p2 + 36) = x41;
    at<float>(p2 + 40) = x42;
    at<float>(p2 + 44) = x43;
    at<float>(p2 + 48) = vuadd(vuadd(vuadd(vumul(fin(x32), x28), vumul(fin(x36), x29)), vumul(fin(x40), x30)), vumul(0.0f, x31));
    at<float>(p2 + 52) = vuadd(vuadd(vuadd(vumul(fin(x33), x28), vumul(fin(x37), x29)), vumul(fin(x41), x30)), vumul(0.0f, x31));
    at<float>(p2 + 56) = vuadd(vuadd(vuadd(vumul(fin(x34), x28), vumul(fin(x38), x29)), vumul(fin(x42), x30)), vumul(0.0f, x31));
    at<float>(p2 + 60) = vuadd(vusub(x44, x44), 1.0f);
    const int32_t n9 = at<int32_t>(p1 + 348);
    const int32_t n10 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    float x45{};
    slot::iosCopyMatrix(n9, n10, x45, nd, 0x1162d5cu);
    const uint32_t p4 = at<int32_t>(p1 + 364);
    const uint32_t p5 = at<int32_t>(p1 + 360);
    const uint32_t p6 = at<int32_t>(p1 + 344);
    const float x46 = fin(at<float>(p6));
    const float x47 = fin(at<float>(p6 + 4));
    const float x48 = fin(at<float>(p6 + 8));
    const float x49 = fin(at<float>(p6 + 12));
    const float x50 = fin(at<float>(p6 + 16));
    const float x51 = fin(at<float>(p6 + 20));
    const float x52 = fin(at<float>(p6 + 24));
    const float x53 = fin(at<float>(p6 + 28));
    const float x54 = fin(at<float>(p6 + 32));
    const float x55 = fin(at<float>(p6 + 36));
    const float x56 = fin(at<float>(p6 + 40));
    const float x57 = fin(at<float>(p6 + 44));
    const float x58 = fin(at<float>(p6 + 48));
    const float x59 = fin(at<float>(p6 + 52));
    const float x60 = fin(at<float>(p6 + 56));
    const float x61 = fin(at<float>(p6 + 60));
    const float x62 = fin(at<float>(p5));
    const float x63 = fin(at<float>(p5 + 4));
    const float x64 = fin(at<float>(p5 + 8));
    const float x65 = fin(at<float>(p5 + 12));
    const float x66 = fin(at<float>(p5 + 16));
    const float x67 = fin(at<float>(p5 + 20));
    const float x68 = fin(at<float>(p5 + 24));
    const float x69 = fin(at<float>(p5 + 28));
    const float x70 = fin(at<float>(p5 + 32));
    const float x71 = fin(at<float>(p5 + 36));
    const float x72 = fin(at<float>(p5 + 40));
    const float x73 = fin(at<float>(p5 + 44));
    const float x74 = fin(at<float>(p5 + 48));
    const float x75 = fin(at<float>(p5 + 52));
    const float x76 = fin(at<float>(p5 + 56));
    const float x77 = fin(at<float>(p5 + 60));
    const float x78 = vuadd(vuadd(vuadd(vumul(x49, x62), vumul(x53, x63)), vumul(x57, x64)), vumul(x61, x65));
    const float x79 = vuadd(vuadd(vuadd(vumul(x46, x70), vumul(x50, x71)), vumul(x54, x72)), vumul(x58, x73));
    at<float>(p4) = vuadd(vuadd(vuadd(vumul(x46, x62), vumul(x50, x63)), vumul(x54, x64)), vumul(x58, x65));
    at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(x47, x62), vumul(x51, x63)), vumul(x55, x64)), vumul(x59, x65));
    at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(x48, x62), vumul(x52, x63)), vumul(x56, x64)), vumul(x60, x65));
    at<float>(p4 + 12) = x78;
    at<float>(p4 + 16) = vuadd(vuadd(vuadd(vumul(x46, x66), vumul(x50, x67)), vumul(x54, x68)), vumul(x58, x69));
    at<float>(p4 + 20) = vuadd(vuadd(vuadd(vumul(x47, x66), vumul(x51, x67)), vumul(x55, x68)), vumul(x59, x69));
    at<float>(p4 + 24) = vuadd(vuadd(vuadd(vumul(x48, x66), vumul(x52, x67)), vumul(x56, x68)), vumul(x60, x69));
    at<float>(p4 + 28) = vuadd(vuadd(vuadd(vumul(x49, x66), vumul(x53, x67)), vumul(x57, x68)), vumul(x61, x69));
    at<float>(p4 + 32) = x79;
    at<float>(p4 + 36) = vuadd(vuadd(vuadd(vumul(x47, x70), vumul(x51, x71)), vumul(x55, x72)), vumul(x59, x73));
    at<float>(p4 + 40) = vuadd(vuadd(vuadd(vumul(x48, x70), vumul(x52, x71)), vumul(x56, x72)), vumul(x60, x73));
    at<float>(p4 + 44) = vuadd(vuadd(vuadd(vumul(x49, x70), vumul(x53, x71)), vumul(x57, x72)), vumul(x61, x73));
    at<float>(p4 + 48) = vuadd(vuadd(vuadd(vumul(x46, x74), vumul(x50, x75)), vumul(x54, x76)), vumul(x58, x77));
    at<float>(p4 + 52) = vuadd(vuadd(vuadd(vumul(x47, x74), vumul(x51, x75)), vumul(x55, x76)), vumul(x59, x77));
    at<float>(p4 + 56) = vuadd(vuadd(vuadd(vumul(x48, x74), vumul(x52, x75)), vumul(x56, x76)), vumul(x60, x77));
    at<float>(p4 + 60) = vuadd(vuadd(vuadd(vumul(x49, x74), vumul(x53, x75)), vumul(x57, x76)), vumul(x61, x77));
    vu.set(31, x26);
    vu.set(99, x78);
    vu.set(104, x79);
    vu.set(115, x31);
    r_f0 = x45;
    return p6;
}

// set_camera_obj_screen_size (0x1162df0)
void set_camera_obj_screen_size(gptr<S6257> p1, int32_t n1, int32_t n2)
{
    set_screen_size(p1->i32_0250, n1, n2);
}

// update_camera_obj (0x1162e30)
int32_t update_camera_obj(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    create_original_view_matrix((uint32_t)p1 + 528, (uint32_t)p1 + 480, (uint32_t)p1 + 496, (uint32_t)p1 + 512, fr);
    uint32_t nd{};
    float xd{};
    slot::update_clip_screen(p1->i32_0250, fr, xd, nd, 0x1162e5cu);
    update_transform_matrix_set(p1->p_0254, p1, p1->i32_0250);
    float x1{};
    const int32_t n1 = manager_sub_01162BC0(p1, sp, x1);
    r_f0 = x1;
    return n1;
}

// set_camera_direction (0x1162e90)
void set_camera_direction(gptr<S1105> p1, gptr<S6270> p2)
{
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = p2->f32_000c;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    p1->f32_01f0 = vumul(x1, x5);
    p1->f32_01f4 = vumul(x2, x5);
    p1->f32_01f8 = vumul(x3, x5);
    p1->f32_01fc = x4;
}

// set_camera_up_direction (0x1162ec0)
void set_camera_up_direction(gptr<S1105> p1, gptr<S1105> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = p2->f32_000c;
    const float x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x6 = vursqrt(1.0f, x5);
    p1->f32_0200 = vumul(x1, x6);
    p1->f32_0204 = vumul(x2, x6);
    p1->f32_0208 = vumul(x3, x6);
    p1->f32_020c = x4;
    vu.set(31, x5);
}

// create_original_view_matrix (0x1162f20)
void create_original_view_matrix(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    iosSetCameraMatrix(n1, n2, n3, n4, sp);
}

// manager_sub_01162F38 (0x1162f38)
int32_t manager_sub_01162F38(uint32_t p1)
{
    lib::memset(p1, 0, 124);
    at<int32_t>(p1 + 4) = 1;
    at<int32_t>(p1 + 60) = -1;
    return GetLayoutObjWorkSize(p1);
}

// manager_sub_01162F78 (0x1162f78)
int32_t manager_sub_01162F78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = dynamic_cast_to_camera_obj(p1);
    if (n1 == 0)
        return n1;
    tick(8);
    isysFlushISYSLetterObj(n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    check_free_clip_screen(n1 + 592, 0, 0, 0, 0, 0, 0, 0, 0.0f, fr);
    return check_free_transform_matrix_set(n1 + 596, 0, 0, 0, 0, 0, 0, 0, sp);
}

// manager_sub_01162FD8 (0x1162fd8)
int32_t manager_sub_01162FD8(gptr<S5525> p1, gptr<S2578> p2, gptr<S6289> p3, gptr<S6289> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{};
    gptr<S9885> p5{};
    q128 q1{}, q2{};
    uint64_t w2{}, w3{};
    float x4{}, x5{}, x6{}, x7{};
    gptr<S5526> p6{};
    n1 = is_have_region_camera_region(p3, fr);
    if (n1 != 1)
        n2 = 0;
    else
    {
        p5 = p3->p_0014;
        if (p4 == 0)
        {
            q1 = p2->q_0090;
            w2 = q1.lo;
            w1 = q1.hi;
        }
        else
        {
            if (!(p3->i32_0010 != p4->i32_0010))
            {
                at<float>(fr + 32) = p5->f32_0014;
                at<float>(fr + 36) = p5->f32_0014;
                x4 = p5->f32_0014;
                at<int32_t>(fr + 44) = 0;
                at<float>(fr + 40) = x4;
                w3 = at<uint64_t>(fr + 40);
                at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                at<uint64_t>(fr + 24) = w3;
                x3 = p2->f32_009c;
                x1 = vuadd(fin(p2->f32_0094), fin(at<float>(fr + 20)));
                x2 = vuadd(fin(p2->f32_0098), fin(at<float>(fr + 24)));
                at<float>(fr) = vuadd(fin(p2->f32_0090), fin(at<float>(fr + 16)));
                at<float>(fr + 4) = x1;
                at<float>(fr + 8) = x2;
                at<float>(fr + 12) = x3;
                n3 = p3->i32_0004;
                goto L_1163084;
            }
            q2 = p2->q_0090;
            w2 = q2.lo;
            w1 = q2.hi;
        }
        at<q128>(fr) = q128{w2, w1};
        n3 = p3->i32_0004;
L_1163084:;
        if (n3 == 40)
        {
            n4 = 3;
            p6 = p2->p_0134;
            x5 = at<float>(fr);
            x6 = at<float>(fr + 4);
        }
        else if (n3 >= 41)
        {
            if (n3 == 41)
            {
                n4 = 2;
                p6 = p2->p_0134;
                x5 = 2.0f;
                x6 = at<float>(fr);
                x7 = at<float>(fr + 4);
                goto L_1163140;
            }
            if (n3 != 42)
            {
                n2 = 0;
                goto L_1163150;
            }
            p6 = p2->p_0134;
            n4 = 1;
            x5 = at<float>(fr);
            x6 = at<float>(fr + 4);
        }
        else
        {
            if (n3 != 39)
            {
                n2 = 0;
                goto L_1163150;
            }
            p6 = p2->p_0134;
            n4 = 0;
            x5 = at<float>(fr);
            x6 = at<float>(fr + 4);
        }
        x7 = at<float>(fr + 8);
L_1163140:;
        vu.hset(2, w1);
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        n2 = IsInsideOfRegion(n4, p1, p6, (uint32_t)p3 + 32, x5, x6, x7, fr);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        w1 = vu.hget(2);
    }
L_1163150:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n2;
}

// disp_camera_region (0x1163170)
float disp_camera_region(gptr<S6289> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n16{}, n14{}, n11{}, n12{}, n13{}, n15{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x32{}, x31{}, x29{}, x30{}, x33{}, xd{}, x34{}, x35{};
    uint32_t nd{}, p2{}, p4{}, p5{}, p6{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    gptr<S9885> p3{};
    tick(8);
    n3 = is_have_region_camera_region(p1, fr);
    if (n3 != 1)
    {
        vu.hset(2, w1);
        return x2;
    }
    n4 = p1->i32_0010;
    at<int32_t>(fr) = 0;
    at<float>(fr + 4) = 1.0f;
    at<float>(fr + 8) = 1.0f;
    at<float>(fr + 12) = x1;
    at<float>(fr + 16) = 1.0f;
    at<float>(fr + 20) = 0.19999999f;
    at<float>(fr + 24) = 0.19999999f;
    at<float>(fr + 28) = x1;
    at<float>(fr + 36) = 1.0f;
    at<float>(fr + 40) = 0.19999999f;
    at<float>(fr + 44) = x1;
    at<float>(fr + 32) = 0.19999999f;
    p2 = slot::GetLayoutClass(n4, fr, x2, nd, 0x1163210u);
    x3 = p1->f32_0020;
    x4 = p1->f32_0024;
    x5 = p1->f32_0028;
    x6 = p1->f32_002c;
    x7 = vx::mul(x3, x3);
    x8 = vx::mul(x4, x4);
    x9 = vx::mul(x5, x5);
    x10 = vx::mul(x4, x3);
    x11 = vx::mul(x5, x4);
    x12 = vx::mul(x6, x5);
    x13 = vx::mul(x3, x6);
    x14 = vx::mul(x5, x3);
    x15 = vx::mul(x6, x4);
    x16 = vx::mul(x3, x5);
    x17 = vx::mul(x4, x6);
    x18 = vx::sub(1.0f, 1.0f);
    x19 = vx::add(1.0f, 1.0f);
    x20 = vx::mul(vx::sub(x14, x15), x19);
    x21 = vx::mul(vx::add(x11, x13), x19);
    x22 = vx::add(vx::mul(vx::sub(vx::sub(0.0f, x7), x8), x19), 1.0f);
    at<float>(fr + 48) = x20;
    at<float>(fr + 52) = x21;
    at<float>(fr + 56) = x22;
    at<float>(fr + 60) = x18;
    n5 = n2 >= 3 ? 2 : n2;
    if (n5 > 0)
    {
        n6 = 0;
        for (;;)
        {
            tick(32);
            if (n6 != 0)
            {
                q1 = at<q128>(fr + 16);
                w2 = q1.lo;
                w1 = q1.hi;
            }
            else
            {
                q2 = at<q128>(fr);
                w2 = q2.lo;
                w1 = q2.hi;
            }
            at<q128>(fr + 64) = q128{w2, w1};
            if (n6 != 0)
            {
                p3 = p1->p_0014;
                at<float>(fr + 112) = p3->f32_0014;
                at<float>(fr + 116) = p3->f32_0014;
                x2 = p3->f32_0014;
                at<int32_t>(fr + 124) = 0;
                at<float>(fr + 120) = x2;
                w3 = at<uint64_t>(fr + 120);
                at<uint64_t>(fr + 96) = at<uint64_t>(fr + 112);
                at<uint64_t>(fr + 104) = w3;
                p4 = p2 + 144;
                x19 = at<float>(p4 + 12);
                p5 = fr + 96;
                x20 = at<float>(p5);
                x21 = at<float>(p5 + 4);
                x22 = at<float>(p5 + 8);
                x18 = at<float>(p5 + 12);
                x7 = vx::add(at<float>(p4), x20);
                x8 = vx::add(at<float>(p4 + 4), x21);
                x9 = vx::add(at<float>(p4 + 8), x22);
                p6 = fr + 80;
                at<float>(p6) = x7;
                at<float>(p6 + 4) = x8;
                at<float>(p6 + 8) = x9;
                at<float>(p6 + 12) = x19;
            }
            else
            {
                q3 = at<q128>(p2 + 144);
                at<q128>(fr + 80) = q3;
                w1 = q3.hi;
            }
            n7 = p1->i32_0004;
            if (n7 == 40)
            {
                n8 = 3;
                n9 = at<int32_t>(p2 + 308);
                x23 = at<float>(fr + 80);
                x24 = at<float>(fr + 84);
                x25 = at<float>(fr + 88);
            }
            else if (n7 >= 41)
            {
                if (n7 != 41)
                {
                    if (n7 == 42)
                    {
                        n10 = at<int32_t>(p2 + 308);
                        x26 = at<float>(fr + 80);
                        x27 = at<float>(fr + 84);
                        x28 = at<float>(fr + 88);
                        vu.hset(2, w1);
                        vu.set(16, x3);
                        vu.set(17, x4);
                        vu.set(18, x5);
                        vu.set(19, x6);
                        vu.set(20, x7);
                        vu.set(21, x8);
                        vu.set(22, x9);
                        vu.set(23, x19);
                        vu.set(24, x20);
                        vu.set(25, x21);
                        vu.set(26, x22);
                        vu.set(27, x18);
                        vu.set(28, x10);
                        vu.set(29, x11);
                        vu.set(30, x12);
                        vu.set(31, x13);
                        vu.set(32, x14);
                        vu.set(33, x15);
                        vu.set(34, x16);
                        vu.set(35, x17);
                        tick(8);
                        x2 = DEBUG_disp_region_object(1, n10, (uint32_t)p1 + 32, fr + 64, n1, x26, x27, x28, x29, x30, x31, x32, x33, fr);
                        x3 = vu.get(16);
                        x4 = vu.get(17);
                        x5 = vu.get(18);
                        x6 = vu.get(19);
                        x7 = vu.get(20);
                        x8 = vu.get(21);
                        x9 = vu.get(22);
                        x19 = vu.get(23);
                        x20 = vu.get(24);
                        x21 = vu.get(25);
                        x22 = vu.get(26);
                        x18 = vu.get(27);
                        x10 = vu.get(28);
                        x11 = vu.get(29);
                        x12 = vu.get(30);
                        x13 = vu.get(31);
                        x14 = vu.get(32);
                        x15 = vu.get(33);
                        x16 = vu.get(34);
                        x17 = vu.get(35);
                        w1 = vu.hget(2);
                        goto L_11633b4;
                    }
                    goto L_11633b4;
                }
                n8 = 2;
                n9 = at<int32_t>(p2 + 308);
                x23 = 2.0f;
                x24 = at<float>(fr + 80);
                x25 = at<float>(fr + 84);
            }
            else
            {
                if (n7 != 39)
                    goto L_11633b4;
                n9 = at<int32_t>(p2 + 308);
                n8 = 0;
                x23 = at<float>(fr + 80);
                x24 = at<float>(fr + 84);
                x25 = at<float>(fr + 88);
            }
            vu.hset(2, w1);
            vu.set(16, x3);
            vu.set(17, x4);
            vu.set(18, x5);
            vu.set(19, x6);
            vu.set(20, x7);
            vu.set(21, x8);
            vu.set(22, x9);
            vu.set(23, x19);
            vu.set(24, x20);
            vu.set(25, x21);
            vu.set(26, x22);
            vu.set(27, x18);
            vu.set(28, x10);
            vu.set(29, x11);
            vu.set(30, x12);
            vu.set(31, x13);
            vu.set(32, x14);
            vu.set(33, x15);
            vu.set(34, x16);
            vu.set(35, x17);
            tick(8);
            x2 = DEBUG_disp_region_object(n8, n9, (uint32_t)p1 + 32, fr + 64, n1, x23, x24, x25, x29, x30, x31, x32, x33, fr);
            x3 = vu.get(16);
            x4 = vu.get(17);
            x5 = vu.get(18);
            x6 = vu.get(19);
            x7 = vu.get(20);
            x8 = vu.get(21);
            x9 = vu.get(22);
            x19 = vu.get(23);
            x20 = vu.get(24);
            x21 = vu.get(25);
            x22 = vu.get(26);
            x18 = vu.get(27);
            x10 = vu.get(28);
            x11 = vu.get(29);
            x12 = vu.get(30);
            x13 = vu.get(31);
            x14 = vu.get(32);
            x15 = vu.get(33);
            x16 = vu.get(34);
            x17 = vu.get(35);
            w1 = vu.hget(2);
L_11633b4:;
            if (n6 + 1 >= n5)
                break;
            n6 += 1;
        }
    }
    if (n5 <= 0)
    {
        vu.hset(2, w1);
        return x2;
    }
    n16 = at<int32_t>(p2 + 308);
    vu.set(16, x3);
    vu.set(17, x4);
    vu.set(18, x5);
    vu.set(19, x6);
    vu.set(20, x7);
    vu.set(21, x8);
    vu.set(22, x9);
    vu.set(23, x19);
    vu.set(24, x20);
    vu.set(25, x21);
    vu.set(26, x22);
    vu.set(27, x18);
    vu.set(28, x10);
    vu.set(29, x11);
    vu.set(30, x12);
    vu.set(31, x13);
    vu.set(32, x14);
    vu.set(33, x15);
    vu.set(34, x16);
    vu.set(35, x17);
    vu.hset(2, w1);
    slot::dyn(linkjal<0x11633e0u>(), n16, fr + 32, n1, n11, n12, n13, n14, n15, 0.29999998f, x34, x35, x29, x30, x31, x32, x33, fr, xd, 0x11633e8u);
    slot::dyn(linkjal<0x1163408u>(), at<int32_t>(p2 + 308), fr + 48, fr + 32, n1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, 0.5f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, 0x1163410u);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return x2;
}

// constructor_camera_region (0x1163448)
int32_t constructor_camera_region(gptr<S6294> p1)
{
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->u64_0008 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    return -1;
}

// create_and_init_camera_region (0x1163470)
int32_t create_and_init_camera_region(int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n5, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x11634b4u);
    tick(8);
    manager_sub_01163958(n8, n1, n2, w1, n3, n4);
    return n8;
}

// check_free_camera_region (0x1163500)
float check_free_camera_region(gptr<S6299> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return x1;
    uint32_t nd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1163524u);
    p1->i32_0000 = 0;
    return x1;
}

// doit_camera_region (0x1163538)
uint64_t doit_camera_region(gptr<S6289> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0010, fr, xd, nd, 0x116355cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 316));
    p1->q_0020 = q1;
    uint64_t w1{};
    if (n1 == 0)
    {
        w1 = q1.lo;
        vu.hset(2, q1.hi);
        return w1;
    }
    vu.hset(2, q1.hi);
    const int32_t n2 = is_parent_obj_boss_camera_region(p1);
    if (n2 != 1)
    {
        w1 = sx64(n2);
        vu.hset(2, q1.hi);
        return w1;
    }
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1163590u);
    at<int32_t>(p2 + 428) = at<int32_t>(p3 + 428);
    const gptr<S9885> p4 = p1->p_0014;
    if (p4->i32_0008 != 2)
    {
        w1 = sx64(p4);
        vu.hset(2, q1.hi);
        return w1;
    }
    slot::DivQuaternion(fr, (uint32_t)p1 + 32, at<int32_t>(p3 + 316), fr, xd, nd, 0x11635c0u);
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x11635c8u);
    const float x1 = fin(at<float>(p5 + 1136));
    const float x2 = fin(at<float>(p5 + 1140));
    const float x3 = fin(at<float>(p5 + 1144));
    const float x4 = fin(at<float>(p5 + 1148));
    const float x5 = fin(at<float>(fr));
    const float x6 = fin(at<float>(fr + 4));
    const float x7 = fin(at<float>(fr + 8));
    const float x8 = fin(at<float>(fr + 12));
    p1->f32_0020 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0024 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0028 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_002c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    w1 = sx64(p5 + 1136);
    vu.hset(2, q1.hi);
    return w1;
}

// is_clear_camera_region_condition (0x1163618)
int32_t is_clear_camera_region_condition(gptr<S5525> p1, gptr<S6289> p2, gptr<S6289> p3, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n3 = slot::GetLayoutClass(p2->i32_0010, fr, xd, nd, 0x116365cu);
    n4 = is_parent_obj_boss_camera_region(p2);
    if (n4 == 0 || n2 == 1)
    {
        n5 = manager_sub_01162FD8(p1, n3, p2, p3, fr);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        w1 = vu.hget(2);
        if (n5 != 1)
            n6 = 0;
        else
        {
            n7 = p2->p_0014->i32_000c;
            if (n7 != 10000)
            {
                if (n7 != 10001)
                {
                    n6 = 0;
                    goto L_1163728;
                }
                n8 = GetLayoutParentObj(n3);
                if (n8 == 0)
                {
                    n6 = 0;
                    goto L_1163724;
                }
                p4 = slot::GetLayoutClass(n8, fr, xd, nd, 0x11636ccu);
                p5 = at<int32_t>(p4 + 308);
                x4 = at<float>(p5 + 4);
                x5 = at<float>(p5 + 8);
                x6 = at<float>(p5 + 12);
                x7 = p1->f32_0004;
                x8 = p1->f32_0008;
                p6 = fr;
                at<float>(p6) = vusub(fin(at<float>(p5)), fin(p1->f32_0000));
                at<float>(p6 + 4) = vusub(fin(x4), fin(x7));
                at<float>(p6 + 8) = vusub(fin(x5), fin(x8));
                at<float>(p6 + 12) = x6;
                n9 = slot::get_camera_direction(n1, xd, nd, 0x11636e8u);
                p7 = fr;
                x1 = at<float>(p7 + 4);
                x2 = at<float>(p7 + 8);
                x3 = at<float>(p7 + 12);
                x9 = vuadd(0.0f, 1.0f);
                x10 = vumul(fin(x1), fin(at<float>(n9 + 4)));
                x11 = vumul(fin(x2), fin(at<float>(n9 + 8)));
                w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(at<float>(n9 + 12))) << 32;
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p7)), fin(at<float>(n9)))), vumul(x9, x10)), vumul(x9, x11))) | 0))) > 0.0f)
                {
                    n6 = 0;
                    goto L_1163728;
                }
            }
            n6 = 1;
        }
L_1163724:;
    }
    else
        n6 = 0;
L_1163728:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n6;
}

// is_have_region_camera_region (0x11638b8)
int32_t is_have_region_camera_region(gptr<S6289> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1 == 0 || p1->p_0014 == 0 ? 0 : 1;
    const int32_t n2 = n1 == 0 ? int32_t(-1) : int32_t(p1->i32_0000);
    int32_t n3{};
    if (n2 != 0)
    {
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0010, fr, xd, nd, 0x11638f0u);
    q128 q1 = at<q128>(p2 + 144);
    at<q128>(fr) = q1;
    if (fin(at<float>(fr)) < 0.0f)
        at<float>(fr) = 0.0f;
    if (fin(at<float>(fr + 4)) < 0.0f)
        at<float>(fr + 4) = 0.0f;
    if (fin(at<float>(fr + 8)) < 0.0f)
        at<float>(fr + 8) = 0.0f;
    vu.hset(3, q1.hi);
    const int32_t n4 = GAMEUTIL_is_nearly_equal_zero3D(fr, 0.0009999999f, xd);
    if (n4 != 0)
    {
        w1 = q1.hi;
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    w1 = q1.hi;
    n3 = 1;
    vu.hset(3, w1);
    return n3;
}

// init_col_attr_table_segment (0x1163970)
int32_t init_col_attr_table_segment(gptr<S6322> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n6 = g::i32_0118fe58;
    if (n6 == 0)
    {
        const int32_t n7 = p1->i32_000c;
        const int32_t n8 = p1->i32_0010;
        g::i32_0118fe54 = n7;
        uint32_t nd{};
        float xd{};
        n6 = slot::iosMallocAlign(g::a_001e0c88, n7 << 2, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x11639e4u);
        const int32_t n9 = g::i32_0118fe54;
        g::i32_0118fe58 = n6;
        if (n9 > 0)
        {
            uint32_t p2 = n8 + 8;
            int32_t n10 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                lib::memset(fr, 0, 60);
                tick(8);
                const int32_t n11 = initLayoutObjVU0Secure(g::a_01196ae0, g::a_001e0c88, 0, fr, fr);
                const uint32_t n12 = at<int32_t>(p2);
                const int32_t n13 = n12 & 0x3ffffu;
                const uint32_t p3 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n13));
                const int32_t n14 = g::i32_001e0ed4;
                int32_t n15{};
                if (p3 == 0)
                    n15 = 0;
                else if (p3 == n14)
                    n15 = 0;
                else
                    n15 = at<int32_t>(p3 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                tick(8);
                const int32_t n16 = create_and_init_camera_region(1, 0, at<uint64_t>(p2 - 8), n11, n15, g::a_001e0c88, p3, 0, fr);
                at<int32_t>((n10 << 2) + g::i32_0118fe58) = n16;
                const bool b1 = n10 + 1 < g::i32_0118fe54;
                if (!b1)
                {
                    n6 = (int32_t)(b1);
                    break;
                }
                p2 += 16;
                n10 += 1;
            }
        }
        return n6;
    }
    trap(0x11639acu);
    return n6;
}

// is_this_camera_region_alive (0x1163ad8)
int32_t is_this_camera_region_alive(gptr<S6289> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n14{}, n15{}, n16{};
    uint32_t p2{}, n12{}, n13{};
    if (p1 != 0)
    {
        n2 = 19052432;
        n3 = 0;
        for (;;)
        {
            if ((uint32_t)p1 == at<int32_t>(n2))
            {
                n4 = p1;
                break;
            }
            if (n3 + 1 >= 50)
            {
                n5 = g::i32_0118fe54;
                if (n5 > 0)
                {
                    p2 = g::i32_0118fe58;
                    n6 = at<int32_t>(p2);
                    n7 = 0;
                    for (;;)
                    {
                        if ((uint32_t)p1 == n6)
                            return p1;
                        if (n7 + 1 >= n5)
                            break;
                        n6 = at<int32_t>(p2 + 4);
                        p2 += 4;
                        n7 += 1;
                    }
                }
                if (n1 == -1)
                    goto L_1163c24;
                n2 = 19052432;
                n9 = 0;
                for (;;)
                {
                    n10 = get_manage_object_id_camera_region(at<int32_t>(n2));
                    if (n1 == n10)
                    {
                        n4 = at<int32_t>(n2);
                        goto L_1163ba4;
                    }
                    if (n9 + 1 >= 50)
                        break;
                    n2 += 4;
                    n9 += 1;
                }
                if (g::i32_0118fe54 <= 0)
                    goto L_1163c24;
                n11 = 0;
                n12 = g::i32_0118fe58;
                for (;;)
                {
                    n13 = n11 << 2;
                    n14 = get_manage_object_id_camera_region(at<int32_t>(n13 + n12));
                    if (n1 == n14)
                        break;
                    n15 = g::i32_0118fe54;
                    if (n11 + 1 >= n15)
                        goto L_1163c24;
                    n11 += 1;
                    n12 = at<int32_t>(g::a_0118fe58);
                }
                return at<int32_t>(n13 + at<int32_t>(g::a_0118fe58));
            }
            n2 += 4;
            n3 += 1;
        }
L_1163ba4:;
        n16 = is_have_region_camera_region(n4, fr);
        if (n16 != 1)
            return 0;
        return at<int32_t>(n2);
    }
L_1163c24:;
    return 0;
}

// init_camera_region_manager (0x1163c48)
void init_camera_region_manager()
{
    lib::memset(19052432, 0, 200);
}

// doit_camera_region_manager (0x1163c70)
uint64_t doit_camera_region_manager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2 = 19052432;
    int32_t n3 = g::i32_0122b790;
    int32_t n4 = 49;
    for (;;)
    {
        const uint64_t w1 = n3 == 0 ? sx64(n3) : doit_camera_region(n3, n1, fr);
        if (n4 - 1 < 0)
            return w1;
        n3 = at<int32_t>(n2 + 4);
        n2 += 4;
        n4 -= 1;
    }
}

// get_camera_region_resource_id_by_name (0x1163ce0)
int32_t get_camera_region_resource_id_by_name(gptr<S6324> p1, int32_t n1)
{
    if (p1 != 0)
    {
        uint32_t n2 = p1->i32_0000;
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
        int32_t n4{};
        if (p2 == 0)
            n4 = 0;
        else
            n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        int32_t n5 = 0;
        int32_t n6 = n4;
        for (;;)
        {
            const int32_t n7 = n2 & 0x3ffffu;
            const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
            const int32_t n8 = g::i32_001e0ed4;
            int32_t n9{};
            if (p3 == 0)
                n9 = 0;
            else
                n9 = p3 == n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
            if (n5 >= n9)
                break;
            const int32_t n10 = lib::strcmp(at<int32_t>(n4), n1);
            if (n10 == 0)
                return n6;
            n2 = p1->i32_0000;
            n5 += 1;
            n4 += 40;
            n6 += 40;
        }
    }
    return 0;
}

// add_object_animation_camera_region (0x1163e08)
int32_t add_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    if (n1 != 0 && n2 != 0)
    {
        n6 = 19052432;
        n7 = 0;
        while (at<int32_t>(n6) != 0)
        {
            tick(32);
            if (n7 + 1 >= 50)
                goto L_1163e74;
            n6 += 4;
            n7 += 1;
        }
        tick(8);
        n8 = create_and_init_camera_region(0, n3, 0ull, n1, n2, g::a_001e0c88, n4, n5, fr);
        at<int32_t>(n6) = n8;
        return 1;
    }
L_1163e74:;
    return 0;
}

// delete_object_animation_camera_region (0x1163e88)
float delete_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{};
    uint32_t p1{};
    float x2{};
    if (n1 != 0)
    {
        n8 = 19052432;
        n9 = 0;
        for (;;)
        {
            tick(32);
            p1 = at<int32_t>(n8);
            if (p1 != 0 && at<int32_t>(p1 + 16) == n1)
                break;
            if (n9 + 1 >= 50)
                goto L_1163edc;
            n8 += 4;
            n9 += 1;
        }
        tick(8);
        x2 = check_free_camera_region(n8, n1, n2, n3, n4, n5, n6, n7, x1, fr);
        return x2;
    }
L_1163edc:;
    return x1;
}

// get_apply_camera_region (0x1163ef0)
int32_t get_apply_camera_region(int32_t n1, int32_t n2, uint64_t w1, gptr<S6289> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 128;
    float x5 = g::f32_01196af8;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1163f50u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p3 = manager_sub_011641E0(n2, w1);
    int32_t n5 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(at<int32_t>(p3 + 20) + 16));
    int32_t n6 = 19052432;
    uint64_t w2 = q1.hi;
    int32_t n7 = 49;
    int32_t n8 = p3;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(n6);
        if (p4 != 0)
        {
            const int32_t n9 = at<int32_t>(p4 + 16);
            vu.hset(2, w2);
            const uint32_t p5 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1163facu);
            const uint32_t p6 = at<int32_t>(p4 + 20);
            const int32_t n10 = at<int32_t>(p6 + 16);
            if (n10 >= n5)
            {
                const uint32_t p7 = at<int32_t>(p5 + 308);
                const uint32_t p8 = fr;
                x1 = at<float>(p8 + 4);
                x2 = at<float>(p8 + 8);
                x3 = at<float>(p8 + 12);
                const float x6 = vusub(fin(at<float>(p8)), fin(at<float>(p7)));
                const float x7 = vusub(fin(x1), fin(at<float>(p7 + 4)));
                const float x8 = vusub(fin(x2), fin(at<float>(p7 + 8)));
                x4 = vusub(fin(x3), fin(at<float>(p7 + 12)));
                const float x9 = vumul(x7, x7);
                const float x10 = vumul(x8, x8);
                w2 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32;
                float x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), x10)) | 0));
                if (p4 == (uint32_t)p1)
                {
                    x11 = fin(x11) - 1.0f;
                    if (x11 < 0.0f)
                        x11 = 0.0f;
                }
                if (n5 < n10 || fin(x11) < fin(x5))
                {
                    vu.hset(2, w2);
                    vu.set(21, x1);
                    vu.set(22, x2);
                    vu.set(23, x3);
                    vu.set(31, x4);
                    const int32_t n11 = is_clear_camera_region_condition(fr, p4, p1, n3, n4, fr);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    w2 = vu.hget(2);
                    if (n11 == 1)
                    {
                        n5 = at<int32_t>(p6 + 16);
                        x5 = x11;
                        n8 = p4;
                    }
                }
            }
        }
        if (n7 - 1 < 0)
            break;
        n6 += 4;
        n7 -= 1;
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w2);
    return n8;
}

// disp_object_animation_camera_region_group (0x1164098)
int32_t disp_object_animation_camera_region_group(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        if (!(n3 != 0 && n1 != 1))
        {
            float x1{};
            int32_t n4{};
            if (n3 != 1)
            {
                x1 = 1.0f;
                n4 = 1;
            }
            else
            {
                x1 = 0.19999999f;
                n4 = 0;
            }
            int32_t n5 = 19052432;
            int32_t n6 = at<int32_t>(19052432);
            int32_t n7 = 49;
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    slot::disp_camera_region(n6, n4, n2, x1, fr, xd, nd, 0x1164134u);
                }
                if (n7 - 1 < 0)
                    break;
                n6 = at<int32_t>(n5 + 4);
                n5 += 4;
                n7 -= 1;
            }
        }
        const bool b1 = n3 + 1 < 2;
        if (!b1)
            return (int32_t)(b1);
        n3 += 1;
    }
}

// get_cur_total_object_animation_camera_region (0x1164188)
int32_t get_cur_total_object_animation_camera_region()
{
    int32_t n1 = 19052432;
    int32_t n2 = 0;
    int32_t n3 = 49;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n1) != 0 ? n2 + 1 : n2;
        if (n3 - 1 < 0)
            return n4;
        n1 += 4;
        n2 = n4;
        n3 -= 1;
    }
}

// manager_sub_011641E0 (0x11641e0)
int32_t manager_sub_011641E0(int32_t n1, uint64_t w1)
{
    uint64_t w2{};
    int32_t n2{}, n4{};
    uint32_t n3{}, p1{};
    if (n1 == 1)
    {
        w2 = w1 & 0x3f000000000ull;
        if (g::i32_0118fe54 > 0)
        {
            n2 = 0;
            n3 = g::i32_0118fe58;
            for (;;)
            {
                p1 = at<int32_t>((n2 << 2) + n3);
                if (!(w2 != at<uint64_t>(p1 + 8)))
                    break;
                if (n2 + 1 >= g::i32_0118fe54)
                    goto L_1164250;
                n2 += 1;
                n3 = g::i32_0118fe58;
            }
            n4 = manager_sub_01164260(p1);
            return n4;
        }
    }
L_1164250:;
    return 0;
}

// create_clip_screen (0x1164280)
int32_t create_clip_screen(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosMallocAlign(n1, 608, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x11642b8u);
    tick(8);
    set_screen_size(n9, n2, n3);
    tick(8);
    set_view_angle(n9, x1);
    int32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        set_scissor_screen_size(n9, n11, n2, n3);
        if (n10 + 1 >= 2)
            break;
        n11 = n10 + 1;
        n10 += 1;
    }
    slot::update_clip_screen(n9, fr, xd, nd, 0x1164308u);
    return n9;
}

// check_free_clip_screen (0x1164330)
float check_free_clip_screen(gptr<S6331> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return x1;
    uint32_t nd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1164354u);
    p1->i32_0000 = 0;
    return x1;
}

// set_screen_size (0x1164368)
void set_screen_size(gptr<S1939> p1, int32_t n1, int32_t n2)
{
    const float x1 = (float)n2;
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = fdiv(fdiv((float)n1, x1), 0.90909f);
    const int32_t n3 = getDispScreenWidth();
    const int32_t n4 = getDispScreenHeight();
    const int32_t n5 = getDrawScreenHeight();
    g::f32_0118fe68 = fdiv(fdiv(fdiv((float)asint(p1->f32_0000), (float)n3), fdiv(x1, (float)n4)) * (float)n5, 448.0f);
}

// set_screen_wide_and_progressive (0x1164468)
float set_screen_wide_and_progressive(int32_t n1, int32_t n2)
{
    float x1{};
    if (n1 == 0)
    {
        if (n2 != 0)
        {
            x1 = 0.75f;
            g::f32_0118fe64 = x1;
            return x1;
        }
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    if (n2 != 0)
    {
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    x1 = 1.3333333f;
    g::f32_0118fe64 = x1;
    return x1;
}

// get_dist_from_eye_to_screen (0x1164538)
int32_t get_dist_from_eye_to_screen(gptr<S6337> p1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = manager_sub_01164858(p1->i32_0004, p1->f32_000c, sp, x1);
    r_f0 = x1;
    return n1;
}

// create_original_clip_matrix (0x11645b0)
float create_original_clip_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    float x7{};
    iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x7);
    const float x8 = fin(g::f32_0118fe64);
    const float x9 = g::f32_0118fe68;
    const float x10 = fdiv(fdiv(5e+02f, fin(x7)), x8);
    iosUnitMatrix(p1);
    const float x11 = x6 - x5;
    p1->f32_0000 = fdiv(x10, (float)toint(fin(x2) * 1e+03f) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x10, 5e+02f) * x8, 0.90909f), fin(x9));
    const float x12 = fdiv(x6 * x5 * -2.0f, x11);
    p1->f32_0028 = fdiv(x6 + x5, x11);
    p1->f32_0038 = x12;
    return x12;
}

// update_clip_screen (0x1164710)
int32_t update_clip_screen(gptr<S1456> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{};
    manager_sub_01164858(p1->p_0004, p1->f32_000c, fr, x1);
    manager_sub_011648D0(p1, x1);
    manager_sub_011649C0(p1);
    float x2{};
    const int32_t n1 = manager_sub_01164A10(p1, x1, x2);
    r_f0 = x2;
    return n1;
}

// create_directX_projection_matrix (0x1164768)
float create_directX_projection_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1) * 0.5f;
    float x8{};
    iosGetTanf(x7 * fin(x2) * 0.017453292f, fr, x8);
    float x9{};
    iosGetTanf(x7 * 0.017453292f, fr, x9);
    const float x10 = fdiv(x6, x6 - x5);
    iosUnitMatrix(p1);
    p1->f32_0000 = fdiv(1.0f, fin(x8));
    p1->f32_0014 = fdiv(1.0f, fin(x9));
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0028 = x10;
    const float x11 = -x10 * x5;
    p1->f32_0038 = x11;
    return x11;
}

// manager_sub_01164858 (0x1164858)
int32_t manager_sub_01164858(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x2{};
    iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x2);
    r_f0 = fdiv(fdiv((float)n1 * 0.5f, fin(x2)), fin(g::f32_0118fe64));
    return 18415616;
}

// manager_sub_011648D0 (0x11648d0)
void manager_sub_011648D0(gptr<S1456> p1, float x1)
{
    const float x2 = (float)asint(p1->f32_0000);
    const float x3 = (float)asint(p1->f32_0004);
    manager_sub_01164AC0((uint32_t)p1 + 16, x2, x3, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 80, 128.0f, 128.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 144, 256.0f, 256.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 208, x2, x3, 5e+02f, 0.049999997f, 65535.0f);
}

// manager_sub_011649C0 (0x11649c0)
void manager_sub_011649C0(gptr<S1456> p1)
{
    manager_sub_01164BC0((uint32_t)p1 + 272, p1->p_0000, p1->p_0004);
    manager_sub_01164BC0((uint32_t)p1 + 336, 128, 128);
    manager_sub_01164BC0((uint32_t)p1 + 400, 256, 256);
}

// manager_sub_01164A10 (0x1164a10)
int32_t manager_sub_01164A10(int32_t n1, float x1, float &r_f0)
{
    uint32_t n2 = 464;
    int32_t n3 = n1 + 464;
    int32_t n4 = n1 + 480;
    int32_t n5 = 1;
    for (;;)
    {
        const float x2 = manager_sub_01164AC0(n4, (float)asint(at<float>(n3)), (float)asint(at<float>(n1 + 8 + n2)), x1, 0.049999997f, 65535.0f);
        n3 = n1 + (n2 + 4);
        if (n5 - 1 < 0)
        {
            r_f0 = x2;
            return n3;
        }
        n2 += 4;
        n4 += 64;
        n5 -= 1;
    }
}

// manager_sub_01164AC0 (0x1164ac0)
float manager_sub_01164AC0(gptr<S1456> p1, float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x5);
    const float x8 = fin(x3);
    const float x9 = g::f32_0118fe64;
    const float x10 = g::f32_0118fe68;
    iosUnitMatrix(p1);
    const float x11 = x7 - x6;
    p1->f32_0000 = fdiv(x8, fin(x1) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x8, fin(x2) * 0.5f) * fin(x9), 0.90909f), fin(x10));
    const float x12 = fdiv(x7 * x6 * -2.0f, x11);
    p1->f32_0028 = fdiv(x7 + x6, x11);
    p1->f32_0038 = x12;
    return x12;
}

// manager_sub_01164BC0 (0x1164bc0)
void manager_sub_01164BC0(gptr<S1456> p1, int32_t n1, int32_t n2)
{
    const float x1 = fin(g::f32_0118fe6c);
    iosUnitMatrix(p1);
    p1->f32_0000 = (float)n1 * 0.5f * x1;
    p1->f32_003c = 1.0f;
    p1->f32_0014 = -((float)n2 * 0.5f * x1);
    p1->f32_0028 = -8349872.5f;
    p1->f32_0038 = 8350127.5f;
    p1->f32_0034 = 2048.0f;
    p1->f32_0030 = 2048.0f;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_01161130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161130u); e.sf(0, nb::manager_sub_01161130(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01161130_0x1161130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01161130(m, c, r); }
void manager_sub_01161390_0x1161390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161390u); e.sf(0, nb::manager_sub_01161390(e.i(4), e.f(0), e.i(29))); }
void lift_d1::get_blend_sub_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161558u); e.si(2, nb::get_blend_sub_camera_lws_animation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void get_blend_sub_camera_lws_animation_0x1161558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_blend_sub_camera_lws_animation(m, c, r); }
void lift_d1::boot_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161858u); e.si(2, nb::boot_camera_lws_animation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void boot_camera_lws_animation_0x1161858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boot_camera_lws_animation(m, c, r); }
void disp_camera_lws_animation_debug_info_0x1161a08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161a08u); float r1; e.si(2, nb::disp_camera_lws_animation_debug_info(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_camera_lws_anime_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c08u); nb::constructor_camera_lws_anime_data(e.i(4)); }
void constructor_camera_lws_anime_data_0x1161c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_camera_lws_anime_data(m, c, r); }
void lift_d1::get_camera_lws_animation_param(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c80u); e.si(2, nb::get_camera_lws_animation_param(e.i(4))); }
void get_camera_lws_animation_param_0x1161c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_lws_animation_param(m, c, r); }
void a6ad::is_camera_lws_animation_using(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c88u); e.si(2, nb::is_camera_lws_animation_using(e.i(4))); }
void is_camera_lws_animation_using_0x1161c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_camera_lws_animation_using(m, c, r); }
void lift_d1::get_camera_lws_animation_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c98u); e.si(2, nb::get_camera_lws_animation_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void get_camera_lws_animation_data_0x1161c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_lws_animation_data(m, c, r); }
void get_interest_type_camera_lws_animation_data_0x1161e18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161e18u); e.si(2, nb::get_interest_type_camera_lws_animation_data(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a6ad::get_motion_data_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f50u); e.si(2, nb::get_motion_data_camera_lws_animation(e.i(4))); }
void get_motion_data_camera_lws_animation_0x1161f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_motion_data_camera_lws_animation(m, c, r); }
void a6ad::get_animation_class_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f68u); e.si(2, nb::get_animation_class_camera_lws_animation(e.i(4))); }
void get_animation_class_camera_lws_animation_0x1161f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_animation_class_camera_lws_animation(m, c, r); }
void lift_d1::get_boot_obj_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f70u); e.si(2, nb::get_boot_obj_camera_lws_animation(e.i(4))); }
void get_boot_obj_camera_lws_animation_0x1161f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_boot_obj_camera_lws_animation(m, c, r); }
void lift_d1::is_loop_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f78u); e.si(2, nb::is_loop_camera_lws_animation(e.i(4))); }
void is_loop_camera_lws_animation_0x1161f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_loop_camera_lws_animation(m, c, r); }
void a6ad::is_main_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f88u); e.si(2, nb::is_main_type_camera_lws_animation(e.i(4))); }
void is_main_type_camera_lws_animation_0x1161f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_main_type_camera_lws_animation(m, c, r); }
void lift_d1::is_sub_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fa0u); e.si(2, nb::is_sub_type_camera_lws_animation(e.i(4))); }
void is_sub_type_camera_lws_animation_0x1161fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_sub_type_camera_lws_animation(m, c, r); }
void a6ad::is_interest_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fb8u); e.si(2, nb::is_interest_type_camera_lws_animation(e.i(4))); }
void is_interest_type_camera_lws_animation_0x1161fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_interest_type_camera_lws_animation(m, c, r); }
void a6ad::is_fixed_point_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fd0u); e.si(2, nb::is_fixed_point_type_camera_lws_animation(e.i(4))); }
void is_fixed_point_type_camera_lws_animation_0x1161fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_fixed_point_type_camera_lws_animation(m, c, r); }
void lift_d1::is_main_type_camera_lws_animation_update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fe8u); e.si(2, nb::is_main_type_camera_lws_animation_update()); }
void is_main_type_camera_lws_animation_update_0x1161fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_main_type_camera_lws_animation_update(m, c, r); }
void lift_d1::reset_main_type_camera_lws_animation_update_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162018u); nb::reset_main_type_camera_lws_animation_update_flag(); }
void reset_main_type_camera_lws_animation_update_flag_0x1162018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_main_type_camera_lws_animation_update_flag(m, c, r); }
void lift_d1::get_camera_lws_animation_parameter_by_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162028u); e.si(2, nb::get_camera_lws_animation_parameter_by_name(e.i(4), e.i(5))); }
void get_camera_lws_animation_parameter_by_name_0x1162028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_lws_animation_parameter_by_name(m, c, r); }
void lift_d1::is_same_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162150u); e.si(2, nb::is_same_camera_lws_animation(e.i(4), e.i(5))); }
void is_same_camera_lws_animation_0x1162150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_same_camera_lws_animation(m, c, r); }
void lift_d1::get_main_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162190u); e.si(2, nb::get_main_type_camera_lws_animation()); }
void get_main_type_camera_lws_animation_0x1162190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_main_type_camera_lws_animation(m, c, r); }
void lift_d1::get_interest_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11621a8u); e.si(2, nb::get_interest_type_camera_lws_animation()); }
void get_interest_type_camera_lws_animation_0x11621a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_interest_type_camera_lws_animation(m, c, r); }
void lift_d1::get_fixed_point_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11621c0u); e.si(2, nb::get_fixed_point_type_camera_lws_animation()); }
void get_fixed_point_type_camera_lws_animation_0x11621c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_fixed_point_type_camera_lws_animation(m, c, r); }
void lift_d1::boot_camera_lws_animation_by_script(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11621d8u); e.si(2, nb::boot_camera_lws_animation_by_script(e.i(4), e.i(29))); }
void boot_camera_lws_animation_by_script_0x11621d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boot_camera_lws_animation_by_script(m, c, r); }
void lift_d1::stop_camera_lws_animation_geometry_pointer_reference(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162208u); e.si(2, nb::stop_camera_lws_animation_geometry_pointer_reference(e.i(4))); }
void stop_camera_lws_animation_geometry_pointer_reference_0x1162208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stop_camera_lws_animation_geometry_pointer_reference(m, c, r); }
void lift_d1::stop_camera_lws_animation_callback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162238u); nb::stop_camera_lws_animation_callback(e.i(4)); }
void stop_camera_lws_animation_callback_0x1162238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stop_camera_lws_animation_callback(m, c, r); }
void lift_d1::end_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162268u); e.sf(0, nb::end_camera_lws_animation(e.i(4), e.f(0), e.i(29))); }
void end_camera_lws_animation_0x1162268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation(m, c, r); }
void lift_d1::end_camera_lws_animation_by_paramID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162328u); e.si(2, nb::end_camera_lws_animation_by_paramID(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void end_camera_lws_animation_by_paramID_0x1162328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation_by_paramID(m, c, r); }
void lift_d1::init_camera_lws_animation_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11623f8u); nb::init_camera_lws_animation_manager(e.i(10), e.i(11), e.i(29)); }
void init_camera_lws_animation_manager_0x11623f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_camera_lws_animation_manager(m, c, r); }
void lift_d1::doit_camera_lws_animation_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162498u); e.si(2, nb::doit_camera_lws_animation_manager(e.i(4), e.i(5), e.f(12), e.i(29))); }
void doit_camera_lws_animation_manager_0x1162498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_lws_animation_manager(m, c, r); }
void lift_d1::add_camera_lws_animation_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162510u); nb::add_camera_lws_animation_segment(); }
void add_camera_lws_animation_segment_0x1162510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_camera_lws_animation_segment(m, c, r); }
void lift_d1::free_camera_lws_animation_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162518u); float r1; e.si(2, nb::free_camera_lws_animation_segment(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void free_camera_lws_animation_segment_0x1162518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::free_camera_lws_animation_segment(m, c, r); }
void lift_d1::manager_sub_01162570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162570u); e.sf(0, nb::manager_sub_01162570(e.i(4), e.i(5), e.i(6))); }
void manager_sub_01162570_0x1162570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162570(m, c, r); }
void lift_d1::manager_sub_01162618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162618u); e.sf(0, nb::manager_sub_01162618(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void manager_sub_01162618_0x1162618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162618(m, c, r); }
void lift_d1::manager_sub_01162748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162748u); e.sf(0, nb::manager_sub_01162748(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01162748_0x1162748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162748(m, c, r); }
void lift_d1::manager_sub_01162888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162888u); e.sf(0, nb::manager_sub_01162888(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01162888_0x1162888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162888(m, c, r); }
void lift_d1::manager_sub_01162918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162918u); nb::manager_sub_01162918(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void manager_sub_01162918_0x1162918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162918(m, c, r); }
void lift_d1::manager_sub_011629B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629b8u); e.si(2, nb::manager_sub_011629B8(e.i(4))); }
void manager_sub_011629B8_0x11629b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629B8(m, c, r); }
void lift_d1::manager_sub_011629E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629e8u); e.si(2, nb::manager_sub_011629E8(e.i(4))); }
void manager_sub_011629E8_0x11629e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629E8(m, c, r); }
void a6ad::manager_sub_01162A38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a38u); e.si(2, nb::manager_sub_01162A38()); }
void manager_sub_01162A38_0x1162a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01162A38(m, c, r); }
void lift_d1::create_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a70u); e.si(2, nb::create_camera_obj(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void create_camera_obj_0x1162a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_obj(m, c, r); }
void lift_d1::manager_sub_01162BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162bc0u); float r1; e.si(2, nb::manager_sub_01162BC0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01162BC0_0x1162bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162BC0(m, c, r); }
void lift_d1::set_camera_obj_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162df0u); nb::set_camera_obj_screen_size(e.i(4), e.i(5), e.i(6)); }
void set_camera_obj_screen_size_0x1162df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_obj_screen_size(m, c, r); }
void lift_d1::dynamic_cast_to_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e08u); e.si(2, nb::dynamic_cast_to_camera_obj(e.i(4))); }
void dynamic_cast_to_camera_obj_0x1162e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dynamic_cast_to_camera_obj(m, c, r); }
void lift_d1::update_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e30u); float r1; e.si(2, nb::update_camera_obj(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void update_camera_obj_0x1162e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_camera_obj(m, c, r); }
void lift_d1::set_camera_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e80u); e.sl(2, nb::set_camera_position(e.i(4), e.i(5))); }
void set_camera_position_0x1162e80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_position(m, c, r); }
void lift_d1::set_camera_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e90u); nb::set_camera_direction(e.i(4), e.i(5)); }
void set_camera_direction_0x1162e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_direction(m, c, r); }
void lift_d1::set_camera_up_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162ec0u); nb::set_camera_up_direction(e.i(4), e.i(5)); }
void set_camera_up_direction_0x1162ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_up_direction(m, c, r); }
void lift_d1::get_camera_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162ef0u); e.si(2, nb::get_camera_position(e.i(4))); }
void get_camera_position_0x1162ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_position(m, c, r); }
void lift_d1::get_camera_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162ef8u); e.si(2, nb::get_camera_direction(e.i(4))); }
void get_camera_direction_0x1162ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_direction(m, c, r); }
void lift_d1::get_camera_up_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f00u); e.si(2, nb::get_camera_up_direction(e.i(4))); }
void get_camera_up_direction_0x1162f00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_up_direction(m, c, r); }
void lift_d1::get_camera_obj_layout_class(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f08u); e.si(2, nb::get_camera_obj_layout_class(e.i(4))); }
void get_camera_obj_layout_class_0x1162f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_obj_layout_class(m, c, r); }
void lift_d1::get_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f10u); e.si(2, nb::get_clip_screen(e.i(4))); }
void get_clip_screen_0x1162f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_screen(m, c, r); }
void lift_d1::get_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f18u); e.si(2, nb::get_transform_matrix_set(e.i(4))); }
void get_transform_matrix_set_0x1162f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_transform_matrix_set(m, c, r); }
void lift_d1::create_original_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f20u); nb::create_original_view_matrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void create_original_view_matrix_0x1162f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_original_view_matrix(m, c, r); }
void lift_d1::manager_sub_01162F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f38u); e.si(2, nb::manager_sub_01162F38(e.i(4))); }
void manager_sub_01162F38_0x1162f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162F38(m, c, r); }
void manager_sub_01162F78_0x1162f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f78u); e.si(2, nb::manager_sub_01162F78(e.i(4), e.i(29))); }
void lift_d1::get_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162fd0u); e.si(2, nb::get_view_matrix(e.i(4))); }
void get_view_matrix_0x1162fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_matrix(m, c, r); }
void a11ad::manager_sub_01162FD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162fd8u); e.si(2, nb::manager_sub_01162FD8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01162FD8_0x1162fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_01162FD8(m, c, r); }
void disp_camera_region_0x1163170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163170u); e.sf(0, nb::disp_camera_region(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void a6ad::constructor_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163448u); e.si(2, nb::constructor_camera_region(e.i(4))); }
void constructor_camera_region_0x1163448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::constructor_camera_region(m, c, r); }
void lift_d1::create_and_init_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163470u); e.si(2, nb::create_and_init_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_and_init_camera_region_0x1163470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_and_init_camera_region(m, c, r); }
void lift_d1::check_free_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163500u); e.sf(0, nb::check_free_camera_region(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void check_free_camera_region_0x1163500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_free_camera_region(m, c, r); }
void a7ad::doit_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163538u); e.sl(2, nb::doit_camera_region(e.i(4), e.i(5), e.i(29))); }
void doit_camera_region_0x1163538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::doit_camera_region(m, c, r); }
void a11ad::is_clear_camera_region_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163618u); e.si(2, nb::is_clear_camera_region_condition(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void is_clear_camera_region_condition_0x1163618(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::is_clear_camera_region_condition(m, c, r); }
void lift_d1::get_manage_object_id_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163750u); e.si(2, nb::get_manage_object_id_camera_region(e.i(4))); }
void get_manage_object_id_camera_region_0x1163750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_manage_object_id_camera_region(m, c, r); }
void lift_d1::is_parent_obj_boss_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163788u); e.si(2, nb::is_parent_obj_boss_camera_region(e.i(4))); }
void is_parent_obj_boss_camera_region_0x1163788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_parent_obj_boss_camera_region(m, c, r); }
void lift_d1::get_priority_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11637d0u); e.si(2, nb::get_priority_camera_region(e.i(4))); }
void get_priority_camera_region_0x11637d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_priority_camera_region(m, c, r); }
void lift_d1::get_change_grace_time_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163808u); e.sf(0, nb::get_change_grace_time_camera_region(e.i(4))); }
void get_change_grace_time_camera_region_0x1163808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_change_grace_time_camera_region(m, c, r); }
void lift_d1::get_hit_region_ofst_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163848u); e.sf(0, nb::get_hit_region_ofst_camera_region(e.i(4))); }
void get_hit_region_ofst_camera_region_0x1163848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_hit_region_ofst_camera_region(m, c, r); }
void lift_d1::get_region_type_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163888u); e.si(2, nb::get_region_type_camera_region(e.i(4))); }
void get_region_type_camera_region_0x1163888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_region_type_camera_region(m, c, r); }
void lift_d1::is_have_region_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11638b8u); e.si(2, nb::is_have_region_camera_region(e.i(4), e.i(29))); }
void is_have_region_camera_region_0x11638b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_have_region_camera_region(m, c, r); }
void lift_d1::manager_sub_01163958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163958u); nb::manager_sub_01163958(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9)); }
void manager_sub_01163958_0x1163958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01163958(m, c, r); }
void lift_d1::init_col_attr_table_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163970u); e.si(2, nb::init_col_attr_table_segment(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void init_col_attr_table_segment_0x1163970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_col_attr_table_segment(m, c, r); }
void lift_d1::is_this_camera_region_alive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ad8u); e.si(2, nb::is_this_camera_region_alive(e.i(4), e.i(5), e.i(29))); }
void is_this_camera_region_alive_0x1163ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_this_camera_region_alive(m, c, r); }
void lift_d1::init_camera_region_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163c48u); nb::init_camera_region_manager(); }
void init_camera_region_manager_0x1163c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_camera_region_manager(m, c, r); }
void lift_d1::doit_camera_region_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163c70u); e.sl(2, nb::doit_camera_region_manager(e.i(4), e.i(29))); }
void doit_camera_region_manager_0x1163c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_region_manager(m, c, r); }
void lift_d1::get_camera_region_resource_id_by_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ce0u); e.si(2, nb::get_camera_region_resource_id_by_name(e.i(4), e.i(5))); }
void get_camera_region_resource_id_by_name_0x1163ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_region_resource_id_by_name(m, c, r); }
void lift_d1::add_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e08u); e.si(2, nb::add_object_animation_camera_region(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29))); }
void add_object_animation_camera_region_0x1163e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_object_animation_camera_region(m, c, r); }
void lift_d1::delete_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e88u); e.sf(0, nb::delete_object_animation_camera_region(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void delete_object_animation_camera_region_0x1163e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delete_object_animation_camera_region(m, c, r); }
void get_apply_camera_region_0x1163ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ef0u); e.si(2, nb::get_apply_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void disp_object_animation_camera_region_group_0x1164098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164098u); e.si(2, nb::disp_object_animation_camera_region_group(e.i(4), e.i(5), e.i(29))); }
void a6ad::get_max_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164180u); e.si(2, nb::get_max_object_animation_camera_region()); }
void get_max_object_animation_camera_region_0x1164180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_max_object_animation_camera_region(m, c, r); }
void a6ad::get_cur_total_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164188u); e.si(2, nb::get_cur_total_object_animation_camera_region()); }
void get_cur_total_object_animation_camera_region_0x1164188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_cur_total_object_animation_camera_region(m, c, r); }
void a6ad::get_col_attr_cam_region_select_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641c0u); e.si(2, nb::get_col_attr_cam_region_select_flag()); }
void get_col_attr_cam_region_select_flag_0x11641c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_col_attr_cam_region_select_flag(m, c, r); }
void a6ad::get_col_attr_cam_region_select_index(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641d0u); e.si(2, nb::get_col_attr_cam_region_select_index()); }
void get_col_attr_cam_region_select_index_0x11641d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_col_attr_cam_region_select_index(m, c, r); }
void lift_d1::manager_sub_011641E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641e0u); e.si(2, nb::manager_sub_011641E0(e.i(4), e.l(5))); }
void manager_sub_011641E0_0x11641e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011641E0(m, c, r); }
void lift_d1::manager_sub_01164260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164260u); e.si(2, nb::manager_sub_01164260(e.i(4))); }
void manager_sub_01164260_0x1164260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164260(m, c, r); }
void lift_d1::create_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164280u); e.si(2, nb::create_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void create_clip_screen_0x1164280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_clip_screen(m, c, r); }
void check_free_clip_screen_0x1164330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164330u); e.sf(0, nb::check_free_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void lift_d1::set_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164368u); nb::set_screen_size(e.i(4), e.i(5), e.i(6)); }
void set_screen_size_0x1164368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_size(m, c, r); }
void lift_d1::set_screen_wide_and_progressive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164468u); e.sf(0, nb::set_screen_wide_and_progressive(e.i(4), e.i(5))); }
void set_screen_wide_and_progressive_0x1164468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_wide_and_progressive(m, c, r); }
void lift_d1::set_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644c8u); nb::set_view_angle(e.i(4), e.f(12)); }
void set_view_angle_0x11644c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_view_angle(m, c, r); }
void lift_d1::set_scissor_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644d0u); nb::set_scissor_screen_size(e.i(4), e.i(5), e.i(6), e.i(7)); }
void set_scissor_screen_size_0x11644d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_scissor_screen_size(m, c, r); }
void lift_d1::get_screen_width(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f0u); e.si(2, nb::get_screen_width(e.i(4))); }
void get_screen_width_0x11644f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_width(m, c, r); }
void lift_d1::get_screen_height(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f8u); e.si(2, nb::get_screen_height(e.i(4))); }
void get_screen_height_0x11644f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_height(m, c, r); }
void lift_d1::get_aspect_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164500u); e.sf(0, nb::get_aspect_ratio(e.i(4))); }
void get_aspect_ratio_0x1164500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_aspect_ratio(m, c, r); }
void lift_d1::get_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164530u); e.sf(0, nb::get_view_angle(e.i(4))); }
void get_view_angle_0x1164530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle(m, c, r); }
void lift_d1::get_dist_from_eye_to_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164538u); float r1; e.si(2, nb::get_dist_from_eye_to_screen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void get_dist_from_eye_to_screen_0x1164538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_dist_from_eye_to_screen(m, c, r); }
void lift_d1::get_near_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164558u); e.sf(0, nb::get_near_clip_z_clip_screen()); }
void get_near_clip_z_clip_screen_0x1164558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_near_clip_z_clip_screen(m, c, r); }
void lift_d1::get_far_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164570u); e.sf(0, nb::get_far_clip_z_clip_screen()); }
void get_far_clip_z_clip_screen_0x1164570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_far_clip_z_clip_screen(m, c, r); }
void lift_d1::get_z_buf_min_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164588u); e.sf(0, nb::get_z_buf_min_clip_screen()); }
void get_z_buf_min_clip_screen_0x1164588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_min_clip_screen(m, c, r); }
void lift_d1::get_z_buf_max_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164598u); e.sf(0, nb::get_z_buf_max_clip_screen()); }
void get_z_buf_max_clip_screen_0x1164598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_max_clip_screen(m, c, r); }
void a9ad::create_original_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11645b0u); e.sf(0, nb::create_original_clip_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void create_original_clip_matrix_0x11645b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::create_original_clip_matrix(m, c, r); }
void lift_d1::update_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164710u); float r1; e.si(2, nb::update_clip_screen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void update_clip_screen_0x1164710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_clip_screen(m, c, r); }
void lift_d1::create_directX_projection_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164768u); e.sf(0, nb::create_directX_projection_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void create_directX_projection_matrix_0x1164768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_directX_projection_matrix(m, c, r); }
void a6ad::get_screen_size_scale_screen_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164848u); e.si(2, nb::get_screen_size_scale_screen_matrix()); }
void get_screen_size_scale_screen_matrix_0x1164848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_screen_size_scale_screen_matrix(m, c, r); }
void lift_d1::manager_sub_01164858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164858u); float r1; e.si(2, nb::manager_sub_01164858(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01164858_0x1164858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164858(m, c, r); }
void a7ad::manager_sub_011648D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11648d0u); nb::manager_sub_011648D0(e.i(4), e.f(12)); }
void manager_sub_011648D0_0x11648d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_011648D0(m, c, r); }
void lift_d1::manager_sub_011649C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11649c0u); nb::manager_sub_011649C0(e.i(4)); }
void manager_sub_011649C0_0x11649c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011649C0(m, c, r); }
void lift_d1::manager_sub_01164A10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164a10u); float r1; e.si(2, nb::manager_sub_01164A10(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_01164A10_0x1164a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164A10(m, c, r); }
void lift_d1::manager_sub_01164AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ac0u); e.sf(0, nb::manager_sub_01164AC0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void manager_sub_01164AC0_0x1164ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164AC0(m, c, r); }
void lift_d1::manager_sub_01164BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164bc0u); nb::manager_sub_01164BC0(e.i(4), e.i(5), e.i(6)); }
void manager_sub_01164BC0_0x1164bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164BC0(m, c, r); }
void lift_d1::get_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164c70u); e.si(2, nb::get_clip_matrix(e.i(4))); }
void get_clip_matrix_0x1164c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_matrix(m, c, r); }
void lift_d1::get_clip_matrix128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164c78u); e.si(2, nb::get_clip_matrix128(e.i(4))); }
void get_clip_matrix128_0x1164c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_matrix128(m, c, r); }
void lift_d1::get_clip_matrix256(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164c80u); e.si(2, nb::get_clip_matrix256(e.i(4))); }
void get_clip_matrix256_0x1164c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_matrix256(m, c, r); }
void lift_d1::get_clip_matrix_fovignore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164c88u); e.si(2, nb::get_clip_matrix_fovignore(e.i(4))); }
void get_clip_matrix_fovignore_0x1164c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_matrix_fovignore(m, c, r); }
void lift_d1::get_screen_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164c90u); e.si(2, nb::get_screen_matrix(e.i(4))); }
void get_screen_matrix_0x1164c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_matrix(m, c, r); }
#endif
