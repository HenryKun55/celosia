// nb_native_25.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
                x1 = vx::add(p2->f32_0094, at<float>(fr + 20));
                x2 = vx::add(p2->f32_0098, at<float>(fr + 24));
                at<float>(fr) = vx::add(p2->f32_0090, at<float>(fr + 16));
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
int32_t create_and_init_camera_region(int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosMallocAlign(n5, 48, 16, n3, n4, n5, n6, n7, fr, x2, nd, 0x11634b4u);
    tick(8);
    manager_sub_01163958(n8, n1, n2, w1, n3, n4);
    r_f0 = x2;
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
                at<float>(p6) = vx::sub(at<float>(p5), p1->f32_0000);
                at<float>(p6 + 4) = vx::sub(x4, x7);
                at<float>(p6 + 8) = vx::sub(x5, x8);
                at<float>(p6 + 12) = x6;
                n9 = slot::get_camera_direction(n1, xd, nd, 0x11636e8u);
                p7 = fr;
                x1 = at<float>(p7 + 4);
                x2 = at<float>(p7 + 8);
                x3 = at<float>(p7 + 12);
                x9 = vx::add(0.0f, 1.0f);
                x10 = vx::mul(x1, at<float>(n9 + 4));
                x11 = vx::mul(x2, at<float>(n9 + 8));
                w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(at<float>(n9 + 12))) << 32;
                if (!xle(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(p7), at<float>(n9))), vx::mul(x9, x10)), vx::mul(x9, x11))) | 0)), 0.0f))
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
    if (xlt(at<float>(fr), 0.0f))
        at<float>(fr) = 0.0f;
    if (xlt(at<float>(fr + 4), 0.0f))
        at<float>(fr + 4) = 0.0f;
    if (xlt(at<float>(fr + 8), 0.0f))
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
int32_t add_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    float xd{};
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
        n8 = create_and_init_camera_region(0, n3, 0ull, n1, n2, g::a_001e0c88, n4, n5, x1, fr, xd);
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
                const float x6 = vx::sub(at<float>(p8), at<float>(p7));
                const float x7 = vx::sub(x1, at<float>(p7 + 4));
                const float x8 = vx::sub(x2, at<float>(p7 + 8));
                x4 = vx::sub(x3, at<float>(p7 + 12));
                const float x9 = vx::mul(x7, x7);
                const float x10 = vx::mul(x8, x8);
                w2 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32;
                float x11 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x6, x6), x9), x10)) | 0));
                if (p4 == (uint32_t)p1)
                {
                    x11 = xsub(x11, 1.0f);
                    if (xlt(x11, 0.0f))
                        x11 = 0.0f;
                }
                if (n5 < n10 || xlt(x11, x5))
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
    g::f32_0118fe68 = fdiv(xmul(fdiv(fdiv((float)asint(p1->f32_0000), (float)n3), fdiv(x1, (float)n4)), (float)n5), 448.0f);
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
int32_t create_original_clip_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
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
    r_f0 = x12;
    return 18415616;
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
int32_t create_directX_projection_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1) * 0.5f;
    float x8{};
    iosGetTanf(x7 * fin(x2) * 0.017453292f, fr, x8);
    float x9{};
    const int32_t n1 = iosGetTanf(x7 * 0.017453292f, fr, x9);
    const float x10 = fdiv(x6, x6 - x5);
    iosUnitMatrix(p1);
    p1->f32_0000 = fdiv(1.0f, fin(x8));
    p1->f32_0014 = fdiv(1.0f, fin(x9));
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0028 = x10;
    const float x11 = -x10 * x5;
    p1->f32_0038 = x11;
    r_f0 = x11;
    return n1;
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

// create_transform_matrix_set (0x1164cf8)
int32_t create_transform_matrix_set(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n1, 640, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1164d10u);
    tick(8);
    lib::memset(n7, 0, 640);
    return n7;
}

// check_free_transform_matrix_set (0x1164d38)
int32_t check_free_transform_matrix_set(gptr<S6338> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return n8;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1164d5cu);
    p1->i32_0000 = 0;
    return n9;
}

// update_transform_matrix_set (0x1164d70)
void update_transform_matrix_set(gptr<S1446> p1, int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::get_view_matrix(n1, xd, nd, 0x1164da4u);
    slot::iosCopyMatrix(p1, n3, xd, nd, 0x1164db0u);
    const int32_t n4 = slot::get_clip_matrix(n2, xd, nd, 0x1164db8u);
    slot::iosCopyMatrix((uint32_t)p1 + 64, n4, xd, nd, 0x1164dc8u);
    const int32_t n5 = slot::get_screen_matrix(n2, xd, nd, 0x1164dd0u);
    slot::iosCopyMatrix((uint32_t)p1 + 128, n5, xd, nd, 0x1164ddcu);
    const float x1 = p1->f32_0040;
    const float x2 = p1->f32_0044;
    const float x3 = p1->f32_0048;
    const float x4 = p1->f32_004c;
    const float x5 = p1->f32_0050;
    const float x6 = p1->f32_0054;
    const float x7 = p1->f32_0058;
    const float x8 = p1->f32_005c;
    const float x9 = p1->f32_0060;
    const float x10 = p1->f32_0064;
    const float x11 = p1->f32_0068;
    const float x12 = p1->f32_006c;
    const float x13 = p1->f32_0070;
    const float x14 = p1->f32_0074;
    const float x15 = p1->f32_0078;
    const float x16 = p1->f32_007c;
    const float x17 = p1->f32_0000;
    const float x18 = p1->f32_0004;
    const float x19 = p1->f32_0008;
    const float x20 = p1->f32_000c;
    const float x21 = p1->f32_0010;
    const float x22 = p1->f32_0014;
    const float x23 = p1->f32_0018;
    const float x24 = p1->f32_001c;
    const float x25 = p1->f32_0020;
    const float x26 = p1->f32_0024;
    const float x27 = p1->f32_0028;
    const float x28 = p1->f32_002c;
    const float x29 = p1->f32_0030;
    const float x30 = p1->f32_0034;
    const float x31 = p1->f32_0038;
    const float x32 = p1->f32_003c;
    p1->f32_00c0 = vx::add(vx::add(vx::add(vx::mul(x1, x17), vx::mul(x5, x18)), vx::mul(x9, x19)), vx::mul(x13, x20));
    p1->f32_00c4 = vx::add(vx::add(vx::add(vx::mul(x2, x17), vx::mul(x6, x18)), vx::mul(x10, x19)), vx::mul(x14, x20));
    p1->f32_00c8 = vx::add(vx::add(vx::add(vx::mul(x3, x17), vx::mul(x7, x18)), vx::mul(x11, x19)), vx::mul(x15, x20));
    p1->f32_00cc = vx::add(vx::add(vx::add(vx::mul(x4, x17), vx::mul(x8, x18)), vx::mul(x12, x19)), vx::mul(x16, x20));
    p1->f32_00d0 = vx::add(vx::add(vx::add(vx::mul(x1, x21), vx::mul(x5, x22)), vx::mul(x9, x23)), vx::mul(x13, x24));
    p1->f32_00d4 = vx::add(vx::add(vx::add(vx::mul(x2, x21), vx::mul(x6, x22)), vx::mul(x10, x23)), vx::mul(x14, x24));
    p1->f32_00d8 = vx::add(vx::add(vx::add(vx::mul(x3, x21), vx::mul(x7, x22)), vx::mul(x11, x23)), vx::mul(x15, x24));
    p1->f32_00dc = vx::add(vx::add(vx::add(vx::mul(x4, x21), vx::mul(x8, x22)), vx::mul(x12, x23)), vx::mul(x16, x24));
    p1->f32_00e0 = vx::add(vx::add(vx::add(vx::mul(x1, x25), vx::mul(x5, x26)), vx::mul(x9, x27)), vx::mul(x13, x28));
    p1->f32_00e4 = vx::add(vx::add(vx::add(vx::mul(x2, x25), vx::mul(x6, x26)), vx::mul(x10, x27)), vx::mul(x14, x28));
    p1->f32_00e8 = vx::add(vx::add(vx::add(vx::mul(x3, x25), vx::mul(x7, x26)), vx::mul(x11, x27)), vx::mul(x15, x28));
    p1->f32_00ec = vx::add(vx::add(vx::add(vx::mul(x4, x25), vx::mul(x8, x26)), vx::mul(x12, x27)), vx::mul(x16, x28));
    p1->f32_00f0 = vx::add(vx::add(vx::add(vx::mul(x1, x29), vx::mul(x5, x30)), vx::mul(x9, x31)), vx::mul(x13, x32));
    p1->f32_00f4 = vx::add(vx::add(vx::add(vx::mul(x2, x29), vx::mul(x6, x30)), vx::mul(x10, x31)), vx::mul(x14, x32));
    p1->f32_00f8 = vx::add(vx::add(vx::add(vx::mul(x3, x29), vx::mul(x7, x30)), vx::mul(x11, x31)), vx::mul(x15, x32));
    p1->f32_00fc = vx::add(vx::add(vx::add(vx::mul(x4, x29), vx::mul(x8, x30)), vx::mul(x12, x31)), vx::mul(x16, x32));
    const float x33 = p1->f32_0080;
    const float x34 = p1->f32_0084;
    const float x35 = p1->f32_0088;
    const float x36 = p1->f32_008c;
    const float x37 = p1->f32_0090;
    const float x38 = p1->f32_0094;
    const float x39 = p1->f32_0098;
    const float x40 = p1->f32_009c;
    const float x41 = p1->f32_00a0;
    const float x42 = p1->f32_00a4;
    const float x43 = p1->f32_00a8;
    const float x44 = p1->f32_00ac;
    const float x45 = p1->f32_00b0;
    const float x46 = p1->f32_00b4;
    const float x47 = p1->f32_00b8;
    const float x48 = p1->f32_00bc;
    const float x49 = p1->f32_0040;
    const float x50 = p1->f32_0044;
    const float x51 = p1->f32_0048;
    const float x52 = p1->f32_004c;
    const float x53 = p1->f32_0050;
    const float x54 = p1->f32_0054;
    const float x55 = p1->f32_0058;
    const float x56 = p1->f32_005c;
    const float x57 = p1->f32_0060;
    const float x58 = p1->f32_0064;
    const float x59 = p1->f32_0068;
    const float x60 = p1->f32_006c;
    const float x61 = p1->f32_0070;
    const float x62 = p1->f32_0074;
    const float x63 = p1->f32_0078;
    const float x64 = p1->f32_007c;
    p1->f32_0100 = vx::add(vx::add(vx::add(vx::mul(x33, x49), vx::mul(x37, x50)), vx::mul(x41, x51)), vx::mul(x45, x52));
    p1->f32_0104 = vx::add(vx::add(vx::add(vx::mul(x34, x49), vx::mul(x38, x50)), vx::mul(x42, x51)), vx::mul(x46, x52));
    p1->f32_0108 = vx::add(vx::add(vx::add(vx::mul(x35, x49), vx::mul(x39, x50)), vx::mul(x43, x51)), vx::mul(x47, x52));
    p1->f32_010c = vx::add(vx::add(vx::add(vx::mul(x36, x49), vx::mul(x40, x50)), vx::mul(x44, x51)), vx::mul(x48, x52));
    p1->f32_0110 = vx::add(vx::add(vx::add(vx::mul(x33, x53), vx::mul(x37, x54)), vx::mul(x41, x55)), vx::mul(x45, x56));
    p1->f32_0114 = vx::add(vx::add(vx::add(vx::mul(x34, x53), vx::mul(x38, x54)), vx::mul(x42, x55)), vx::mul(x46, x56));
    p1->f32_0118 = vx::add(vx::add(vx::add(vx::mul(x35, x53), vx::mul(x39, x54)), vx::mul(x43, x55)), vx::mul(x47, x56));
    p1->f32_011c = vx::add(vx::add(vx::add(vx::mul(x36, x53), vx::mul(x40, x54)), vx::mul(x44, x55)), vx::mul(x48, x56));
    p1->f32_0120 = vx::add(vx::add(vx::add(vx::mul(x33, x57), vx::mul(x37, x58)), vx::mul(x41, x59)), vx::mul(x45, x60));
    p1->f32_0124 = vx::add(vx::add(vx::add(vx::mul(x34, x57), vx::mul(x38, x58)), vx::mul(x42, x59)), vx::mul(x46, x60));
    p1->f32_0128 = vx::add(vx::add(vx::add(vx::mul(x35, x57), vx::mul(x39, x58)), vx::mul(x43, x59)), vx::mul(x47, x60));
    p1->f32_012c = vx::add(vx::add(vx::add(vx::mul(x36, x57), vx::mul(x40, x58)), vx::mul(x44, x59)), vx::mul(x48, x60));
    p1->f32_0130 = vx::add(vx::add(vx::add(vx::mul(x33, x61), vx::mul(x37, x62)), vx::mul(x41, x63)), vx::mul(x45, x64));
    p1->f32_0134 = vx::add(vx::add(vx::add(vx::mul(x34, x61), vx::mul(x38, x62)), vx::mul(x42, x63)), vx::mul(x46, x64));
    p1->f32_0138 = vx::add(vx::add(vx::add(vx::mul(x35, x61), vx::mul(x39, x62)), vx::mul(x43, x63)), vx::mul(x47, x64));
    p1->f32_013c = vx::add(vx::add(vx::add(vx::mul(x36, x61), vx::mul(x40, x62)), vx::mul(x44, x63)), vx::mul(x48, x64));
    const uint32_t p2 = slot::get_screen_matrix128(n2, xd, nd, 0x1164ec8u);
    const float x65 = at<float>(p2);
    const float x66 = at<float>(p2 + 4);
    const float x67 = at<float>(p2 + 8);
    const float x68 = at<float>(p2 + 12);
    const float x69 = at<float>(p2 + 16);
    const float x70 = at<float>(p2 + 20);
    const float x71 = at<float>(p2 + 24);
    const float x72 = at<float>(p2 + 28);
    const float x73 = at<float>(p2 + 32);
    const float x74 = at<float>(p2 + 36);
    const float x75 = at<float>(p2 + 40);
    const float x76 = at<float>(p2 + 44);
    const float x77 = at<float>(p2 + 48);
    const float x78 = at<float>(p2 + 52);
    const float x79 = at<float>(p2 + 56);
    const float x80 = at<float>(p2 + 60);
    const float x81 = p1->f32_0040;
    const float x82 = p1->f32_0044;
    const float x83 = p1->f32_0048;
    const float x84 = p1->f32_004c;
    const float x85 = p1->f32_0050;
    const float x86 = p1->f32_0054;
    const float x87 = p1->f32_0058;
    const float x88 = p1->f32_005c;
    const float x89 = p1->f32_0060;
    const float x90 = p1->f32_0064;
    const float x91 = p1->f32_0068;
    const float x92 = p1->f32_006c;
    const float x93 = p1->f32_0070;
    const float x94 = p1->f32_0074;
    const float x95 = p1->f32_0078;
    const float x96 = p1->f32_007c;
    p1->f32_0140 = vx::add(vx::add(vx::add(vx::mul(x65, x81), vx::mul(x69, x82)), vx::mul(x73, x83)), vx::mul(x77, x84));
    p1->f32_0144 = vx::add(vx::add(vx::add(vx::mul(x66, x81), vx::mul(x70, x82)), vx::mul(x74, x83)), vx::mul(x78, x84));
    p1->f32_0148 = vx::add(vx::add(vx::add(vx::mul(x67, x81), vx::mul(x71, x82)), vx::mul(x75, x83)), vx::mul(x79, x84));
    p1->f32_014c = vx::add(vx::add(vx::add(vx::mul(x68, x81), vx::mul(x72, x82)), vx::mul(x76, x83)), vx::mul(x80, x84));
    p1->f32_0150 = vx::add(vx::add(vx::add(vx::mul(x65, x85), vx::mul(x69, x86)), vx::mul(x73, x87)), vx::mul(x77, x88));
    p1->f32_0154 = vx::add(vx::add(vx::add(vx::mul(x66, x85), vx::mul(x70, x86)), vx::mul(x74, x87)), vx::mul(x78, x88));
    p1->f32_0158 = vx::add(vx::add(vx::add(vx::mul(x67, x85), vx::mul(x71, x86)), vx::mul(x75, x87)), vx::mul(x79, x88));
    p1->f32_015c = vx::add(vx::add(vx::add(vx::mul(x68, x85), vx::mul(x72, x86)), vx::mul(x76, x87)), vx::mul(x80, x88));
    p1->f32_0160 = vx::add(vx::add(vx::add(vx::mul(x65, x89), vx::mul(x69, x90)), vx::mul(x73, x91)), vx::mul(x77, x92));
    p1->f32_0164 = vx::add(vx::add(vx::add(vx::mul(x66, x89), vx::mul(x70, x90)), vx::mul(x74, x91)), vx::mul(x78, x92));
    p1->f32_0168 = vx::add(vx::add(vx::add(vx::mul(x67, x89), vx::mul(x71, x90)), vx::mul(x75, x91)), vx::mul(x79, x92));
    p1->f32_016c = vx::add(vx::add(vx::add(vx::mul(x68, x89), vx::mul(x72, x90)), vx::mul(x76, x91)), vx::mul(x80, x92));
    p1->f32_0170 = vx::add(vx::add(vx::add(vx::mul(x65, x93), vx::mul(x69, x94)), vx::mul(x73, x95)), vx::mul(x77, x96));
    p1->f32_0174 = vx::add(vx::add(vx::add(vx::mul(x66, x93), vx::mul(x70, x94)), vx::mul(x74, x95)), vx::mul(x78, x96));
    p1->f32_0178 = vx::add(vx::add(vx::add(vx::mul(x67, x93), vx::mul(x71, x94)), vx::mul(x75, x95)), vx::mul(x79, x96));
    p1->f32_017c = vx::add(vx::add(vx::add(vx::mul(x68, x93), vx::mul(x72, x94)), vx::mul(x76, x95)), vx::mul(x80, x96));
    const uint32_t p3 = slot::get_screen_matrix256(n2, xd, nd, 0x1164f44u);
    const float x97 = at<float>(p3);
    const float x98 = at<float>(p3 + 4);
    const float x99 = at<float>(p3 + 8);
    const float x100 = at<float>(p3 + 12);
    const float x101 = at<float>(p3 + 16);
    const float x102 = at<float>(p3 + 20);
    const float x103 = at<float>(p3 + 24);
    const float x104 = at<float>(p3 + 28);
    const float x105 = at<float>(p3 + 32);
    const float x106 = at<float>(p3 + 36);
    const float x107 = at<float>(p3 + 40);
    const float x108 = at<float>(p3 + 44);
    const float x109 = at<float>(p3 + 48);
    const float x110 = at<float>(p3 + 52);
    const float x111 = at<float>(p3 + 56);
    const float x112 = at<float>(p3 + 60);
    const float x113 = p1->f32_0040;
    const float x114 = p1->f32_0044;
    const float x115 = p1->f32_0048;
    const float x116 = p1->f32_004c;
    const float x117 = p1->f32_0050;
    const float x118 = p1->f32_0054;
    const float x119 = p1->f32_0058;
    const float x120 = p1->f32_005c;
    const float x121 = p1->f32_0060;
    const float x122 = p1->f32_0064;
    const float x123 = p1->f32_0068;
    const float x124 = p1->f32_006c;
    const float x125 = p1->f32_0070;
    const float x126 = p1->f32_0074;
    const float x127 = p1->f32_0078;
    const float x128 = p1->f32_007c;
    p1->f32_0180 = vx::add(vx::add(vx::add(vx::mul(x97, x113), vx::mul(x101, x114)), vx::mul(x105, x115)), vx::mul(x109, x116));
    p1->f32_0184 = vx::add(vx::add(vx::add(vx::mul(x98, x113), vx::mul(x102, x114)), vx::mul(x106, x115)), vx::mul(x110, x116));
    p1->f32_0188 = vx::add(vx::add(vx::add(vx::mul(x99, x113), vx::mul(x103, x114)), vx::mul(x107, x115)), vx::mul(x111, x116));
    p1->f32_018c = vx::add(vx::add(vx::add(vx::mul(x100, x113), vx::mul(x104, x114)), vx::mul(x108, x115)), vx::mul(x112, x116));
    p1->f32_0190 = vx::add(vx::add(vx::add(vx::mul(x97, x117), vx::mul(x101, x118)), vx::mul(x105, x119)), vx::mul(x109, x120));
    p1->f32_0194 = vx::add(vx::add(vx::add(vx::mul(x98, x117), vx::mul(x102, x118)), vx::mul(x106, x119)), vx::mul(x110, x120));
    p1->f32_0198 = vx::add(vx::add(vx::add(vx::mul(x99, x117), vx::mul(x103, x118)), vx::mul(x107, x119)), vx::mul(x111, x120));
    p1->f32_019c = vx::add(vx::add(vx::add(vx::mul(x100, x117), vx::mul(x104, x118)), vx::mul(x108, x119)), vx::mul(x112, x120));
    p1->f32_01a0 = vx::add(vx::add(vx::add(vx::mul(x97, x121), vx::mul(x101, x122)), vx::mul(x105, x123)), vx::mul(x109, x124));
    p1->f32_01a4 = vx::add(vx::add(vx::add(vx::mul(x98, x121), vx::mul(x102, x122)), vx::mul(x106, x123)), vx::mul(x110, x124));
    p1->f32_01a8 = vx::add(vx::add(vx::add(vx::mul(x99, x121), vx::mul(x103, x122)), vx::mul(x107, x123)), vx::mul(x111, x124));
    p1->f32_01ac = vx::add(vx::add(vx::add(vx::mul(x100, x121), vx::mul(x104, x122)), vx::mul(x108, x123)), vx::mul(x112, x124));
    p1->f32_01b0 = vx::add(vx::add(vx::add(vx::mul(x97, x125), vx::mul(x101, x126)), vx::mul(x105, x127)), vx::mul(x109, x128));
    p1->f32_01b4 = vx::add(vx::add(vx::add(vx::mul(x98, x125), vx::mul(x102, x126)), vx::mul(x106, x127)), vx::mul(x110, x128));
    p1->f32_01b8 = vx::add(vx::add(vx::add(vx::mul(x99, x125), vx::mul(x103, x126)), vx::mul(x107, x127)), vx::mul(x111, x128));
    p1->f32_01bc = vx::add(vx::add(vx::add(vx::mul(x100, x125), vx::mul(x104, x126)), vx::mul(x108, x127)), vx::mul(x112, x128));
    const float x129 = p1->f32_0080;
    const float x130 = p1->f32_0084;
    const float x131 = p1->f32_0088;
    const float x132 = p1->f32_008c;
    const float x133 = p1->f32_0090;
    const float x134 = p1->f32_0094;
    const float x135 = p1->f32_0098;
    const float x136 = p1->f32_009c;
    const float x137 = p1->f32_00a0;
    const float x138 = p1->f32_00a4;
    const float x139 = p1->f32_00a8;
    const float x140 = p1->f32_00ac;
    const float x141 = p1->f32_00b0;
    const float x142 = p1->f32_00b4;
    const float x143 = p1->f32_00b8;
    const float x144 = p1->f32_00bc;
    const float x145 = p1->f32_00c0;
    const float x146 = p1->f32_00c4;
    const float x147 = p1->f32_00c8;
    const float x148 = p1->f32_00cc;
    const float x149 = p1->f32_00d0;
    const float x150 = p1->f32_00d4;
    const float x151 = p1->f32_00d8;
    const float x152 = p1->f32_00dc;
    const float x153 = p1->f32_00e0;
    const float x154 = p1->f32_00e4;
    const float x155 = p1->f32_00e8;
    const float x156 = p1->f32_00ec;
    const float x157 = p1->f32_00f0;
    const float x158 = p1->f32_00f4;
    const float x159 = p1->f32_00f8;
    const float x160 = p1->f32_00fc;
    p1->f32_01c0 = vx::add(vx::add(vx::add(vx::mul(x129, x145), vx::mul(x133, x146)), vx::mul(x137, x147)), vx::mul(x141, x148));
    p1->f32_01c4 = vx::add(vx::add(vx::add(vx::mul(x130, x145), vx::mul(x134, x146)), vx::mul(x138, x147)), vx::mul(x142, x148));
    p1->f32_01c8 = vx::add(vx::add(vx::add(vx::mul(x131, x145), vx::mul(x135, x146)), vx::mul(x139, x147)), vx::mul(x143, x148));
    p1->f32_01cc = vx::add(vx::add(vx::add(vx::mul(x132, x145), vx::mul(x136, x146)), vx::mul(x140, x147)), vx::mul(x144, x148));
    p1->f32_01d0 = vx::add(vx::add(vx::add(vx::mul(x129, x149), vx::mul(x133, x150)), vx::mul(x137, x151)), vx::mul(x141, x152));
    p1->f32_01d4 = vx::add(vx::add(vx::add(vx::mul(x130, x149), vx::mul(x134, x150)), vx::mul(x138, x151)), vx::mul(x142, x152));
    p1->f32_01d8 = vx::add(vx::add(vx::add(vx::mul(x131, x149), vx::mul(x135, x150)), vx::mul(x139, x151)), vx::mul(x143, x152));
    p1->f32_01dc = vx::add(vx::add(vx::add(vx::mul(x132, x149), vx::mul(x136, x150)), vx::mul(x140, x151)), vx::mul(x144, x152));
    p1->f32_01e0 = vx::add(vx::add(vx::add(vx::mul(x129, x153), vx::mul(x133, x154)), vx::mul(x137, x155)), vx::mul(x141, x156));
    p1->f32_01e4 = vx::add(vx::add(vx::add(vx::mul(x130, x153), vx::mul(x134, x154)), vx::mul(x138, x155)), vx::mul(x142, x156));
    p1->f32_01e8 = vx::add(vx::add(vx::add(vx::mul(x131, x153), vx::mul(x135, x154)), vx::mul(x139, x155)), vx::mul(x143, x156));
    p1->f32_01ec = vx::add(vx::add(vx::add(vx::mul(x132, x153), vx::mul(x136, x154)), vx::mul(x140, x155)), vx::mul(x144, x156));
    p1->f32_01f0 = vx::add(vx::add(vx::add(vx::mul(x129, x157), vx::mul(x133, x158)), vx::mul(x137, x159)), vx::mul(x141, x160));
    p1->f32_01f4 = vx::add(vx::add(vx::add(vx::mul(x130, x157), vx::mul(x134, x158)), vx::mul(x138, x159)), vx::mul(x142, x160));
    p1->f32_01f8 = vx::add(vx::add(vx::add(vx::mul(x131, x157), vx::mul(x135, x158)), vx::mul(x139, x159)), vx::mul(x143, x160));
    p1->f32_01fc = vx::add(vx::add(vx::add(vx::mul(x132, x157), vx::mul(x136, x158)), vx::mul(x140, x159)), vx::mul(x144, x160));
    const int32_t n6 = get_scissor_clip_matrix(n2, 0);
    slot::iosCopyMatrix((uint32_t)p1 + 512, n6, xd, nd, 0x1165048u);
    const float x161 = p1->f32_0200;
    const float x162 = p1->f32_0204;
    const float x163 = p1->f32_0208;
    const float x164 = p1->f32_020c;
    const float x165 = p1->f32_0210;
    const float x166 = p1->f32_0214;
    const float x167 = p1->f32_0218;
    const float x168 = p1->f32_021c;
    const float x169 = p1->f32_0220;
    const float x170 = p1->f32_0224;
    const float x171 = p1->f32_0228;
    const float x172 = p1->f32_022c;
    const float x173 = p1->f32_0230;
    const float x174 = p1->f32_0234;
    const float x175 = p1->f32_0238;
    const float x176 = p1->f32_023c;
    const float x177 = p1->f32_0000;
    const float x178 = p1->f32_0004;
    const float x179 = p1->f32_0008;
    const float x180 = p1->f32_000c;
    const float x181 = p1->f32_0010;
    const float x182 = p1->f32_0014;
    const float x183 = p1->f32_0018;
    const float x184 = p1->f32_001c;
    const float x185 = p1->f32_0020;
    const float x186 = p1->f32_0024;
    const float x187 = p1->f32_0028;
    const float x188 = p1->f32_002c;
    const float x189 = p1->f32_0030;
    const float x190 = p1->f32_0034;
    const float x191 = p1->f32_0038;
    const float x192 = p1->f32_003c;
    p1->f32_0240 = vx::add(vx::add(vx::add(vx::mul(x161, x177), vx::mul(x165, x178)), vx::mul(x169, x179)), vx::mul(x173, x180));
    p1->f32_0244 = vx::add(vx::add(vx::add(vx::mul(x162, x177), vx::mul(x166, x178)), vx::mul(x170, x179)), vx::mul(x174, x180));
    p1->f32_0248 = vx::add(vx::add(vx::add(vx::mul(x163, x177), vx::mul(x167, x178)), vx::mul(x171, x179)), vx::mul(x175, x180));
    p1->f32_024c = vx::add(vx::add(vx::add(vx::mul(x164, x177), vx::mul(x168, x178)), vx::mul(x172, x179)), vx::mul(x176, x180));
    p1->f32_0250 = vx::add(vx::add(vx::add(vx::mul(x161, x181), vx::mul(x165, x182)), vx::mul(x169, x183)), vx::mul(x173, x184));
    p1->f32_0254 = vx::add(vx::add(vx::add(vx::mul(x162, x181), vx::mul(x166, x182)), vx::mul(x170, x183)), vx::mul(x174, x184));
    p1->f32_0258 = vx::add(vx::add(vx::add(vx::mul(x163, x181), vx::mul(x167, x182)), vx::mul(x171, x183)), vx::mul(x175, x184));
    p1->f32_025c = vx::add(vx::add(vx::add(vx::mul(x164, x181), vx::mul(x168, x182)), vx::mul(x172, x183)), vx::mul(x176, x184));
    p1->f32_0260 = vx::add(vx::add(vx::add(vx::mul(x161, x185), vx::mul(x165, x186)), vx::mul(x169, x187)), vx::mul(x173, x188));
    p1->f32_0264 = vx::add(vx::add(vx::add(vx::mul(x162, x185), vx::mul(x166, x186)), vx::mul(x170, x187)), vx::mul(x174, x188));
    p1->f32_0268 = vx::add(vx::add(vx::add(vx::mul(x163, x185), vx::mul(x167, x186)), vx::mul(x171, x187)), vx::mul(x175, x188));
    p1->f32_026c = vx::add(vx::add(vx::add(vx::mul(x164, x185), vx::mul(x168, x186)), vx::mul(x172, x187)), vx::mul(x176, x188));
    p1->f32_0270 = vx::add(vx::add(vx::add(vx::mul(x161, x189), vx::mul(x165, x190)), vx::mul(x169, x191)), vx::mul(x173, x192));
    p1->f32_0274 = vx::add(vx::add(vx::add(vx::mul(x162, x189), vx::mul(x166, x190)), vx::mul(x170, x191)), vx::mul(x174, x192));
    p1->f32_0278 = vx::add(vx::add(vx::add(vx::mul(x163, x189), vx::mul(x167, x190)), vx::mul(x171, x191)), vx::mul(x175, x192));
    p1->f32_027c = vx::add(vx::add(vx::add(vx::mul(x164, x189), vx::mul(x168, x190)), vx::mul(x172, x191)), vx::mul(x176, x192));
}

// manager_sub_011650E0 (0x11650e0)
int32_t manager_sub_011650E0(gptr<S6339> p1, gptr<S6340> p2, gptr<S6341> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{};
    int32_t n2{}, n3{}, n5{}, n7{}, n8{}, n9{};
    uint64_t w1{}, w2{};
    gptr<S9887> p4{};
    gptr<S9888> p5{};
    uint32_t n4{}, p6{}, n6{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            x40 = p2->f32_0090;
            n3 = fr + 32;
            goto L_1165268;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            x40 = p2->f32_0090;
            n3 = fr + 32;
            goto L_1165268;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165268:;
    x57 = fin(p1->f32_0010) + fin(x40);
    x58 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x59 = vusub(fin(at<float>(fr + 20)), fin(at<float>(n3 + 4)));
    x60 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x61 = vumul(x59, x59);
    x62 = vumul(x60, x60);
    w2 = (uint64_t)(uint32_t)asint(x62) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x58, x58), x61), x62)) | 0))) >= x57 * x57)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x40;
        return n5;
    }
    if (((uint32_t)p1->p_0014->i32_0008 & 0x10000u) == 0)
        n6 = 1;
    else
    {
        vu.hset(2, w2);
        p7 = slot::GetCharacterClass(n1, x40, nd, 0x11652c8u);
        if (p7 == 0)
            n6 = 1;
        else
        {
            if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
            {
                n7 = at<int16_t>(p7 + 880);
                n8 = at<int32_t>(p7 + 3640);
                at<int32_t>(fr) = 0;
                n9 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 16, n3, n8 + (n7 << 2), 0, 0, 0, g::a_01166f08, fr, x40, nd, 0x1165320u);
                w2 = vu.hget(2);
                if (n9 != 0)
                {
                    n6 = 0;
                    goto L_116532c;
                }
            }
            n6 = 1;
        }
    }
L_116532c:;
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w2);
    r_f0 = x40;
    return n5;
}

// manager_sub_01165348 (0x1165348)
int32_t manager_sub_01165348(gptr<S6342> p1, gptr<S6339> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11653c8u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_11653e0;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x11653b8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_11653e0:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x11653fcu);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165424u);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_1165484;
    }
    tick(8);
    n9 = manager_sub_011650E0(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0014->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165470u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165484:;
    return 0;
}

// manager_sub_011654A8 (0x11654a8)
int32_t manager_sub_011654A8(gptr<S6343> p1, gptr<S6344> p2, gptr<S6345> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{};
    gptr<S5545> p4{};
    gptr<S9889> p5{};
    uint32_t n4{}, p6{}, n7{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165640;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165640;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165640:;
    x57 = fin(x40);
    x58 = fin(p1->f32_0020) + x57;
    x59 = fin(p1->f32_0024) + x57;
    x60 = x59 <= x58 ? x58 : x59;
    x61 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x62 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x63 = vumul(x62, x62);
    w2 = (uint64_t)(uint32_t)asint(x63) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    x64 = x60 * x60;
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x61, x61), x63)) | 0))) >= x64)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x64;
        return n5;
    }
    x65 = p1->f32_0014;
    x66 = p1->f32_0018;
    x67 = p1->f32_001c;
    at<float>(fr + 128) = p1->f32_0010;
    at<float>(fr + 132) = x65;
    at<float>(fr + 136) = x66;
    at<float>(fr + 140) = x67;
    w3 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
    at<uint64_t>(fr + 120) = w3;
    at<float>(fr + 128) = x58;
    at<float>(fr + 132) = -x59;
    at<float>(fr + 136) = x59;
    at<int32_t>(fr + 140) = 0;
    x68 = vuadd(0.0f, 1.0f);
    x69 = vuadd(0.0f, 1.0f);
    x70 = vuadd(0.0f, 1.0f);
    x71 = fin(at<float>(fr + 124));
    x72 = vumul(fin(at<float>(fr + 116)), x70);
    x73 = vumul(fin(at<float>(fr + 120)), x68);
    x74 = vumul(fin(at<float>(fr + 112)), x69);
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
    at<float>(fr + 48) = vusub(x68, vuadd(vumul(x82, x70), vumul(x81, x68)));
    at<float>(fr + 52) = vusub(x85, vumul(x79, x71));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x84, vumul(x78, x71)), x69), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x85, vumul(x79, x71)), x70), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x69, vuadd(vumul(x83, x68), vumul(x82, x69)));
    at<float>(fr + 72) = vusub(x86, vumul(x80, x71));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x84, vumul(x78, x71));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x86, vumul(x80, x71)), x68), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x70, vuadd(vumul(x81, x69), vumul(x83, x70)));
    at<float>(fr + 92) = 0.0f;
    x87 = at<float>(fr + 20);
    x88 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 16);
    at<float>(fr + 100) = x87;
    at<float>(fr + 104) = x88;
    at<float>(fr + 108) = 1.0f;
    vu.hset(2, w2);
    tick(8);
    n6 = CheckCylinderVolume(fr + 48, n3, fr + 128, fr, x64);
    w2 = vu.hget(2);
    if (n6 == 0)
        n5 = 0;
    else
    {
        if (((uint32_t)p1->p_0028->i32_0008 & 0x10000u) == 0)
            n7 = 1;
        else
        {
            p7 = slot::GetCharacterClass(n1, x64, nd, 0x1165794u);
            if (p7 == 0)
                n7 = 1;
            else
            {
                if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
                {
                    n8 = at<int16_t>(p7 + 880);
                    n9 = at<int32_t>(p7 + 3640);
                    at<int32_t>(fr) = 0;
                    n10 = slot::ClipCollisionDirectCallBack(fr + 144, fr + 16, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, x64, nd, 0x11657ecu);
                    w2 = vu.hget(2);
                    if (n10 != 0)
                    {
                        n7 = 0;
                        goto L_11657f8;
                    }
                }
                n7 = 1;
            }
        }
L_11657f8:;
        n5 = (int32_t)(n7 != 0);
    }
    vu.hset(2, w2);
    r_f0 = x64;
    return n5;
}

// manager_sub_01165820 (0x1165820)
int32_t manager_sub_01165820(gptr<S6346> p1, gptr<S6343> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11658a0u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_11658b8;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x1165890u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_11658b8:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x11658d4u);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11658fcu);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_116595c;
    }
    tick(8);
    n9 = manager_sub_011654A8(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0028->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165948u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_116595c:;
    return 0;
}

// manager_sub_01165980 (0x1165980)
int32_t manager_sub_01165980(gptr<S6347> p1, gptr<S6348> p2, gptr<S6349> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    int32_t n2{}, n3{}, n4{}, n5{}, n8{}, n9{}, n10{};
    gptr<S1724> p4{};
    gptr<S9891> p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, xd{};
    uint32_t p6{}, p7{}, p8{}, p9{}, nd{}, n7{};
    uint64_t w1{}, w2{}, w3{};
    n2 = p2->i32_006c;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x1 = vuadd(0.0f, 1.0f);
            x2 = vuadd(0.0f, 1.0f);
            x3 = vuadd(0.0f, 1.0f);
            x4 = fin(p5->f32_000c);
            x5 = vumul(fin(p5->f32_0004), x3);
            x6 = vumul(fin(p5->f32_0008), x1);
            x7 = vumul(fin(p5->f32_0000), x2);
            x8 = vuadd(x5, vumul(0.0f, 0.0f));
            x9 = vuadd(x6, vumul(0.0f, 0.0f));
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x5, vumul(x8, x1));
            x12 = vuadd(x6, vumul(x9, x2));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vumul(x8, x11);
            x15 = vumul(x9, x12);
            x16 = vumul(x10, x13);
            x17 = vumul(x9, x13);
            x18 = vumul(x10, x11);
            x19 = vumul(x8, x12);
            at<float>(fr + 32) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
            at<float>(fr + 36) = vusub(x18, vumul(x12, x4));
            at<float>(fr + 40) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 52) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
            at<float>(fr + 56) = vusub(x19, vumul(x13, x4));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vusub(x17, vumul(x11, x4));
            at<float>(fr + 68) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
            at<float>(fr + 72) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
            at<float>(fr + 76) = 0.0f;
            x20 = p4->f32_0004;
            x21 = p4->f32_0008;
            at<float>(fr + 80) = p4->f32_0000;
            at<float>(fr + 84) = x20;
            at<float>(fr + 88) = x21;
            at<float>(fr + 92) = 1.0f;
            x22 = fin(p2->f32_0080);
            x23 = fin(p2->f32_0084);
            x24 = fin(p2->f32_0088);
            x25 = fin(p2->f32_008c);
            x26 = at<float>(fr + 36);
            x27 = at<float>(fr + 40);
            x28 = at<float>(fr + 44);
            x29 = at<float>(fr + 52);
            x30 = at<float>(fr + 56);
            x31 = at<float>(fr + 60);
            x32 = at<float>(fr + 68);
            x33 = at<float>(fr + 72);
            x34 = at<float>(fr + 76);
            x35 = at<float>(fr + 84);
            x36 = at<float>(fr + 88);
            x37 = at<float>(fr + 92);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x22), vumul(fin(at<float>(fr + 48)), x23)), vumul(fin(at<float>(fr + 64)), x24)), vumul(fin(at<float>(fr + 80)), x25));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
            x38 = p1->f32_0008;
            n3 = fr + 16;
            goto L_1165ae8;
        }
        n3 = p3->p_0134;
    }
    else
    {
        if (p2->i32_0070 != 0)
        {
            p6 = (n2 << 6) + p3->i32_0158;
            x39 = fin(p2->f32_0080);
            x40 = fin(p2->f32_0084);
            x41 = fin(p2->f32_0088);
            x42 = fin(p2->f32_008c);
            x43 = at<float>(p6 + 4);
            x44 = at<float>(p6 + 8);
            x45 = at<float>(p6 + 12);
            x46 = at<float>(p6 + 20);
            x47 = at<float>(p6 + 24);
            x48 = at<float>(p6 + 28);
            x49 = at<float>(p6 + 36);
            x50 = at<float>(p6 + 40);
            x51 = at<float>(p6 + 44);
            x52 = at<float>(p6 + 52);
            x53 = at<float>(p6 + 56);
            x54 = at<float>(p6 + 60);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x39), vumul(fin(at<float>(p6 + 16)), x40)), vumul(fin(at<float>(p6 + 32)), x41)), vumul(fin(at<float>(p6 + 48)), x42));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
            x38 = p1->f32_0008;
            n3 = fr + 16;
            goto L_1165ae8;
        }
        n3 = p3->i32_0158 + (n2 << 6) + 48;
    }
    x38 = p1->f32_0008;
L_1165ae8:;
    x55 = p1->f32_000c;
    x56 = p1->f32_0014;
    x57 = p1->f32_0018;
    x58 = p1->f32_001c;
    x59 = p1->f32_0004;
    x60 = p1->f32_0010;
    at<float>(fr + 196) = x38;
    at<float>(fr + 200) = x55;
    at<float>(fr + 212) = x56;
    at<float>(fr + 216) = x57;
    at<float>(fr + 220) = x58;
    at<float>(fr + 192) = x59;
    at<float>(fr + 204) = 1.0f;
    at<float>(fr + 208) = x60;
    tick(8);
    lib::memset(fr + 224, 0, 16);
    at<float>(fr + 236) = 1.0f;
    tick(8);
    lib::memset(fr + 240, 0, 16);
    x61 = p1->f32_0020;
    x62 = p1->f32_0024;
    x63 = p1->f32_0028;
    n4 = p1->i32_0038;
    x64 = p1->f32_002c;
    x65 = p1->f32_0030;
    at<float>(fr + 252) = 1.0f;
    at<float>(fr + 256) = x61;
    at<float>(fr + 260) = x62;
    at<float>(fr + 264) = x63;
    at<float>(fr + 268) = 1.0f;
    at<int32_t>(fr + 272) = n4;
    at<float>(fr + 276) = x64;
    at<float>(fr + 280) = x65;
    at<int32_t>(fr + 284) = 0;
    p7 = fr + 192;
    p8 = fr + 96;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p7 + 8);
        w2 = at<uint64_t>(p7 + 16);
        w3 = at<uint64_t>(p7 + 24);
        at<uint64_t>(p8) = at<uint64_t>(p7);
        at<uint64_t>(p8 + 8) = w1;
        at<uint64_t>(p8 + 16) = w2;
        at<uint64_t>(p8 + 24) = w3;
        if (p7 + 32 == fr + 288)
            break;
        p7 += 32;
        p8 += 32;
    }
    tick(8);
    n5 = CheckPositionInsideOfJudgeVolumeInfo(fr + 96, n3, fr);
    if (n5 == 0)
        return 0;
    if (((uint32_t)p1->p_0034->i32_0008 & 0x10000u) != 0)
    {
        p9 = slot::GetCharacterClass(n1, xd, nd, 0x1165bfcu);
        if (p9 == 0)
        {
            n7 = 1;
            goto L_1165c60;
        }
        if (((uint32_t)at<int32_t>(at<int32_t>(p9 + 4416) + 56) >> 2 & 1) != 0)
        {
            n8 = at<int16_t>(p9 + 880);
            n9 = at<int32_t>(p9 + 3640);
            at<int32_t>(fr) = 0;
            n10 = slot::ClipCollisionDirectCallBack(fr + 192, (uint32_t)p1 + 4, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, xd, nd, 0x1165c54u);
            if (n10 != 0)
            {
                n7 = 0;
                goto L_1165c60;
            }
        }
    }
    n7 = 1;
L_1165c60:;
    return (int32_t)(n7 != 0);
}

// manager_sub_01165C88 (0x1165c88)
int32_t manager_sub_01165C88(gptr<S6350> p1, gptr<S6347> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165d08u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_1165d20;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x1165cf8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_1165d20:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    n8 = slot::GetCharacterClass(p1, xd, nd, 0x1165d38u);
    if (n8 == 0)
    {
        p3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165d4cu);
        if (p3 != 0)
            n8 = at<int32_t>(p3 + 720) != 0 ? p3 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_1165dac;
    }
    tick(8);
    n9 = manager_sub_01165980(p2, n3, n8, p1, fr);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0034->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165d98u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165dac:;
    return 0;
}

// manager_sub_01165DD0 (0x1165dd0)
int32_t manager_sub_01165DD0(gptr<S6351> p1, gptr<S6352> p2, gptr<S6353> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{};
    gptr<S5529> p4{};
    gptr<S9893> p5{};
    uint32_t n4{}, p6{}, n7{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165f68;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165f68;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165f68:;
    x57 = fin(x40);
    x58 = fin(p1->f32_0020) + x57;
    x59 = fin(p1->f32_0024) + x57;
    x60 = fin(p1->f32_0028) + x57;
    if (x59 >= x58)
        x61 = x60 < x59 ? x59 : x60;
    else
        x61 = x60 >= x58 ? x60 : x58;
    x62 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x63 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x64 = vumul(x63, x63);
    w2 = (uint64_t)(uint32_t)asint(x64) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    x65 = x61 * x61;
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x62, x62), x64)) | 0))) >= x65)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x65;
        return n5;
    }
    x66 = p1->f32_0014;
    x67 = p1->f32_0018;
    x68 = p1->f32_001c;
    at<float>(fr + 128) = p1->f32_0010;
    at<float>(fr + 132) = x66;
    at<float>(fr + 136) = x67;
    at<float>(fr + 140) = x68;
    w3 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
    at<uint64_t>(fr + 120) = w3;
    at<float>(fr + 128) = x58;
    at<float>(fr + 132) = x59;
    at<float>(fr + 136) = x60;
    at<int32_t>(fr + 140) = 0;
    x69 = vuadd(0.0f, 1.0f);
    x70 = vuadd(0.0f, 1.0f);
    x71 = vuadd(0.0f, 1.0f);
    x72 = fin(at<float>(fr + 124));
    x73 = vumul(fin(at<float>(fr + 116)), x71);
    x74 = vumul(fin(at<float>(fr + 120)), x69);
    x75 = vumul(fin(at<float>(fr + 112)), x70);
    x76 = vuadd(x73, vumul(0.0f, 0.0f));
    x77 = vuadd(x74, vumul(0.0f, 0.0f));
    x78 = vuadd(x75, vumul(0.0f, 0.0f));
    x79 = vuadd(x73, vumul(x76, x69));
    x80 = vuadd(x74, vumul(x77, x70));
    x81 = vuadd(x75, vumul(x78, x71));
    x82 = vumul(x76, x79);
    x83 = vumul(x77, x80);
    x84 = vumul(x78, x81);
    x85 = vumul(x77, x81);
    x86 = vumul(x78, x79);
    x87 = vumul(x76, x80);
    at<float>(fr + 48) = vusub(x69, vuadd(vumul(x83, x71), vumul(x82, x69)));
    at<float>(fr + 52) = vusub(x86, vumul(x80, x72));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x85, vumul(x79, x72)), x70), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x86, vumul(x80, x72)), x71), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x70, vuadd(vumul(x84, x69), vumul(x83, x70)));
    at<float>(fr + 72) = vusub(x87, vumul(x81, x72));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x85, vumul(x79, x72));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x87, vumul(x81, x72)), x69), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x71, vuadd(vumul(x82, x70), vumul(x84, x71)));
    at<float>(fr + 92) = 0.0f;
    x88 = at<float>(fr + 20);
    x89 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 16);
    at<float>(fr + 100) = x88;
    at<float>(fr + 104) = x89;
    at<float>(fr + 108) = 1.0f;
    vu.hset(2, w2);
    tick(8);
    n6 = CheckCubeVolume(fr + 48, n3, fr + 128, fr, x65);
    if (n6 == 0)
        n5 = 0;
    else
    {
        if (((uint32_t)p1->p_002c->i32_0008 & 0x10000u) == 0)
            n7 = 1;
        else
        {
            p7 = slot::GetCharacterClass(n1, x65, nd, 0x11660dcu);
            if (p7 == 0)
                n7 = 1;
            else
            {
                if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
                {
                    n8 = at<int16_t>(p7 + 880);
                    n9 = at<int32_t>(p7 + 3640);
                    at<int32_t>(fr) = 0;
                    n10 = slot::ClipCollisionDirectCallBack(fr + 144, fr + 16, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, x65, nd, 0x1166134u);
                    w2 = vu.hget(2);
                    if (n10 != 0)
                    {
                        n7 = 0;
                        goto L_1166140;
                    }
                }
                n7 = 1;
            }
        }
L_1166140:;
        n5 = (int32_t)(n7 != 0);
    }
    vu.hset(2, w2);
    r_f0 = x65;
    return n5;
}

// manager_sub_01166168 (0x1166168)
int32_t manager_sub_01166168(gptr<S6354> p1, gptr<S6351> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11661e8u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_1166200;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x11661d8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_1166200:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x116621cu);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1166244u);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_11662a4;
    }
    tick(8);
    n9 = manager_sub_01165DD0(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_002c->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1166290u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_11662a4:;
    return 0;
}

// manager_sub_011662C8 (0x11662c8)
float manager_sub_011662C8(gptr<S6355> p1, gptr<S6356> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n7{};
    uint32_t nd{}, p3{};
    float xd{}, x2{}, x3{}, x4{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x1166340u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = at<int32_t>(0x0u);
            p3 = 0;
            goto L_1166358;
        }
        n5 = slot::GetCharacterClass(p1, x1, nd, 0x1166330u);
        n3 = n5 + 512;
    }
    n6 = at<int32_t>(n3);
    p3 = n3;
L_1166358:;
    if (n6 >= 2 || n6 < 0)
        return x1;
    n7 = at<int32_t>(p3 + 84);
    if (n7 >= 0 && !(n7 < p2->p_0004->i16_0008))
        return x1;
    slot::CopyGeometryPointer(p3 + 16, (uint32_t)p2 + 16, xd, nd, 0x1166398u);
    at<int32_t>(p3) = 1;
    x2 = at<float>(p3 + 104);
    x3 = at<float>(p3 + 100);
    at<int32_t>(p3 + 80) = p2->p_0004;
    x4 = at<float>((g::i32_0118fe78 << 3) + (uint32_t)p2->p_0004 + 20);
    at<float>(p3 + 104) = x4;
    at<float>(p3 + 100) = fin(x3) + (fin(x4) - fin(x2));
    at<int32_t>(p3 + 84) = p2->p_0004->i16_0008;
    x1 = fin(p2->p_0004->f32_000c) * 0.03333333f;
    at<float>(p3 + 88) = x1;
    return x1;
}

// SendVolumeShapeDamageLetter (0x11669b0)
int32_t SendVolumeShapeDamageLetter(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, gptr<S2073> p2, gptr<S2074> p3, gptr<S2075> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 304;
    const int32_t n5 = g::i32_0118fe74;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 228) = 0;
    tick(8);
    const int32_t n6 = create_letter(fr + 224, fr + 228, n5, 0, n2, p2, p3, p4, fr);
    const float x1 = p3->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p3->f32_0000;
    const float x9 = p3->f32_0004;
    const float x10 = p4->f32_0004;
    const float x11 = p4->f32_0000;
    const float x12 = p2->f32_0000;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 120) = n4;
    at<int32_t>(fr + 116) = n3;
    at<int32_t>(fr + 232) = n6;
    at<float>(fr + 68) = x2;
    at<float>(fr + 72) = x3;
    at<float>(fr + 76) = x4;
    at<float>(fr + 80) = x12;
    at<float>(fr + 84) = x5;
    at<float>(fr + 88) = x6;
    at<float>(fr + 92) = x7;
    at<float>(fr + 96) = x8;
    at<float>(fr + 100) = x9;
    at<float>(fr + 104) = x1;
    at<float>(fr + 108) = x10;
    at<float>(fr + 112) = x11;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(fr + 104);
    const uint64_t w5 = at<un64>(fr + 112);
    const int32_t n7 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n7;
    at<int32_t>(fr + 128) = 0;
    tick(8);
    lib::memset(fr + 144, 0, 80);
    at<int32_t>(fr + 144) = n1;
    at<int32_t>(fr + 148) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 160, p2, p1, xd, nd, 0x1166b30u);
    const uint32_t p5 = at<int32_t>(fr + 224);
    at<int32_t>(p5) = g::a_01165c88;
    tick(8);
    lib::memcpy(p5 + 16, fr, 60);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 228), fr + 128, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 232), fr + 224, fr + 228);
    tick(8);
    float x13{};
    const int32_t n8 = send_letter(fr + 232, 0, 0, 0, 0, 0, slot::freg(0), fr, x13);
    r_f0 = x13;
    return n8;
}

// CheckDamageLetter (0x1166c98)
int32_t CheckDamageLetter(gptr<S6359> p1, gptr<S6360> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p3{};
    float xd{};
    n1 = p2->i32_0000;
    if (n1 == 0)
        manager_sub_011662C8(p1, (uint32_t)p2 + 16, x1, fr);
    else
    {
        if (n1 != 1)
            return 0;
        n2 = p1->u8_0008;
        if (n2 == 11)
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1166d20u);
            p3 = n3 + 560;
        }
        else if (n2 >= 12)
        {
            if (n2 == 13)
            {
                n4 = GetScriptAnimationClass(p1);
                p3 = n4 + 560;
            }
            else
                p3 = n2 == 22 ? uint32_t((uint32_t)p1 + 656) : uint32_t(0);
        }
        else
        {
            if (n2 != 9)
            {
                at<int32_t>(0x50u) = 0;
                p3 = 0;
                goto L_1166d38;
            }
            n5 = slot::GetCharacterClass(p1, xd, nd, 0x1166d10u);
            p3 = n5 + 512;
        }
        at<int32_t>(p3 + 80) = 0;
L_1166d38:;
        at<float>(p3 + 92) = at<float>((uint32_t)p2 + 16 + 4);
        at<float>(p3 + 96) = asfloat((uint32_t)toint(at<float>((uint32_t)p2 + 16 + 8)));
        if (at<int32_t>((uint32_t)p2 + 16) != (uint32_t)p1)
        {
            at<int32_t>(p3) = 3;
            slot::CopyGeometryPointer(p3 + 16, (uint32_t)p2 + 16 + 16, xd, nd, 0x1166d78u);
            return 0;
        }
        at<int32_t>(p3) = 2;
    }
    return 0;
}

// InitDamageClass (0x1166da0)
void InitDamageClass(gptr<S6361> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_006c = -1;
    p1->i32_0054 = -1;
    p1->i32_0058 = 0;
    p1->i32_0000 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0094 = 0;
    p1->q_0080 = q1;
    p1->i32_0090 = 0;
    p1->i32_0070 = 0;
    vu.hset(2, q1.hi);
}

// SetDamageOffsetStatus (0x1166e10)
int32_t SetDamageOffsetStatus(gptr<S6363> p1, int32_t n1, gptr<S6364> p2, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    p1->i32_006c = n1;
    if (p2 == 0)
        p1->i32_0070 = 0;
    else
    {
        q128 q1 = p2->q_0000;
        p1->i32_0070 = 1;
        p1->q_0080 = q1;
        w1 = q1.hi;
    }
    p1->f32_0090 = x1;
    vu.hset(2, w1);
    return 0;
}

// DecreaseDamageLockTime (0x1166e50)
int32_t DecreaseDamageLockTime(gptr<S6366> p1, float x1)
{
    const int32_t n1 = p1->i32_0054;
    p1->i32_0064 = 0;
    p1->i32_0000 = 0;
    if (n1 < 0)
        return n1;
    const float x2 = p1->f32_0064;
    const float x3 = fin(p1->f32_0058) - fin(x1);
    p1->f32_0058 = x3;
    if (x3 >= fin(x2))
        return n1;
    p1->f32_0068 = x2;
    p1->f32_0058 = x2;
    p1->f32_005c = x2;
    p1->i32_0060 = -1;
    p1->i32_0054 = -1;
    return -1;
}

// InitDamageLetter (0x1166ec8)
void InitDamageLetter()
{
    const int32_t n1 = entry_new_letter_type(g::a_01196b00);
    g::i32_0118fe70 = n1;
    const int32_t n2 = entry_new_letter_type(g::a_01196b18);
    g::i32_0118fe74 = n2;
}

// manager_sub_01166F08 (0x1166f08)
int32_t manager_sub_01166F08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1166f18u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x300000000ull)
    {
        if (w2 == 0x500000000ull || w2 == 0x280000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x380000000ull || w2 == 0x800000000ull)
            return 0;
        if (w2 != 0x100000000ull && w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// manager_sub_01167010 (0x1167010)
int32_t manager_sub_01167010(gptr<S6369> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 16, 126, 64);
}

// _SetMultiCastLetterReceiverInfo (0x1167038)
int32_t _SetMultiCastLetterReceiverInfo(gptr<S6370> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0000 = n1;
    return lib::memcpy((uint32_t)p1 + 16, n2, n3);
}

// manager_sub_01167060 (0x1167060)
int32_t manager_sub_01167060(int32_t n1)
{
    return lib::memset(n1, 126, 128);
}

// _SetLetterKindVariable (0x1167080)
int32_t _SetLetterKindVariable(int32_t n1, int32_t n2, int32_t n3)
{
    return lib::memcpy(n1, n2, n3);
}

// getDamageEnableTargetLayoutClass (0x11670a0)
int32_t getDamageEnableTargetLayoutClass(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x11670b4u);
    int32_t n2{};
    if (p1 == 0)
        n2 = 0;
    else
        n2 = at<int8_t>(p1 + 1330) == 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
        return n2;
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x11670e0u);
    if (p2 != 0)
        n2 = at<int32_t>(p2 + 720) != 0 ? p2 + 112 : (uint32_t)n2;
    return n2;
}

// manager_sub_01167108 (0x1167108)
int32_t manager_sub_01167108(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x1167118u);
    if (p1 == 0)
        return 1;
    return (int32_t)(at<int32_t>(p1 + 720) != 0);
}

// GetDamageDefByName (0x1167138)
int32_t GetDamageDefByName(gptr<S6371> p1, int32_t n1)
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
                goto L_1167214;
            n6 += 44;
            n7 -= 1;
        }
        return n6;
    }
L_1167214:;
    return 0;
}

// GetAttributeRelationEffectDefByName (0x1167238)
int32_t GetAttributeRelationEffectDefByName(gptr<S6372> p1, gptr<S6373> p2, int32_t n1)
{
    uint32_t n2{}, p3{}, p4{}, p5{}, n7{}, p6{}, p7{};
    int32_t n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{};
    n2 = p2->i32_0000;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p3 == 0)
        n4 = 0;
    else
        n4 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n5));
        if (p4 == 0)
            n6 = 0;
        else
            n6 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
        if (n4 != 0)
        {
            p5 = n6;
            for (;;)
            {
                n7 = at<int32_t>(p5 + 4);
                n8 = n7 & 0x3ffffu;
                p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n8));
                n9 = g::i32_001e0ed4;
                if (p6 != 0 && p6 != n9)
                    p7 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                n10 = lib::strcmp(at<int32_t>(p7 + 4), n1);
                if (n10 == 0)
                    break;
                if (n4 - 1 == 0)
                    goto L_1167380;
                p5 += 8;
                n4 -= 1;
            }
            p1->i32_0000 = at<int32_t>(p5);
            return p7;
        }
    }
L_1167380:;
    return 0;
}

// GetAnimationEffectDefByName (0x11673b0)
int32_t GetAnimationEffectDefByName(gptr<S6374> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 != 0)
        {
            p4 = n6;
            for (;;)
            {
                n7 = lib::strcmp(at<int32_t>(p4 + 4), n1);
                if (n7 == 0)
                    break;
                if (n4 - 1 == 0)
                    goto L_1167484;
                p4 += 8;
                n4 -= 1;
            }
            return p4;
        }
    }
L_1167484:;
    return 0;
}

// GetCollisionDetectEffectWaterOnlyDefByName (0x11674a0)
int32_t GetCollisionDetectEffectWaterOnlyDefByName(gptr<S6375> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            p4 = n6;
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(p4 + 4), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167580;
                p4 += 8;
                n7 += 1;
            }
            return p4;
        }
    }
L_1167580:;
    return 0;
}

// GetAnimationFogDefByName (0x11675a0)
int32_t GetAnimationFogDefByName(gptr<S6376> p1, int32_t n1)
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
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(n6), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167680;
                n6 += 8;
                n7 += 1;
            }
            return n6;
        }
    }
L_1167680:;
    return 0;
}

// manager_sub_011676A0 (0x11676a0)
int32_t manager_sub_011676A0(gptr<S6377> p1, int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n2{}, p2{}, p3{}, n7{}, p4{}, nd{}, p5{}, n12{}, p6{}, p7{};
    int32_t n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    p3 = n4;
    x9 = 1e+02f;
    n5 = 0;
    n6 = 0;
    for (;;)
    {
        tick(32);
        n7 = at<int32_t>(p3);
        n8 = n7 & 0x3ffffu;
        p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n8));
        if (p4 == 0)
            n9 = 0;
        else if (p4 == at<int32_t>(g::a_001e0ed4))
            n9 = 0;
        else
            n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        if (n9 == 0)
            break;
        x10 = at<float>(p3 + 4);
        if (!xlt(x10, 0.0f))
            x9 = xsub(x9, x10);
        else
            n5 += 1;
        p3 += 8;
        n6 += 1;
    }
    slot::sreg(2, n9);
    n10 = slot::rand_(fr, xd, nd, 0x11677c4u);
    x11 = xmul((float)(uint16_t)n10, 1.5258789e-05f);
    if (!xle(0.0f, x9) || n5 == 0 || xlt(x9, 0.0f))
    {
        x12 = 0.0f;
        x13 = 1.5258789e-05f;
    }
    else
    {
        x13 = (float)n5;
        x12 = fdiv(x9, x13);
    }
    if (n6 > 0)
    {
        p5 = n4;
        x14 = 0.0f;
        n11 = 0;
        for (;;)
        {
            tick(32);
            x15 = at<float>(p5 + 4);
            if (xlt(x15, 0.0f))
                x15 = x12;
            x13 = xmul(x15, 0.01f);
            x14 = xadd(x14, x13);
            if (xlt(x11, x14))
                break;
            if (n11 + 1 >= n6)
                goto L_11678fc;
            p5 += 8;
            n11 += 1;
        }
        n12 = at<int32_t>(p5);
        n13 = n12 & 0x3ffffu;
        p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n13));
        n14 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n14)
        {
            p7 = at<int32_t>(p6 + 8);
            n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(p7 + 12);
            n16 = p7;
        }
        else
        {
            n15 = 0;
            n16 = 262143;
        }
        if (n15 == n4)
            slot::iosJumpRecoverPoint(g::a_01196b30, n16, 1966080, 18415616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11678c4u);
        slot::sfreg(0, x13);
        n17 = slot::manager_sub_011688A8(p5, n1, slot::reg(8), slot::reg(10), slot::reg(11), x1, x2, x3, x4, x5, x6, x7, x8, fr, x16, nd, 0x11678d0u);
        r_f0 = x16;
        return n17;
    }
L_11678fc:;
    slot::sfreg(0, x13);
    n18 = slot::manager_sub_011688A8(n4, n1, slot::reg(8), slot::reg(10), slot::reg(11), x1, x2, x3, x4, x5, x6, x7, x8, fr + 48, x17, nd, 0x0u);
    r_f0 = x17;
    return n18;
}

// manager_sub_01167928 (0x1167928)
int32_t manager_sub_01167928(gptr<S6379> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n5{}, p2{}, p3{}, nd{}, p4{}, n12{}, p5{}, n18{}, p6{}, n20{}, p7{}, p8{}, p9{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{}, n28{};
    float xd{};
    n5 = p1->p_0000;
    n6 = n5 & 0x3ffffu;
    p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    n7 = at<int32_t>(linked<0x11679b8u, 0x11679c4u>());
    if (g::i32_0118fe8c == 0)
    {
        n8 = g::i32_0118fe88;
        if (n8 == 0)
            n9 = 0;
        else
        {
            p4 = slot::GetLayoutClass(n8, fr, x1, nd, 0x1167af8u);
            if (p4 == 0)
                n9 = 0;
            else
                n9 = at<int32_t>(p4 + 292) != 0 ? p4 + 192 : (uint32_t)0;
        }
        if (n9 == 0)
            n9 = g::i32_0118fe90;
        if (n9 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n9, x1, fr);
        }
        n10 = p3;
        n11 = p3 + 4;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(n10);
            n13 = n12 & 0x3ffffu;
            p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            n14 = g::i32_001e0ed4;
            if (p5 != 0 && p5 != n14)
                n15 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n15 = 0;
            if (n15 == 0)
                goto L_1167be8;
            if (n15 != n7)
            {
                if (n9 == 0)
                    goto L_1167b84;
                tick(8);
                n16 = CheckControlDefByStatus(fr, n10);
                if (n16 <= 0)
                    goto L_1167b88;
            }
            n17 = slot::manager_sub_011688A8(n11, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167b7cu);
            if (n17 != 0)
                break;
L_1167b84:;
L_1167b88:;
            n10 += 8;
            n11 += 8;
        }
        return n17;
    }
    n18 = 0;
    n19 = p3 + 4;
    for (;;)
    {
        tick(32);
        p6 = n18 + p3;
        n20 = at<int32_t>(p6);
        n21 = n20 & 0x3ffffu;
        p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n21));
        n22 = g::i32_001e0ed4;
        if (p7 != 0 && p7 != n22)
            n23 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n23 = 0;
        if (n23 == 0)
            goto L_1167be8;
        p8 = p3 + n18;
        if (n23 != n7)
        {
            n24 = at<int32_t>(p8) & 0x3ffffu;
            n25 = n24 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 - n24));
            n26 = g::i32_001e0ed4;
            p9 = n25 == 0 || n25 == n26 ? uint32_t(0) : uint32_t(n25);
            n27 = g::i32_0118fe88;
            if (!(at<int32_t>(p9 + 8) != linked<0x1167a20u, 0x1167a28u>()))
            {
                n29 = g::i32_0118fe8c;
                n30 = slot::CheckControlDef(n27, n29, n29 + 1888, p8, fr, xd, nd, 0x1167a40u);
                if (n30 > 0)
                    goto L_1167a64;
                goto L_1167a78;
            }
            n28 = slot::execCondition(n27, p8, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a58u);
            if (n28 == 0)
                goto L_1167a78;
        }
L_1167a64:;
        n17 = slot::manager_sub_011688A8(n19, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a6cu);
        if (n17 != 0)
            break;
L_1167a78:;
        n18 += 8;
        n19 += 8;
    }
    return n17;
L_1167be8:;
    return 0;
}

// manager_sub_01167C18 (0x1167c18)
float manager_sub_01167C18(gptr<S5417> p1, gptr<S6380> p2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = g::i32_0118fe90;
    const float x1 = p2->f32_000c;
    const float x2 = p2->f32_0010;
    float x3 = -p2->f32_0014;
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 20) = x2;
    at<float>(fr + 16) = -x1;
    at<float>(fr + 24) = x3;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        slot::CopyGeometryPointer(p1, n1, xd, nd, 0x1167f58u);
        return x3;
    }
    const uint32_t n2 = p2->i32_0008;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n3));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    int32_t n4{}, n5{}, n6{};
    if (p4 != 0)
    {
        const float x4 = p2->f32_0018;
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(xmul(x4, 32768.0f), 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1167d68u);
        const float x5 = g::f32_001e0f40;
        const float x6 = g::f32_001e0f44;
        const float x7 = g::f32_001e0f48;
        const float x8 = g::f32_001e0f4c;
        const float x9 = at<float>(fr + 32);
        const float x10 = at<float>(fr + 36);
        const float x11 = at<float>(fr + 40);
        const float x12 = at<float>(fr + 44);
        at<float>(fr + 16) = vx::add(vx::add(vx::mul(x9, x8), vx::mul(x5, x12)), vx::sub(vx::mul(x10, x7), vx::mul(x6, x11)));
        at<float>(fr + 20) = vx::add(vx::add(vx::mul(x10, x8), vx::mul(x6, x12)), vx::sub(vx::mul(x11, x5), vx::mul(x7, x9)));
        at<float>(fr + 24) = vx::add(vx::add(vx::mul(x11, x8), vx::mul(x7, x12)), vx::sub(vx::mul(x9, x6), vx::mul(x5, x10)));
        at<float>(fr + 28) = vx::sub(vx::mul(x8, x12), vx::add(vx::add(vx::mul(x5, x9), vx::mul(x6, x10)), vx::mul(x7, x11)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, 0 - (toint(fdiv(xmul(p2->f32_001c, 32768.0f), 1.8e+02f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1167de0u);
        const float x13 = at<float>(fr + 16);
        const float x14 = at<float>(fr + 20);
        const float x15 = at<float>(fr + 24);
        const float x16 = at<float>(fr + 28);
        const float x17 = at<float>(fr + 48);
        const float x18 = at<float>(fr + 52);
        const float x19 = at<float>(fr + 56);
        const float x20 = at<float>(fr + 60);
        at<float>(fr + 16) = vx::add(vx::add(vx::mul(x17, x16), vx::mul(x13, x20)), vx::sub(vx::mul(x18, x15), vx::mul(x14, x19)));
        at<float>(fr + 20) = vx::add(vx::add(vx::mul(x18, x16), vx::mul(x14, x20)), vx::sub(vx::mul(x19, x13), vx::mul(x15, x17)));
        at<float>(fr + 24) = vx::add(vx::add(vx::mul(x19, x16), vx::mul(x15, x20)), vx::sub(vx::mul(x17, x14), vx::mul(x13, x18)));
        at<float>(fr + 28) = vx::sub(vx::mul(x16, x20), vx::add(vx::add(vx::mul(x13, x17), vx::mul(x14, x18)), vx::mul(x15, x19)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, (int16_t)toint(fdiv(xmul(p2->f32_0020, 32768.0f), 1.8e+02f)), g::a_001e0fc0, fr, x3, nd, 0x1167e4cu);
        const float x21 = at<float>(fr + 16);
        const float x22 = at<float>(fr + 20);
        const float x23 = at<float>(fr + 24);
        const float x24 = at<float>(fr + 28);
        const float x25 = at<float>(fr + 64);
        const float x26 = at<float>(fr + 68);
        const float x27 = at<float>(fr + 72);
        const float x28 = at<float>(fr + 76);
        at<float>(fr + 16) = vx::add(vx::add(vx::mul(x25, x24), vx::mul(x21, x28)), vx::sub(vx::mul(x26, x23), vx::mul(x22, x27)));
        at<float>(fr + 20) = vx::add(vx::add(vx::mul(x26, x24), vx::mul(x22, x28)), vx::sub(vx::mul(x27, x21), vx::mul(x23, x25)));
        at<float>(fr + 24) = vx::add(vx::add(vx::mul(x27, x24), vx::mul(x23, x28)), vx::sub(vx::mul(x25, x22), vx::mul(x21, x26)));
        at<float>(fr + 28) = vx::sub(vx::mul(x24, x28), vx::add(vx::add(vx::mul(x21, x25), vx::mul(x22, x26)), vx::mul(x23, x27)));
        n4 = at<int32_t>(p4 + 8);
        if (p2->i32_0024 != 0)
        {
            const float x37 = g::f32_0122b880;
            const float x38 = g::f32_0122b884;
            const float x39 = g::f32_0122b888;
            const float x40 = g::f32_0122b88c;
            const float x41 = at<float>(fr + 16);
            const float x42 = at<float>(fr + 20);
            const float x43 = at<float>(fr + 24);
            const float x44 = at<float>(fr + 28);
            at<float>(fr + 16) = vx::add(vx::add(vx::mul(x41, x40), vx::mul(x37, x44)), vx::sub(vx::mul(x42, x39), vx::mul(x38, x43)));
            at<float>(fr + 20) = vx::add(vx::add(vx::mul(x42, x40), vx::mul(x38, x44)), vx::sub(vx::mul(x43, x37), vx::mul(x39, x41)));
            at<float>(fr + 24) = vx::add(vx::add(vx::mul(x43, x40), vx::mul(x39, x44)), vx::sub(vx::mul(x41, x38), vx::mul(x37, x42)));
            at<float>(fr + 28) = vx::sub(vx::mul(x40, x44), vx::add(vx::add(vx::mul(x37, x41), vx::mul(x38, x42)), vx::mul(x39, x43)));
            SetGeometryPointerNodePosStateGlobalRot(p1, g::i32_0118fe88, n4, fr + 16, fr);
            return x3;
        }
        const float x29 = g::f32_0118fea0;
        const float x30 = g::f32_0118fea4;
        const float x31 = g::f32_0118fea8;
        const float x32 = g::f32_0118feac;
        const float x33 = at<float>(fr + 16);
        const float x34 = at<float>(fr + 20);
        const float x35 = at<float>(fr + 24);
        const float x36 = at<float>(fr + 28);
        at<float>(fr + 16) = vx::add(vx::add(vx::mul(x33, x32), vx::mul(x29, x36)), vx::sub(vx::mul(x34, x31), vx::mul(x30, x35)));
        at<float>(fr + 20) = vx::add(vx::add(vx::mul(x34, x32), vx::mul(x30, x36)), vx::sub(vx::mul(x35, x29), vx::mul(x31, x33)));
        at<float>(fr + 24) = vx::add(vx::add(vx::mul(x35, x32), vx::mul(x31, x36)), vx::sub(vx::mul(x33, x30), vx::mul(x29, x34)));
        at<float>(fr + 28) = vx::sub(vx::mul(x32, x36), vx::add(vx::add(vx::mul(x29, x33), vx::mul(x30, x34)), vx::mul(x31, x35)));
        n5 = g::i32_0118fe88;
        n6 = fr + 16;
    }
    else
    {
        n5 = g::i32_0118fe88;
        n4 = -2;
        n6 = g::a_001e0f40;
    }
    SetGeometryPointerNodePosState(p1, n5, n4, n6, fr);
    return x3;
}

// manager_sub_01167F88 (0x1167f88)
int32_t manager_sub_01167F88(gptr<S6380> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 != 0)
    {
        tick(8);
        manager_sub_01167C18(fr, p1, fr);
        const uint32_t n4 = p1->i32_0028;
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n5));
        int32_t n6{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n6 = 0;
        int32_t n7{};
        uint32_t nd{};
        float xd{};
        if (n6 == 0)
            n7 = 1;
        else if (n6 != at<int32_t>(linked<0x116807cu, 0x1168080u>()))
            n7 = 0;
        else
        {
            slot::GetGeometryPointerPosition(fr + 64, fr, fr, xd, nd, 0x11680a0u);
            const uint32_t p4 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680a8u);
            const uint32_t p5 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680b4u);
            const int32_t n8 = at<int32_t>(p4 + 3640);
            const int32_t n9 = at<int16_t>(p5 + 880);
            const int32_t n10 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680ccu);
            const int32_t n11 = slot::charrootdyn_checkUnderWater(fr + 80, fr + 64, n8 + (n9 << 2), n10 + 3616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.0f, fr, xd, nd, 0x11680e4u);
            n7 = n11 != 0 ? 1 : 0;
        }
        if (n7 != 0)
        {
            const int32_t n12 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
            const int32_t n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n12));
            const uint32_t p6 = n13 == 0 || n13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n13);
            int32_t n24{}, n25{}, n23{};
            if (!(at<int32_t>(p6 + 8) != linked<0x1168134u, 0x116813cu>()))
            {
                const uint32_t n32 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n33 = n32 & 0x3ffffu;
                const uint32_t p12 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n33));
                int32_t n34{};
                if (p12 != 0 && p12 != g::i32_001e0ed4)
                    n34 = at<int32_t>(p12 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                else
                    n34 = 0;
                n25 = slot::SequenceKickSE(n34, fr, n23, n24, fr, xd, nd, 0x11681acu);
                return n25;
            }
            const uint32_t n14 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n15 = n14 & 0x3ffffu;
            const int32_t n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n15));
            const uint32_t p7 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
            if (!(at<int32_t>(p7 + 8) != linked<0x11681f4u, 0x11681fcu>()))
            {
                const uint32_t n29 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n30 = n29 & 0x3ffffu;
                const uint32_t p11 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n30));
                int32_t n31{};
                if (p11 != 0 && p11 != g::i32_001e0ed4)
                    n31 = at<int32_t>(p11 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                else
                    n31 = 0;
                tick(8);
                n25 = kickLWS(n31, g::i32_0118fe94, 0, g::i32_0118fe98, fr, fr, xd);
                return n25;
            }
            const uint32_t n17 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n18 = n17 & 0x3ffffu;
            const int32_t n19 = n18 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n18));
            const uint32_t p8 = n19 == 0 || n19 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n19);
            if (at<int32_t>(p8 + 8) != linked<0x11682ccu, 0x11682d4u>())
            {
                const uint32_t n20 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n21 = n20 & 0x3ffffu;
                const uint32_t p9 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n21));
                int32_t n22{};
                if (p9 != 0 && p9 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p9 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n22 = 0;
                n25 = slot::SequenceKickParticle(n22, fr, n23, n24, fr, xd, nd, 0x11683c4u);
                return n25;
            }
            slot::GetGeometryPointerPosition(fr + 96, fr, fr, xd, nd, 0x11682f0u);
            const uint32_t n26 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n27 = n26 & 0x3ffffu;
            const uint32_t p10 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n27));
            int32_t n28{};
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n28 = at<int32_t>(p10 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n28 = 0;
            slot::shockRequestCalcVol(n28, fr + 96, slot::reg(8), slot::reg(10), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1168354u);
        }
    }
    return 0;
}

// manager_sub_011683F0 (0x11683f0)
int32_t manager_sub_011683F0(gptr<S6386> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t n1{}, p2{}, p3{}, nd{}, n9{}, p4{}, n14{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    n1 = p1->p_0000;
    n2 = n1 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    n4 = at<int32_t>(linked<0x1168478u, 0x1168484u>());
    if (g::i32_0118fe8c == 0)
    {
        n5 = g::i32_0118fe88;
        if (n5 == 0)
            n6 = 0;
        else
        {
            p3 = slot::GetLayoutClass(n5, fr, x1, nd, 0x1168548u);
            if (p3 == 0)
                n6 = 0;
            else
                n6 = at<int32_t>(p3 + 292) != 0 ? p3 + 192 : (uint32_t)0;
        }
        if (n6 == 0)
            n6 = g::i32_0118fe90;
        if (n6 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n6, x1, fr);
        }
        n7 = n3;
        n8 = n3 + 4;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(n7);
            n10 = n9 & 0x3ffffu;
            p4 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
            n11 = g::i32_001e0ed4;
            if (p4 != 0 && p4 != n11)
                n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n12 = 0;
            if (n12 == 0)
                return 0;
            if (n12 == n4)
                break;
            if (n6 != 0)
            {
                tick(8);
                n13 = CheckControlDefByStatus(fr, n7);
                if (n13 > 0)
                    goto L_11685c0;
            }
            n7 += 8;
            n8 += 8;
        }
        return n8;
    }
    n8 = n3 + 4;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(n3);
        n15 = n14 & 0x3ffffu;
        p5 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n15));
        n16 = g::i32_001e0ed4;
        if (p5 != 0 && p5 != n16)
            n17 = at<int32_t>(p5 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n17 = 0;
        if (n17 == 0)
            return 0;
        if (n17 == n4)
            break;
        n18 = g::i32_0118fe8c;
        n19 = slot::CheckControlDef(g::i32_0118fe88, n18, n18 + 1888, n3, fr, xd, nd, 0x11684c4u);
        if (n19 > 0)
            goto L_11685c0;
        n3 += 8;
        n8 += 8;
    }
    return n8;
L_11685c0:;
    return n8;
}

// manager_sub_01168650 (0x1168650)
int32_t manager_sub_01168650(gptr<S6387> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n1{}, p2{}, p3{}, n6{}, p4{}, nd{}, p5{}, n11{}, p6{}, p7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{};
    n1 = p1->i32_0000;
    n2 = n1 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    p3 = n3;
    x1 = 1e+02f;
    n4 = 0;
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(p3);
        n7 = n6 & 0x3ffffu;
        p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n7));
        if (p4 == 0)
            n8 = 0;
        else if (p4 == at<int32_t>(g::a_001e0ed4))
            n8 = 0;
        else
            n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        if (n8 == 0)
            break;
        x2 = fin(at<float>(p3 + 4));
        if (x2 >= 0.0f)
            x1 -= x2;
        else
            n4 += 1;
        p3 += 8;
        n5 += 1;
    }
    n9 = slot::rand_(fr, xd, nd, 0x116876cu);
    x3 = (float)(uint16_t)n9 * 1.5258789e-05f;
    if (0.0f > x1 || n4 == 0 || x1 < 0.0f)
    {
        x4 = 0.0f;
        x5 = 1.5258789e-05f;
    }
    else
    {
        x5 = (float)n4;
        x4 = fdiv(x1, x5);
    }
    if (n5 > 0)
    {
        p5 = n3;
        x6 = 0.0f;
        n10 = 0;
        for (;;)
        {
            x7 = at<float>(p5 + 4);
            if (fin(x7) < 0.0f)
                x7 = x4;
            x5 = fin(x7) * 0.01f;
            x6 += x5;
            if (x3 < x6)
                break;
            if (n10 + 1 >= n5)
                goto L_1168884;
            p5 += 8;
            n10 += 1;
        }
        n11 = at<int32_t>(p5);
        n12 = n11 & 0x3ffffu;
        p6 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n12));
        n13 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n13)
        {
            p7 = at<int32_t>(p6 + 8);
            n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(p7 + 12);
            n15 = p7;
        }
        else
        {
            n14 = 0;
            n15 = 262143;
        }
        if (n14 != n3)
        {
            r_f0 = x5;
            return p5;
        }
        slot::iosJumpRecoverPoint(g::a_01196b30, n15, 1966080, 18415616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x5, nd, 0x116886cu);
        r_f0 = x5;
        return p5;
    }
L_1168884:;
    r_f0 = x5;
    return n3;
}

// manager_sub_011688A8 (0x11688a8)
int32_t manager_sub_011688A8(gptr<S4848> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    uint32_t n5{}, p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p14{}, n35{}, p15{}, p9{}, p10{}, p11{}, p12{}, p13{}, p16{}, p17{}, n43{}, p18{}, p19{};
    int32_t n6{}, n7{}, n8{}, n9{}, n26{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n33{}, n34{}, n36{}, n37{}, n38{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n39{}, n40{}, n41{}, n42{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n51{}, n50{};
    float xd{};
    q128 q1{};
    uint64_t w2{};
    n5 = p1->i32_0000;
    n6 = n5 & 0x3ffffu;
    n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n6));
    p2 = n7 == 0 || n7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n7);
    if (at<int32_t>(p2 + 8) != linked<0x116890cu, 0x1168914u>())
    {
        n8 = n5 & 0x3ffffu;
        n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n8));
        p3 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p3 + 8) != linked<0x1168a14u, 0x1168a1cu>()))
        {
            n26 = slot::manager_sub_011676A0(p1, n1, fr, xd, nd, 0x1168a34u);
            return n26;
        }
        n10 = n5 & 0x3ffffu;
        n11 = n10 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n10));
        p4 = n11 == 0 || n11 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n11);
        if (!(at<int32_t>(p4 + 8) != linked<0x1168a74u, 0x1168a7cu>()))
        {
            tick(8);
            n26 = manager_sub_01167928(p1, n1, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
            return n26;
        }
        n12 = n5 & 0x3ffffu;
        n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n12));
        p5 = n13 == 0 || n13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n13);
        if (at<int32_t>(p5 + 8) != linked<0x1168ad4u, 0x1168adcu>())
        {
            n14 = n5 & 0x3ffffu;
            n15 = n14 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n14));
            p6 = n15 == 0 || n15 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n15);
            if (at<int32_t>(p6 + 8) != linked<0x1168bf4u, 0x1168bfcu>())
            {
                n16 = n5 & 0x3ffffu;
                n17 = n16 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n16));
                p7 = n17 == 0 || n17 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n17);
                if (at<int32_t>(p7 + 8) != linked<0x1168c9cu, 0x1168ca4u>())
                {
                    n18 = n5 & 0x3ffffu;
                    n19 = n18 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n18));
                    p8 = n19 == 0 || n19 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n19);
                    if (!(at<int32_t>(p8 + 8) != linked<0x1168cf4u, 0x1168cfcu>()))
                    {
                        n33 = n5 & 0x3ffffu;
                        p14 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n33));
                        if (p14 != 0 && p14 != g::i32_001e0ed4)
                            n34 = at<int32_t>(p14 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
                        else
                            n34 = 0;
                        for (;;)
                        {
                            tick(32);
                            n35 = at<int32_t>(n34);
                            n36 = n35 & 0x3ffffu;
                            p15 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n34 - n36));
                            n37 = g::i32_001e0ed4;
                            if (p15 != 0 && p15 != n37)
                                n38 = at<int32_t>(p15 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                            else
                                n38 = 0;
                            if (n38 == 0)
                                break;
                            vu.hset(3, w1);
                            slot::manager_sub_011688A8(n34, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1168d7cu);
                            n34 += 4;
                            w1 = vu.hget(3);
                        }
                        n26 = 0;
                        goto L_1169000;
                    }
                    n20 = n5 & 0x3ffffu;
                    n21 = n20 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n20));
                    p9 = n21 == 0 || n21 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n21);
                    if (at<int32_t>(p9 + 8) != linked<0x1168e14u, 0x1168e1cu>())
                    {
                        n22 = n5 & 0x3ffffu;
                        n23 = n22 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n22));
                        p10 = n23 == 0 || n23 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n23);
                        if (at<int32_t>(p10 + 8) != linked<0x1168e7cu, 0x1168e84u>())
                        {
                            n24 = n5 & 0x3ffffu;
                            n25 = n24 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n24));
                            p11 = n25 == 0 || n25 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n25);
                            if (at<int32_t>(p11 + 8) != linked<0x1168f5cu, 0x1168f64u>())
                            {
                                n26 = 0;
                                goto L_1169000;
                            }
                            n27 = n5 & 0x3ffffu;
                            p12 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n27));
                            if (p12 != 0 && p12 != g::i32_001e0ed4)
                                n28 = at<int32_t>(p12 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                            else
                                n28 = 0;
                            tick(8);
                            n26 = kickLWS(n28, g::i32_0118fe94, 0, g::i32_0118fe98, uint32_t(g::i32_0118fe90), fr, xd);
                            return n26;
                        }
                        n29 = g::i32_0118fe90;
                        if (n29 == 0)
                        {
                            q1 = g::q_0122b870;
                            at<q128>(fr) = q1;
                            w2 = q1.hi;
                        }
                        else
                        {
                            slot::GetGeometryPointerPosition(fr, n29, fr, xd, nd, 0x1168ea8u);
                            w2 = vu.hget(3);
                            n5 = p1->i32_0000;
                        }
                        n30 = n5 & 0x3ffffu;
                        p13 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n30));
                        if (p13 != 0 && p13 != g::i32_001e0ed4)
                            n31 = at<int32_t>(p13 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
                        else
                            n31 = 0;
                        vu.hset(3, w2);
                        slot::shockRequestCalcVol(n31, fr, n2, n3, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1168f1cu);
                        n26 = 0;
                        goto L_1169000;
                    }
                    tick(8);
                    n32 = manager_sub_011683F0(p1, x1, fr);
                }
                else
                {
                    tick(8);
                    n32 = manager_sub_01168650(p1, fr, xd);
                }
                n26 = slot::manager_sub_011688A8(n32, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1168e3cu);
                return n26;
            }
            n39 = n5 & 0x3ffffu;
            p16 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n39));
            if (p16 == 0)
                n40 = 0;
            else if (p16 == g::i32_001e0ed4)
                n40 = 0;
            else
                n40 = at<int32_t>(p16 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
            tick(8);
            n26 = manager_sub_01167F88(n40, fr);
            return n26;
        }
        n41 = n5 & 0x3ffffu;
        p17 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n41));
        if (p17 != 0 && p17 != g::i32_001e0ed4)
            n42 = at<int32_t>(p17 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
        else
            n42 = 0;
        for (;;)
        {
            tick(32);
            n43 = at<int32_t>(n42);
            n44 = n43 & 0x3ffffu;
            p18 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n42 - n44));
            n45 = g::i32_001e0ed4;
            if (p18 != 0 && p18 != n45)
                n46 = at<int32_t>(p18 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                n46 = 0;
            if (n46 == 0)
                break;
            vu.hset(3, w1);
            slot::manager_sub_011688A8(n42, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1168b5cu);
            n42 += 4;
            w1 = vu.hget(3);
        }
        n26 = 0;
    }
    else
    {
        n47 = n5 & 0x3ffffu;
        p19 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n47));
        if (p19 != 0 && p19 != g::i32_001e0ed4)
            n48 = at<int32_t>(p19 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        else
            n48 = 0;
        if (n48 == at<int32_t>(linked<0x1168974u, 0x1168978u>()))
            n26 = 0;
        else
        {
            n49 = g::i32_0118fe90;
            if (n49 != 0)
                slot::CopyGeometryPointer(fr, n49, xd, nd, 0x11689c8u);
            else
            {
                tick(8);
                SetGeometryPointerNodePosState(fr, g::i32_0118fe88, 0, g::a_001e0f40, g::a_001e0fd0);
            }
            n26 = slot::SequenceKickSE(n48, fr, n50, n51, fr, xd, nd, 0x11689d4u);
        }
    }
L_1169000:;
    return n26;
}

// ResetAnimeFrameTableInfo (0x11692a8)
void ResetAnimeFrameTableInfo(gptr<S6389> p1, gptr<S6390> p2, gptr<S6391> p3)
{
    uint32_t n1{}, p4{}, n4{}, p5{};
    int32_t n2{}, n3{}, n5{}, n6{};
    p1->i32_0000 = p2;
    if (p2 != 0)
    {
        n1 = p2->i32_0000;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_1169314;
        }
    }
    n3 = 0;
L_1169314:;
    p1->i32_0004 = n3;
    p1->i32_0008 = p3;
    if (p3 != 0)
    {
        n4 = p3->i32_0000;
        n5 = n4 & 0x3ffffu;
        p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n5));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
        {
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            p1->i32_000c = n6;
            return;
        }
    }
    n6 = 0;
    p1->i32_000c = n6;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::create_and_init_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163470u); float r1; e.si(2, nb::create_and_init_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::is_this_camera_region_alive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ad8u); e.si(2, nb::is_this_camera_region_alive(e.i(4), e.i(5), e.i(29))); }
void is_this_camera_region_alive_0x1163ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_this_camera_region_alive(m, c, r); }
void lift_d1::init_camera_region_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163c48u); nb::init_camera_region_manager(); }
void init_camera_region_manager_0x1163c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_camera_region_manager(m, c, r); }
void lift_d1::doit_camera_region_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163c70u); e.sl(2, nb::doit_camera_region_manager(e.i(4), e.i(29))); }
void doit_camera_region_manager_0x1163c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_region_manager(m, c, r); }
void lift_d1::get_camera_region_resource_id_by_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ce0u); e.si(2, nb::get_camera_region_resource_id_by_name(e.i(4), e.i(5))); }
void get_camera_region_resource_id_by_name_0x1163ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_region_resource_id_by_name(m, c, r); }
void lift_d1::add_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e08u); e.si(2, nb::add_object_animation_camera_region(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29))); }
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
void a9ad::create_original_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11645b0u); float r1; e.si(2, nb::create_original_clip_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_original_clip_matrix_0x11645b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::create_original_clip_matrix(m, c, r); }
void lift_d1::update_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164710u); float r1; e.si(2, nb::update_clip_screen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void update_clip_screen_0x1164710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_clip_screen(m, c, r); }
void lift_d1::create_directX_projection_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164768u); float r1; e.si(2, nb::create_directX_projection_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::get_screen_matrix128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164c98u); e.si(2, nb::get_screen_matrix128(e.i(4))); }
void get_screen_matrix128_0x1164c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_matrix128(m, c, r); }
void lift_d1::get_screen_matrix256(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ca0u); e.si(2, nb::get_screen_matrix256(e.i(4))); }
void get_screen_matrix256_0x1164ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_matrix256(m, c, r); }
void lift_d1::get_scissor_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ca8u); e.si(2, nb::get_scissor_clip_matrix(e.i(4), e.i(5))); }
void get_scissor_clip_matrix_0x1164ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_scissor_clip_matrix(m, c, r); }
void lift_d1::get_WV_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cb8u); e.si(2, nb::get_WV_matrix(e.i(4))); }
void get_WV_matrix_0x1164cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_WV_matrix(m, c, r); }
void lift_d1::get_VC_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cc0u); e.si(2, nb::get_VC_matrix(e.i(4))); }
void get_VC_matrix_0x1164cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_VC_matrix(m, c, r); }
void lift_d1::get_CS_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cc8u); e.si(2, nb::get_CS_matrix(e.i(4))); }
void get_CS_matrix_0x1164cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_CS_matrix(m, c, r); }
void lift_d1::get_WVC_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cd0u); e.si(2, nb::get_WVC_matrix(e.i(4))); }
void get_WVC_matrix_0x1164cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_WVC_matrix(m, c, r); }
void lift_d1::get_VCS_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cd8u); e.si(2, nb::get_VCS_matrix(e.i(4))); }
void get_VCS_matrix_0x1164cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_VCS_matrix(m, c, r); }
void lift_d1::get_WVCS_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ce0u); e.si(2, nb::get_WVCS_matrix(e.i(4))); }
void get_WVCS_matrix_0x1164ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_WVCS_matrix(m, c, r); }
void lift_d1::get_scissor_VC_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ce8u); e.si(2, nb::get_scissor_VC_matrix(e.i(4))); }
void get_scissor_VC_matrix_0x1164ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_scissor_VC_matrix(m, c, r); }
void lift_d1::get_scissor_WVC_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cf0u); e.si(2, nb::get_scissor_WVC_matrix(e.i(4))); }
void get_scissor_WVC_matrix_0x1164cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_scissor_WVC_matrix(m, c, r); }
void lift_d1::create_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cf8u); e.si(2, nb::create_transform_matrix_set(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_transform_matrix_set_0x1164cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_transform_matrix_set(m, c, r); }
void check_free_transform_matrix_set_0x1164d38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164d38u); e.si(2, nb::check_free_transform_matrix_set(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::update_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164d70u); nb::update_transform_matrix_set(e.i(4), e.i(5), e.i(6)); }
void update_transform_matrix_set_0x1164d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_transform_matrix_set(m, c, r); }
void lift_d1::manager_sub_011650E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11650e0u); float r1; e.si(2, nb::manager_sub_011650E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011650E0_0x11650e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011650E0(m, c, r); }
void lift_d1::manager_sub_01165348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165348u); e.si(2, nb::manager_sub_01165348(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165348_0x1165348(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165348(m, c, r); }
void lift_d1::manager_sub_011654A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11654a8u); float r1; e.si(2, nb::manager_sub_011654A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011654A8_0x11654a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011654A8(m, c, r); }
void lift_d1::manager_sub_01165820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165820u); e.si(2, nb::manager_sub_01165820(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165820_0x1165820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165820(m, c, r); }
void lift_d1::manager_sub_01165980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165980u); e.si(2, nb::manager_sub_01165980(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01165980_0x1165980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165980(m, c, r); }
void lift_d1::manager_sub_01165C88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165c88u); e.si(2, nb::manager_sub_01165C88(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165C88_0x1165c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165C88(m, c, r); }
void lift_d1::manager_sub_01165DD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165dd0u); float r1; e.si(2, nb::manager_sub_01165DD0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01165DD0_0x1165dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165DD0(m, c, r); }
void manager_sub_01166168_0x1166168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166168u); e.si(2, nb::manager_sub_01166168(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_011662C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11662c8u); e.sf(0, nb::manager_sub_011662C8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_011662C8_0x11662c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011662C8(m, c, r); }
void lift_d1::SendVolumeShapeDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11669b0u); float r1; e.si(2, nb::SendVolumeShapeDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SendVolumeShapeDamageLetter_0x11669b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendVolumeShapeDamageLetter(m, c, r); }
void lift_d1::CheckDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166c98u); e.si(2, nb::CheckDamageLetter(e.i(4), e.i(5), e.f(0), e.i(29))); }
void CheckDamageLetter_0x1166c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDamageLetter(m, c, r); }
void lift_d1::InitDamageClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166da0u); nb::InitDamageClass(e.i(4)); }
void InitDamageClass_0x1166da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageClass(m, c, r); }
void lift_d1::ResetDamageClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166de8u); e.si(2, nb::ResetDamageClass(e.i(4))); }
void ResetDamageClass_0x1166de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetDamageClass(m, c, r); }
void a6ad::SetDamageOffsetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e10u); e.si(2, nb::SetDamageOffsetStatus(e.i(4), e.i(5), e.i(6), e.f(12))); }
void SetDamageOffsetStatus_0x1166e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageOffsetStatus(m, c, r); }
void a6ad::SetDamageClassJudgeExternalFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e40u); e.si(2, nb::SetDamageClassJudgeExternalFunc(e.i(4), e.i(5))); }
void SetDamageClassJudgeExternalFunc_0x1166e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageClassJudgeExternalFunc(m, c, r); }
void lift_d1::DecreaseDamageLockTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e50u); e.si(2, nb::DecreaseDamageLockTime(e.i(4), e.f(12))); }
void DecreaseDamageLockTime_0x1166e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DecreaseDamageLockTime(m, c, r); }
void lift_d1::SetDamageClassDamageTableType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166eb8u); nb::SetDamageClassDamageTableType(e.i(4)); }
void SetDamageClassDamageTableType_0x1166eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDamageClassDamageTableType(m, c, r); }
void lift_d1::InitDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166ec8u); nb::InitDamageLetter(); }
void InitDamageLetter_0x1166ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageLetter(m, c, r); }
void lift_d1::manager_sub_01166F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166f08u); e.si(2, nb::manager_sub_01166F08(e.i(4), e.i(29))); }
void manager_sub_01166F08_0x1166f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01166F08(m, c, r); }
void lift_d1::manager_sub_01167010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167010u); e.si(2, nb::manager_sub_01167010(e.i(4))); }
void manager_sub_01167010_0x1167010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167010(m, c, r); }
void a6ad::ps2__SetMultiCastLetterReceiverInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167038u); e.si(2, nb::_SetMultiCastLetterReceiverInfo(e.i(4), e.i(5), e.i(6), e.i(7))); }
void ps2__SetMultiCastLetterReceiverInfo_0x1167038(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetMultiCastLetterReceiverInfo(m, c, r); }
void lift_d1::manager_sub_01167060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167060u); e.si(2, nb::manager_sub_01167060(e.i(4))); }
void manager_sub_01167060_0x1167060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167060(m, c, r); }
void a6ad::ps2__SetLetterKindVariable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167080u); e.si(2, nb::_SetLetterKindVariable(e.i(4), e.i(5), e.i(6))); }
void ps2__SetLetterKindVariable_0x1167080(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetLetterKindVariable(m, c, r); }
void a6ad::GetLetterKindVariableData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167098u); e.si(2, nb::GetLetterKindVariableData(e.i(4))); }
void GetLetterKindVariableData_0x1167098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLetterKindVariableData(m, c, r); }
void getDamageEnableTargetLayoutClass_0x11670a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11670a0u); e.si(2, nb::getDamageEnableTargetLayoutClass(e.i(4), e.i(29))); }
void lift_d1::manager_sub_01167108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167108u); e.si(2, nb::manager_sub_01167108(e.i(4), e.i(29))); }
void manager_sub_01167108_0x1167108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167108(m, c, r); }
void lift_d1::GetDamageDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167138u); e.si(2, nb::GetDamageDefByName(e.i(4), e.i(5))); }
void GetDamageDefByName_0x1167138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDamageDefByName(m, c, r); }
void lift_d1::GetAttributeRelationEffectDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167238u); e.si(2, nb::GetAttributeRelationEffectDefByName(e.i(4), e.i(5), e.i(6))); }
void GetAttributeRelationEffectDefByName_0x1167238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAttributeRelationEffectDefByName(m, c, r); }
void lift_d1::GetAnimationEffectDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11673b0u); e.si(2, nb::GetAnimationEffectDefByName(e.i(4), e.i(5))); }
void GetAnimationEffectDefByName_0x11673b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationEffectDefByName(m, c, r); }
void lift_d1::GetCollisionDetectEffectWaterOnlyDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11674a0u); e.si(2, nb::GetCollisionDetectEffectWaterOnlyDefByName(e.i(4), e.i(5))); }
void GetCollisionDetectEffectWaterOnlyDefByName_0x11674a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDetectEffectWaterOnlyDefByName(m, c, r); }
void a6ad::GetAnimationFogDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11675a0u); e.si(2, nb::GetAnimationFogDefByName(e.i(4), e.i(5))); }
void GetAnimationFogDefByName_0x11675a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationFogDefByName(m, c, r); }
void lift_d1::manager_sub_011676A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11676a0u); float r1; e.si(2, nb::manager_sub_011676A0(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011676A0_0x11676a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011676A0(m, c, r); }
void lift_d1::manager_sub_01167928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167928u); e.si(2, nb::manager_sub_01167928(e.i(4), e.i(5), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01167928_0x1167928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167928(m, c, r); }
void lift_d1::manager_sub_01167C18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167c18u); e.sf(0, nb::manager_sub_01167C18(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01167C18_0x1167c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167C18(m, c, r); }
void lift_d1::manager_sub_01167F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167f88u); e.si(2, nb::manager_sub_01167F88(e.i(4), e.i(29))); }
void manager_sub_01167F88_0x1167f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167F88(m, c, r); }
void lift_d1::manager_sub_011683F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11683f0u); e.si(2, nb::manager_sub_011683F0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011683F0_0x11683f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011683F0(m, c, r); }
void lift_d1::manager_sub_01168650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1168650u); float r1; e.si(2, nb::manager_sub_01168650(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01168650_0x1168650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01168650(m, c, r); }
void lift_d1::manager_sub_011688A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11688a8u); e.si(2, nb::manager_sub_011688A8(e.i(4), e.i(5), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_011688A8_0x11688a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011688A8(m, c, r); }
void lift_d1::ResetAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11692a8u); nb::ResetAnimeFrameTableInfo(e.i(4), e.i(5), e.i(6)); }
void ResetAnimeFrameTableInfo_0x11692a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetAnimeFrameTableInfo(m, c, r); }
#endif
