// nb_native_13.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010B8AB8 (0x10b8ab8)
void manager_sub_010B8AB8(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    const uint32_t p2 = (uint32_t)p1->p_0008 + (n1 << 6);
    const int32_t n3 = at<int32_t>(p2 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b8b0cu);
    const int32_t n4 = at<int32_t>(p2 + 48);
    slot::MultiCurrentQuaternion(p2 + 32, xd, nd, 0x10b8b1cu);
    const float x3 = fin(at<float>(p2 + 32));
    const float x4 = fin(at<float>(p2 + 36));
    const float x5 = fin(at<float>(p2 + 40));
    const float x6 = fin(at<float>(p2 + 44));
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x3, x3), vumul(x4, x4)), vumul(x5, x5)), vumul(x6, x6)));
    at<float>(p2 + 32) = vumul(x3, x7);
    at<float>(p2 + 36) = vumul(x4, x7);
    at<float>(p2 + 40) = vumul(x5, x7);
    at<float>(p2 + 44) = vumul(x6, x7);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = fin(at<float>(p2 + 44));
    const float x12 = vumul(fin(at<float>(p2 + 36)), x10);
    const float x13 = vumul(fin(at<float>(p2 + 40)), x8);
    const float x14 = vumul(fin(at<float>(p2 + 32)), x9);
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x16, x20);
    const float x25 = vumul(x17, x18);
    const float x26 = vumul(x15, x19);
    const float x27 = vusub(x26, vumul(x20, x11));
    const float x28 = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
    const float x29 = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
    at<float>(fr + 64) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
    at<float>(fr + 68) = vusub(x25, vumul(x19, x11));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = x28;
    at<float>(fr + 84) = x29;
    at<float>(fr + 88) = x27;
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x24, vumul(x18, x11));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    const float x30 = at<float>(p2 + 20);
    const float x31 = at<float>(p2 + 24);
    const float x32 = at<float>(p2 + 28);
    const float x33 = g::f32_001e0fe4;
    const float x34 = g::f32_001e0fe8;
    at<float>(fr + 128) = vumul(fin(at<float>(p2 + 16)), fin(g::f32_001e0fe0));
    at<float>(fr + 132) = vumul(fin(x30), fin(x33));
    at<float>(fr + 136) = vumul(fin(x31), fin(x34));
    at<float>(fr + 140) = x32;
    const uint32_t p3 = (n1 << 6) + n2;
    at<float>(fr + 140) = 1.0f;
    slot::iosTransCurrentMatrix(fr + 128, xd, nd, 0x10b8be4u);
    vu.set(60, x28);
    vu.set(61, x29);
    vu.set(62, x27);
    vu.set(63, 0.0f);
    slot::iosMulCurrentMatrixR(fr + 64, xd, nd, 0x10b8becu);
    slot::iosGetCurrentMatrix(fr, xd, nd, 0x10b8bf4u);
    const float x35 = vusub(0.0f, 1.0f);
    const float x36 = vumul(fin(at<float>(fr + 48)), x35);
    const float x37 = vumul(fin(at<float>(fr + 52)), x35);
    const float x38 = vumul(fin(at<float>(fr + 56)), x35);
    float x39 = vusub(x2, x2);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    uint64_t w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    uint64_t w8 = q3.lo >> 32 | w1 >> 32 << 32;
    uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    uint64_t w10 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x40 = asfloat((uint32_t)w3);
    const float x41 = asfloat((uint32_t)(w3 >> 32));
    const float x42 = asfloat((uint32_t)w7);
    float x43 = asfloat((uint32_t)(w7 >> 32));
    const float x44 = asfloat((uint32_t)w4);
    const float x45 = asfloat((uint32_t)(w4 >> 32));
    const float x46 = asfloat((uint32_t)w8);
    const float x47 = asfloat((uint32_t)(w8 >> 32));
    float x48 = asfloat((uint32_t)w5);
    const float x49 = asfloat((uint32_t)(w5 >> 32));
    const float x50 = asfloat((uint32_t)w9);
    const float x51 = asfloat((uint32_t)(w9 >> 32));
    const float x52 = vuadd(vuadd(vuadd(vumul(fin(x43), x36), vumul(fin(x47), x37)), vumul(fin(x51), x38)), vumul(1.0f, x39));
    at<float>(p3) = x40;
    at<float>(p3 + 4) = x41;
    at<float>(p3 + 8) = x42;
    at<float>(p3 + 12) = x43;
    at<float>(p3 + 16) = x44;
    at<float>(p3 + 20) = x45;
    at<float>(p3 + 24) = x46;
    at<float>(p3 + 28) = x47;
    at<float>(p3 + 32) = x48;
    at<float>(p3 + 36) = x49;
    at<float>(p3 + 40) = x50;
    at<float>(p3 + 44) = x51;
    at<float>(p3 + 48) = vuadd(vuadd(vuadd(vumul(fin(x40), x36), vumul(fin(x44), x37)), vumul(fin(x48), x38)), vumul(0.0f, x39));
    at<float>(p3 + 52) = vuadd(vuadd(vuadd(vumul(fin(x41), x36), vumul(fin(x45), x37)), vumul(fin(x49), x38)), vumul(0.0f, x39));
    at<float>(p3 + 56) = vuadd(vuadd(vuadd(vumul(fin(x42), x36), vumul(fin(x46), x37)), vumul(fin(x50), x38)), vumul(0.0f, x39));
    at<float>(p3 + 60) = vuadd(vusub(x52, x52), 1.0f);
    uint64_t w11{}, w12{};
    if (n4 == -1)
    {
        w11 = w8;
        w12 = w10;
    }
    else
    {
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        vu.set(99, x43);
        vu.set(104, x48);
        vu.set(115, x39);
        manager_sub_010B8AB8(n4, n2, p1, fr);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
        x43 = vu.get(99);
        x48 = vu.get(104);
        x39 = vu.get(115);
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    slot::iosPopCurrentMatrix(xd, nd, 0x10b8c8cu);
    if (n3 != -1)
    {
        vu.set(99, x43);
        vu.set(104, x48);
        vu.set(115, x39);
        manager_sub_010B8AB8(n3, n2, p1, fr);
        x43 = vu.get(99);
        x48 = vu.get(104);
        x39 = vu.get(115);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
    }
    vu.set(99, x43);
    vu.set(104, x48);
    vu.set(115, x39);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
}

// CopyMultiQuaternionFromMotionRotElem (0x10b8cd0)
int32_t CopyMultiQuaternionFromMotionRotElem(int32_t n1, uint32_t n2, uint32_t n3, int32_t n4)
{
    if (n4 <= 0)
        return n1;
    uint32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        const uint32_t p1 = n5 + n3;
        const uint32_t p2 = n5 + n2;
        const float x1 = fin(at<float>(p1));
        const float x2 = fin(at<float>(p1 + 4));
        const float x3 = fin(at<float>(p1 + 8));
        const float x4 = fin(at<float>(p1 + 12));
        const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
        at<float>(p2) = vumul(x1, x5);
        at<float>(p2 + 4) = vumul(x2, x5);
        at<float>(p2 + 8) = vumul(x3, x5);
        at<float>(p2 + 12) = vumul(x4, x5);
        n1 = n6 + 1 << 4;
        if (n6 + 1 >= n4)
            return n1;
        n5 = n1;
        n6 += 1;
    }
}

// manager_sub_010B8D28 (0x10b8d28)
int32_t manager_sub_010B8D28(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f < fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    uint32_t nd{};
    float xd{};
    slot::setv3f(xd, nd, 0x10b8d78u);
    slot::setv3f(x3, nd, 0x10b8d8cu);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8DB0 (0x10b8db0)
int32_t manager_sub_010B8DB0(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f >= fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    slot::dyn(linkjal<0x10b8decu>(), at<int32_t>((n1 << 2) + 18964048), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, 0x10b8df4u);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8E10 (0x10b8e10)
float manager_sub_010B8E10(int32_t n1, gptr<S1408> p1, int32_t n2, int32_t n3, int32_t n4, gptr<S1409> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x3{}, xd{}, x4{};
    uint32_t n5{}, p3{}, nd{};
    int32_t n6{}, n7{}, n8{};
    x3 = fin(x2);
    for (;;)
    {
        tick(32);
        n5 = n1 << 6;
        p3 = (uint32_t)p1->p_0008 + n5;
        n6 = at<int32_t>(p3 + 52);
        slot::iosPushCurrentMatrix(xd, nd, 0x10b8e74u);
        n7 = at<int32_t>(p3 + 48);
        if (at<int32_t>(p3 + 56) != -1)
        {
            n8 = slot::dyn(n3, n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(at<float>(p3 + 24)) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b8e9cu);
            if (n8 == 0)
                goto L_10b8eb0;
        }
        p2->i32_0000 = p2->i32_0000 + 1;
L_10b8eb0:;
        tick(8);
        iosSetCurrentMatrix(n2 + n5);
        if (n7 == -1)
            slot::dyn(n3, n4, 1, n2, n3, n4, p2, 0, 0, x1, fin(at<float>(p3 + 24)) * x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b8f04u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n7, p1, n2, n3, n4, p2, x1, x2, fr);
        }
        slot::iosPopCurrentMatrix(x4, nd, 0x10b8f0cu);
        if (n6 == -1)
            return x4;
        n1 = n6;
    }
}

// getBlendFirstMotion (0x10b8f58)
int32_t getBlendFirstMotion(gptr<S3618> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p3 == 0)
    {
        n5 = 0;
        return n5 + 80;
    }
    if (p3 == g::i32_001e0ed4)
    {
        n5 = 0;
        return n5 + 80;
    }
    n5 = at<int32_t>(p3 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return n5 + 80;
}

// GetMotionOptionNodeBooleanInfoFloatFrameDirectResource (0x10b9020)
int32_t GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(gptr<S3619> p1, gptr<S3414> p2, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x3{};
    slot::manager_sub_010AEE18(fr, p2->i32_001c + (n1 << 4), p2->i16_0004, x1, x2, fr, x3, nd, 0x10b9048u);
    const int32_t n2 = at<int8_t>(fr + 32);
    const int32_t n3 = at<int8_t>(fr + 33);
    const int32_t n4 = at<int8_t>(fr + 34);
    p1->i8_0000 = n2;
    p1->i8_0001 = n3;
    p1->i8_0002 = n4;
    r_f0 = x3;
    return n2;
}

// get_temp_parameter_motion_ik_base (0x10b9070)
void get_temp_parameter_motion_ik_base(gptr<S3620> p1, gptr<S3621> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S2747> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const uint32_t n1 = at<int32_t>(p4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n3 = p3->i32_0014;
    uint32_t n4{}, n5{};
    if (at<int32_t>(p6 + 16) != 0)
    {
        p1->q_0000 = at<q128>((n3 << 4) + p3->i32_000c);
        n4 = n3 << 6;
        n5 = p3->i32_0008;
    }
    else
    {
        const uint32_t n6 = n3 << 4;
        const uint32_t p7 = n6 + p3->i32_0004;
        const float x1 = at<float>(p7 + 4);
        const float x2 = at<float>(p7 + 8);
        const float x3 = at<float>(p7 + 12);
        const float x4 = vusub(0.0f, 1.0f);
        const uint32_t p8 = fr;
        at<float>(p8) = vumul(fin(at<float>(p7)), x4);
        at<float>(p8 + 4) = vumul(fin(x1), x4);
        at<float>(p8 + 8) = vumul(fin(x2), x4);
        at<float>(p8 + 12) = x3;
        const uint32_t p9 = n6 + p3->i32_000c;
        const float x5 = fin(at<float>(p9));
        const float x6 = fin(at<float>(p9 + 4));
        const float x7 = fin(at<float>(p9 + 8));
        const float x8 = fin(at<float>(p9 + 12));
        const uint32_t p10 = fr;
        const float x9 = fin(at<float>(p10));
        const float x10 = fin(at<float>(p10 + 4));
        const float x11 = fin(at<float>(p10 + 8));
        const float x12 = fin(at<float>(p10 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
        n4 = n3 << 6;
        const uint32_t p11 = n4 + at<int32_t>(p3->i32_0010 + 8);
        const float x13 = fin(p1->f32_0000);
        const float x14 = fin(p1->f32_0004);
        const float x15 = fin(p1->f32_0008);
        const float x16 = fin(p1->f32_000c);
        const float x17 = fin(at<float>(p11 + 32));
        const float x18 = fin(at<float>(p11 + 36));
        const float x19 = fin(at<float>(p11 + 40));
        const float x20 = fin(at<float>(p11 + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
        p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
        p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
        p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
        n5 = p3->i32_0008;
    }
    q128 q1 = at<q128>(n4 + n5 + 48);
    p1->q_0010 = q1;
    p1->f32_0020 = at<float>(p6 + 24);
    p1->f32_0024 = at<float>(p6 + 28);
    const float x21 = at<float>(p6 + 32);
    p1->f32_002c = 1.0f;
    p1->f32_0028 = x21;
    p1->f32_0030 = at<float>(p6 + 36);
    p1->f32_0034 = at<float>(p6 + 40);
    const float x22 = at<float>(p6 + 44);
    p1->i32_003c = 0;
    p1->f32_0038 = x22;
    p1->f32_0040 = at<float>(p6 + 48);
    p1->f32_0044 = at<float>(p6 + 52);
    const float x23 = at<float>(p6 + 56);
    p1->i32_004c = 0;
    p1->f32_0048 = x23;
    vu.hset(2, q1.hi);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 32);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 48);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 64);
    p1->f32_0050 = fin(at<float>(p6 + 96)) * 0.017453292f;
    p1->f32_0054 = fin(at<float>(p6 + 100)) * 0.017453292f;
    p1->f32_0058 = fin(at<float>(p6 + 104)) * 0.017453292f;
    p1->f32_005c = fin(at<float>(p6 + 108)) * 0.017453292f;
    p1->f32_0060 = fin(at<float>(p6 + 112)) * 0.017453292f;
    p1->f32_0064 = fin(at<float>(p6 + 116)) * 0.017453292f;
}

// get_type_parameter_segment_motion_ik_base (0x10b92c0)
int32_t get_type_parameter_segment_motion_ik_base(gptr<S3621> p1)
{
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n1 = at<int32_t>(p2);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
    {
        n3 = 0;
        return n3 + 12;
    }
    if (p3 == g::i32_001e0ed4)
    {
        n3 = 0;
        return n3 + 12;
    }
    n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return n3 + 12;
}

// update_node_by_quater_motion_ik_base (0x10b9328)
int32_t update_node_by_quater_motion_ik_base(gptr<S3638> p1, gptr<S3639> p2)
{
    const gptr<S9607> p3 = p1->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const uint32_t n1 = at<int32_t>(p4);
    const int32_t n2 = n1 & 0x3ffffu;
    const int32_t n3 = p3->i32_0014;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        const uint32_t n4 = p3->i32_0004;
        const uint32_t p7 = (n3 << 4) + n4;
        const float x1 = fin(at<float>(p7));
        const float x2 = fin(at<float>(p7 + 4));
        const float x3 = fin(at<float>(p7 + 8));
        const float x4 = fin(at<float>(p7 + 12));
        const float x5 = fin(p2->f32_0000);
        const float x6 = fin(p2->f32_0004);
        const float x7 = fin(p2->f32_0008);
        const float x8 = fin(p2->f32_000c);
        at<float>(p7) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
        at<float>(p7 + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
        at<float>(p7 + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
        at<float>(p7 + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
        return p7;
    }
    const uint32_t p8 = (n3 << 4) + p3->i32_0004;
    const uint32_t p9 = (n3 << 6) + at<int32_t>(p3->i32_0010 + 8);
    const float x9 = fin(at<float>(p9 + 32));
    const float x10 = fin(at<float>(p9 + 36));
    const float x11 = fin(at<float>(p9 + 40));
    const float x12 = fin(at<float>(p9 + 44));
    const float x13 = fin(p2->f32_0000);
    const float x14 = fin(p2->f32_0004);
    const float x15 = fin(p2->f32_0008);
    const float x16 = fin(p2->f32_000c);
    at<float>(p8) = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
    at<float>(p8 + 12) = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
    return p9 + 32;
}

// update_node_by_rotXYZ_motion_ik_base (0x10b9448)
int32_t update_node_by_rotXYZ_motion_ik_base(gptr<S3621> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x2 = convert_from_rotXYZ_to_quater_motion_ik_base(fr, n1, p1, x1, fr);
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    int32_t n6{};
    if (at<int32_t>(p5 + 16) != 0)
    {
        const uint32_t n5 = p2->i32_0004;
        const uint32_t p6 = (n4 << 4) + n5;
        const float x3 = fin(at<float>(p6));
        const float x4 = fin(at<float>(p6 + 4));
        const float x5 = fin(at<float>(p6 + 8));
        const float x6 = fin(at<float>(p6 + 12));
        const uint32_t p7 = fr;
        const float x7 = fin(at<float>(p7));
        const float x8 = fin(at<float>(p7 + 4));
        const float x9 = fin(at<float>(p7 + 8));
        const float x10 = fin(at<float>(p7 + 12));
        at<float>(p6) = vuadd(vuadd(vumul(x7, x6), vumul(x3, x10)), vusub(vumul(x8, x5), vumul(x4, x9)));
        at<float>(p6 + 4) = vuadd(vuadd(vumul(x8, x6), vumul(x4, x10)), vusub(vumul(x9, x3), vumul(x5, x7)));
        at<float>(p6 + 8) = vuadd(vuadd(vumul(x9, x6), vumul(x5, x10)), vusub(vumul(x7, x4), vumul(x3, x8)));
        at<float>(p6 + 12) = vusub(vumul(x6, x10), vuadd(vuadd(vumul(x3, x7), vumul(x4, x8)), vumul(x5, x9)));
        n6 = p6;
        r_f0 = x2;
        return n6;
    }
    const uint32_t p8 = (n4 << 4) + p2->i32_0004;
    const uint32_t p9 = (n4 << 6) + at<int32_t>(p2->i32_0010 + 8);
    const float x11 = fin(at<float>(p9 + 32));
    const float x12 = fin(at<float>(p9 + 36));
    const float x13 = fin(at<float>(p9 + 40));
    const float x14 = fin(at<float>(p9 + 44));
    const uint32_t p10 = fr;
    const float x15 = fin(at<float>(p10));
    const float x16 = fin(at<float>(p10 + 4));
    const float x17 = fin(at<float>(p10 + 8));
    const float x18 = fin(at<float>(p10 + 12));
    at<float>(p8) = vuadd(vuadd(vumul(x15, x14), vumul(x11, x18)), vusub(vumul(x16, x13), vumul(x12, x17)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x16, x14), vumul(x12, x18)), vusub(vumul(x17, x11), vumul(x13, x15)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x17, x14), vumul(x13, x18)), vusub(vumul(x15, x12), vumul(x11, x16)));
    at<float>(p8 + 12) = vusub(vumul(x14, x18), vuadd(vuadd(vumul(x11, x15), vumul(x12, x16)), vumul(x13, x17)));
    n6 = p9 + 32;
    r_f0 = x2;
    return n6;
}

// get_animation_designer_node_quater_motion_ik_base (0x10b9590)
int32_t get_animation_designer_node_quater_motion_ik_base(gptr<S3646> p1, gptr<S3647> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const gptr<S9608> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const int32_t n1 = p3->i32_0014;
    const uint32_t n2 = at<int32_t>(p4);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n3));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        q128 q1 = g::q_001e0f40;
        p1->q_0000 = q1;
        vu.hset(3, q1.hi);
        return g::a_001e0f40;
    }
    const int32_t n4 = p3->i32_0004;
    const int32_t n5 = at<int32_t>(p3->i32_0010 + 8);
    uint32_t nd{};
    float xd{};
    return slot::DivQuaternion(p1, n4 + (n1 << 4), n5 + (n1 << 6) + 32, fr + 16, xd, nd, 0x0u);
}

// get_animation_designer_node_rotXYZ_motion_ik_base (0x10b9658)
void get_animation_designer_node_rotXYZ_motion_ik_base(int32_t n1, gptr<S3621> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (at<int32_t>(p5 + 16) != 0)
    {
        q128 q1 = g::q_001e0f40;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    else
    {
        uint32_t nd{};
        float xd{};
        slot::DivQuaternion(fr, p2->i32_0004 + (n4 << 4), at<int32_t>(p2->i32_0010 + 8) + (n4 << 6) + 32, fr, xd, nd, 0x10b9710u);
    }
    vu.hset(3, w1);
    convert_from_quater_to_rotXYZ_motion_ik_base(n1, fr, p1, fr);
}

// convert_from_quater_to_rotXYZ_motion_ik_base (0x10b9748)
void convert_from_quater_to_rotXYZ_motion_ik_base(int32_t n1, int32_t n2, gptr<S3621> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(n1, n2, at<int32_t>(p4 + 20), fr + 16);
}

// convert_from_quater_to_rotXYZ_direct_motion_ik_base (0x10b97c8)
void convert_from_quater_to_rotXYZ_direct_motion_ik_base(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    if (n3 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetEulerYXZFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
        return;
    }
    if (n3 == 1)
    {
        GetEulerZXYFromQuaternion(n1, n2, sp);
        return;
    }
    trap(0x10b97e0u);
}

// convert_from_rotXYZ_to_quater_motion_ik_base (0x10b9808)
float convert_from_rotXYZ_to_quater_motion_ik_base(int32_t n1, int32_t n2, gptr<S3621> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n5 = at<int32_t>(p4 + 20);
    return convert_from_rotXYZ_to_quater_direct_motion_ik_base(n1, n2, n5, x1, fr + 16);
}

// convert_from_rotXYZ_to_quater_direct_motion_ik_base (0x10b9888)
float convert_from_rotXYZ_to_quater_direct_motion_ik_base(int32_t n1, gptr<S3656> p1, int32_t n2, float x1, uint32_t sp)
{
    if (n2 == 0)
    {
        uint32_t nd{};
        float x2{};
        slot::GetQuaternionByEulerYXZ(n1, p1->f32_0000, p1->f32_0004, p1->f32_0008, sp, x2, nd, 0x0u);
        return x2;
    }
    if (n2 == 1)
    {
        const float x3 = p1->f32_0008;
        const float x4 = p1->f32_0000;
        const float x5 = p1->f32_0004;
        return GetQuaternionByEulerZXY(n1, x1, x4, x5, x3, sp);
    }
    trap(0x10b98a0u);
    return x1;
}

// doit_motion_ik_interest (0x10b98e0)
int32_t doit_motion_ik_interest(gptr<S3621> p1, int32_t n1, gptr<S3622> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n8{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, xd{};
    n2 = p1->i32_0004;
    if (n2 != 1)
    {
        vu.hset(2, w1);
        return n2;
    }
    doit_motion_ik_base(p1, n1);
    n3 = get_type_parameter_segment_motion_ik_base(p1);
    n4 = at<int32_t>(n3) & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    get_animation_designer_node_rotXYZ_motion_ik_base(fr + 16, p1, fr);
    manager_sub_010B9BA8(fr, p1, p1, p2, fr + 16, fr);
    w2 = vu.hget(2);
    if (p1->i32_000c == 1)
    {
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 16, fr + 16);
        p1->i32_000c = 0;
        q1 = at<q128>(fr + 16);
        p1->q_0070 = q1;
        p1->q_0050 = q1;
        w2 = q1.hi;
    }
    vu.hset(2, w2);
    manager_sub_010BA150(p1, fr, fr + 16, p4, fr);
    if (p1->i32_0008 != 1)
        x2 = at<float>(p4 + 20);
    else
    {
        p5 = (uint32_t)p1 + 48;
        n5 = 0;
        n6 = fr + 16;
        for (;;)
        {
            if (at<int32_t>(p5 + 80) == 1)
            {
                x3 = at<float>(n6);
                at<float>(p5) = x3;
                at<float>(p5 + 16) = x3;
            }
            if (n5 + 1 >= 3)
                break;
            p5 += 4;
            n5 += 1;
            n6 += 4;
        }
        x2 = at<float>(p4 + 20);
    }
    set_param_double_spring_interp_common((uint32_t)p1 + 16, at<float>(p4 + 12), fin(x2) * 0.017453292f, at<float>(p4 + 16), -1.0f);
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 16, (uint32_t)p1 + 80, 0, x1, fr, x4);
    if (p1->i32_0008 != 1)
    {
        p1->i32_0088 = 0;
        p1->i32_0084 = 0;
        p1->i32_0080 = 0;
    }
    else
    {
        q2 = p1->q_0070;
        x5 = fin(p1->f32_0020) * 5.0f;
        at<q128>(fr + 32) = q2;
        p6 = fr + 16;
        x6 = at<float>(p6 + 4);
        x7 = at<float>(p6 + 8);
        x8 = at<float>(p6 + 12);
        x9 = p1->f32_0074;
        x10 = p1->f32_0078;
        at<float>(fr + 64) = vusub(fin(at<float>(p6)), fin(p1->f32_0070));
        at<float>(fr + 68) = vusub(fin(x6), fin(x9));
        at<float>(fr + 72) = vusub(fin(x7), fin(x10));
        at<float>(fr + 76) = x8;
        p7 = fr + 16;
        x11 = at<float>(p7 + 4);
        x12 = at<float>(p7 + 8);
        x13 = at<float>(p7 + 12);
        x14 = at<float>(fr + 68);
        x15 = at<float>(fr + 72);
        at<float>(fr + 48) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 64)));
        at<float>(fr + 52) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 56) = vuadd(fin(x12), fin(x15));
        at<float>(fr + 60) = x13;
        p8 = (uint32_t)p1 + 64;
        n7 = 0;
        x4 = 5.0f;
        for (;;)
        {
            n8 = n7 << 2;
            if (at<int32_t>(p8 + 64) == 0)
            {
                x16 = at<float>(fr + 16 + n8);
                x17 = at<float>(p8);
                vu.hset(2, q2.hi);
                n9 = GAMEUTIL_is_diff_nearly_equal_zero(x17, x16, x5, x4);
                if (n9 != 1)
                {
                    n10 = GAMEUTIL_is_between_value(0, at<float>(p8), at<float>(fr + 32 + n8), at<float>(fr + 48 + n8));
                    if (n10 != 1)
                    {
                        n11 = (int32_t)(n7 + 1 < 3);
                        goto L_10b9b20;
                    }
                }
                at<int32_t>(p8 + 64) = 1;
            }
            n11 = (int32_t)(n7 + 1 < 3);
L_10b9b20:;
            if (n11 == 0)
                break;
            p8 += 4;
            n7 += 1;
        }
        q3 = at<q128>(fr + 16);
        if (p1->u64_0080 != 0x100000001ull)
        {
            w3 = q3.lo;
            w1 = q3.hi;
            goto L_10b9b64;
        }
        if (p1->i32_0088 != 1)
        {
            q4 = at<q128>(fr + 16);
            w3 = q4.lo;
            w1 = q4.hi;
            goto L_10b9b64;
        }
        p1->i32_0004 = 0;
    }
    q5 = at<q128>(fr + 16);
    w3 = q5.lo;
    w1 = q5.hi;
L_10b9b64:;
    p1->q_0070 = q128{w3, w1};
    vu.hset(2, w1);
    n2 = update_node_by_rotXYZ_motion_ik_base(p1, (uint32_t)p1 + 64, x4, fr, xd);
    vu.hset(2, w1);
    return n2;
}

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
    x31 = GAMEUTIL_get_interp_yaw(at<float>(fr + 304), at<float>(fr + 312), 1.0f - fin(x30));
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

// CharacterClassMalloc (0x10bcec8)
int32_t CharacterClassMalloc(int32_t n1, gptr<S3720> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n2 == 0)
        n8 = n3;
    else
    {
        const int32_t n9 = slot::iosMallocAlign(n1, n2 * 264, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x10bcf0cu);
        w1 = vu.hget(2);
        const int32_t n10 = n2 << 4;
        const int32_t n11 = n2 << 6;
        p1->i32_02e8 = n9;
        const int32_t n12 = n9 + n10;
        p1->i32_0310 = n12;
        const int32_t n13 = n12 + n11;
        p1->i32_0314 = n13;
        const int32_t n14 = n13 + n10;
        p1->i32_02d8 = n14;
        const int32_t n15 = n14 + n11;
        p1->i32_02d4 = n15;
        const int32_t n16 = n15 + n10;
        p1->i32_02dc = n16;
        const int32_t n17 = n16 + n10;
        p1->i32_02e0 = n17;
        const int32_t n18 = n17 + n10;
        p1->i32_0318 = n18;
        const int32_t n19 = n18 + n10;
        p1->p_02d0 = n19;
        const int32_t n20 = n19 + n10;
        const gptr<S9614> p2 = p1->p_02d0;
        if (n2 > 0)
        {
            int32_t n21 = p2;
            int32_t n22 = n2;
            for (;;)
            {
                tick(32);
                at<float>(n21) = 0.0f;
                at<float>(n21 + 4) = 0.0f;
                at<float>(n21 + 8) = 0.0f;
                at<float>(n21 + 12) = 1.0f;
                if (n22 - 1 == 0)
                    break;
                n21 += 16;
                n22 -= 1;
            }
        }
        p1->i32_0328 = n20;
        const int32_t n23 = n20 + n10;
        p1->i32_0320 = n23;
        p1->i32_0324 = n23 + (n2 << 2);
    }
    const int32_t n24 = p1->i32_0310;
    const int32_t n25 = p1->i32_0314;
    p1->i32_0340 = p1->i32_02e0;
    p1->i32_0344 = n24;
    p1->i32_0348 = n25;
    if (n3 == 0)
    {
        vu.hset(2, w1);
        return 1;
    }
    const int32_t n26 = (uint32_t)p1->p_1140->i32_0038 >> 6 & 1;
    const int32_t n27 = n3 << 1;
    const int32_t n28 = n26 == 0 ? int32_t(n3 * 37) : int32_t(n3 * 47);
    const int32_t n29 = slot::iosMallocAlign(n1, n28 << 3, 16, n8, n4, n5, n6, n7, fr, xd, nd, 0x10bd008u);
    w1 = vu.hget(2);
    const int32_t n30 = n3 << 4;
    p1->i32_031c = n29;
    const int32_t n31 = n29 + ((n27 + n3 << 2) + n3 << 4);
    p1->i32_02f4 = n31;
    const int32_t n32 = n31 + n30;
    p1->i32_02f8 = n32;
    int32_t n33 = n32 + n30;
    int32_t n34{};
    if (n26 == 0)
    {
        p1->i32_032c = 0;
        n34 = n3 << 2;
    }
    else
    {
        p1->i32_032c = n33;
        n33 = n33 + n3 * 80;
        n34 = n3 << 2;
    }
    p1->p_02f0 = n33;
    const int32_t n35 = n33 + n30;
    p1->p_02ec = n35;
    const int32_t n36 = n35 + n30;
    p1->i32_02e4 = n36;
    const int32_t n37 = n36 + n30;
    p1->i32_033c = n37;
    const int32_t n38 = n37 + n34;
    p1->i32_02fc = n38;
    const gptr<S9616> p3 = p1->p_02f0;
    p1->i32_0330 = n38 + (n27 + n3);
    const gptr<S9615> p4 = p1->p_02ec;
    if (n3 == 0)
    {
        vu.hset(2, w1);
        return 1;
    }
    int32_t n39 = p4;
    int32_t n40 = n3 - 1;
    int32_t n41 = p3;
    for (;;)
    {
        tick(32);
        at<float>(n39) = 0.0f;
        at<float>(n39 + 4) = 0.0f;
        at<float>(n39 + 8) = 0.0f;
        at<float>(n39 + 12) = 1.0f;
        q128 q1 = at<q128>(g::a_001e0fd0);
        at<q128>(n41) = q1;
        if (n40 - 1 == -1)
        {
            w1 = q1.hi;
            vu.hset(2, w1);
            return 1;
        }
        n39 += 16;
        n40 -= 1;
        n41 += 16;
    }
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

// ExecCharaGeometryPreprocess (0x10c0b30)
int32_t ExecCharaGeometryPreprocess(gptr<S1105> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (fin(x2) == 0.0f || at<int32_t>(p2 + 484) != 0)
    {
        r_f0 = 0.0f;
        return 0;
    }
    uint32_t nd{};
    float x4{};
    const int32_t n2 = slot::manager_sub_010BC900(p1, x2, x3, fr, x4, nd, 0x10c0ba8u);
    if (n2 == 0)
    {
        r_f0 = x4;
        return n2;
    }
    at<float>(p2 + 3300) = x3;
    at<int8_t>(p2 + 3308) = 1;
    at<float>(p2 + 3304) = x1;
    at<float>(p2 + 3296) = x2;
    r_f0 = x4;
    return 1;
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
        slot::GetMotionOptionNodeBooleanInfoFloatFrame(p1, n3, n6, p2->f32_01c8, p2->f32_01cc, fr, xd, nd, 0x10c10bcu);
        return 0;
    }
    return -1;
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
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::GetMotionOptionNodeParentId(p1->p_0358, n3, xd, nd, 0x10c2420u);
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
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n2{}, n3{};
    uint32_t nd{}, n4{}, p4{}, n5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    gptr<S9631> p3{}, p5{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{};
    x3 = fin(x2);
    if (n1 > 0 && (n1 & 0x10000u) != 0)
    {
        n2 = n1 & 0xfffeffffu;
        n3 = slot::GetMotionOptionNodeParentId(p2->p_0358, n2, xd, nd, 0x10c25a0u);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010B8AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8ab8u); nb::manager_sub_010B8AB8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010B8AB8_0x10b8ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B8AB8(m, c, r); }
void a6ad::CopyMultiQuaternionFromMotionRotElem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8cd0u); e.si(2, nb::CopyMultiQuaternionFromMotionRotElem(e.i(2), e.i(4), e.i(5), e.i(6))); }
void CopyMultiQuaternionFromMotionRotElem_0x10b8cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyMultiQuaternionFromMotionRotElem(m, c, r); }
void a8ad::manager_sub_010B8D28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8d28u); float r1; e.si(2, nb::manager_sub_010B8D28(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8D28_0x10b8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B8D28(m, c, r); }
void manager_sub_010B8DB0_0x10b8db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8db0u); float r1; e.si(2, nb::manager_sub_010B8DB0(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8E10_0x10b8e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8e10u); e.sf(0, nb::manager_sub_010B8E10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void a6ad::InitAnimationData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f50u); nb::InitAnimationData(); }
void InitAnimationData_0x10b8f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAnimationData(m, c, r); }
void a6ad::getBlendFirstMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f58u); e.si(2, nb::getBlendFirstMotion(e.i(4))); }
void getBlendFirstMotion_0x10b8f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBlendFirstMotion(m, c, r); }
void GetMotionOptionNodeBooleanInfoFloatFrameDirectResource_0x10b9020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9020u); float r1; e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::get_temp_parameter_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9070u); nb::get_temp_parameter_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_temp_parameter_motion_ik_base_0x10b9070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_temp_parameter_motion_ik_base(m, c, r); }
void lift_d1::constructor_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92a8u); nb::constructor_motion_ik_base(e.i(4)); }
void constructor_motion_ik_base_0x10b92a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_base(m, c, r); }
void lift_d1::init_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b0u); nb::init_motion_ik_base(e.i(4)); }
void init_motion_ik_base_0x10b92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b8u); nb::doit_motion_ik_base(e.i(4), e.i(5)); }
void doit_motion_ik_base_0x10b92b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_base(m, c, r); }
void lift_d1::get_type_parameter_segment_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92c0u); e.si(2, nb::get_type_parameter_segment_motion_ik_base(e.i(4))); }
void get_type_parameter_segment_motion_ik_base_0x10b92c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_type_parameter_segment_motion_ik_base(m, c, r); }
void a6ad::update_node_by_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9328u); e.si(2, nb::update_node_by_quater_motion_ik_base(e.i(4), e.i(5))); }
void update_node_by_quater_motion_ik_base_0x10b9328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::update_node_by_quater_motion_ik_base(m, c, r); }
void lift_d1::update_node_by_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9448u); float r1; e.si(2, nb::update_node_by_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void update_node_by_rotXYZ_motion_ik_base_0x10b9448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_node_by_rotXYZ_motion_ik_base(m, c, r); }
void a6ad::get_animation_designer_node_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9590u); e.si(2, nb::get_animation_designer_node_quater_motion_ik_base(e.i(4), e.i(5), e.i(29))); }
void get_animation_designer_node_quater_motion_ik_base_0x10b9590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_animation_designer_node_quater_motion_ik_base(m, c, r); }
void lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9658u); nb::get_animation_designer_node_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_animation_designer_node_rotXYZ_motion_ik_base_0x10b9658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9748u); nb::convert_from_quater_to_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_motion_ik_base_0x10b9748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b97c8u); nb::convert_from_quater_to_rotXYZ_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_direct_motion_ik_base_0x10b97c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(m, c, r); }
void lift_d1::convert_from_rotXYZ_to_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9808u); e.sf(0, nb::convert_from_rotXYZ_to_quater_motion_ik_base(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void convert_from_rotXYZ_to_quater_motion_ik_base_0x10b9808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_rotXYZ_to_quater_motion_ik_base(m, c, r); }
void lift_d1::convert_from_rotXYZ_to_quater_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9888u); e.sf(0, nb::convert_from_rotXYZ_to_quater_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void convert_from_rotXYZ_to_quater_direct_motion_ik_base_0x10b9888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_rotXYZ_to_quater_direct_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b98e0u); e.si(2, nb::doit_motion_ik_interest(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void doit_motion_ik_interest_0x10b98e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_interest(m, c, r); }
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
void lift_d1::CharacterClassMalloc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bcec8u); e.si(2, nb::CharacterClassMalloc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CharacterClassMalloc_0x10bcec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharacterClassMalloc(m, c, r); }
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
void lift_d1::ExecCharaGeometryPreprocess(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0b30u); float r1; e.si(2, nb::ExecCharaGeometryPreprocess(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void ExecCharaGeometryPreprocess_0x10c0b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecCharaGeometryPreprocess(m, c, r); }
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
#endif
