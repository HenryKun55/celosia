// nb_native_22.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// FilterCopyCollisionDynamics (0x1123fd0)
void FilterCopyCollisionDynamics(gptr<S5176> p1, gptr<S5177> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    const float x1 = fin(p2->f32_0010);
    const float x2 = fin(p2->f32_0014);
    const float x3 = fin(p2->f32_0018);
    const float x4 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x5 = fdiv(1.0f, vusqrt(x4));
    const float x6 = p2->f32_0014;
    const float x7 = p2->f32_0018;
    const float x8 = p2->f32_001c;
    p1->f32_0010 = vumul(fin(p2->f32_0010), x5);
    p1->f32_0014 = vumul(fin(x6), x5);
    p1->f32_0018 = vumul(fin(x7), x5);
    p1->f32_001c = vumul(fin(x8), x5);
    p1->i32_0020 = p2->i32_0020;
    p1->i32_0024 = p2->i32_0024;
    vu.set(31, x4);
    vu.hset(3, q1.hi);
}

// ConvertFromCollisionPointToDynamics (0x1124048)
void ConvertFromCollisionPointToDynamics(gptr<S5183> p1, gptr<S5184> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0040;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    const int32_t n1 = GetGeometryPointerSurfacePlane(p2, fr);
    q128 q2 = at<q128>(n1);
    p1->q_0010 = q2;
    p1->i32_0020 = p2->i32_0000;
    p1->i32_0024 = p2->i32_0004;
    vu.hset(3, q2.hi);
}

// DebugDispCollisionDB (0x11240b0)
float DebugDispCollisionDB(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(linkjal<0x11240c4u>(), n1, n2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11240ccu);
    slot::dyn(linkjal<0x11240e0u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11240e8u);
    uint32_t nd{};
    float x1{};
    slot::manager_sub_011214D0(n1, n2, -1, 0.59999996f, 0.79999995f, 1.0f, 1.0f, 0.7f, 0.5f, 0.19999999f, sp, x1, nd, 0x0u);
    return x1;
}

// DebugDispCollisionDBShine (0x1124150)
float DebugDispCollisionDBShine(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(linkjal<0x1124164u>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x112416cu);
    slot::dyn(linkjal<0x1124180u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124188u);
    uint32_t nd{};
    float x2{};
    slot::manager_sub_011214D0(n1, 0, -1, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, x1, sp, x2, nd, 0x0u);
    return x2;
}

// dispVuCollisionDB (0x11241c8)
void dispVuCollisionDB(gptr<S5191> p1, gptr<S5192> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1124208u);
    int32_t n5{};
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n4, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, xd, nd, 0x1124290u);
        n5 = at<int32_t>(fr);
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n3, n2, fr, xd, nd, 0x1124244u);
        n5 = at<int32_t>(fr);
    }
    const uint32_t p6 = at<int32_t>(fr + 4);
    const uint32_t p7 = at<int32_t>(fr + 8);
    p2->q_0000 = at<q128>(n5);
    q128 q1 = at<q128>(p6);
    p2->q_0010 = q1;
    q128 q2 = at<q128>(p7);
    p2->q_0020 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// DebugDispManualEdgeCollisionFinder (0x11242d0)
int32_t DebugDispManualEdgeCollisionFinder(gptr<S5193> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_0004;
    int32_t n4 = p1->i32_0000;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const bool b1 = n5 < (n3 >= n4 ? n4 : n3);
        if (!b1)
            return (int32_t)(b1);
        const uint32_t n6 = p1->i32_000c;
        const uint32_t p2 = (n5 << 3) + n6;
        if (at<int32_t>(p2) == 0)
            n5 += 1;
        else
        {
            tick(8);
            DebugDispManualEdgeCollisionDB(p2, n1, n2, fr);
            n3 = p1->i32_0004;
            n4 = p1->i32_0000;
            n5 += 1;
        }
    }
}

// ReleaseCollisionWork (0x11244d0)
float ReleaseCollisionWork(gptr<S5203> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x11244e8u);
    p1->i32_0000 = 0;
    return x1;
}

// Check_InVariableXZSurfJudgeFunc_LowerSurface (0x1124540)
int32_t Check_InVariableXZSurfJudgeFunc_LowerSurface(gptr<S5210> p1, int32_t n1, uint32_t p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1124570u);
    q128 q1 = at<q128>(p2);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = at<int32_t>(p4 + 60);
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1e+03f;
    if (p1 != 0)
        p1->f32_0000 = g::f32_01195510;
    vu.hset(4, q1.hi);
    const int32_t n2 = slot::ClipCollisionDirectCallBackOneObj(fr, p2, fr + 80, n1, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x11245d0u);
    if (n2 == 0)
        return 0;
    tick(8);
    const gptr<S5143> p6 = GetGeometryPointerCollisionDB(fr);
    tick(8);
    const int32_t n4 = manager_sub_011292F0(p6, fr);
    if (at<int32_t>(p4) >= 4)
    {
        const uint32_t n5 = at<int32_t>(p4 + 64);
        if (at<int16_t>((n4 << 1) + n5) != at<uint16_t>(p5 + 2))
            return 0;
    }
    else if (n4 != at<uint16_t>(p5))
        return 0;
    const float x1 = at<float>(fr + 68);
    if (p1 != 0)
        p1->f32_0000 = fin(at<float>(p2 + 4)) - fin(x1);
    return 1;
}

// ClipCollisionVariableXZSurfaceCB (0x1124660)
int32_t ClipCollisionVariableXZSurfaceCB(gptr<S5211> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(32);
    float x2 = vu.get(33);
    float x3 = vu.get(34);
    float x4 = vu.get(35);
    float x5 = vu.get(40);
    float x6 = vu.get(41);
    float x7 = vu.get(42);
    float x8 = vu.get(43);
    float x9 = vu.get(56);
    float x10 = vu.get(57);
    float x11 = vu.get(58);
    float x12 = vu.get(59);
    float x13 = vu.get(60);
    float x14 = vu.get(61);
    float x15 = vu.get(62);
    float x16 = vu.get(63);
    float x17 = vu.get(64);
    float x18 = vu.get(65);
    float x19 = vu.get(66);
    float x20 = vu.get(67);
    float x21 = vu.get(68);
    float x22 = vu.get(69);
    float x23 = vu.get(70);
    float x24 = vu.get(71);
    float x25 = vu.get(96);
    float x26 = vu.get(97);
    float x27 = vu.get(98);
    float x28 = vu.get(99);
    float x29 = vu.get(100);
    float x30 = vu.get(101);
    float x31 = vu.get(102);
    float x32 = vu.get(103);
    float x33 = vu.get(104);
    float x34 = vu.get(105);
    float x35 = vu.get(106);
    float x36 = vu.get(107);
    float x37 = vu.get(112);
    float x38 = vu.get(113);
    float x39 = vu.get(114);
    float x40 = vu.get(115);
    float x41 = vu.get(116);
    float x42 = vu.get(117);
    float x43 = vu.get(118);
    float x44 = vu.get(119);
    float x45 = vu.get(128);
    float x46 = vu.get(129);
    float x47 = vu.get(130);
    float x48 = vu.get(131);
    const uint32_t fr = sp - 176;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n23{}, n19{}, n20{}, n21{}, n22{}, n17{}, n18{}, n24{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    at<int32_t>(fr + 80) = n1;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 88) = n4;
    n8 = at<int32_t>(sp);
    n9 = slot::isysGroupForFirst(n3, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11246bcu);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    at<int32_t>(fr + 92) = 0;
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n10, fr, xd, nd, 0x11246e0u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                if (n5 != 0)
                {
                    vu.set(32, x1);
                    vu.set(33, x2);
                    vu.set(34, x3);
                    vu.set(35, x4);
                    vu.set(40, x5);
                    vu.set(41, x6);
                    vu.set(42, x7);
                    vu.set(43, x8);
                    vu.set(56, x9);
                    vu.set(57, x10);
                    vu.set(58, x11);
                    vu.set(59, x12);
                    vu.set(60, x13);
                    vu.set(61, x14);
                    vu.set(62, x15);
                    vu.set(63, x16);
                    vu.set(64, x17);
                    vu.set(65, x18);
                    vu.set(66, x19);
                    vu.set(67, x20);
                    vu.set(68, x21);
                    vu.set(69, x22);
                    vu.set(70, x23);
                    vu.set(71, x24);
                    vu.set(96, x25);
                    vu.set(97, x26);
                    vu.set(98, x27);
                    vu.set(99, x28);
                    vu.set(100, x29);
                    vu.set(101, x30);
                    vu.set(102, x31);
                    vu.set(103, x32);
                    vu.set(104, x33);
                    vu.set(105, x34);
                    vu.set(106, x35);
                    vu.set(107, x36);
                    vu.set(112, x37);
                    vu.set(113, x38);
                    vu.set(114, x39);
                    vu.set(115, x40);
                    vu.set(116, x41);
                    vu.set(117, x42);
                    vu.set(118, x43);
                    vu.set(119, x44);
                    vu.set(128, x45);
                    vu.set(129, x46);
                    vu.set(130, x47);
                    vu.set(131, x48);
                    n11 = slot::dyn(n5, n10, n8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124700u);
                    w1 = vu.hget(2);
                    w2 = vu.hget(8);
                    w3 = vu.hget(9);
                    w4 = vu.hget(10);
                    w5 = vu.hget(11);
                    w6 = vu.hget(12);
                    w7 = vu.hget(13);
                    w8 = vu.hget(14);
                    w9 = vu.hget(15);
                    x1 = vu.get(32);
                    x2 = vu.get(33);
                    x3 = vu.get(34);
                    x4 = vu.get(35);
                    x5 = vu.get(40);
                    x6 = vu.get(41);
                    x7 = vu.get(42);
                    x8 = vu.get(43);
                    x9 = vu.get(56);
                    x10 = vu.get(57);
                    x11 = vu.get(58);
                    x12 = vu.get(59);
                    x13 = vu.get(60);
                    x14 = vu.get(61);
                    x15 = vu.get(62);
                    x16 = vu.get(63);
                    x17 = vu.get(64);
                    x18 = vu.get(65);
                    x19 = vu.get(66);
                    x20 = vu.get(67);
                    x21 = vu.get(68);
                    x22 = vu.get(69);
                    x23 = vu.get(70);
                    x24 = vu.get(71);
                    x25 = vu.get(96);
                    x26 = vu.get(97);
                    x27 = vu.get(98);
                    x28 = vu.get(99);
                    x29 = vu.get(100);
                    x30 = vu.get(101);
                    x31 = vu.get(102);
                    x32 = vu.get(103);
                    x33 = vu.get(104);
                    x34 = vu.get(105);
                    x35 = vu.get(106);
                    x36 = vu.get(107);
                    x37 = vu.get(112);
                    x38 = vu.get(113);
                    x39 = vu.get(114);
                    x40 = vu.get(115);
                    x41 = vu.get(116);
                    x42 = vu.get(117);
                    x43 = vu.get(118);
                    x44 = vu.get(119);
                    x45 = vu.get(128);
                    x46 = vu.get(129);
                    x47 = vu.get(130);
                    x48 = vu.get(131);
                    if (n11 == 0)
                        goto L_1124830;
                }
                vu.hset(2, w1);
                vu.hset(8, w2);
                vu.hset(9, w3);
                vu.hset(10, w4);
                vu.hset(11, w5);
                vu.hset(12, w6);
                vu.hset(13, w7);
                vu.hset(14, w8);
                vu.hset(15, w9);
                p3 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1124710u);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n12 = 0;
                else
                {
                    n13 = at<int32_t>(fr + 80);
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        n14 = at<int32_t>(fr + 84);
                        n15 = at<int32_t>(fr + 88);
                        vu.set(32, x1);
                        vu.set(33, x2);
                        vu.set(34, x3);
                        vu.set(35, x4);
                        vu.set(40, x5);
                        vu.set(41, x6);
                        vu.set(42, x7);
                        vu.set(43, x8);
                        vu.set(56, x9);
                        vu.set(57, x10);
                        vu.set(58, x11);
                        vu.set(59, x12);
                        vu.set(60, x13);
                        vu.set(61, x14);
                        vu.set(62, x15);
                        vu.set(63, x16);
                        vu.set(64, x17);
                        vu.set(65, x18);
                        vu.set(66, x19);
                        vu.set(67, x20);
                        vu.set(68, x21);
                        vu.set(69, x22);
                        vu.set(70, x23);
                        vu.set(71, x24);
                        vu.set(96, x25);
                        vu.set(97, x26);
                        vu.set(98, x27);
                        vu.set(99, x28);
                        vu.set(100, x29);
                        vu.set(101, x30);
                        vu.set(102, x31);
                        vu.set(103, x32);
                        vu.set(104, x33);
                        vu.set(105, x34);
                        vu.set(106, x35);
                        vu.set(107, x36);
                        vu.set(112, x37);
                        vu.set(113, x38);
                        vu.set(114, x39);
                        vu.set(115, x40);
                        vu.set(116, x41);
                        vu.set(117, x42);
                        vu.set(118, x43);
                        vu.set(119, x44);
                        vu.set(128, x45);
                        vu.set(129, x46);
                        vu.set(130, x47);
                        vu.set(131, x48);
                        tick(8);
                        n16 = manager_sub_01117340(fr, n13, n14, n10, n15, n6, n7, n8, fr);
                        x1 = vu.get(32);
                        x2 = vu.get(33);
                        x3 = vu.get(34);
                        x4 = vu.get(35);
                        x5 = vu.get(40);
                        x6 = vu.get(41);
                        x7 = vu.get(42);
                        x8 = vu.get(43);
                        x9 = vu.get(56);
                        x10 = vu.get(57);
                        x11 = vu.get(58);
                        x12 = vu.get(59);
                        x13 = vu.get(60);
                        x14 = vu.get(61);
                        x15 = vu.get(62);
                        x16 = vu.get(63);
                        x17 = vu.get(64);
                        x18 = vu.get(65);
                        x19 = vu.get(66);
                        x20 = vu.get(67);
                        x21 = vu.get(68);
                        x22 = vu.get(69);
                        x23 = vu.get(70);
                        x24 = vu.get(71);
                        x25 = vu.get(96);
                        x26 = vu.get(97);
                        x27 = vu.get(98);
                        x28 = vu.get(99);
                        x29 = vu.get(100);
                        x30 = vu.get(101);
                        x31 = vu.get(102);
                        x32 = vu.get(103);
                        x33 = vu.get(104);
                        x34 = vu.get(105);
                        x35 = vu.get(106);
                        x36 = vu.get(107);
                        x37 = vu.get(112);
                        x38 = vu.get(113);
                        x39 = vu.get(114);
                        x40 = vu.get(115);
                        x41 = vu.get(116);
                        x42 = vu.get(117);
                        x43 = vu.get(118);
                        x44 = vu.get(119);
                        x45 = vu.get(128);
                        x46 = vu.get(129);
                        x47 = vu.get(130);
                        x48 = vu.get(131);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n16 != 0)
                        {
                            n12 = 1;
                            goto L_1124760;
                        }
                    }
                    n12 = 0;
                }
L_1124760:;
                if (n12 != 0)
                    break;
            }
L_1124830:;
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            n23 = slot::isysGroupForNext(n9, xd, nd, 0x1124838u);
            if (n23 == 0)
                goto L_1124844;
            n10 = at<int32_t>(n23);
            n9 = n23;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n10, fr, xd, nd, 0x112477cu);
            p1->i32_0000 = n10;
            p6 = at<int32_t>(p5 + 344);
            x49 = vx::sub(0.0f, 1.0f);
            x50 = vx::mul(at<float>(p6 + 48), x49);
            x51 = vx::mul(at<float>(p6 + 52), x49);
            x52 = vx::mul(at<float>(p6 + 56), x49);
            x53 = vx::sub(x40, x40);
            q2 = at<q128>(p6);
            q3 = at<q128>(p6 + 16);
            q4 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x54 = asfloat((uint32_t)w12);
            x55 = asfloat((uint32_t)(w12 >> 32));
            x56 = asfloat((uint32_t)w2);
            x57 = asfloat((uint32_t)(w2 >> 32));
            x58 = asfloat((uint32_t)w6);
            x59 = asfloat((uint32_t)(w6 >> 32));
            x60 = asfloat((uint32_t)w3);
            x61 = asfloat((uint32_t)(w3 >> 32));
            x62 = asfloat((uint32_t)w13);
            x63 = asfloat((uint32_t)(w13 >> 32));
            x64 = asfloat((uint32_t)w4);
            x65 = asfloat((uint32_t)(w4 >> 32));
            x66 = vx::add(vx::add(vx::add(vx::mul(x57, x50), vx::mul(x61, x51)), vx::mul(x65, x52)), vx::mul(1.0f, x53));
            p7 = fr + 16;
            at<float>(p7) = x54;
            at<float>(p7 + 4) = x55;
            at<float>(p7 + 8) = x56;
            at<float>(p7 + 12) = x57;
            at<float>(fr + 32) = x58;
            at<float>(fr + 36) = x59;
            at<float>(fr + 40) = x60;
            at<float>(fr + 44) = x61;
            at<float>(fr + 48) = x62;
            at<float>(fr + 52) = x63;
            at<float>(fr + 56) = x64;
            at<float>(fr + 60) = x65;
            at<float>(fr + 64) = vx::add(vx::add(vx::add(vx::mul(x54, x50), vx::mul(x58, x51)), vx::mul(x62, x52)), vx::mul(0.0f, x53));
            at<float>(fr + 68) = vx::add(vx::add(vx::add(vx::mul(x55, x50), vx::mul(x59, x51)), vx::mul(x63, x52)), vx::mul(0.0f, x53));
            at<float>(fr + 72) = vx::add(vx::add(vx::add(vx::mul(x56, x50), vx::mul(x60, x51)), vx::mul(x64, x52)), vx::mul(0.0f, x53));
            at<float>(fr + 76) = vx::add(vx::sub(x66, x66), 1.0f);
            p8 = fr;
            x67 = at<float>(p8);
            x68 = at<float>(p8 + 4);
            x69 = at<float>(p8 + 8);
            x70 = at<float>(p8 + 12);
            p9 = fr + 16;
            x71 = at<float>(p9 + 4);
            x72 = at<float>(p9 + 8);
            x73 = at<float>(p9 + 12);
            x74 = at<float>(fr + 36);
            x75 = at<float>(fr + 40);
            x76 = at<float>(fr + 44);
            x77 = at<float>(fr + 52);
            x78 = at<float>(fr + 56);
            x79 = at<float>(fr + 60);
            x80 = at<float>(fr + 68);
            x81 = at<float>(fr + 72);
            x82 = at<float>(fr + 76);
            p10 = (uint32_t)p1 + 16;
            at<float>(p10) = vx::add(vx::add(vx::add(vx::mul(at<float>(p9), x67), vx::mul(at<float>(fr + 32), x68)), vx::mul(at<float>(fr + 48), x69)), vx::mul(at<float>(fr + 64), x70));
            at<float>(p10 + 4) = vx::add(vx::add(vx::add(vx::mul(x71, x67), vx::mul(x74, x68)), vx::mul(x77, x69)), vx::mul(x80, x70));
            at<float>(p10 + 8) = vx::add(vx::add(vx::add(vx::mul(x72, x67), vx::mul(x75, x68)), vx::mul(x78, x69)), vx::mul(x81, x70));
            at<float>(p10 + 12) = vx::add(vx::add(vx::add(vx::mul(x73, x67), vx::mul(x76, x68)), vx::mul(x79, x69)), vx::mul(x82, x70));
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n19 = (uint32_t)w12;
            n20 = (uint32_t)w6;
            n21 = (uint32_t)w13;
            n22 = (uint32_t)w7;
        }
        at<int32_t>(fr + 92) = n10;
        w1 = q1.hi;
    }
L_1124844:;
    if (n10 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n10, 0, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x1124854u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    n24 = at<int32_t>(fr + 92);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n24;
}

// ClipCollisionFinderWithVariableKeepCB (0x1124888)
int32_t ClipCollisionFinderWithVariableKeepCB(gptr<S5128> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 224;
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint64_t w2{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float x9{}, xd{};
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    at<int32_t>(fr + 112) = n2;
    at<int32_t>(fr + 116) = n3;
    n6 = p3->p_0000;
    n7 = p3->p_0004;
    n8 = n7 < n6 ? n7 : n6;
    at<int32_t>(fr + 120) = 0;
    if (n8 == 0)
        w2 = q1.hi;
    else
    {
        n9 = n8 - 1;
        p4 = p3->p_000c;
        at<int32_t>(fr + 124) = 0;
        if (n9 == -1)
            w2 = q1.hi;
        else
        {
            p5 = p4;
            w2 = q1.hi;
            n10 = p2;
            n11 = p3;
            n12 = n4;
            n13 = n5;
            x9 = 0.0f;
            for (;;)
            {
                tick(32);
                n14 = at<int32_t>(p5);
                n15 = at<int32_t>(fr + 116);
                if (n14 != 0)
                {
                    if (n15 != 0)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        n16 = slot::dyn(n15, p5, n5, n10, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x112492cu);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n16 == 0)
                            goto L_1124a28;
                    }
                    n17 = at<int32_t>(fr + 112);
                    if (at<int32_t>(fr + 124) != n14)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::dyn(n17, n14, n5, n10, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x112494cu);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        at<int32_t>(fr + 124) = n14;
                    }
                    if (0.0f >= fin(x9))
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        tick(8);
                        n18 = manager_sub_0111F190(fr + 16, fr, n1, p1, p5, fr, xd);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                    }
                    else
                    {
                        q2 = p1->q_0000;
                        at<q128>(fr + 96) = q2;
                        vu.hset(2, q2.hi);
                        vu.hset(3, w1);
                        n19 = slot::manager_sub_0111C078(fr + 16, fr, n1, fr + 96, p5, x9, fr, xd, nd, 0x1124984u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n19 != 1)
                            n18 = 0;
                        else
                        {
                            q3 = at<q128>(fr + 80);
                            at<q128>(fr + 96) = q3;
                            w2 = q3.hi;
                            n18 = 1;
                        }
                        if (n19 == 0)
                        {
                            vu.hset(2, w2);
                            n20 = slot::manager_sub_0111C810(fr + 16, fr, n1, fr + 96, p5, x9, fr, xd, nd, 0x11249c4u);
                            w2 = vu.hget(2);
                            w1 = vu.hget(3);
                            n18 = n20 != 0 ? 1 : n18;
                        }
                    }
                    if (n18 == 0)
                        goto L_1124a28;
                    at<int32_t>(fr + 120) = n18;
                    q4 = at<q128>(fr + 80);
                    q5 = at<q128>(fr);
                    p1->q_0000 = q4;
                    p1->q_0010 = q5;
                    at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                    at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                    if (n4 == 0)
                    {
                        w2 = q5.hi;
                        w1 = q4.hi;
                    }
                    else
                    {
                        n21 = at<int32_t>(fr + 120);
                        vu.hset(2, q5.hi);
                        vu.hset(3, q4.hi);
                        slot::dyn(n4, p5, n21, n5, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1124a24u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                    }
                }
L_1124a28:;
                if (n9 - 1 == -1)
                    break;
                p5 += 8;
                n9 -= 1;
            }
        }
    }
    n22 = at<int32_t>(fr + 120);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n22;
}

// ClipCollisionFinderWithVariableKeep4DCB (0x1124a70)
int32_t ClipCollisionFinderWithVariableKeep4DCB(gptr<S5128> p1, int32_t n1, gptr<S1105> p2, gptr<S5212> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 272;
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint64_t w2{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float x9{}, xd{};
    q1 = p2->q_0000;
    at<int32_t>(fr + 160) = n1;
    p1->q_0000 = q1;
    at<int32_t>(fr + 164) = n2;
    n6 = p3->i32_0000;
    n7 = p3->i32_0004;
    n8 = n7 < n6 ? n7 : n6;
    at<int32_t>(fr + 168) = 0;
    if (n8 == 0)
        w2 = q1.hi;
    else
    {
        n9 = n8 - 1;
        p4 = p3->p_000c;
        at<int32_t>(fr + 172) = 0;
        if (n9 == -1)
            w2 = q1.hi;
        else
        {
            p5 = p4;
            w2 = q1.hi;
            n10 = p2;
            n11 = p3;
            n12 = n3;
            n13 = n4;
            n14 = n5;
            x9 = 0.0f;
            for (;;)
            {
                tick(32);
                n15 = at<int32_t>(p5);
                if (n15 != 0)
                {
                    if (n3 != 0)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        n16 = slot::dyn(n3, p5, n5, n10, n11, n2, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1124b14u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n16 == 0)
                            goto L_1124c40;
                    }
                    n17 = at<int32_t>(fr + 164);
                    if (at<int32_t>(fr + 172) != n15)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::dyn(n17, n15, n5, n10, n11, n2, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x1124b34u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        at<int32_t>(fr + 172) = n15;
                    }
                    n18 = at<int32_t>(fr + 160);
                    if (0.0f >= fin(x9))
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::manager_sub_01118B88(fr + 128, p5, n18, 1, fr, xd, nd, 0x1124be0u);
                        q2 = p1->q_0000;
                        at<q128>(fr + 144) = q2;
                        vu.hset(3, q2.hi);
                        n19 = slot::ClipCollisionDB(fr + 16, fr + 128, fr + 144, p5, fr, xd, nd, 0x1124bfcu);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                    }
                    else
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::manager_sub_01118B88(fr + 96, p5, n18, 1, fr, xd, nd, 0x1124b5cu);
                        q3 = p1->q_0000;
                        at<q128>(fr + 112) = q3;
                        vu.hset(3, q3.hi);
                        n20 = slot::manager_sub_0111C078(fr + 16, fr, fr + 96, fr + 112, p5, x9, fr, xd, nd, 0x1124b80u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n20 != 1)
                            n19 = 0;
                        else
                        {
                            q4 = at<q128>(fr + 80);
                            at<q128>(fr + 112) = q4;
                            w2 = q4.hi;
                            n19 = 1;
                        }
                        if (n20 == 0)
                        {
                            vu.hset(2, w2);
                            n21 = slot::manager_sub_0111C810(fr + 16, fr, fr + 96, fr + 112, p5, x9, fr, xd, nd, 0x1124bc0u);
                            w2 = vu.hget(2);
                            w1 = vu.hget(3);
                            n19 = n21 != 0 ? 1 : n19;
                        }
                    }
                    if (n19 != 0)
                    {
                        at<int32_t>(fr + 168) = n19;
                        q5 = at<q128>(fr + 80);
                        q6 = at<q128>(fr);
                        p1->q_0000 = q5;
                        p1->q_0010 = q6;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        if (n4 == 0)
                        {
                            w2 = q6.hi;
                            w1 = q5.hi;
                        }
                        else
                        {
                            n22 = at<int32_t>(fr + 168);
                            vu.hset(2, q6.hi);
                            vu.hset(3, q5.hi);
                            slot::dyn(n4, p5, n22, n5, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124c3cu);
                            w2 = vu.hget(2);
                            w1 = vu.hget(3);
                        }
                    }
                }
L_1124c40:;
                if (n9 - 1 == -1)
                    break;
                p5 += 8;
                n9 -= 1;
            }
        }
    }
    n23 = at<int32_t>(fr + 168);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n23;
}

// AddCollisionDBCallBack (0x1124f08)
int32_t AddCollisionDBCallBack(gptr<S1105> p1, int32_t n1, gptr<S5066> p2, gptr<S5067> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t nd{};
    float x2{}, xd{}, x3{}, x4{};
    bool b1{};
    n6 = p1->p_0008;
    at<int32_t>(fr + 44) = n3;
    at<int32_t>(fr + 56) = n6;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n5;
    at<int32_t>(fr + 36) = p2;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 40) = p3;
    tick(8);
    manager_sub_01129258(fr + 16, fr + 32, p2, p3);
    if (at<int32_t>(fr + 56) >= 0)
    {
        n7 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1125028u);
        if (n7 == 0)
            n8 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                if (n2 != 0)
                {
                    n9 = slot::dyn(n2, n8, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112504cu);
                    if (n9 == 0)
                        goto L_112511c;
                }
                n10 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n11 = at<int32_t>(fr + 36);
                n12 = n10 < (int32_t)p1->p_0004 ? n10 : -1;
                n13 = at<int32_t>(fr + 40);
                n14 = at<int32_t>(fr + 44);
                n15 = at<int32_t>(fr + 48);
                n16 = at<int32_t>(fr + 52);
                at<int32_t>(fr) = at<int32_t>(sp);
                n17 = slot::manager_sub_01116958(p1, n8, n11, n13, fr + 16, n14, n15, n16, x1, x3, fr, xd, nd, 0x112509cu);
                if (at<int32_t>(fr + 56) < n17)
                {
                    n18 = slot::GetScriptCharacterClass(n8, xd, nd, 0x11250b8u);
                    if (n18 != 0)
                    {
                        n19 = p1->p_0000;
                        n20 = p1->p_0004;
                        n21 = n20 < n19 ? n20 : n19;
                        if (n17 > 0)
                        {
                            if (n12 >= n21)
                            {
                                p1->p_0000 = n12;
                                goto L_1125118;
                            }
                            n22 = n12;
                            n23 = 0;
                            n24 = n12;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n24, fr, xd, nd, 0x1125100u);
                                if (n23 + 1 >= n17 || n22 + 1 >= n21)
                                    break;
                                n23 += 1;
                                n24 = n22 + 1;
                                n22 += 1;
                            }
                        }
                        p1->p_0000 = n12;
L_1125118:;
                    }
                }
L_112511c:;
                n25 = slot::isysGroupForNext(n7, x2, nd, 0x1125124u);
                if (n25 == 0)
                {
                    n7 = n25;
                    break;
                }
                n7 = n25;
            }
        }
        if (n8 != 0)
            n7 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125140u);
    }
    else
    {
        n7 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1124f88u);
        n26 = 0;
        for (;;)
        {
            tick(32);
            if (n7 == 0)
                break;
            b1 = (int32_t)p1->p_0000 < (int32_t)p1->p_0004;
            n26 = at<int32_t>(n7);
            if (!b1)
            {
                n7 = (int32_t)(b1);
                break;
            }
            if (n2 == 0)
                n27 = at<int32_t>(sp);
            else
            {
                n28 = slot::dyn(n2, n26, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124fa4u);
                if (n28 == 0)
                    goto L_1124fdc;
                n27 = at<int32_t>(sp);
            }
            x4 = at<float>(fr + 32);
            n29 = at<int32_t>(fr + 36);
            n30 = at<int32_t>(fr + 40);
            n31 = at<int32_t>(fr + 44);
            n32 = at<int32_t>(fr + 48);
            n33 = at<int32_t>(fr + 52);
            at<int32_t>(fr) = n27;
            slot::manager_sub_01116958(p1, n26, n29, n30, fr + 16, n31, n32, n33, x1, x4, fr, xd, nd, 0x1124fdcu);
L_1124fdc:;
            n34 = slot::isysGroupForNext(n7, x2, nd, 0x1124fe8u);
            n7 = n34;
        }
        if (n26 != 0)
        {
            n7 = slot::isysGroupForExit(n26, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125018u);
            r_f0 = x2;
            return n7;
        }
    }
    r_f0 = x2;
    return n7;
}

// GetCollisionDBCurrentPointOnLastPlane (0x1125178)
void GetCollisionDBCurrentPointOnLastPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01118B88(n1, n2, n3, 0, sp, xd, nd, 0x0u);
}

// GetCollisionDBVertexPoint (0x1125190)
void GetCollisionDBVertexPoint(int32_t n1, gptr<S5213> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n2 = p1->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11251d0u);
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p3 = at<int32_t>(p2 + 372);
        const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p4 + 8);
        slot::manager_sub_01116108(p4, n1, 0, p3 + 40, at<int32_t>(p3 + 36), at<int32_t>(p2 + 348), n5, at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), sp, xd, nd, 0x0u);
        return;
    }
    slot::manager_sub_01114C70(n1, 0, p2, n4, n3, sp, xd, nd, 0x0u);
}

// GetCollisionDBRegion (0x1125280)
void GetCollisionDBRegion(gptr<S5214> p1, gptr<S5215> p2, gptr<S5066> p3, gptr<S5067> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    manager_sub_01129258(p1, fr, p3, p4);
    p2->f32_0000 = fin(x1) + fin(at<float>(fr));
}

// GetCollisionDBPositionWithST (0x11252c0)
int32_t GetCollisionDBPositionWithST(gptr<S5216> p1, gptr<S1105> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1125328u);
    float x5{};
    int32_t n5{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr + 64, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n4, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, x5, nd, 0x11253b0u);
        n5 = at<int32_t>(fr + 68);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 64, 0, p3, n3, n2, fr, x5, nd, 0x1125364u);
        n5 = at<int32_t>(fr + 68);
    }
    const float x6 = at<float>(n5 + 4);
    const float x7 = at<float>(n5 + 8);
    const float x8 = at<float>(n5 + 12);
    const uint32_t p6 = at<int32_t>(fr + 64);
    const float x9 = fin(at<float>(p6));
    const float x10 = fin(at<float>(p6 + 4));
    const float x11 = fin(at<float>(p6 + 8));
    const float x12 = fin(at<float>(p6 + 12));
    const uint32_t p7 = fr;
    at<float>(p7) = vusub(fin(at<float>(n5)), x9);
    at<float>(p7 + 4) = vusub(fin(x6), x10);
    at<float>(p7 + 8) = vusub(fin(x7), x11);
    at<float>(p7 + 12) = vusub(fin(x8), x12);
    const uint32_t p8 = at<int32_t>(fr + 72);
    const float x13 = at<float>(p8 + 4);
    const float x14 = at<float>(p8 + 8);
    const float x15 = at<float>(p8 + 12);
    const uint32_t p9 = fr + 16;
    at<float>(p9) = vusub(fin(at<float>(p8)), x9);
    at<float>(p9 + 4) = vusub(fin(x13), x10);
    at<float>(p9 + 8) = vusub(fin(x14), x11);
    at<float>(p9 + 12) = vusub(fin(x15), x12);
    const uint32_t p10 = at<int32_t>(fr + 64);
    const uint32_t p11 = fr;
    const float x16 = at<float>(p11 + 4);
    const float x17 = at<float>(p11 + 8);
    const float x18 = at<float>(p11 + 12);
    at<float>(fr + 32) = vumul(fin(at<float>(p11)), x4);
    at<float>(fr + 36) = vumul(fin(x16), x4);
    at<float>(fr + 40) = vumul(fin(x17), x4);
    at<float>(fr + 44) = x18;
    const uint32_t p12 = fr + 16;
    const float x19 = at<float>(p12 + 4);
    const float x20 = at<float>(p12 + 8);
    const float x21 = at<float>(p12 + 12);
    at<float>(fr + 48) = vumul(fin(at<float>(p12)), x3);
    at<float>(fr + 52) = vumul(fin(x19), x3);
    at<float>(fr + 56) = vumul(fin(x20), x3);
    at<float>(fr + 60) = x21;
    const float x22 = at<float>(fr + 36);
    const float x23 = at<float>(fr + 40);
    const float x24 = at<float>(fr + 44);
    const float x25 = at<float>(fr + 52);
    const float x26 = at<float>(fr + 56);
    p1->f32_0000 = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    p1->f32_0004 = vuadd(fin(x22), fin(x25));
    p1->f32_0008 = vuadd(fin(x23), fin(x26));
    p1->f32_000c = x24;
    const float x27 = at<float>(p10 + 12);
    const float x28 = p1->f32_000c;
    const float x29 = vuadd(fin(at<float>(p10 + 4)), fin(p1->f32_0004));
    const float x30 = vuadd(fin(at<float>(p10 + 8)), fin(p1->f32_0008));
    p1->f32_0000 = vuadd(fin(at<float>(p10)), fin(p1->f32_0000));
    p1->f32_0004 = x29;
    p1->f32_0008 = x30;
    p1->f32_000c = x27;
    vu.set(21, x29);
    vu.set(22, x30);
    vu.set(23, x27);
    vu.set(27, x28);
    r_f0 = x5;
    return fr + 48;
}

// GetCollisionDBPositionWithNodeLocalPos (0x1125460)
uint32_t GetCollisionDBPositionWithNodeLocalPos(gptr<S5216> p1, gptr<S1105> p2, gptr<S5217> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1125488u);
    const uint32_t p5 = ((n1 & 0x7fu) << 6) + at<int32_t>(p4 + 348);
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = p3->f32_000c;
    const float x5 = fin(x4);
    const float x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x1), vumul(fin(at<float>(p5 + 20)), x2)), vumul(fin(at<float>(p5 + 36)), x3)), vumul(fin(at<float>(p5 + 52)), x5));
    const float x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x1), vumul(fin(at<float>(p5 + 24)), x2)), vumul(fin(at<float>(p5 + 40)), x3)), vumul(fin(at<float>(p5 + 56)), x5));
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x1), vumul(fin(at<float>(p5 + 28)), x2)), vumul(fin(at<float>(p5 + 44)), x3)), vumul(fin(at<float>(p5 + 60)), x5));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x1), vumul(fin(at<float>(p5 + 16)), x2)), vumul(fin(at<float>(p5 + 32)), x3)), vumul(fin(at<float>(p5 + 48)), x5));
    p1->f32_0004 = x6;
    p1->f32_0008 = x7;
    p1->f32_000c = x8;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    return p4;
}

// GetCollisionDBQuaternion (0x11254d8)
int32_t GetCollisionDBQuaternion(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x1125518u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        float x2{};
        const int32_t n3 = manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), sp, x2);
        r_f0 = x2;
        return n3;
    }
    const uint32_t p4 = (n2 << 4) + at<int32_t>(p3 + 340);
    q128 q1 = at<q128>(p4);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return p4;
}

// GetCollisionDBOriginQuatPos (0x11255a8)
int32_t GetCollisionDBOriginQuatPos(gptr<S1105> p1, gptr<S5218> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x11255e8u);
    int32_t n3{};
    uint64_t w1{}, w2{};
    if (p2->i32_0004 >= 0)
    {
        n3 = manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), fr, xd);
        q128 q1 = at<q128>(n3);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        p1->q_0000 = at<q128>((n2 << 4) + at<int32_t>(p3 + 340));
        const uint32_t p4 = (n2 << 6) + at<int32_t>(p3 + 348);
        q128 q2 = at<q128>(p4 + 48);
        w1 = q2.lo;
        w2 = q2.hi;
        n3 = p4;
    }
    p1->q_0010 = q128{w1, w2};
    vu.hset(3, w2);
    return n3;
}

// GetCollisionDBVectorPlane (0x1125680)
int32_t GetCollisionDBVectorPlane(gptr<S5219> p1, gptr<S5220> p2, gptr<S5221> p3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p3->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x11256c8u);
    int32_t n5{};
    if (p3->i32_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n4, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, xd, nd, 0x1125750u);
        n5 = at<int32_t>(fr + 4);
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p4, n3, n2, fr, xd, nd, 0x1125704u);
        n5 = at<int32_t>(fr + 4);
    }
    const float x1 = at<float>(n5 + 4);
    const float x2 = at<float>(n5 + 8);
    const float x3 = at<float>(n5 + 12);
    const uint32_t p7 = at<int32_t>(fr);
    const float x4 = fin(at<float>(p7));
    const float x5 = fin(at<float>(p7 + 4));
    const float x6 = fin(at<float>(p7 + 8));
    const float x7 = fin(at<float>(p7 + 12));
    p1->f32_0000 = vusub(fin(at<float>(n5)), x4);
    p1->f32_0004 = vusub(fin(x1), x5);
    p1->f32_0008 = vusub(fin(x2), x6);
    p1->f32_000c = vusub(fin(x3), x7);
    const uint32_t p8 = at<int32_t>(fr + 8);
    const float x8 = at<float>(p8 + 4);
    const float x9 = at<float>(p8 + 8);
    const float x10 = at<float>(p8 + 12);
    p2->f32_0000 = vusub(fin(at<float>(p8)), x4);
    p2->f32_0004 = vusub(fin(x8), x5);
    p2->f32_0008 = vusub(fin(x9), x6);
    p2->f32_000c = vusub(fin(x10), x7);
    return at<int32_t>(fr);
}

// GetCollisionDBAttribute (0x1125a08)
uint32_t GetCollisionDBAttribute(gptr<S5222> p1, gptr<S5223> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a34u);
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a5cu);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
    int32_t n4{};
    if (p2->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
    else
    {
        const uint32_t p7 = at<int32_t>(p6 + 8) + n3;
        if (at<uint8_t>(p7 + 8) == 0)
            n4 = at<int32_t>(n2 * 52 + at<int32_t>(p7 + 20) + 48);
        else
            n4 = at<uint16_t>(n2 * 20 + at<int32_t>(p7 + 20));
    }
    const uint32_t p8 = at<int32_t>(p4 + 52) + (n4 << 4);
    q128 q1 = at<q128>(p8);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    return p8;
}

// ClipCollisionDBDoubleSide (0x1125c40)
int32_t ClipCollisionDBDoubleSide(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::ClipCollisionDB(n1, n2, n3, n4, fr, x1, nd, 0x1125c74u);
    if (n5 == 0)
    {
        const int32_t n6 = slot::ClipCollisionDB(n1, n3, n2, n4, fr, x1, nd, 0x1125c90u);
        if (n6 == 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// ClipCollisionFinder4D (0x1125ea8)
int32_t ClipCollisionFinder4D(gptr<S5227> p1, int32_t n1, gptr<S5228> p2, gptr<S5229> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    q128 q1{}, q2{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        at<q128>(fr) = q1;
        if (n4 == 0)
        {
            p5 = 0;
            w1 = q1.hi;
        }
        else
        {
            n5 = p4;
            w1 = q1.hi;
            n6 = n4 - 1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n5) != 0)
                {
                    vu.hset(2, w1);
                    slot::manager_sub_01118B88(fr + 16, n5, n1, 1, fr, xd, nd, 0x1125f1cu);
                    n8 = slot::ClipCollisionDB(p1, fr + 16, fr, n5, fr, xd, nd, 0x1125f30u);
                    w1 = vu.hget(2);
                    if (n8 == 0)
                        goto L_1125f48;
                    q2 = p1->q_0040;
                    at<q128>(fr) = q2;
                    w1 = q2.hi;
                    n7 = n5;
                }
L_1125f48:;
                if (n6 - 1 == -1)
                {
                    p5 = n7;
                    break;
                }
                n5 += 8;
                n6 -= 1;
            }
        }
        if (p5 == 0)
        {
            vu.hset(2, w1);
            return 0;
        }
        p1->i32_0000 = at<int32_t>(p5);
        p1->i32_0004 = at<int32_t>(p5 + 4);
    }
    vu.hset(2, w1);
    return 0;
}

// ClipCollisionFinderWithKeep4D (0x1126090)
int32_t ClipCollisionFinderWithKeep4D(gptr<S5233> p1, int32_t n1, gptr<S5234> p2, gptr<S5235> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{}, q3{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        n5 = n4 - 1;
        p4 = p3->p_000c;
        p1->q_0000 = q1;
        if (n5 == -1)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            p5 = p4;
            w1 = q1.hi;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n7 = slot::manager_sub_011298A8(fr + 16, fr, n1, p1, p5, x1, fr, xd, nd, 0x1126124u);
                    w1 = vu.hget(2);
                    q2 = at<q128>(fr + 80);
                    if (n7 == 0)
                        w2 = q2.hi;
                    else
                    {
                        q3 = at<q128>(fr);
                        p1->q_0000 = q2;
                        p1->q_0010 = q3;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        w1 = q3.hi;
                        w2 = q2.hi;
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
        {
            n8 = 1;
            goto L_1126164;
        }
    }
    n8 = 0;
L_1126164:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// NippingCheckCollisionFindetWithKeep4D (0x1126190)
int32_t NippingCheckCollisionFindetWithKeep4D(int32_t n1, gptr<S5236> p1, gptr<S5237> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    q128 q1{}, q2{}, q3{}, q4{};
    gptr<S1105> p3{};
    uint32_t nd{}, p4{}, p5{};
    float xd{}, x2{}, x3{}, x4{};
    uint64_t w3{};
    n2 = p2->i32_0000;
    n3 = p2->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        q1 = p1->q_0000;
        n5 = n4 - 1;
        p3 = p2->p_000c;
        at<q128>(fr + 16) = q1;
        if (n5 == -1)
            w1 = q1.hi;
        else
        {
            n6 = p3;
            w1 = q1.hi;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n6) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n8 = slot::manager_sub_011298A8(fr + 48, fr + 32, n1, fr + 16, n6, x1, fr, xd, nd, 0x112622cu);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    if (n8 == 0)
                    {
                        n9 = at<int32_t>(g::a_0118ce00);
                        goto L_1126284;
                    }
                    q2 = at<q128>(fr + 112);
                    if (n7 == 0)
                    {
                        w3 = q2.lo;
                        w2 = q2.hi;
                    }
                    else
                    {
                        p4 = fr + 32;
                        p5 = fr;
                        x2 = vuadd(0.0f, 1.0f);
                        x3 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
                        x4 = vumul(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
                        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(at<float>(p5)))), vumul(x2, x3)), vumul(x2, x4))) | 0))) < 0.0f)
                        {
                            w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(at<float>(p5 + 12))) << 32;
                            w2 = q2.hi;
                            n10 = 1;
                            goto L_112629c;
                        }
                        q3 = at<q128>(fr + 112);
                        w3 = q3.lo;
                        w2 = q3.hi;
                    }
                    q4 = at<q128>(fr + 32);
                    at<q128>(fr + 16) = q128{w3, w2};
                    at<q128>(fr) = q4;
                    w1 = q4.hi;
                    n7 = 1;
                }
                n9 = at<int32_t>(g::a_0118ce00);
L_1126284:;
                at<int32_t>(g::a_0118ce00) = n9 + 1;
                if (n5 - 1 == -1)
                    break;
                n6 += 8;
                n5 -= 1;
            }
        }
    }
    n10 = 0;
L_112629c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n10;
}

// ClipCollisionFinderWithKeep_VWallOnly (0x11262d0)
int32_t ClipCollisionFinderWithKeep_VWallOnly(gptr<S5123> p1, gptr<S5238> p2, gptr<S5239> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    const int32_t n1 = p4->p_0020;
    int32_t n2{};
    uint64_t w2{};
    if (n1 == 0)
    {
        n2 = 0;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = p2->q_0000;
        const gptr<S1105> p5 = p4->p_0024;
        at<q128>(fr) = q2;
        if (n1 - 1 == -1)
        {
            n2 = 0;
            w2 = q2.hi;
        }
        else
        {
            uint32_t p6 = p5;
            w2 = q2.hi;
            int32_t n3 = n1 - 1;
            n2 = 0;
            for (;;)
            {
                vu.hset(2, w2);
                vu.hset(3, w1);
                uint32_t nd{};
                float xd{};
                const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p6, p4, x1, fr, xd, nd, 0x1126368u);
                const uint64_t w3 = vu.hget(2);
                const uint64_t w4 = vu.hget(3);
                if (n4 == 0)
                {
                    w2 = w3;
                    w1 = w4;
                }
                else
                {
                    q128 q3 = at<q128>(fr + 96);
                    if ((uint32_t)(n4 - 5) < 2u)
                        at<q128>(fr) = q3;
                    q128 q4 = at<q128>(fr + 16);
                    p1->q_0000 = q128{q3.lo, q3.hi};
                    p1->q_0010 = q4;
                    at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p6);
                    at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p6 + 4);
                    w2 = q4.hi;
                    w1 = q3.hi;
                    n2 = n4;
                }
                if (n3 - 1 == -1)
                    break;
                p6 += 20;
                n3 -= 1;
            }
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n2;
}

// ClipCollisionFinderWithKeepSlopeLimit (0x11263e8)
int32_t ClipCollisionFinderWithKeepSlopeLimit(gptr<S5123> p1, gptr<S1105> p2, gptr<S5240> p3, gptr<S5241> p4, gptr<S1105> p5, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    uint64_t w2{};
    int32_t n1{};
    uint32_t nd{};
    float xd{};
    if (p5 == 0)
    {
        w2 = q1.hi;
        n1 = 0;
    }
    else
    {
        const int32_t n2 = p5->p_0020;
        if (n2 == 0)
        {
            w2 = q1.hi;
            n1 = 0;
        }
        else
        {
            q128 q2 = p2->q_0000;
            const gptr<S1105> p6 = p5->p_0024;
            at<q128>(fr) = q2;
            if (n2 - 1 == -1)
            {
                w2 = q2.hi;
                n1 = 0;
            }
            else
            {
                uint32_t p7 = p6;
                w2 = q2.hi;
                int32_t n3 = n2 - 1;
                n1 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w2);
                    vu.hset(3, w1);
                    const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p7, p5, x1, fr, xd, nd, 0x1126490u);
                    const uint64_t w3 = vu.hget(2);
                    const uint64_t w4 = vu.hget(3);
                    if (n4 == 0)
                    {
                        w2 = w3;
                        w1 = w4;
                    }
                    else
                    {
                        q128 q3 = at<q128>(fr + 96);
                        if ((uint32_t)(n4 - 5) < 2u)
                            at<q128>(fr) = q3;
                        q128 q4 = at<q128>(fr + 16);
                        p1->q_0000 = q128{q3.lo, q3.hi};
                        p1->q_0010 = q4;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p7);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p7 + 4);
                        w2 = q4.hi;
                        w1 = q3.hi;
                        n1 = n4;
                    }
                    if (n3 - 1 == -1)
                        break;
                    p7 += 20;
                    n3 -= 1;
                }
            }
        }
    }
    const int32_t n5 = p4->i32_0000;
    const int32_t n6 = p4->i32_0004;
    const int32_t n7 = n6 < n5 ? n6 : n5;
    int32_t n8 = n7 - 1;
    if (n7 != 0)
    {
        const gptr<S1105> p8 = p4->p_000c;
        if (n8 != -1)
        {
            uint32_t p9 = p8;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p9) != 0)
                {
                    q128 q5 = p1->q_0000;
                    at<q128>(fr + 96) = q5;
                    vu.hset(2, w2);
                    vu.hset(3, q5.hi);
                    const int32_t n9 = slot::manager_sub_0111C078(fr + 16, fr, p2, fr + 96, p9, x1, fr, xd, nd, 0x1126538u);
                    w2 = vu.hget(2);
                    uint64_t w5 = vu.hget(3);
                    int32_t n10{};
                    if (n9 != 1)
                        n10 = 0;
                    else
                    {
                        q128 q6 = at<q128>(fr + 80);
                        at<q128>(fr + 96) = q6;
                        w5 = q6.hi;
                        n10 = 1;
                    }
                    if (n9 == 0)
                    {
                        vu.hset(3, w5);
                        const int32_t n11 = slot::manager_sub_0111C810(fr + 16, fr, p2, fr + 96, p9, x1, fr, xd, nd, 0x1126574u);
                        w2 = vu.hget(2);
                        n10 = n11 != 0 ? 1 : n10;
                    }
                    q128 q7 = at<q128>(fr + 80);
                    if (n10 == 0)
                        w1 = q7.hi;
                    else
                    {
                        q128 q8 = at<q128>(fr);
                        p1->q_0000 = q7;
                        p1->q_0010 = q8;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p9);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p9 + 4);
                        w2 = q8.hi;
                        n1 = n10;
                        w1 = q7.hi;
                    }
                }
                if (n8 - 1 == -1)
                    break;
                p9 += 8;
                n8 -= 1;
            }
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n1;
}

// ClipCollisionFinderWithKeepSlopeLimitCB (0x11265e8)
int32_t ClipCollisionFinderWithKeepSlopeLimitCB(gptr<S5123> p1, int32_t n1, gptr<S5242> p2, gptr<S5243> p3, gptr<S1105> p4, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 224;
    q128 q1 = p2->q_0000;
    at<int32_t>(fr + 112) = n1;
    p1->q_0000 = q1;
    at<int32_t>(fr + 116) = n2;
    uint64_t w2{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    float x9{}, xd{};
    uint32_t nd{};
    if (p4 == 0)
    {
        w2 = q1.hi;
        n5 = p2;
        n6 = p3;
        n7 = p4;
        n8 = n3;
        n9 = n4;
        x9 = x1;
        n10 = 0;
    }
    else
    {
        const int32_t n11 = p4->p_0020;
        const uint32_t p5 = at<int32_t>(fr + 112);
        if (n11 == 0)
        {
            w2 = q1.hi;
            n5 = p2;
            n6 = p3;
            n7 = p4;
            n8 = n3;
            n9 = n4;
            x9 = x1;
            n10 = 0;
        }
        else
        {
            const gptr<S1105> p6 = p4->p_0024;
            q128 q2 = at<q128>(p5);
            at<q128>(fr) = q2;
            if (n11 - 1 == -1)
            {
                w2 = q2.hi;
                n5 = p2;
                n6 = p3;
                n7 = p4;
                n8 = n3;
                n9 = n4;
                x9 = x1;
                n10 = 0;
            }
            else
            {
                uint32_t p7 = p6;
                w2 = q2.hi;
                n5 = p2;
                n6 = p3;
                n7 = p4;
                const int32_t n12 = n3;
                const int32_t n13 = n4;
                x9 = x1;
                int32_t n14 = n11 - 1;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    const int32_t n15 = at<int32_t>(fr + 116);
                    vu.hset(2, w2);
                    vu.hset(3, w1);
                    const int32_t n16 = slot::dyn(n15, p7, n4, n5, n6, n7, n2, n12, n13, x9, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1126680u);
                    const uint64_t w3 = vu.hget(2);
                    const uint64_t w4 = vu.hget(3);
                    if (n16 == 0)
                    {
                        w2 = w3;
                        w1 = w4;
                        n5 = fr;
                        n6 = p1;
                        n7 = p7;
                        n2 = p4;
                        x9 = x1;
                    }
                    else
                    {
                        const int32_t n17 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p7, p4, x1, fr, xd, nd, 0x11266a8u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n17 != 0)
                        {
                            q128 q3 = at<q128>(fr + 96);
                            if ((uint32_t)(n17 - 5) < 2u)
                                at<q128>(fr) = q3;
                            q128 q4 = at<q128>(fr + 16);
                            p1->q_0000 = q128{q3.lo, q3.hi};
                            p1->q_0010 = q4;
                            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p7);
                            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p7 + 4);
                            if (n3 == 0)
                            {
                                w2 = q4.hi;
                                w1 = q3.hi;
                                n10 = n17;
                            }
                            else
                            {
                                vu.hset(2, q4.hi);
                                vu.hset(3, q3.hi);
                                slot::dyn(n3, p7, n17, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11266f8u);
                                w2 = vu.hget(2);
                                w1 = vu.hget(3);
                                n10 = n17;
                            }
                        }
                    }
                    if (n14 - 1 == -1)
                        break;
                    p7 += 20;
                    n14 -= 1;
                }
            }
        }
    }
    const int32_t n18 = p3->i32_0000;
    const int32_t n19 = p3->i32_0004;
    const int32_t n20 = n19 < n18 ? n19 : n18;
    int32_t n21 = n20 - 1;
    if (n20 != 0)
    {
        const gptr<S1105> p8 = p3->p_000c;
        if (n21 != -1)
        {
            uint32_t p9 = p8;
            for (;;)
            {
                tick(32);
                const int32_t n22 = at<int32_t>(fr + 116);
                if (at<int32_t>(p9) != 0)
                {
                    vu.hset(2, w2);
                    vu.hset(3, w1);
                    const int32_t n23 = slot::dyn(n22, p9, n4, n5, n6, n7, n2, n8, n9, x9, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1126748u);
                    w2 = vu.hget(2);
                    w1 = vu.hget(3);
                    n5 = at<int32_t>(fr + 112);
                    if (n23 == 0)
                    {
                        n6 = fr + 96;
                        n7 = p9;
                        x9 = x1;
                    }
                    else
                    {
                        q128 q5 = p1->q_0000;
                        at<q128>(fr + 96) = q5;
                        vu.hset(3, q5.hi);
                        const int32_t n24 = slot::manager_sub_0111C078(fr + 16, fr, n5, fr + 96, p9, x1, fr, xd, nd, 0x1126778u);
                        w1 = vu.hget(3);
                        n5 = at<int32_t>(fr + 112);
                        int32_t n25{};
                        if (n24 != 1)
                            n25 = 0;
                        else
                        {
                            q128 q6 = at<q128>(fr + 80);
                            at<q128>(fr + 96) = q6;
                            w1 = q6.hi;
                            n25 = 1;
                        }
                        if (n24 != 0)
                        {
                            n6 = fr + 96;
                            n7 = p9;
                            x9 = x1;
                        }
                        else
                        {
                            vu.hset(3, w1);
                            const int32_t n26 = slot::manager_sub_0111C810(fr + 16, fr, n5, fr + 96, p9, x1, fr, xd, nd, 0x11267b0u);
                            w1 = vu.hget(3);
                            n25 = n26 != 0 ? 1 : n25;
                        }
                        q128 q7 = at<q128>(fr + 80);
                        if (n25 == 0)
                            w2 = q7.hi;
                        else
                        {
                            q128 q8 = at<q128>(fr);
                            p1->q_0000 = q7;
                            p1->q_0010 = q8;
                            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p9);
                            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p9 + 4);
                            if (n3 == 0)
                            {
                                w2 = q7.hi;
                                w1 = q8.hi;
                                n10 = n25;
                            }
                            else
                            {
                                vu.hset(2, q7.hi);
                                vu.hset(3, q8.hi);
                                slot::dyn(n3, p9, n25, n4, n6, n7, slot::reg(9), slot::reg(10), slot::reg(11), x9, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11267f0u);
                                w2 = vu.hget(2);
                                w1 = vu.hget(3);
                                n10 = n25;
                            }
                        }
                    }
                }
                if (n21 - 1 == -1)
                    break;
                p9 += 8;
                n21 -= 1;
            }
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n10;
}

// ClipCollisionFinderFarPlane (0x1126838)
int32_t ClipCollisionFinderFarPlane(gptr<S5244> p1, gptr<S5245> p2, int32_t n1, gptr<S5246> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{};
    gptr<S9785> p4{};
    q128 q1{}, q2{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
    q1 = p2->q_0000;
    at<q128>(fr) = q1;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
        w1 = q1.hi;
    }
    else
    {
        n7 = p4;
        w1 = q1.hi;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            if (at<int32_t>(n7) != 0)
            {
                vu.hset(2, w1);
                n10 = slot::ClipCollisionDB(p1, fr, n1, n7, fr, xd, nd, 0x11268acu);
                w1 = vu.hget(2);
                if (n10 == 0)
                    goto L_11268c8;
                q2 = p1->q_0040;
                at<q128>(fr) = q2;
                w1 = q2.hi;
                n8 += 1;
                n9 = n7;
            }
L_11268c8:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
    {
        n5 = (int32_t)(n6 != 0);
        vu.hset(2, w1);
        return n5;
    }
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w1);
    return n5;
}

// ClipCollisionFinderFarPlane4D (0x1126918)
int32_t ClipCollisionFinderFarPlane4D(gptr<S5247> p1, gptr<S5248> p2, int32_t n1, gptr<S5249> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{};
    gptr<S1105> p4{};
    q128 q1{}, q2{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
    q1 = p2->q_0000;
    at<q128>(fr) = q1;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
        w1 = q1.hi;
    }
    else
    {
        n7 = p4;
        w1 = q1.hi;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) != 0)
            {
                vu.hset(2, w1);
                slot::manager_sub_01118B88(fr + 16, n7, fr, 1, fr, xd, nd, 0x112698cu);
                n10 = slot::ClipCollisionDB(p1, fr + 16, n1, n7, fr, xd, nd, 0x11269a0u);
                w1 = vu.hget(2);
                if (n10 == 0)
                    goto L_11269bc;
                q2 = p1->q_0040;
                at<q128>(fr) = q2;
                w1 = q2.hi;
                n8 += 1;
                n9 = n7;
            }
L_11269bc:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
    {
        n5 = (int32_t)(n6 != 0);
        vu.hset(2, w1);
        return n5;
    }
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w1);
    return n5;
}

// ClipCollisionFinderFarPlaneWithKeep (0x1126a10)
int32_t ClipCollisionFinderFarPlaneWithKeep(gptr<S1105> p1, gptr<S5250> p2, int32_t n1, gptr<S5251> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    q128 q1{}, q2{}, q3{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        n5 = n4 - 1;
        p1->q_0000 = q1;
        if (n5 == -1)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            p5 = p4;
            w1 = q1.hi;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n7 = slot::manager_sub_01129988(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126aa4u);
                    w1 = vu.hget(2);
                    q2 = at<q128>(fr + 80);
                    if (n7 == 0)
                        w2 = q2.hi;
                    else
                    {
                        q3 = at<q128>(fr);
                        p1->q_0000 = q2;
                        p1->q_0010 = q3;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        w1 = q3.hi;
                        w2 = q2.hi;
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
        {
            n8 = 1;
            goto L_1126ae4;
        }
    }
    n8 = 0;
L_1126ae4:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// ClipCollisionFinderFarPlaneWithKeep4D (0x1126b10)
int32_t ClipCollisionFinderFarPlaneWithKeep4D(gptr<S5071> p1, gptr<S5252> p2, int32_t n1, gptr<S5253> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    q128 q1{}, q2{}, q3{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        n5 = n4 - 1;
        p1->q_0000 = q1;
        if (n5 == -1)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            p5 = p4;
            w1 = q1.hi;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n7 = slot::manager_sub_011298A8(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126ba4u);
                    w1 = vu.hget(2);
                    q2 = at<q128>(fr + 80);
                    if (n7 == 0)
                        w2 = q2.hi;
                    else
                    {
                        q3 = at<q128>(fr);
                        p1->q_0000 = q2;
                        p1->q_0010 = q3;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        w1 = q3.hi;
                        w2 = q2.hi;
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
        {
            n8 = 1;
            goto L_1126be4;
        }
    }
    n8 = 0;
L_1126be4:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// ClipCollisionVariableXZSurface (0x1127088)
int32_t ClipCollisionVariableXZSurface(gptr<S5256> p1, gptr<S4782> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(99);
    float x6 = vu.get(104);
    float x7 = vu.get(115);
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n18{}, n14{}, n15{}, n16{}, n17{}, n12{}, n13{};
    float xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    n7 = slot::isysGroupForFirst(n2, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x11270d4u);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p3 = slot::GetLayoutClass(n8, fr, xd, nd, 0x11270f8u);
            if (at<int8_t>(p3 + 440) != 0)
            {
                p4 = slot::GetLayoutClass(n8, fr, xd, nd, 0x112710cu);
                p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
                if (at<int32_t>(p5) < 2)
                    n10 = 0;
                else
                {
                    if (at<int32_t>(p5 + 56) != 0)
                    {
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(99, x5);
                        vu.set(104, x6);
                        vu.set(115, x7);
                        tick(8);
                        n11 = manager_sub_01117798(fr, p2, n1, n8, fr);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x5 = vu.get(99);
                        x6 = vu.get(104);
                        x7 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n11 != 0)
                        {
                            n10 = 1;
                            goto L_112714c;
                        }
                    }
                    n10 = 0;
                }
L_112714c:;
                x8 = fin(x7);
                if (n10 != 0)
                    break;
            }
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            n18 = slot::isysGroupForNext(n7, xd, nd, 0x112722cu);
            if (n18 == 0)
            {
                n9 = 0;
                goto L_1127238;
            }
            n8 = at<int32_t>(n18);
            n7 = n18;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p6 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1127168u);
            p1->i32_0000 = n8;
            p7 = at<int32_t>(p6 + 344);
            x9 = vusub(0.0f, 1.0f);
            x10 = vumul(fin(at<float>(p7 + 48)), x9);
            x11 = vumul(fin(at<float>(p7 + 52)), x9);
            x12 = vumul(fin(at<float>(p7 + 56)), x9);
            x7 = vusub(x8, x8);
            q2 = at<q128>(p7);
            q3 = at<q128>(p7 + 16);
            q4 = at<q128>(p7 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x13 = asfloat((uint32_t)w12);
            x14 = asfloat((uint32_t)(w12 >> 32));
            x15 = asfloat((uint32_t)w2);
            x5 = asfloat((uint32_t)(w2 >> 32));
            x16 = asfloat((uint32_t)w6);
            x17 = asfloat((uint32_t)(w6 >> 32));
            x18 = asfloat((uint32_t)w3);
            x19 = asfloat((uint32_t)(w3 >> 32));
            x6 = asfloat((uint32_t)w13);
            x20 = asfloat((uint32_t)(w13 >> 32));
            x21 = asfloat((uint32_t)w4);
            x22 = asfloat((uint32_t)(w4 >> 32));
            x23 = vuadd(vuadd(vuadd(vumul(fin(x5), x10), vumul(fin(x19), x11)), vumul(fin(x22), x12)), vumul(1.0f, x7));
            p8 = fr + 16;
            at<float>(p8) = x13;
            at<float>(p8 + 4) = x14;
            at<float>(p8 + 8) = x15;
            at<float>(p8 + 12) = x5;
            at<float>(fr + 32) = x16;
            at<float>(fr + 36) = x17;
            at<float>(fr + 40) = x18;
            at<float>(fr + 44) = x19;
            at<float>(fr + 48) = x6;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = x22;
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x13), x10), vumul(fin(x16), x11)), vumul(fin(x6), x12)), vumul(0.0f, x7));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x14), x10), vumul(fin(x17), x11)), vumul(fin(x20), x12)), vumul(0.0f, x7));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x15), x10), vumul(fin(x18), x11)), vumul(fin(x21), x12)), vumul(0.0f, x7));
            at<float>(fr + 76) = vuadd(vusub(x23, x23), 1.0f);
            p9 = fr;
            x24 = fin(at<float>(p9));
            x25 = fin(at<float>(p9 + 4));
            x26 = fin(at<float>(p9 + 8));
            x1 = at<float>(p9 + 12);
            x27 = fin(x1);
            p10 = fr + 16;
            x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 4)), x24), vumul(fin(at<float>(fr + 36)), x25)), vumul(fin(at<float>(fr + 52)), x26)), vumul(fin(at<float>(fr + 68)), x27));
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 8)), x24), vumul(fin(at<float>(fr + 40)), x25)), vumul(fin(at<float>(fr + 56)), x26)), vumul(fin(at<float>(fr + 72)), x27));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 12)), x24), vumul(fin(at<float>(fr + 44)), x25)), vumul(fin(at<float>(fr + 60)), x26)), vumul(fin(at<float>(fr + 76)), x27));
            p11 = (uint32_t)p1 + 16;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x24), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26)), vumul(fin(at<float>(fr + 64)), x27));
            at<float>(p11 + 4) = x2;
            at<float>(p11 + 8) = x3;
            at<float>(p11 + 12) = x4;
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n14 = (uint32_t)w12;
            n15 = (uint32_t)w6;
            n16 = (uint32_t)w13;
            n17 = (uint32_t)w7;
        }
        w1 = q1.hi;
        n9 = n8;
    }
L_1127238:;
    if (n8 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n8, 0, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x1127248u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(99, x5);
    vu.set(104, x6);
    vu.set(115, x7);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n9;
}

// ClipCollisionVariableXZSurfaceNoBottomCheck (0x1127280)
int32_t ClipCollisionVariableXZSurfaceNoBottomCheck(gptr<S5262> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(115);
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n19{}, n15{}, n16{}, n17{}, n18{}, n13{}, n14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    n8 = slot::isysGroupForFirst(n3, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11272ccu);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n9, fr, xd, nd, 0x11272f0u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                p3 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127304u);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n11 = 0;
                else
                {
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(115, x5);
                        tick(8);
                        n12 = manager_sub_01117B58(fr, n1, n2, n9, fr);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x5 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n12 != 0)
                        {
                            n11 = 1;
                            goto L_1127344;
                        }
                    }
                    n11 = 0;
                }
L_1127344:;
                x6 = fin(x5);
                if (n11 != 0)
                    break;
            }
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            n19 = slot::isysGroupForNext(n8, xd, nd, 0x1127424u);
            if (n19 == 0)
            {
                n10 = 0;
                goto L_1127430;
            }
            n9 = at<int32_t>(n19);
            n8 = n19;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127360u);
            p1->i32_0000 = n9;
            p6 = at<int32_t>(p5 + 344);
            x7 = vusub(0.0f, 1.0f);
            x8 = vumul(fin(at<float>(p6 + 48)), x7);
            x9 = vumul(fin(at<float>(p6 + 52)), x7);
            x10 = vumul(fin(at<float>(p6 + 56)), x7);
            x5 = vusub(x6, x6);
            q2 = at<q128>(p6);
            q3 = at<q128>(p6 + 16);
            q4 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x11 = asfloat((uint32_t)w12);
            x12 = asfloat((uint32_t)(w12 >> 32));
            x13 = asfloat((uint32_t)w2);
            x14 = asfloat((uint32_t)(w2 >> 32));
            x15 = asfloat((uint32_t)w6);
            x16 = asfloat((uint32_t)(w6 >> 32));
            x17 = asfloat((uint32_t)w3);
            x18 = asfloat((uint32_t)(w3 >> 32));
            x19 = asfloat((uint32_t)w13);
            x20 = asfloat((uint32_t)(w13 >> 32));
            x21 = asfloat((uint32_t)w4);
            x22 = asfloat((uint32_t)(w4 >> 32));
            x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(1.0f, x5));
            p7 = fr + 16;
            at<float>(p7) = x11;
            at<float>(p7 + 4) = x12;
            at<float>(p7 + 8) = x13;
            at<float>(p7 + 12) = x14;
            at<float>(fr + 32) = x15;
            at<float>(fr + 36) = x16;
            at<float>(fr + 40) = x17;
            at<float>(fr + 44) = x18;
            at<float>(fr + 48) = x19;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = x22;
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x11), x8), vumul(fin(x15), x9)), vumul(fin(x19), x10)), vumul(0.0f, x5));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x5));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x5));
            at<float>(fr + 76) = vuadd(vusub(x23, x23), 1.0f);
            p8 = fr;
            x24 = fin(at<float>(p8));
            x25 = fin(at<float>(p8 + 4));
            x26 = fin(at<float>(p8 + 8));
            x1 = at<float>(p8 + 12);
            x27 = fin(x1);
            p9 = fr + 16;
            x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x24), vumul(fin(at<float>(fr + 36)), x25)), vumul(fin(at<float>(fr + 52)), x26)), vumul(fin(at<float>(fr + 68)), x27));
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x24), vumul(fin(at<float>(fr + 40)), x25)), vumul(fin(at<float>(fr + 56)), x26)), vumul(fin(at<float>(fr + 72)), x27));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x24), vumul(fin(at<float>(fr + 44)), x25)), vumul(fin(at<float>(fr + 60)), x26)), vumul(fin(at<float>(fr + 76)), x27));
            p10 = (uint32_t)p1 + 16;
            at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x24), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26)), vumul(fin(at<float>(fr + 64)), x27));
            at<float>(p10 + 4) = x2;
            at<float>(p10 + 8) = x3;
            at<float>(p10 + 12) = x4;
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n15 = (uint32_t)w12;
            n16 = (uint32_t)w6;
            n17 = (uint32_t)w13;
            n18 = (uint32_t)w7;
        }
        w1 = q1.hi;
        n10 = n9;
    }
L_1127430:;
    if (n9 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n9, 0, n13, n14, n15, n16, n17, n18, fr, xd, nd, 0x1127440u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(115, x5);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n10;
}

// CheckUnderVariableXZSurface (0x1127478)
int32_t CheckUnderVariableXZSurface(gptr<S5263> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(99);
    float x6 = vu.get(104);
    float x7 = vu.get(115);
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    n8 = slot::isysGroupForFirst(n3, 0, n2, n3, n4, n5, n6, n7, fr, x8, nd, 0x11274c4u);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n9, fr, xd, nd, 0x11274e8u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                p3 = slot::GetLayoutClass(n9, fr, x8, nd, 0x11274fcu);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n11 = 0;
                else
                {
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(99, x5);
                        vu.set(104, x6);
                        vu.set(115, x7);
                        n12 = slot::manager_sub_01117EA0(fr, n1, n2, n9, fr, x8, nd, 0x1127530u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x5 = vu.get(99);
                        x6 = vu.get(104);
                        x7 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n12 != 0)
                        {
                            n11 = 1;
                            goto L_112753c;
                        }
                    }
                    n11 = 0;
                }
L_112753c:;
                x9 = fin(x7);
                if (n11 != 0)
                    break;
            }
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            n13 = slot::isysGroupForNext(n8, x8, nd, 0x112761cu);
            if (n13 == 0)
            {
                n10 = 0;
                goto L_1127628;
            }
            n9 = at<int32_t>(n13);
            n8 = n13;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n9, fr, x8, nd, 0x1127558u);
            p1->i32_0000 = n9;
            p6 = at<int32_t>(p5 + 344);
            x10 = vusub(0.0f, 1.0f);
            x11 = vumul(fin(at<float>(p6 + 48)), x10);
            x12 = vumul(fin(at<float>(p6 + 52)), x10);
            x13 = vumul(fin(at<float>(p6 + 56)), x10);
            x7 = vusub(x9, x9);
            q2 = at<q128>(p6);
            q3 = at<q128>(p6 + 16);
            q4 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x14 = asfloat((uint32_t)w12);
            x15 = asfloat((uint32_t)(w12 >> 32));
            x16 = asfloat((uint32_t)w2);
            x5 = asfloat((uint32_t)(w2 >> 32));
            x17 = asfloat((uint32_t)w6);
            x18 = asfloat((uint32_t)(w6 >> 32));
            x19 = asfloat((uint32_t)w3);
            x20 = asfloat((uint32_t)(w3 >> 32));
            x6 = asfloat((uint32_t)w13);
            x21 = asfloat((uint32_t)(w13 >> 32));
            x22 = asfloat((uint32_t)w4);
            x23 = asfloat((uint32_t)(w4 >> 32));
            x24 = vuadd(vuadd(vuadd(vumul(fin(x5), x11), vumul(fin(x20), x12)), vumul(fin(x23), x13)), vumul(1.0f, x7));
            p7 = fr + 16;
            at<float>(p7) = x14;
            at<float>(p7 + 4) = x15;
            at<float>(p7 + 8) = x16;
            at<float>(p7 + 12) = x5;
            at<float>(fr + 32) = x17;
            at<float>(fr + 36) = x18;
            at<float>(fr + 40) = x19;
            at<float>(fr + 44) = x20;
            at<float>(fr + 48) = x6;
            at<float>(fr + 52) = x21;
            at<float>(fr + 56) = x22;
            at<float>(fr + 60) = x23;
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x14), x11), vumul(fin(x17), x12)), vumul(fin(x6), x13)), vumul(0.0f, x7));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x15), x11), vumul(fin(x18), x12)), vumul(fin(x21), x13)), vumul(0.0f, x7));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x16), x11), vumul(fin(x19), x12)), vumul(fin(x22), x13)), vumul(0.0f, x7));
            at<float>(fr + 76) = vuadd(vusub(x24, x24), 1.0f);
            p8 = fr;
            x25 = fin(at<float>(p8));
            x26 = fin(at<float>(p8 + 4));
            x27 = fin(at<float>(p8 + 8));
            x1 = at<float>(p8 + 12);
            x28 = fin(x1);
            p9 = fr + 16;
            x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x25), vumul(fin(at<float>(fr + 36)), x26)), vumul(fin(at<float>(fr + 52)), x27)), vumul(fin(at<float>(fr + 68)), x28));
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x25), vumul(fin(at<float>(fr + 40)), x26)), vumul(fin(at<float>(fr + 56)), x27)), vumul(fin(at<float>(fr + 72)), x28));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x25), vumul(fin(at<float>(fr + 44)), x26)), vumul(fin(at<float>(fr + 60)), x27)), vumul(fin(at<float>(fr + 76)), x28));
            p10 = (uint32_t)p1 + 16;
            at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x25), vumul(fin(at<float>(fr + 32)), x26)), vumul(fin(at<float>(fr + 48)), x27)), vumul(fin(at<float>(fr + 64)), x28));
            at<float>(p10 + 4) = x2;
            at<float>(p10 + 8) = x3;
            at<float>(p10 + 12) = x4;
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n14 = (uint32_t)w12;
            n15 = (uint32_t)w6;
            n16 = (uint32_t)w13;
            n17 = (uint32_t)w7;
        }
        w1 = q1.hi;
        n10 = n9;
    }
L_1127628:;
    if (n9 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), n14, n15, n16, n17, fr, x8, nd, 0x1127638u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(99, x5);
    vu.set(104, x6);
    vu.set(115, x7);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    r_f0 = x8;
    return n10;
}

// GetWaterSurfacePositionY (0x1127670)
int32_t GetWaterSurfacePositionY(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp, float &r_f0)
{
    float x3{};
    const int32_t n7 = GetWaterSurfacePositionYExtend(n1, p1, n2, 0, n3, n4, n5, n6, x1, x2, 0.0f, sp, x3);
    r_f0 = x3;
    return n7;
}

// GetWaterSurfacePositionYExtend (0x1127690)
int32_t GetWaterSurfacePositionYExtend(int32_t n1, gptr<S5270> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x4 = vu.get(35);
    float x5 = vu.get(41);
    float x6 = vu.get(42);
    float x7 = vu.get(43);
    float x8 = vu.get(99);
    float x9 = vu.get(104);
    float x10 = vu.get(115);
    const uint32_t fr = sp - 288;
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n8{}, n9{}, n10{}, n11{}, n18{}, n14{}, n15{}, n16{}, n17{}, n12{}, n13{}, n19{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    at<int32_t>(fr + 196) = n1;
    if (n3 != 1)
        at<int32_t>(fr + 192) = 0;
    else
        at<float>(fr + 192) = x3;
    q1 = p1->q_0000;
    at<q128>(fr + 96) = q1;
    at<q128>(fr + 80) = q1;
    at<float>(fr + 100) = x2;
    at<float>(fr + 84) = x1;
    vu.hset(2, q1.hi);
    n8 = slot::isysGroupForFirst(n2, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x112770cu);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    at<int32_t>(fr + 200) = 0;
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127730u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                p3 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127748u);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n10 = 0;
                else
                {
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        vu.set(35, x4);
                        vu.set(41, x5);
                        vu.set(42, x6);
                        vu.set(43, x7);
                        vu.set(99, x8);
                        vu.set(104, x9);
                        vu.set(115, x10);
                        tick(8);
                        n11 = manager_sub_01117340(fr + 112, fr + 80, fr + 96, n9, n3, 0, g::a_011293e0, fr + 192, fr);
                        x4 = vu.get(35);
                        x5 = vu.get(41);
                        x6 = vu.get(42);
                        x7 = vu.get(43);
                        x8 = vu.get(99);
                        x9 = vu.get(104);
                        x10 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n11 != 0)
                        {
                            n10 = 1;
                            goto L_1127798;
                        }
                    }
                    n10 = 0;
                }
L_1127798:;
                x11 = fin(x10);
                if (n10 != 0)
                    break;
            }
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            n18 = slot::isysGroupForNext(n8, xd, nd, 0x112787cu);
            if (n18 == 0)
                goto L_1127888;
            n9 = at<int32_t>(n18);
            n8 = n18;
        }
        q2 = at<q128>(fr + 112);
        if (fr != 0)
        {
            at<q128>(fr + 64) = q2;
            vu.hset(2, q2.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n9, fr, xd, nd, 0x11277b8u);
            at<int32_t>(fr) = n9;
            p6 = at<int32_t>(p5 + 344);
            x12 = vusub(0.0f, 1.0f);
            x13 = vumul(fin(at<float>(p6 + 48)), x12);
            x14 = vumul(fin(at<float>(p6 + 52)), x12);
            x15 = vumul(fin(at<float>(p6 + 56)), x12);
            x10 = vusub(x11, x11);
            q3 = at<q128>(p6);
            q4 = at<q128>(p6 + 16);
            q5 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
            w6 = q3.lo >> 32 | q4.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
            w7 = q3.hi >> 32 | q4.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q5.lo | w10 << 32;
            w3 = q5.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q5.hi | w11 << 32;
            w5 = q5.hi >> 32 | w11 >> 32 << 32;
            x16 = asfloat((uint32_t)w12);
            x17 = asfloat((uint32_t)(w12 >> 32));
            x18 = asfloat((uint32_t)w2);
            x8 = asfloat((uint32_t)(w2 >> 32));
            x19 = asfloat((uint32_t)w6);
            x20 = asfloat((uint32_t)(w6 >> 32));
            x21 = asfloat((uint32_t)w3);
            x22 = asfloat((uint32_t)(w3 >> 32));
            x9 = asfloat((uint32_t)w13);
            x23 = asfloat((uint32_t)(w13 >> 32));
            x24 = asfloat((uint32_t)w4);
            x25 = asfloat((uint32_t)(w4 >> 32));
            x26 = vuadd(vuadd(vuadd(vumul(fin(x8), x13), vumul(fin(x22), x14)), vumul(fin(x25), x15)), vumul(1.0f, x10));
            p7 = fr + 128;
            at<float>(p7) = x16;
            at<float>(p7 + 4) = x17;
            at<float>(p7 + 8) = x18;
            at<float>(p7 + 12) = x8;
            at<float>(fr + 128 + 16) = x19;
            at<float>(fr + 128 + 20) = x20;
            at<float>(fr + 128 + 24) = x21;
            at<float>(fr + 128 + 28) = x22;
            at<float>(fr + 128 + 32) = x9;
            at<float>(fr + 128 + 36) = x23;
            at<float>(fr + 128 + 40) = x24;
            at<float>(fr + 128 + 44) = x25;
            at<float>(fr + 128 + 48) = vuadd(vuadd(vuadd(vumul(fin(x16), x13), vumul(fin(x19), x14)), vumul(fin(x9), x15)), vumul(0.0f, x10));
            at<float>(fr + 128 + 52) = vuadd(vuadd(vuadd(vumul(fin(x17), x13), vumul(fin(x20), x14)), vumul(fin(x23), x15)), vumul(0.0f, x10));
            at<float>(fr + 128 + 56) = vuadd(vuadd(vuadd(vumul(fin(x18), x13), vumul(fin(x21), x14)), vumul(fin(x24), x15)), vumul(0.0f, x10));
            at<float>(fr + 128 + 60) = vuadd(vusub(x26, x26), 1.0f);
            p8 = fr + 112;
            x27 = fin(at<float>(p8));
            x28 = fin(at<float>(p8 + 4));
            x29 = fin(at<float>(p8 + 8));
            x4 = at<float>(p8 + 12);
            x30 = fin(x4);
            p9 = fr + 128;
            x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x27), vumul(fin(at<float>(fr + 128 + 20)), x28)), vumul(fin(at<float>(fr + 128 + 36)), x29)), vumul(fin(at<float>(fr + 128 + 52)), x30));
            x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x27), vumul(fin(at<float>(fr + 128 + 24)), x28)), vumul(fin(at<float>(fr + 128 + 40)), x29)), vumul(fin(at<float>(fr + 128 + 56)), x30));
            x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x27), vumul(fin(at<float>(fr + 128 + 28)), x28)), vumul(fin(at<float>(fr + 128 + 44)), x29)), vumul(fin(at<float>(fr + 128 + 60)), x30));
            p10 = fr + 16;
            at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x27), vumul(fin(at<float>(fr + 128 + 16)), x28)), vumul(fin(at<float>(fr + 128 + 32)), x29)), vumul(fin(at<float>(fr + 128 + 48)), x30));
            at<float>(p10 + 4) = x5;
            at<float>(p10 + 8) = x6;
            at<float>(p10 + 12) = x7;
            at<int32_t>(fr + 48) = 10;
            w8 = w3;
            w9 = w5;
            n14 = (uint32_t)w12;
            n15 = (uint32_t)w6;
            n16 = (uint32_t)w13;
            n17 = (uint32_t)w7;
        }
        at<int32_t>(fr + 200) = n9;
        w1 = q2.hi;
    }
L_1127888:;
    if (n9 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n9, 0, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x1127898u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    x31 = at<float>(fr + 68);
    if (at<int32_t>(fr + 200) == 0)
        n19 = 0;
    else
    {
        at<float>(at<int32_t>(fr + 196)) = x31;
        n19 = 1;
    }
    vu.set(35, x4);
    vu.set(41, x5);
    vu.set(42, x6);
    vu.set(43, x7);
    vu.set(99, x8);
    vu.set(104, x9);
    vu.set(115, x10);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    r_f0 = x31;
    return n19;
}

// GetCollisionEdgePointerVertexPoint (0x1127b28)
float GetCollisionEdgePointerVertexPoint(gptr<S5272> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    const int32_t n4 = p2->p_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1127b70u);
    float x1{};
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n5 + 84)) << 6), fr, x1, nd, 0x1127bf8u);
        p6 = n4 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n3, n2, fr, x1, nd, 0x1127bacu);
        p6 = n4 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
    return x1;
}

// GetCollisionEdgePointerVertexPoint3 (0x1127c48)
float GetCollisionEdgePointerVertexPoint3(gptr<S5273> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    const int32_t n4 = p2->p_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1127c90u);
    float x1{};
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n5 + 84)) << 6), fr, x1, nd, 0x1127d18u);
        p6 = n4 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n3, n2, fr, x1, nd, 0x1127cccu);
        p6 = n4 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
    p1->i32_0008 = at<int32_t>(fr + (at<int32_t>(p6 + 18437288) << 2));
    return x1;
}

// GetCollisionEdgePointerOtherSideCollisionEdge (0x1127d80)
int32_t GetCollisionEdgePointerOtherSideCollisionEdge(gptr<S5274> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n1 = GetCollisionEdgePointerOtherSideDBData(fr, p2, fr);
    if (n1 != 0)
    {
        n2 = at<int32_t>(fr);
        n3 = 0;
        for (;;)
        {
            at<int32_t>(fr + 16) = n2;
            n4 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 24) = n3;
            at<int32_t>(fr + 20) = n4;
            n5 = GetCollisionEdgePointerOtherSideDBData(fr + 32, fr + 16, fr);
            if (n5 != 0)
            {
                n6 = at<int32_t>(fr + 36);
                if (!(at<int32_t>(fr + 32) != (uint32_t)p2->p_0000) && !(n6 != (uint32_t)p2->p_0004))
                    break;
            }
            if (n3 + 1 >= 3)
                goto L_1127e28;
            n2 = at<int32_t>(fr);
            n3 += 1;
        }
        n7 = at<int32_t>(fr + 16);
        n8 = at<int32_t>(fr + 20);
        p1->i32_0008 = at<int32_t>(fr + 24);
        p1->i32_0000 = n7;
        p1->i32_0004 = n8;
        return 1;
    }
L_1127e28:;
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    p1->i32_0008 = p2->p_0008;
    return 0;
}

// GetCollisionDBEdgeVertexPoint (0x1127e68)
void GetCollisionDBEdgeVertexPoint(gptr<S5275> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n2 = p2->p_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1127eb0u);
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1127f38u);
        p6 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n4, n3, fr, xd, nd, 0x1127eecu);
        p6 = n1 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
}

// GetCollisionDBEdgeVertexPoint3 (0x1127f88)
uint32_t GetCollisionDBEdgeVertexPoint3(gptr<S5276> p1, gptr<S5277> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1127fd0u);
    uint32_t p6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1128058u);
        p6 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n4, n3, fr, xd, nd, 0x112800cu);
        p6 = n1 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
    const uint32_t n6 = at<int32_t>(p6 + 18437288) << 2;
    p1->i32_0008 = at<int32_t>(fr + n6);
    return n6;
}

// GetCollisionEdgePositionWithS (0x1128108)
uint32_t GetCollisionEdgePositionWithS(gptr<S5216> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    const int32_t n4 = p2->p_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1128168u);
    float x3{};
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr + 16, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n5 + 84)) << 6), fr, x3, nd, 0x11281f0u);
        p6 = n4 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 16, 0, p3, n3, n2, fr, x3, nd, 0x11281a4u);
        p6 = n4 << 2;
    }
    const int32_t n6 = at<int32_t>(p6 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 16 + p6);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n6 << 2));
    const uint32_t p7 = at<int32_t>(fr);
    const uint32_t p8 = at<int32_t>(fr + 4);
    const float x4 = at<float>(p7 + 4);
    const float x5 = at<float>(p7 + 8);
    const float x6 = at<float>(p7 + 12);
    const float x7 = at<float>(p8 + 4);
    const float x8 = at<float>(p8 + 8);
    const float x9 = at<float>(p8 + 12);
    const float x10 = vusub(1.0f, x2);
    const float x11 = vuadd(vumul(fin(x6), x2), vumul(fin(x9), x10));
    p1->f32_0000 = vuadd(vumul(fin(at<float>(p7)), x2), vumul(fin(at<float>(p8)), x10));
    p1->f32_0004 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x10));
    p1->f32_0008 = vuadd(vumul(fin(x5), x2), vumul(fin(x8), x10));
    p1->f32_000c = x11;
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    vu.set(27, x9);
    vu.set(31, asfloat((uint32_t)(w1 >> 32)));
    vu.set(35, x10);
    vu.set(39, x11);
    r_f0 = x3;
    return p8;
}

// GetCollisionVariableXZSurfPosition (0x1128288)
uint32_t GetCollisionVariableXZSurfPosition(gptr<S5216> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x11282acu);
    const uint32_t p4 = at<int32_t>(p3 + 344);
    const float x1 = fin(p2->f32_0010);
    const float x2 = fin(p2->f32_0014);
    const float x3 = fin(p2->f32_0018);
    const float x4 = p2->f32_001c;
    const float x5 = fin(x4);
    const float x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 4)), x1), vumul(fin(at<float>(p4 + 20)), x2)), vumul(fin(at<float>(p4 + 36)), x3)), vumul(fin(at<float>(p4 + 52)), x5));
    const float x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 8)), x1), vumul(fin(at<float>(p4 + 24)), x2)), vumul(fin(at<float>(p4 + 40)), x3)), vumul(fin(at<float>(p4 + 56)), x5));
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x1), vumul(fin(at<float>(p4 + 28)), x2)), vumul(fin(at<float>(p4 + 44)), x3)), vumul(fin(at<float>(p4 + 60)), x5));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x1), vumul(fin(at<float>(p4 + 16)), x2)), vumul(fin(at<float>(p4 + 32)), x3)), vumul(fin(at<float>(p4 + 48)), x5));
    p1->f32_0004 = x6;
    p1->f32_0008 = x7;
    p1->f32_000c = x8;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    return p3;
}

// MakeGeometryPointerCollisionInfo (0x1128300)
void MakeGeometryPointerCollisionInfo(gptr<S5282> p1, gptr<S5283> p2, gptr<S5284> p3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        return;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x1128348u);
    p1->i32_0030 = 2;
    const uint32_t p5 = ((p3->u8_0007 & 0x7fu) << 6) + at<int32_t>(p4 + 356);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const float x9 = at<float>(p5 + 12);
    const float x10 = at<float>(p5 + 20);
    const float x11 = at<float>(p5 + 24);
    const float x12 = at<float>(p5 + 28);
    const float x13 = at<float>(p5 + 36);
    const float x14 = at<float>(p5 + 40);
    const float x15 = at<float>(p5 + 44);
    const float x16 = at<float>(p5 + 52);
    const float x17 = at<float>(p5 + 56);
    const float x18 = at<float>(p5 + 60);
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p5 + 16)), x4)), vumul(fin(at<float>(p5 + 32)), x5)), vumul(fin(at<float>(p5 + 48)), x6));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
    const float x19 = p1->f32_0014;
    const float x20 = p1->f32_0018;
    const float x21 = p1->f32_001c;
    const float x22 = at<float>(p4 + 164);
    const float x23 = at<float>(p4 + 168);
    p1->f32_0010 = vumul(fin(p1->f32_0010), fin(at<float>(p4 + 160)));
    p1->f32_0014 = vumul(fin(x19), fin(x22));
    p1->f32_0018 = vumul(fin(x20), fin(x23));
    p1->f32_001c = x21;
}

// GetGeometryPointerCollisionSurfSTPosition (0x1128400)
int32_t GetGeometryPointerCollisionSurfSTPosition(gptr<S5287> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    const int32_t n1 = CheckLegalCollisionGP(p3);
    if (n1 == 0)
        return -1;
    p1->f32_0000 = p3->f32_0008;
    p2->f32_0000 = p3->f32_000c;
    return 0;
}

// GetCollisionDBOneObjCallBack (0x1128468)
int32_t GetCollisionDBOneObjCallBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11284a4u);
    int32_t n4 = at<int8_t>(p1 + 443);
    if (n4 == 0)
        return n4;
    n4 = at<int8_t>(p1 + 440);
    if (n4 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 388);
        const uint32_t p3 = at<int32_t>(p2 + 32);
        int32_t n5 = at<int32_t>(p3 + 4);
        const int32_t n6 = at<int32_t>(p3 + 8);
        if (n5 <= 0)
            n4 = p2;
        else
        {
            uint32_t p4 = n6;
            int32_t n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p4 + 4) != 0)
                {
                    const int32_t n14 = at<int32_t>(p4 + 16);
                    int32_t n15{}, n10{}, n8{}, n11{}, n12{}, n13{}, n9{};
                    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                    if (n14 == 0)
                        n15 = at<int32_t>(p4 + 80);
                    else
                    {
                        if (n14 > 0)
                        {
                            const uint32_t n16 = n7 << 24;
                            int32_t n17 = 0;
                            uint32_t n18 = n16;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr) = n1;
                                at<int32_t>(fr + 4) = n18 | 0x80000000u;
                                slot::dyn(n2, fr, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128524u);
                                if (!(n17 + 1 < at<int32_t>(p4 + 16)))
                                    break;
                                n18 = n16 | n17 + 1;
                                n17 += 1;
                            }
                        }
                        n15 = at<int32_t>(p4 + 80);
                    }
                    if (n15 == 0)
                        n5 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (n15 > 0)
                        {
                            const uint32_t n19 = n7 << 24;
                            int32_t n20 = 0;
                            int32_t n21 = n19;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr + 20) = n21;
                                at<int32_t>(fr + 16) = n1;
                                slot::dyn(n2, fr + 16, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128568u);
                                if (n20 + 1 >= n15)
                                    break;
                                n21 = n19 | n20 + 1;
                                n20 += 1;
                            }
                        }
                        n5 = at<int32_t>(p3 + 4);
                    }
                }
                const bool b1 = n7 + 1 < n5;
                if (!b1)
                {
                    n4 = (int32_t)(b1);
                    break;
                }
                p4 += 144;
                n7 += 1;
            }
        }
    }
    return n4;
}

// GetCollisionDBGroupCallBack (0x11285b8)
void GetCollisionDBGroupCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n1, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x11285f4u);
    at<int32_t>(fr + 32) = 0;
    if (n9 != 0)
    {
        int32_t n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            at<int32_t>(fr + 32) = n10;
            const uint32_t p1 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1128614u);
            if (at<int8_t>(p1 + 443) != 0 && at<int8_t>(p1 + 440) != 0)
            {
                const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 388) + 32);
                int32_t n11 = at<int32_t>(p2 + 4);
                if (n11 > 0)
                {
                    uint32_t p3 = at<int32_t>(p2 + 8);
                    int32_t n12 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p3 + 4) != 0)
                        {
                            const int32_t n19 = at<int32_t>(p3 + 16);
                            int32_t n20{}, n17{}, n14{}, n16{}, n13{}, n18{}, n15{};
                            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                            if (n19 == 0)
                                n20 = at<int32_t>(p3 + 80);
                            else
                            {
                                if (n19 > 0)
                                {
                                    const uint32_t n21 = n12 << 24;
                                    int32_t n22 = 0;
                                    uint32_t n23 = n21;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 4) = n23 | 0x80000000u;
                                        at<int32_t>(fr) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128698u);
                                        if (!(n22 + 1 < at<int32_t>(p3 + 16)))
                                            break;
                                        n23 = n21 | n22 + 1;
                                        n22 += 1;
                                    }
                                }
                                n20 = at<int32_t>(p3 + 80);
                            }
                            if (n20 == 0)
                                n11 = at<int32_t>(p2 + 4);
                            else
                            {
                                if (n20 > 0)
                                {
                                    const uint32_t n24 = n12 << 24;
                                    int32_t n25 = 0;
                                    int32_t n26 = n24;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 20) = n26;
                                        at<int32_t>(fr + 16) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr + 16, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11286e4u);
                                        if (n25 + 1 >= n20)
                                            break;
                                        n26 = n24 | n25 + 1;
                                        n25 += 1;
                                    }
                                }
                                n11 = at<int32_t>(p2 + 4);
                            }
                        }
                        if (n12 + 1 >= n11)
                            break;
                        p3 += 144;
                        n12 += 1;
                    }
                }
            }
            const int32_t n27 = slot::isysGroupForNext(n9, xd, nd, 0x1128710u);
            if (n27 == 0)
                break;
            n10 = at<int32_t>(n27);
            n9 = n27;
        }
    }
    const int32_t n28 = at<int32_t>(fr + 32);
    if (n28 == 0)
        return;
    slot::isysGroupForExit(n28, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1128730u);
}

// GetCollisionDBLastPointOnCurrentPlane (0x1128760)
int32_t GetCollisionDBLastPointOnCurrentPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::manager_sub_01118B88(n1, n2, n3, 1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// ChangeCollisionResourceAttribute (0x1128778)
uint64_t ChangeCollisionResourceAttribute(gptr<S5289> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6)
{
    int32_t n1{}, n2{}, n3{};
    gptr<S9786> p2{};
    uint64_t w8{}, w9{}, w7{};
    n1 = p1->i32_0030;
    p2 = p1->p_0034;
    if (n1 - 1 == -1)
        return 0xffffffffffffffffull;
    w8 = ~(w5 | 0ull);
    n2 = p2;
    n3 = n1 - 1;
    for (;;)
    {
        w9 = at<uint64_t>(n2);
        w7 = w9 & w1;
        if (w7 == w2)
        {
            if ((w9 & w3) != w4)
                goto L_11287c0;
            w7 = w9 & w8 | w6;
            at<uint64_t>(n2) = w7;
        }
L_11287c0:;
        if (n3 - 1 == -1)
            return w7;
        n2 += 16;
        n3 -= 1;
    }
}

// GetRayVolumeUncollisionPointForCamera (0x11287e0)
void GetRayVolumeUncollisionPointForCamera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetRayVolumeUncollisionPoint(n1, n2, n3, n4, n5, g::a_01129af0, 0, 0, x1, fr, xd, nd, 0x112880cu);
}

// CollisionObjectJudgeCallbackExceptDescendOneObj (0x1128828)
int32_t CollisionObjectJudgeCallbackExceptDescendOneObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 != 0)
    {
        if (n1 == 0)
            return 1;
        for (;;)
        {
            if (n1 == n2)
                return 0;
            uint32_t nd{};
            float xd{};
            const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1128858u);
            if (p1 == 0)
                n1 = 0;
            else
            {
                n1 = at<int32_t>(p1 + 404);
                if (n1 != 0)
                    continue;
                n1 = GetLayoutParentObj(p1);
            }
            if (n1 == 0)
                break;
        }
    }
    return 1;
}

// DebugDispCollisionDBColor (0x11289f0)
int32_t DebugDispCollisionDBColor(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float xd{};
    slot::dyn(linkjal<0x1128a1cu>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, x2, x3, x4, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1128a24u);
    slot::dyn(linkjal<0x1128a38u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1128a40u);
    uint32_t nd{};
    float x5{};
    const int32_t n2 = slot::manager_sub_011214D0(n1, 0, -1, x1, x2, x3, x1, x2, x3, x4, sp, x5, nd, 0x0u);
    r_f0 = x5;
    return n2;
}

// CheckCollisionInsideOfObjectBoundary (0x1128a88)
int32_t CheckCollisionInsideOfObjectBoundary(int32_t n1, gptr<S4069> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n2{};
    p2 = slot::GetLayoutClass(n1, fr, x3, nd, 0x1128aa4u);
    if (at<int8_t>(p2 + 440) == 0)
        n2 = 0;
    else
    {
        if (at<int8_t>(p2 + 443) == 0)
        {
            n2 = 0;
            goto L_1128b14;
        }
        p3 = at<int32_t>(p2 + 308);
        x4 = fin(at<float>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 44)) * fin(at<float>(p2 + 144)) + fin(x1);
        x5 = vusub(fin(p1->f32_0000), fin(at<float>(p3)));
        x6 = vusub(fin(p1->f32_0004), fin(at<float>(p3 + 4)));
        x7 = vusub(fin(p1->f32_0008), fin(at<float>(p3 + 8)));
        x2 = vusub(fin(p1->f32_000c), fin(at<float>(p3 + 12)));
        x8 = vumul(x6, x6);
        x9 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x2)) << 32;
        x3 = x4 * x4;
        n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) < x3 ? 1 : 0;
    }
L_1128b14:;
    vu.set(31, x2);
    vu.hset(2, w1);
    r_f0 = x3;
    return n2;
}

// getBossDBInfo (0x1128b28)
int32_t getBossDBInfo(gptr<S5301> p1, gptr<S5302> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1 = p1->i32_0030;
    if (n1 == 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b64u);
        const uint32_t n2 = p2->i32_0024;
        const int32_t n3 = n2 & 0xffffffu;
        const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t p5 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b8cu);
        const uint32_t n4 = (n2 >> 24 & 0x7fu) * 144;
        const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0024 >= 0)
            n5 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n4 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
        else
        {
            const uint32_t p7 = at<int32_t>(p6 + 8) + n4;
            if (at<uint8_t>(p7 + 8) == 0)
                n5 = at<int32_t>(n3 * 52 + at<int32_t>(p7 + 20) + 48);
            else
                n5 = at<uint16_t>(n3 * 20 + at<int32_t>(p7 + 20));
        }
        const uint32_t p8 = at<int32_t>(p4 + 52) + (n5 << 4);
        if (((uint32_t)at<uint64_t>(p8) & 1) == 0)
            return p8;
        p1->u64_0000 = p2->u64_0000;
        p1->u64_0008 = p2->u64_0008;
        p1->u64_0010 = p2->u64_0010;
        p1->u64_0018 = p2->u64_0018;
        p1->u64_0020 = p2->u64_0020;
        const uint64_t w1 = p2->u64_0028;
        p1->i32_0030 = 1;
        p1->u64_0028 = w1;
        n1 = 1;
    }
    return n1;
}

// GetColMultiDepVtxInfoVertexNormalWork (0x11290b8)
int32_t GetColMultiDepVtxInfoVertexNormalWork(gptr<S5317> p1, gptr<S5318> p2, gptr<S5319> p3)
{
    const int32_t n1 = p3->i32_0000;
    p1->i32_0000 = p3->i32_0004;
    if (n1 == -1)
    {
        const int32_t n2 = p2->p_0174;
        p1->i32_0004 = n2 + 64;
        return n2 + 64;
    }
    const int32_t n3 = (uint32_t)p2->p_0174->i32_0024 + n1 * 96 + 24;
    p1->i32_0004 = n3;
    return n3;
}

// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108)
void iasmCalcCollisionMultiDepSurfBoundarySub(int32_t n1, gptr<S5320> p1, gptr<S5321> p2, gptr<S5322> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p1->f32_0004);
    const float x5 = fin(p1->f32_0008);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = vumul(vuadd(vuadd(x3, x6), x9), x2);
    const float x13 = vumul(vuadd(vuadd(x4, x7), x10), x2);
    const float x14 = vumul(vuadd(vuadd(x5, x8), x11), x2);
    const float x15 = vusub(x3, x12);
    const float x16 = vusub(x4, x13);
    const float x17 = vusub(x5, x14);
    const float x18 = vusub(x6, x12);
    const float x19 = vusub(x7, x13);
    const float x20 = vusub(x8, x14);
    const float x21 = vusub(x9, x12);
    const float x22 = vusub(x10, x13);
    const float x23 = vusub(x11, x14);
    at<float>(n1) = x12;
    at<float>(n1 + 4) = x13;
    at<float>(n1 + 8) = x14;
    at<float>(n1 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x15, x15), vumul(x16, x16)), vumul(x17, x17)), vuadd(vuadd(vumul(x18, x18), vumul(x19, x19)), vumul(x20, x20))), vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23))));
}

// CalcCollisionMultiDepSurfBoundary (0x1129170)
uint32_t CalcCollisionMultiDepSurfBoundary(gptr<S5323> p1, gptr<S5324> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const gptr<S9790> p3 = p2->p_0174;
    const uint32_t p4 = p2->p_0184->i32_0020;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01116108(p4, fr, 0, (uint32_t)p3 + 40, p3->i32_0024, p2->i32_015c, at<int32_t>(p4 + 8), at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (n1 << 6), fr, xd, nd, 0x11291c0u);
    const uint32_t p5 = at<int32_t>(fr);
    const uint32_t p6 = at<int32_t>(fr + 4);
    const uint32_t p7 = at<int32_t>(fr + 8);
    const float x1 = fin(at<float>(p5));
    const float x2 = fin(at<float>(p5 + 4));
    const float x3 = fin(at<float>(p5 + 8));
    const float x4 = fin(at<float>(p6));
    const float x5 = fin(at<float>(p6 + 4));
    const float x6 = fin(at<float>(p6 + 8));
    const float x7 = fin(at<float>(p7));
    const float x8 = fin(at<float>(p7 + 4));
    const float x9 = fin(at<float>(p7 + 8));
    const float x10 = vumul(vuadd(vuadd(x1, x4), x7), 0.3333333f);
    const float x11 = vumul(vuadd(vuadd(x2, x5), x8), 0.3333333f);
    const float x12 = vumul(vuadd(vuadd(x3, x6), x9), 0.3333333f);
    const float x13 = vusub(x1, x10);
    const float x14 = vusub(x2, x11);
    const float x15 = vusub(x3, x12);
    const float x16 = vusub(x4, x10);
    const float x17 = vusub(x5, x11);
    const float x18 = vusub(x6, x12);
    const float x19 = vusub(x7, x10);
    const float x20 = vusub(x8, x11);
    const float x21 = vusub(x9, x12);
    p1->f32_0000 = x10;
    p1->f32_0004 = x11;
    p1->f32_0008 = x12;
    p1->f32_000c = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x13, x13), vumul(x14, x14)), vumul(x15, x15)), vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18))), vuadd(vuadd(vumul(x19, x19), vumul(x20, x20)), vumul(x21, x21))));
    r_f0 = 0.3333333f;
    return p7;
}

// manager_sub_01129258 (0x1129258)
void manager_sub_01129258(gptr<S5214> p1, int32_t n1, gptr<S5066> p2, gptr<S5067> p3)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = vusub(1.0f, 0.5f);
    const float x6 = vuadd(vumul(fin(p2->f32_000c), 0.5f), vumul(fin(p3->f32_000c), x5));
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), 0.5f), vumul(fin(p3->f32_0000), x5));
    p1->f32_0004 = vuadd(vumul(fin(x1), 0.5f), vumul(fin(x3), x5));
    p1->f32_0008 = vuadd(vumul(fin(x2), 0.5f), vumul(fin(x4), x5));
    p1->f32_000c = x6;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = vusub(fin(p2->f32_0000), fin(p3->f32_0000));
    const float x11 = vusub(fin(x7), fin(p3->f32_0004));
    const float x12 = vusub(fin(x8), fin(p3->f32_0008));
    const float x13 = vusub(fin(x9), fin(p3->f32_000c));
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    at<float>(n1) = fsqrt(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0))) * 0.5f;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x9);
    vu.set(31, x13);
    vu.set(35, x5);
    vu.set(39, x6);
    vu.hset(2, (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32);
}

// manager_sub_011292F0 (0x11292f0)
int32_t manager_sub_011292F0(gptr<S5325> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1129328u);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p1->i32_0004 >= 0)
        return at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p3 + 8) + 84)) << 6) + at<int32_t>(p3 + 24) + 60);
    const uint32_t p4 = at<int32_t>(p3 + 8) + n3;
    if (at<uint8_t>(p4 + 8) == 0)
        return at<int32_t>(n2 * 52 + at<int32_t>(p4 + 20) + 48);
    return at<uint16_t>(n2 * 20 + at<int32_t>(p4 + 20));
}

// manager_sub_011293E0 (0x11293e0)
int32_t manager_sub_011293E0(gptr<S5326> p1, float x1, float &r_f0)
{
    const float x2 = p1->f32_0000;
    int32_t n1{};
    if (fin(x2) <= fin(x1))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// GetCollisionDBNextSurfLinkComp (0x1129410)
int32_t GetCollisionDBNextSurfLinkComp(gptr<S5327> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112943cu);
    return at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8) + (n1 >> 24 & 0x7fu) * 144 + 20) + (n1 & 0xffffffu) * 20 + 8;
}

// GetCollisionDBNextSurfLink (0x1129488)
int32_t GetCollisionDBNextSurfLink(gptr<S5328> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11294c0u);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p1->i32_0004 >= 0)
        return at<int32_t>(p3 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p3 + 8) + 84)) << 6) + 24;
    return at<int32_t>(at<int32_t>(p3 + 8) + n3 + 20) + n2 * 52 + 12;
}

// MakeCollisionPointCollisionInfo (0x1129550)
int32_t MakeCollisionPointCollisionInfo(gptr<S5329> p1, gptr<S5330> p2, gptr<S5331> p3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0000;
    p1->f32_0008 = x1;
    p1->q_0040 = q1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    int32_t n1{};
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        n1 = 3;
        vu.hset(2, q1.hi);
        return n1;
    }
    const int32_t n2 = p3->i32_0000;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11295a4u);
    p1->i32_0030 = 2;
    const uint32_t p5 = ((p3->u8_0007 & 0x7fu) << 6) + at<int32_t>(p4 + 356);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const float x9 = at<float>(p5 + 12);
    const float x10 = at<float>(p5 + 20);
    const float x11 = at<float>(p5 + 24);
    const float x12 = at<float>(p5 + 28);
    const float x13 = at<float>(p5 + 36);
    const float x14 = at<float>(p5 + 40);
    const float x15 = at<float>(p5 + 44);
    const float x16 = at<float>(p5 + 52);
    const float x17 = at<float>(p5 + 56);
    const float x18 = at<float>(p5 + 60);
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p5 + 16)), x4)), vumul(fin(at<float>(p5 + 32)), x5)), vumul(fin(at<float>(p5 + 48)), x6));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
    const float x19 = p1->f32_0014;
    const float x20 = p1->f32_0018;
    const float x21 = p1->f32_001c;
    const float x22 = at<float>(p4 + 164);
    const float x23 = at<float>(p4 + 168);
    p1->f32_0010 = vumul(fin(p1->f32_0010), fin(at<float>(p4 + 160)));
    p1->f32_0014 = vumul(fin(x19), fin(x22));
    p1->f32_0018 = vumul(fin(x20), fin(x23));
    p1->f32_001c = x21;
    n1 = p4 + 160;
    vu.hset(2, q1.hi);
    return n1;
}

// GetSTPositionOfCollisionDB (0x1129630)
int32_t GetSTPositionOfCollisionDB(gptr<S5333> p1, int32_t n1, gptr<S5334> p2, gptr<S5335> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1129698u);
    float x1{}, x2{}, x3{};
    int32_t n6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr + 48, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n5, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1129720u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n6 = at<int32_t>(fr + 52);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n4, n3, fr, xd, nd, 0x11296d4u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n6 = at<int32_t>(fr + 52);
    }
    const float x4 = at<float>(n6 + 4);
    const float x5 = at<float>(n6 + 8);
    const float x6 = at<float>(n6 + 12);
    const uint32_t p7 = at<int32_t>(fr + 48);
    const float x7 = fin(at<float>(p7));
    const float x8 = fin(at<float>(p7 + 4));
    const float x9 = fin(at<float>(p7 + 8));
    const float x10 = fin(at<float>(p7 + 12));
    const uint32_t p8 = fr;
    at<float>(p8) = vusub(fin(at<float>(n6)), x7);
    at<float>(p8 + 4) = vusub(fin(x4), x8);
    at<float>(p8 + 8) = vusub(fin(x5), x9);
    at<float>(p8 + 12) = vusub(fin(x6), x10);
    const uint32_t p9 = at<int32_t>(fr + 56);
    const float x11 = at<float>(p9 + 4);
    const float x12 = at<float>(p9 + 8);
    const float x13 = at<float>(p9 + 12);
    const uint32_t p10 = fr + 16;
    at<float>(p10) = vusub(fin(at<float>(p9)), x7);
    at<float>(p10 + 4) = vusub(fin(x11), x8);
    at<float>(p10 + 8) = vusub(fin(x12), x9);
    at<float>(p10 + 12) = vusub(fin(x13), x10);
    const uint32_t p11 = at<int32_t>(fr + 48);
    const float x14 = p3->f32_0004;
    const float x15 = p3->f32_0008;
    const float x16 = p3->f32_000c;
    const float x17 = at<float>(p11 + 4);
    const float x18 = at<float>(p11 + 8);
    const float x19 = at<float>(p11 + 12);
    at<float>(fr + 32) = vusub(fin(p3->f32_0000), fin(at<float>(p11)));
    at<float>(fr + 36) = vusub(fin(x14), fin(x17));
    at<float>(fr + 40) = vusub(fin(x15), fin(x18));
    at<float>(fr + 44) = vusub(fin(x16), fin(x19));
    const uint32_t p12 = fr;
    const float x20 = fin(at<float>(p12));
    const float x21 = fin(at<float>(p12 + 4));
    const float x22 = fin(at<float>(p12 + 8));
    const uint32_t p13 = fr + 16;
    const float x23 = fin(at<float>(p13));
    const float x24 = fin(at<float>(p13 + 4));
    const float x25 = fin(at<float>(p13 + 8));
    const float x26 = fin(at<float>(fr + 32));
    const float x27 = fin(at<float>(fr + 36));
    const float x28 = fin(at<float>(fr + 40));
    const float x29 = vusub(vumul(x21, x25), vumul(x24, x22));
    const float x30 = vusub(vumul(x22, x23), vumul(x25, x20));
    const float x31 = vusub(vumul(x20, x24), vumul(x23, x21));
    const float x32 = vusub(vumul(x30, x25), vumul(x24, x31));
    const float x33 = vusub(vumul(x31, x23), vumul(x25, x29));
    const float x34 = vusub(vumul(x29, x24), vumul(x23, x30));
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = vusub(vumul(x30, x22), vumul(x21, x31));
    const float x38 = vusub(vumul(x31, x20), vumul(x22, x29));
    const float x39 = vusub(vumul(x29, x21), vumul(x20, x30));
    const float x40 = vuadd(0.0f, 1.0f);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x37, x26)), vumul(x40, vumul(x38, x27))), vumul(x40, vumul(x39, x28)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x37, x23)), vumul(x41, vumul(x38, x24))), vumul(x41, vumul(x39, x25)))) | 0))));
    p1->f32_0000 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x32, x26)), vumul(x35, vumul(x33, x27))), vumul(x35, vumul(x34, x28)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x32, x20)), vumul(x36, vumul(x33, x21))), vumul(x36, vumul(x34, x22)))) | 0))));
    at<float>(n1) = x42;
    float x43 = p1->f32_0000;
    const float x44 = fin(x43);
    int32_t n7{};
    if (x44 >= -2e-05f)
    {
        if (x42 < -2e-05f)
        {
            n7 = 0;
            vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
            r_f0 = x43;
            return n7;
        }
        x43 = x44 + x42 - 1.0f;
        if (2e-05f >= x43)
        {
            n7 = 1;
            vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
            r_f0 = x43;
            return n7;
        }
    }
    n7 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
    r_f0 = x43;
    return n7;
}

// manager_sub_011298A8 (0x11298a8)
int32_t manager_sub_011298A8(gptr<S5117> p1, int32_t n1, int32_t n2, gptr<S5233> p2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01118B88(fr, n3, n2, 1, fr, xd, nd, 0x11298ecu);
    q128 q1 = p2->q_0000;
    at<q128>(fr + 16) = q1;
    vu.hset(3, q1.hi);
    float x2{};
    const int32_t n4 = slot::manager_sub_0111C078(p1, n1, fr, fr + 16, n3, x1, fr, x2, nd, 0x1129914u);
    uint64_t w1 = vu.hget(2);
    int32_t n5{};
    if (n4 != 1)
        n5 = 0;
    else
    {
        q128 q2 = p1->q_0040;
        at<q128>(fr + 16) = q2;
        n5 = 1;
        w1 = q2.hi;
    }
    if (n4 != 0)
    {
        vu.hset(2, w1);
        r_f0 = x2;
        return n5;
    }
    vu.hset(2, w1);
    const int32_t n6 = slot::manager_sub_0111C810(p1, n1, fr, fr + 16, n3, x1, fr, x2, nd, 0x1129958u);
    w1 = vu.hget(2);
    n5 = n6 != 0 ? 1 : n5;
    vu.hset(2, w1);
    r_f0 = x2;
    return n5;
}

// GetCollisionDynamicsProjectionFloatPosition (0x1129a38)
int32_t GetCollisionDynamicsProjectionFloatPosition(gptr<S5338> p1, gptr<S5339> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    const float x3 = GetPlaneFittingPointForUnnormalizedPlane(fr, (uint32_t)p2 + 16, p3);
    const float x4 = fin(p2->f32_0010);
    const float x5 = fin(p2->f32_0014);
    const float x6 = fin(p2->f32_0018);
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    p1->f32_0000 = vuadd(fin(at<float>(fr)), vumul(vumul(x4, x7), x2));
    p1->f32_0004 = vuadd(fin(x8), vumul(vumul(x5, x7), x2));
    p1->f32_0008 = vuadd(fin(x9), vumul(vumul(x6, x7), x2));
    p1->f32_000c = x10;
    r_f0 = x3;
    return fr + 16;
}

// manager_sub_01129AC8 (0x1129ac8)
int32_t manager_sub_01129AC8(gptr<S5345> p1, int32_t n1, uint32_t sp)
{
    const int32_t n2 = p1->p_0184->i32_0020;
    return RelocateCollisionWork(n1, n2, sp);
}

// InitCollisionEdgeLinkDB (0x1129b28)
int32_t InitCollisionEdgeLinkDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    int32_t n8{};
    if (n2 == 0)
    {
        n8 = 0;
        vu.hset(3, w1);
        return n8;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129b54u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 20, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1129b70u);
    at<int8_t>(p1 + 18) = 0;
    at<int32_t>(p1 + 20) = -1;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 28) = 0;
    q128 q1 = g::q_001e0fb0;
    at<int32_t>(p1 + 36) = n9;
    at<q128>(p1) = q1;
    at<int32_t>(p1 + 16) = n2;
    at<int32_t>(p1 + 32) = 0;
    w1 = q1.hi;
    n8 = p1;
    vu.hset(3, w1);
    return n8;
}

// ReleaseCollisionEdgeLinkDB (0x1129bc8)
float ReleaseCollisionEdgeLinkDB(gptr<S5348> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->i32_0000;
    if (p2 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::iosFree(at<int32_t>(p2 + 36), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129bf0u);
    slot::iosFree(p2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1129bf8u);
    p1->i32_0000 = 0;
    return x1;
}

// GetCollisionEdgeLinkDBVWallFinder (0x1129c10)
int32_t GetCollisionEdgeLinkDBVWallFinder(gptr<S5349> p1, gptr<S5350> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    gptr<S1105> p3{};
    uint32_t p4{};
    n1 = p2->i32_0004;
    n2 = p2->i32_0000;
    if ((n1 < n2 ? n1 : n2) == 0)
        n3 = 0;
    else
    {
        n4 = p1->i32_001c;
        if (n4 == 0)
        {
            p1->i32_0020 = 0;
            return 0;
        }
        n3 = slot::dyn(n4, p1, p2, p2, n1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1129c70u);
        p3 = p1->p_0024;
        at<int32_t>(fr + 32) = p3;
        if (n3 - 1 != -1)
        {
            p4 = p3;
            n5 = n3 - 1;
            for (;;)
            {
                tick(32);
                tick(8);
                GetCollisionEdgePointerVertexPoint3(fr, p4, fr);
                at<int32_t>(p4 + 16) = 0;
                n6 = at<int32_t>(fr + 32);
                at<int32_t>(p4 + 12) = 0;
                if (n3 - 1 != -1)
                {
                    n7 = n3 - 1;
                    for (;;)
                    {
                        tick(32);
                        if (p4 != n6)
                        {
                            tick(8);
                            GetCollisionEdgePointerVertexPoint(fr + 16, n6, fr);
                            n8 = at<int32_t>(fr + 16);
                            n9 = at<int32_t>(fr);
                            n10 = at<int32_t>(fr + 20);
                            if (n9 == n8 || n9 == n10)
                            {
                                at<int32_t>(p4 + 12) = n6;
                                n11 = at<int32_t>(fr + 4);
                                n8 = at<int32_t>(fr + 16);
                            }
                            else
                                n11 = at<int32_t>(fr + 4);
                            n12 = at<int32_t>(fr + 20);
                            if (n11 != n8 && n11 != n12)
                                goto L_1129d04;
                            at<int32_t>(p4 + 16) = n6;
                        }
L_1129d04:;
                        if (n7 - 1 == -1)
                            break;
                        n6 += 20;
                        n7 -= 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p4 += 20;
                n5 -= 1;
            }
        }
    }
    p1->i32_0020 = n3;
    return n3;
}

// ReconstructCollisionEdgeLinkDBVWallFinder (0x1129d50)
float ReconstructCollisionEdgeLinkDBVWallFinder(gptr<S5351> p1, gptr<S5352> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    bool b1{};
    gptr<S1105> p3{};
    uint32_t p4{};
    if (p1->i32_0020 == 0)
        return x1;
    n1 = p2->i32_0004;
    n2 = p2->i32_0000;
    b1 = n1 < n2;
    if ((b1 ? n1 : n2) == 0)
        n3 = 0;
    else
    {
        n4 = p1->i32_001c;
        if (n4 == 0)
        {
            p1->i32_0020 = 0;
            goto L_1129e64;
        }
        n3 = slot::dyn(n4, p1, p2, (int32_t)(b1), 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1129db8u);
        p3 = p1->p_0024;
        at<int32_t>(fr + 32) = p3;
        if (n3 - 1 != -1)
        {
            p4 = p3;
            n5 = n3 - 1;
            for (;;)
            {
                tick(32);
                tick(8);
                x1 = GetCollisionEdgePointerVertexPoint3(fr, p4, fr);
                at<int32_t>(p4 + 16) = 0;
                n6 = at<int32_t>(fr + 32);
                at<int32_t>(p4 + 12) = 0;
                if (n3 - 1 != -1)
                {
                    n7 = n3 - 1;
                    for (;;)
                    {
                        tick(32);
                        if (p4 != n6)
                        {
                            tick(8);
                            x1 = GetCollisionEdgePointerVertexPoint(fr + 16, n6, fr);
                            n8 = at<int32_t>(fr + 16);
                            n9 = at<int32_t>(fr);
                            n10 = at<int32_t>(fr + 20);
                            if (n9 == n8 || n9 == n10)
                            {
                                at<int32_t>(p4 + 12) = n6;
                                n11 = at<int32_t>(fr + 4);
                                n8 = at<int32_t>(fr + 16);
                            }
                            else
                                n11 = at<int32_t>(fr + 4);
                            n12 = at<int32_t>(fr + 20);
                            if (n11 != n8 && n11 != n12)
                                goto L_1129e4c;
                            at<int32_t>(p4 + 16) = n6;
                        }
L_1129e4c:;
                        if (n7 - 1 == -1)
                            break;
                        n6 += 20;
                        n7 -= 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p4 += 20;
                n5 -= 1;
            }
        }
    }
    p1->i32_0020 = n3;
L_1129e64:;
    return x1;
}

// InitializeCollisionFinder (0x1129ed8)
void InitializeCollisionFinder(gptr<S5357> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0004 = n3;
    p1->i32_0008 = n4;
    p1->p_000c = n1;
    p1->i32_0010 = n2;
    const int32_t n5 = n1 == 0 || n2 == 0 ? 0 : 1;
    uint32_t nd{};
    float xd{};
    if (n5 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, n1, n2, n3, n4, 0, 0, 0, fr, xd, nd, 0x1129f84u);
        return;
    }
    const int32_t n6 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n7 = p1->i32_0010;
    int32_t n8 = (n6 < 0 ? n6 : 0) - 1;
    const gptr<S9793> p2 = p1->p_000c;
    if (n8 != -1)
    {
        int32_t n9 = p2;
        for (;;)
        {
            if (at<int32_t>(n9) != 0)
                slot::DeleteTwoWayLink(n7, xd, nd, 0x1129f5cu);
            if (n8 - 1 == -1)
                break;
            n9 += 8;
            n7 += 12;
            n8 -= 1;
        }
        p1->i32_0000 = 0;
    }
}

// InitCollisionFinder (0x112a038)
int32_t InitCollisionFinder(gptr<S5358> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 << 3, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x112a070u);
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 12, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a08cu);
    p1->i32_0004 = n2;
    p1->i32_0008 = -1;
    p1->p_000c = n8;
    p1->i32_0010 = n9;
    const int32_t n10 = n8 == 0 || n9 == 0 ? 0 : 1;
    if (n10 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a124u);
        r_f0 = x1;
        return 0;
    }
    const int32_t n12 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n13 = p1->i32_0010;
    int32_t n14 = (n12 < 0 ? n12 : 0) - 1;
    const gptr<S9794> p2 = p1->p_000c;
    if (n14 != -1)
    {
        int32_t n15 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) != 0)
                slot::DeleteTwoWayLink(n13, x1, nd, 0x112a0fcu);
            if (n14 - 1 == -1)
                break;
            n15 += 8;
            n13 += 12;
            n14 -= 1;
        }
        p1->i32_0000 = 0;
    }
    r_f0 = x1;
    return 1;
}

// InitCollisionFinderWithRelyNumber (0x112a148)
int32_t InitCollisionFinderWithRelyNumber(gptr<S5365> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 << 3, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x112a184u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 12, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112a1a0u);
    p1->i32_0004 = n2;
    p1->i32_0008 = n3;
    p1->p_000c = n8;
    p1->i32_0010 = n9;
    const int32_t n10 = n8 == 0 || n9 == 0 ? 0 : 1;
    if (n10 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112a22cu);
        return 0;
    }
    const int32_t n12 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n13 = p1->i32_0010;
    int32_t n14 = (n12 < 0 ? n12 : 0) - 1;
    const gptr<S9795> p2 = p1->p_000c;
    if (n14 != -1)
    {
        int32_t n15 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) != 0)
                slot::DeleteTwoWayLink(n13, xd, nd, 0x112a204u);
            if (n14 - 1 == -1)
                break;
            n15 += 8;
            n13 += 12;
            n14 -= 1;
        }
        p1->i32_0000 = 0;
    }
    return 1;
}

// ReleaseCollisionFinder (0x112a380)
float ReleaseCollisionFinder(gptr<S5370> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9796> p2 = p1->p_000c;
    const int32_t n6 = p2 == 0 || p1->i32_0010 == 0 ? 0 : 1;
    if (n6 == 0)
        return x1;
    const int32_t n7 = p1->i32_0000;
    const int32_t n8 = p1->i32_0004;
    int32_t n9 = (n8 < n7 ? n8 : n7) - 1;
    int32_t n10 = p1->i32_0010;
    int32_t n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if (n9 == -1)
    {
        n11 = p2;
        n12 = p2;
    }
    else
    {
        int32_t n13 = p2;
        n12 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n13) != 0)
                slot::DeleteTwoWayLink(n10, xd, nd, 0x112a3fcu);
            if (n9 - 1 == -1)
                break;
            n13 += 8;
            n10 += 12;
            n9 -= 1;
        }
        n11 = p1->p_000c;
    }
    p1->i32_0000 = 0;
    slot::iosFree(n11, n11, n12, n1, n2, n3, n4, n5, fr, xd, nd, 0x112a418u);
    slot::iosFree(p1->i32_0010, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a420u);
    p1->p_000c = 0;
    p1->i32_0010 = 0;
    return x1;
}

// InitCollisionWideAreaSearchInfo (0x112a4f0)
int32_t InitCollisionWideAreaSearchInfo(gptr<S5378> p1)
{
    uint32_t p2 = g::a_0118cea0;
    uint32_t p3 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == g::a_0118cf80)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    return p2 + 32;
}

// GetCollisionWideAreaSearch (0x112a548)
int32_t GetCollisionWideAreaSearch(gptr<S5379> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    if (n1 != 0)
        return n1;
    const int32_t n2 = p1->i32_0004;
    p1->i32_0004 = n2 + 1;
    if (n2 > 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerPosition(fr, (uint32_t)p1 + 32, fr, xd, nd, 0x112a588u);
        slot::GetGeometryPointerPosition(fr + 16, (uint32_t)p1 + 96, fr, xd, nd, 0x112a594u);
        const int32_t n3 = slot::ClipCollisionDirect((uint32_t)p1 + 160, fr, fr + 16, g::i32_0118ce90, fr, xd, nd, 0x112a5acu);
        p1->i32_0004 = 0;
        p1->i32_0000 = n3 == 0 ? 1 : 2;
    }
    return p1->i32_0000;
}

// RequestCollisionWideAreaSearch (0x112a5d8)
int32_t RequestCollisionWideAreaSearch(gptr<S5380> p1, int32_t n1, int32_t n2)
{
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 32, n1, xd, nd, 0x112a600u);
    slot::CopyGeometryPointer((uint32_t)p1 + 96, n2, xd, nd, 0x112a60cu);
    return 0;
}

// DebugTestWideAreaSearch (0x112a630)
int32_t DebugTestWideAreaSearch(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1 + 32, fr, xd, nd, 0x112a650u);
    slot::GetGeometryPointerPosition(fr + 16, n1 + 96, fr, xd, nd, 0x112a660u);
    float x1{};
    const int32_t n2 = slot::ClipCollisionDirect(n1 + 160, fr, fr + 16, g::i32_0118ce90, fr, x1, nd, 0x112a678u);
    r_f0 = x1;
    return n2;
}

// manager_sub_0112A690 (0x112a690)
int32_t manager_sub_0112A690(gptr<S5381> p1, gptr<S5382> p2, gptr<S5035> p3, gptr<S5383> p4, int32_t n1, gptr<S5384> p5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 208;
    uint32_t p6{}, nd{}, p9{}, p10{}, p11{}, p12{}, p14{}, p16{}, p17{}, p18{}, p19{}, p22{}, p23{}, p24{}, p25{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{};
    gptr<S9797> p7{}, p8{}, p13{}, p15{}, p20{}, p21{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, xd{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{};
    p6 = p4->i32_0004 + (n1 << 3);
    n2 = p5->i32_0018;
    n3 = p4->i32_0000 + (at<int32_t>(p6 + 4) << 2);
    if (n2 == 1)
    {
        n4 = at<int32_t>(p6);
        if (n4 != 0)
        {
            p7 = p5->p_000c;
            x5 = p2->f32_0000;
            x6 = p2->f32_0004;
            x7 = p2->f32_0008;
            x8 = p2->f32_000c;
            x9 = p7->f32_0004;
            x10 = p7->f32_0008;
            x11 = p7->f32_000c;
            x12 = p7->f32_0014;
            x13 = p7->f32_0018;
            x14 = p7->f32_001c;
            x15 = p7->f32_0024;
            x16 = p7->f32_0028;
            x17 = p7->f32_002c;
            x18 = p7->f32_0034;
            x19 = p7->f32_0038;
            x20 = p7->f32_003c;
            at<float>(fr) = vx::add(vx::add(vx::add(vx::mul(p7->f32_0000, x5), vx::mul(p7->f32_0010, x6)), vx::mul(p7->f32_0020, x7)), vx::mul(p7->f32_0030, x8));
            at<float>(fr + 4) = vx::add(vx::add(vx::add(vx::mul(x9, x5), vx::mul(x12, x6)), vx::mul(x15, x7)), vx::mul(x18, x8));
            at<float>(fr + 8) = vx::add(vx::add(vx::add(vx::mul(x10, x5), vx::mul(x13, x6)), vx::mul(x16, x7)), vx::mul(x19, x8));
            at<float>(fr + 12) = vx::add(vx::add(vx::add(vx::mul(x11, x5), vx::mul(x14, x6)), vx::mul(x17, x7)), vx::mul(x20, x8));
            p8 = p5->p_000c;
            x21 = p3->f32_0000;
            x22 = p3->f32_0004;
            x23 = p3->f32_0008;
            x1 = p3->f32_000c;
            x2 = vx::add(vx::add(vx::add(vx::mul(p8->f32_0004, x21), vx::mul(p8->f32_0014, x22)), vx::mul(p8->f32_0024, x23)), vx::mul(p8->f32_0034, x1));
            x3 = vx::add(vx::add(vx::add(vx::mul(p8->f32_0008, x21), vx::mul(p8->f32_0018, x22)), vx::mul(p8->f32_0028, x23)), vx::mul(p8->f32_0038, x1));
            x4 = vx::add(vx::add(vx::add(vx::mul(p8->f32_000c, x21), vx::mul(p8->f32_001c, x22)), vx::mul(p8->f32_002c, x23)), vx::mul(p8->f32_003c, x1));
            at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(p8->f32_0000, x21), vx::mul(p8->f32_0010, x22)), vx::mul(p8->f32_0020, x23)), vx::mul(p8->f32_0030, x1));
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x3;
            at<float>(fr + 28) = x4;
            if (n4 <= 0)
            {
                n5 = 0;
                goto L_112ac9c;
            }
            n5 = 0;
            for (;;)
            {
                tick(32);
                n6 = p5->i32_0004;
                n7 = at<int32_t>(n3);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(35, x1);
                vu.set(41, x2);
                vu.set(42, x3);
                vu.set(43, x4);
                p9 = slot::getLayoutClassCollisionIndepSurfBoundary(n6, 0, n7, fr, xd, nd, 0x112a968u);
                q1 = at<q128>(p9);
                p10 = p5->i32_0010;
                at<q128>(fr + 32) = q1;
                at<float>(fr + 44) = 1.0f;
                x24 = p5->f32_0008;
                x25 = at<float>(p9 + 12);
                x26 = fin(x25);
                p11 = fr + 32;
                x27 = at<float>(p11);
                x28 = at<float>(p11 + 4);
                x29 = at<float>(p11 + 8);
                x1 = at<float>(p11 + 12);
                x30 = at<float>(p10);
                x31 = at<float>(p10 + 4);
                x32 = at<float>(p10 + 8);
                x33 = at<float>(p10 + 12);
                x34 = at<float>(p10 + 16);
                x35 = at<float>(p10 + 20);
                x36 = at<float>(p10 + 24);
                x37 = at<float>(p10 + 28);
                x38 = at<float>(p10 + 32);
                x39 = at<float>(p10 + 36);
                x40 = at<float>(p10 + 40);
                x41 = at<float>(p10 + 44);
                x42 = at<float>(p10 + 48);
                x43 = at<float>(p10 + 52);
                x44 = at<float>(p10 + 56);
                x45 = at<float>(p10 + 60);
                x46 = vx::add(vx::add(vx::mul(x30, x27), vx::mul(x34, x28)), vx::mul(x38, x29));
                x47 = vx::add(vx::add(vx::mul(x31, x27), vx::mul(x35, x28)), vx::mul(x39, x29));
                x48 = vx::add(vx::add(vx::mul(x32, x27), vx::mul(x36, x28)), vx::mul(x40, x29));
                x49 = vx::add(vx::add(vx::mul(x33, x27), vx::mul(x37, x28)), vx::mul(x41, x29));
                x50 = vx::add(x46, vx::mul(x42, x1));
                x2 = vx::add(x47, vx::mul(x43, x1));
                x3 = vx::add(x48, vx::mul(x44, x1));
                x4 = vx::add(x49, vx::mul(x45, x1));
                p12 = fr + 48;
                at<float>(p12) = x50;
                at<float>(p12 + 4) = x2;
                at<float>(p12 + 8) = x3;
                at<float>(p12 + 12) = x4;
                x51 = fin(at<float>(fr + 48));
                x52 = fin(at<float>(fr + 52));
                if (x51 * x51 + x52 * x52 >= x26 * x26)
                    n8 = 0;
                else
                {
                    x53 = fin(at<float>(fr + 56));
                    n8 = fin(-x25) >= x53 || x53 >= fin(x24) + x26 ? 0 : 1;
                }
                if (n8 == 0)
                    w2 = q1.hi;
                else
                {
                    n9 = p5->i32_001c;
                    if (n9 == 0)
                        w2 = q1.hi;
                    else
                    {
                        n10 = p5->i32_0010;
                        n11 = p5->i32_0024;
                        vu.set(32, x27);
                        vu.set(33, x28);
                        vu.set(34, x29);
                        vu.set(35, x1);
                        vu.set(40, x50);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x30);
                        vu.set(57, x31);
                        vu.set(58, x32);
                        vu.set(59, x33);
                        vu.set(60, x34);
                        vu.set(61, x35);
                        vu.set(62, x36);
                        vu.set(63, x37);
                        vu.set(64, x38);
                        vu.set(65, x39);
                        vu.set(66, x40);
                        vu.set(67, x41);
                        vu.set(68, x42);
                        vu.set(69, x43);
                        vu.set(70, x44);
                        vu.set(71, x45);
                        vu.set(128, x46);
                        vu.set(129, x47);
                        vu.set(130, x48);
                        vu.set(131, x49);
                        vu.hset(3, q1.hi);
                        n12 = slot::dyn(n9, fr + 32, n10, n11, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112aa18u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x27 = vu.get(32);
                        x28 = vu.get(33);
                        x29 = vu.get(34);
                        x1 = vu.get(35);
                        x50 = vu.get(40);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x30 = vu.get(56);
                        x31 = vu.get(57);
                        x32 = vu.get(58);
                        x33 = vu.get(59);
                        x34 = vu.get(60);
                        x35 = vu.get(61);
                        x36 = vu.get(62);
                        x37 = vu.get(63);
                        x38 = vu.get(64);
                        x39 = vu.get(65);
                        x40 = vu.get(66);
                        x41 = vu.get(67);
                        x42 = vu.get(68);
                        x43 = vu.get(69);
                        x44 = vu.get(70);
                        x45 = vu.get(71);
                        x46 = vu.get(128);
                        x47 = vu.get(129);
                        x48 = vu.get(130);
                        x49 = vu.get(131);
                        if (n12 == 0)
                            goto L_112aabc;
                    }
                    n13 = p5->i32_0020;
                    at<int32_t>(fr + 96) = p5->i32_0000;
                    at<int32_t>(fr + 100) = at<int32_t>(n3) | 0x80000000u;
                    at<un64>(fr + 64) = at<un64>(fr + 96);
                    if (n13 != 0)
                    {
                        n14 = p5->i32_0024;
                        vu.set(32, x27);
                        vu.set(33, x28);
                        vu.set(34, x29);
                        vu.set(35, x1);
                        vu.set(40, x50);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x30);
                        vu.set(57, x31);
                        vu.set(58, x32);
                        vu.set(59, x33);
                        vu.set(60, x34);
                        vu.set(61, x35);
                        vu.set(62, x36);
                        vu.set(63, x37);
                        vu.set(64, x38);
                        vu.set(65, x39);
                        vu.set(66, x40);
                        vu.set(67, x41);
                        vu.set(68, x42);
                        vu.set(69, x43);
                        vu.set(70, x44);
                        vu.set(71, x45);
                        vu.set(128, x46);
                        vu.set(129, x47);
                        vu.set(130, x48);
                        vu.set(131, x49);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        n15 = slot::dyn(n13, fr + 64, n14, n13, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112aa64u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        if (n15 == 0)
                            goto L_112aab8;
                    }
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n16 = slot::ClipCollisionDB(p1, fr, fr + 16, fr + 64, fr, xd, nd, 0x112aa7cu);
                    x54 = vu.get(35);
                    x55 = vu.get(41);
                    x56 = vu.get(42);
                    x57 = vu.get(43);
                    w3 = vu.hget(3);
                    if (n16 != 0)
                        n17 = at<int32_t>(fr + 64);
                    else
                    {
                        n18 = slot::ClipCollisionDB(p1, fr + 16, fr, fr + 64, fr, xd, nd, 0x112aa98u);
                        x54 = vu.get(35);
                        x55 = vu.get(41);
                        x56 = vu.get(42);
                        x57 = vu.get(43);
                        w1 = vu.hget(2);
                        w3 = vu.hget(3);
                        if (n18 == 0)
                        {
                            w2 = w3;
                            x1 = x54;
                            x2 = x55;
                            x3 = x56;
                            x4 = x57;
                            goto L_112aab8;
                        }
                        n17 = at<int32_t>(fr + 64);
                    }
                    n19 = at<int32_t>(fr + 68);
                    q2 = p1->q_0040;
                    p1->i32_0000 = n17;
                    p1->i32_0004 = n19;
                    at<q128>(fr + 16) = q2;
                    w1 = q2.hi;
                    w2 = w3;
                    x1 = x54;
                    x2 = x55;
                    x3 = x56;
                    x4 = x57;
                    n5 = 1;
L_112aab8:;
                }
L_112aabc:;
                if (n4 - 1 == 0)
                    break;
                n3 += 4;
                n4 -= 1;
            }
            goto L_112ac9c;
        }
        n5 = 0;
    }
    else
    {
        n20 = at<int32_t>(p6);
        if (n2 < 2 || n2 != 2)
        {
            if (n20 != 0)
            {
                p13 = p5->p_000c;
                x58 = p2->f32_0000;
                x59 = p2->f32_0004;
                x60 = p2->f32_0008;
                x61 = p2->f32_000c;
                x62 = p13->f32_0004;
                x63 = p13->f32_0008;
                x64 = p13->f32_000c;
                x65 = p13->f32_0014;
                x66 = p13->f32_0018;
                x67 = p13->f32_001c;
                x68 = p13->f32_0024;
                x69 = p13->f32_0028;
                x70 = p13->f32_002c;
                x71 = p13->f32_0034;
                x72 = p13->f32_0038;
                x73 = p13->f32_003c;
                p14 = fr;
                at<float>(p14) = vx::add(vx::add(vx::add(vx::mul(p13->f32_0000, x58), vx::mul(p13->f32_0010, x59)), vx::mul(p13->f32_0020, x60)), vx::mul(p13->f32_0030, x61));
                at<float>(p14 + 4) = vx::add(vx::add(vx::add(vx::mul(x62, x58), vx::mul(x65, x59)), vx::mul(x68, x60)), vx::mul(x71, x61));
                at<float>(p14 + 8) = vx::add(vx::add(vx::add(vx::mul(x63, x58), vx::mul(x66, x59)), vx::mul(x69, x60)), vx::mul(x72, x61));
                at<float>(p14 + 12) = vx::add(vx::add(vx::add(vx::mul(x64, x58), vx::mul(x67, x59)), vx::mul(x70, x60)), vx::mul(x73, x61));
                p15 = p5->p_000c;
                x74 = p3->f32_0000;
                x75 = p3->f32_0004;
                x76 = p3->f32_0008;
                x1 = p3->f32_000c;
                x2 = vx::add(vx::add(vx::add(vx::mul(p15->f32_0004, x74), vx::mul(p15->f32_0014, x75)), vx::mul(p15->f32_0024, x76)), vx::mul(p15->f32_0034, x1));
                x3 = vx::add(vx::add(vx::add(vx::mul(p15->f32_0008, x74), vx::mul(p15->f32_0018, x75)), vx::mul(p15->f32_0028, x76)), vx::mul(p15->f32_0038, x1));
                x4 = vx::add(vx::add(vx::add(vx::mul(p15->f32_000c, x74), vx::mul(p15->f32_001c, x75)), vx::mul(p15->f32_002c, x76)), vx::mul(p15->f32_003c, x1));
                at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(p15->f32_0000, x74), vx::mul(p15->f32_0010, x75)), vx::mul(p15->f32_0020, x76)), vx::mul(p15->f32_0030, x1));
                at<float>(fr + 20) = x2;
                at<float>(fr + 24) = x3;
                at<float>(fr + 28) = x4;
                if (n20 <= 0)
                {
                    n5 = 0;
                    goto L_112ac9c;
                }
                n5 = 0;
                for (;;)
                {
                    tick(32);
                    n21 = p5->i32_0004;
                    n22 = at<int32_t>(n3);
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    p16 = slot::getLayoutClassCollisionIndepSurfBoundary(n21, 0, n22, fr, xd, nd, 0x112a790u);
                    q3 = at<q128>(p16);
                    p17 = p5->i32_0010;
                    at<q128>(fr + 32) = q3;
                    at<float>(fr + 44) = 1.0f;
                    x77 = p5->f32_0008;
                    x78 = at<float>(p16 + 12);
                    x79 = fin(x78);
                    p18 = fr + 32;
                    x80 = at<float>(p18);
                    x81 = at<float>(p18 + 4);
                    x82 = at<float>(p18 + 8);
                    x1 = at<float>(p18 + 12);
                    x83 = at<float>(p17);
                    x84 = at<float>(p17 + 4);
                    x85 = at<float>(p17 + 8);
                    x86 = at<float>(p17 + 12);
                    x87 = at<float>(p17 + 16);
                    x88 = at<float>(p17 + 20);
                    x89 = at<float>(p17 + 24);
                    x90 = at<float>(p17 + 28);
                    x91 = at<float>(p17 + 32);
                    x92 = at<float>(p17 + 36);
                    x93 = at<float>(p17 + 40);
                    x94 = at<float>(p17 + 44);
                    x95 = at<float>(p17 + 48);
                    x96 = at<float>(p17 + 52);
                    x97 = at<float>(p17 + 56);
                    x98 = at<float>(p17 + 60);
                    x99 = vx::add(vx::add(vx::mul(x83, x80), vx::mul(x87, x81)), vx::mul(x91, x82));
                    x100 = vx::add(vx::add(vx::mul(x84, x80), vx::mul(x88, x81)), vx::mul(x92, x82));
                    x101 = vx::add(vx::add(vx::mul(x85, x80), vx::mul(x89, x81)), vx::mul(x93, x82));
                    x102 = vx::add(vx::add(vx::mul(x86, x80), vx::mul(x90, x81)), vx::mul(x94, x82));
                    x103 = vx::add(x99, vx::mul(x95, x1));
                    x2 = vx::add(x100, vx::mul(x96, x1));
                    x3 = vx::add(x101, vx::mul(x97, x1));
                    x4 = vx::add(x102, vx::mul(x98, x1));
                    p19 = fr + 48;
                    at<float>(p19) = x103;
                    at<float>(p19 + 4) = x2;
                    at<float>(p19 + 8) = x3;
                    at<float>(p19 + 12) = x4;
                    x104 = fin(at<float>(fr + 48));
                    x105 = fin(at<float>(fr + 52));
                    if (x104 * x104 + x105 * x105 >= x79 * x79)
                        n23 = 0;
                    else
                    {
                        x106 = fin(at<float>(fr + 56));
                        n23 = fin(-x78) >= x106 || x106 >= fin(x77) + x79 ? 0 : 1;
                    }
                    if (n23 == 0)
                        w2 = q3.hi;
                    else
                    {
                        n24 = p5->i32_001c;
                        if (n24 == 0)
                            w2 = q3.hi;
                        else
                        {
                            n25 = p5->i32_0010;
                            n26 = p5->i32_0024;
                            vu.set(32, x80);
                            vu.set(33, x81);
                            vu.set(34, x82);
                            vu.set(35, x1);
                            vu.set(40, x103);
                            vu.set(41, x2);
                            vu.set(42, x3);
                            vu.set(43, x4);
                            vu.set(56, x83);
                            vu.set(57, x84);
                            vu.set(58, x85);
                            vu.set(59, x86);
                            vu.set(60, x87);
                            vu.set(61, x88);
                            vu.set(62, x89);
                            vu.set(63, x90);
                            vu.set(64, x91);
                            vu.set(65, x92);
                            vu.set(66, x93);
                            vu.set(67, x94);
                            vu.set(68, x95);
                            vu.set(69, x96);
                            vu.set(70, x97);
                            vu.set(71, x98);
                            vu.set(128, x99);
                            vu.set(129, x100);
                            vu.set(130, x101);
                            vu.set(131, x102);
                            vu.hset(3, q3.hi);
                            n27 = slot::dyn(n24, fr + 32, n25, n26, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112a840u);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            x80 = vu.get(32);
                            x81 = vu.get(33);
                            x82 = vu.get(34);
                            x1 = vu.get(35);
                            x103 = vu.get(40);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            x83 = vu.get(56);
                            x84 = vu.get(57);
                            x85 = vu.get(58);
                            x86 = vu.get(59);
                            x87 = vu.get(60);
                            x88 = vu.get(61);
                            x89 = vu.get(62);
                            x90 = vu.get(63);
                            x91 = vu.get(64);
                            x92 = vu.get(65);
                            x93 = vu.get(66);
                            x94 = vu.get(67);
                            x95 = vu.get(68);
                            x96 = vu.get(69);
                            x97 = vu.get(70);
                            x98 = vu.get(71);
                            x99 = vu.get(128);
                            x100 = vu.get(129);
                            x101 = vu.get(130);
                            x102 = vu.get(131);
                            if (n27 == 0)
                                goto L_112a8c8;
                        }
                        n28 = p5->i32_0020;
                        at<int32_t>(fr + 80) = p5->i32_0000;
                        at<int32_t>(fr + 84) = at<int32_t>(n3) | 0x80000000u;
                        at<un64>(fr + 64) = at<un64>(fr + 80);
                        if (n28 != 0)
                        {
                            n29 = p5->i32_0024;
                            vu.set(32, x80);
                            vu.set(33, x81);
                            vu.set(34, x82);
                            vu.set(35, x1);
                            vu.set(40, x103);
                            vu.set(41, x2);
                            vu.set(42, x3);
                            vu.set(43, x4);
                            vu.set(56, x83);
                            vu.set(57, x84);
                            vu.set(58, x85);
                            vu.set(59, x86);
                            vu.set(60, x87);
                            vu.set(61, x88);
                            vu.set(62, x89);
                            vu.set(63, x90);
                            vu.set(64, x91);
                            vu.set(65, x92);
                            vu.set(66, x93);
                            vu.set(67, x94);
                            vu.set(68, x95);
                            vu.set(69, x96);
                            vu.set(70, x97);
                            vu.set(71, x98);
                            vu.set(128, x99);
                            vu.set(129, x100);
                            vu.set(130, x101);
                            vu.set(131, x102);
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            n30 = slot::dyn(n28, fr + 64, n29, n28, fr + 64, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112a88cu);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            x1 = vu.get(35);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            if (n30 == 0)
                                goto L_112a8c4;
                        }
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n31 = slot::ClipCollisionDB(p1, fr, fr + 16, fr + 64, fr, xd, nd, 0x112a8a4u);
                        x107 = vu.get(35);
                        x108 = vu.get(41);
                        x109 = vu.get(42);
                        x110 = vu.get(43);
                        w4 = vu.hget(2);
                        w5 = vu.hget(3);
                        n32 = at<int32_t>(fr + 64);
                        if (n31 == 0)
                        {
                            w1 = w4;
                            w2 = w5;
                            x1 = x107;
                            x2 = x108;
                            x3 = x109;
                            x4 = x110;
                        }
                        else
                        {
                            n33 = at<int32_t>(fr + 68);
                            q4 = p1->q_0040;
                            p1->i32_0000 = n32;
                            p1->i32_0004 = n33;
                            at<q128>(fr + 16) = q4;
                            w1 = q4.hi;
                            w2 = w5;
                            x1 = x107;
                            x2 = x108;
                            x3 = x109;
                            x4 = x110;
                            n5 = 1;
                        }
L_112a8c4:;
                    }
L_112a8c8:;
                    if (n20 - 1 == 0)
                        break;
                    n3 += 4;
                    n20 -= 1;
                }
                goto L_112ac9c;
            }
            n5 = 0;
        }
        else if (n20 == 0)
            n5 = 0;
        else
        {
            p20 = p5->p_000c;
            x111 = p2->f32_0000;
            x112 = p2->f32_0004;
            x113 = p2->f32_0008;
            x114 = p2->f32_000c;
            x115 = p20->f32_0004;
            x116 = p20->f32_0008;
            x117 = p20->f32_000c;
            x118 = p20->f32_0014;
            x119 = p20->f32_0018;
            x120 = p20->f32_001c;
            x121 = p20->f32_0024;
            x122 = p20->f32_0028;
            x123 = p20->f32_002c;
            x124 = p20->f32_0034;
            x125 = p20->f32_0038;
            x126 = p20->f32_003c;
            at<float>(fr) = vx::add(vx::add(vx::add(vx::mul(p20->f32_0000, x111), vx::mul(p20->f32_0010, x112)), vx::mul(p20->f32_0020, x113)), vx::mul(p20->f32_0030, x114));
            at<float>(fr + 4) = vx::add(vx::add(vx::add(vx::mul(x115, x111), vx::mul(x118, x112)), vx::mul(x121, x113)), vx::mul(x124, x114));
            at<float>(fr + 8) = vx::add(vx::add(vx::add(vx::mul(x116, x111), vx::mul(x119, x112)), vx::mul(x122, x113)), vx::mul(x125, x114));
            at<float>(fr + 12) = vx::add(vx::add(vx::add(vx::mul(x117, x111), vx::mul(x120, x112)), vx::mul(x123, x113)), vx::mul(x126, x114));
            p21 = p5->p_000c;
            x127 = p3->f32_0000;
            x128 = p3->f32_0004;
            x129 = p3->f32_0008;
            x1 = p3->f32_000c;
            x2 = vx::add(vx::add(vx::add(vx::mul(p21->f32_0004, x127), vx::mul(p21->f32_0014, x128)), vx::mul(p21->f32_0024, x129)), vx::mul(p21->f32_0034, x1));
            x3 = vx::add(vx::add(vx::add(vx::mul(p21->f32_0008, x127), vx::mul(p21->f32_0018, x128)), vx::mul(p21->f32_0028, x129)), vx::mul(p21->f32_0038, x1));
            x4 = vx::add(vx::add(vx::add(vx::mul(p21->f32_000c, x127), vx::mul(p21->f32_001c, x128)), vx::mul(p21->f32_002c, x129)), vx::mul(p21->f32_003c, x1));
            at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(p21->f32_0000, x127), vx::mul(p21->f32_0010, x128)), vx::mul(p21->f32_0020, x129)), vx::mul(p21->f32_0030, x1));
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x3;
            at<float>(fr + 28) = x4;
            if (n20 <= 0)
            {
                n5 = 0;
                goto L_112ac9c;
            }
            n5 = 0;
            for (;;)
            {
                tick(32);
                n34 = p5->i32_0004;
                n35 = at<int32_t>(n3);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(35, x1);
                vu.set(41, x2);
                vu.set(42, x3);
                vu.set(43, x4);
                p22 = slot::getLayoutClassCollisionIndepSurfBoundary(n34, 0, n35, fr, xd, nd, 0x112ab58u);
                q5 = at<q128>(p22);
                p23 = p5->i32_0010;
                at<q128>(fr + 32) = q5;
                at<float>(fr + 44) = 1.0f;
                x130 = p5->f32_0008;
                x131 = at<float>(p22 + 12);
                x132 = fin(x131);
                p24 = fr + 32;
                x133 = at<float>(p24);
                x134 = at<float>(p24 + 4);
                x135 = at<float>(p24 + 8);
                x1 = at<float>(p24 + 12);
                x136 = at<float>(p23);
                x137 = at<float>(p23 + 4);
                x138 = at<float>(p23 + 8);
                x139 = at<float>(p23 + 12);
                x140 = at<float>(p23 + 16);
                x141 = at<float>(p23 + 20);
                x142 = at<float>(p23 + 24);
                x143 = at<float>(p23 + 28);
                x144 = at<float>(p23 + 32);
                x145 = at<float>(p23 + 36);
                x146 = at<float>(p23 + 40);
                x147 = at<float>(p23 + 44);
                x148 = at<float>(p23 + 48);
                x149 = at<float>(p23 + 52);
                x150 = at<float>(p23 + 56);
                x151 = at<float>(p23 + 60);
                x152 = vx::add(vx::add(vx::mul(x136, x133), vx::mul(x140, x134)), vx::mul(x144, x135));
                x153 = vx::add(vx::add(vx::mul(x137, x133), vx::mul(x141, x134)), vx::mul(x145, x135));
                x154 = vx::add(vx::add(vx::mul(x138, x133), vx::mul(x142, x134)), vx::mul(x146, x135));
                x155 = vx::add(vx::add(vx::mul(x139, x133), vx::mul(x143, x134)), vx::mul(x147, x135));
                x156 = vx::add(x152, vx::mul(x148, x1));
                x2 = vx::add(x153, vx::mul(x149, x1));
                x3 = vx::add(x154, vx::mul(x150, x1));
                x4 = vx::add(x155, vx::mul(x151, x1));
                p25 = fr + 48;
                at<float>(p25) = x156;
                at<float>(p25 + 4) = x2;
                at<float>(p25 + 8) = x3;
                at<float>(p25 + 12) = x4;
                x157 = fin(at<float>(fr + 48));
                x158 = fin(at<float>(fr + 52));
                if (x157 * x157 + x158 * x158 >= x132 * x132)
                    n36 = 0;
                else
                {
                    x159 = fin(at<float>(fr + 56));
                    n36 = fin(-x131) >= x159 || x159 >= fin(x130) + x132 ? 0 : 1;
                }
                if (n36 == 0)
                    w2 = q5.hi;
                else
                {
                    n37 = p5->i32_001c;
                    if (n37 == 0)
                        w2 = q5.hi;
                    else
                    {
                        n38 = p5->i32_0010;
                        n39 = p5->i32_0024;
                        vu.set(32, x133);
                        vu.set(33, x134);
                        vu.set(34, x135);
                        vu.set(35, x1);
                        vu.set(40, x156);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x136);
                        vu.set(57, x137);
                        vu.set(58, x138);
                        vu.set(59, x139);
                        vu.set(60, x140);
                        vu.set(61, x141);
                        vu.set(62, x142);
                        vu.set(63, x143);
                        vu.set(64, x144);
                        vu.set(65, x145);
                        vu.set(66, x146);
                        vu.set(67, x147);
                        vu.set(68, x148);
                        vu.set(69, x149);
                        vu.set(70, x150);
                        vu.set(71, x151);
                        vu.set(128, x152);
                        vu.set(129, x153);
                        vu.set(130, x154);
                        vu.set(131, x155);
                        vu.hset(3, q5.hi);
                        n40 = slot::dyn(n37, fr + 32, n38, n39, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112ac08u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x133 = vu.get(32);
                        x134 = vu.get(33);
                        x135 = vu.get(34);
                        x1 = vu.get(35);
                        x156 = vu.get(40);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x136 = vu.get(56);
                        x137 = vu.get(57);
                        x138 = vu.get(58);
                        x139 = vu.get(59);
                        x140 = vu.get(60);
                        x141 = vu.get(61);
                        x142 = vu.get(62);
                        x143 = vu.get(63);
                        x144 = vu.get(64);
                        x145 = vu.get(65);
                        x146 = vu.get(66);
                        x147 = vu.get(67);
                        x148 = vu.get(68);
                        x149 = vu.get(69);
                        x150 = vu.get(70);
                        x151 = vu.get(71);
                        x152 = vu.get(128);
                        x153 = vu.get(129);
                        x154 = vu.get(130);
                        x155 = vu.get(131);
                        if (n40 == 0)
                            goto L_112ac90;
                    }
                    n41 = p5->i32_0020;
                    at<int32_t>(fr + 112) = p5->i32_0000;
                    at<int32_t>(fr + 116) = at<int32_t>(n3) | 0x80000000u;
                    at<un64>(fr + 64) = at<un64>(fr + 112);
                    if (n41 != 0)
                    {
                        n42 = p5->i32_0024;
                        vu.set(32, x133);
                        vu.set(33, x134);
                        vu.set(34, x135);
                        vu.set(35, x1);
                        vu.set(40, x156);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x136);
                        vu.set(57, x137);
                        vu.set(58, x138);
                        vu.set(59, x139);
                        vu.set(60, x140);
                        vu.set(61, x141);
                        vu.set(62, x142);
                        vu.set(63, x143);
                        vu.set(64, x144);
                        vu.set(65, x145);
                        vu.set(66, x146);
                        vu.set(67, x147);
                        vu.set(68, x148);
                        vu.set(69, x149);
                        vu.set(70, x150);
                        vu.set(71, x151);
                        vu.set(128, x152);
                        vu.set(129, x153);
                        vu.set(130, x154);
                        vu.set(131, x155);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        n43 = slot::dyn(n41, fr + 64, n42, n41, fr + 64, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112ac54u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        if (n43 == 0)
                            goto L_112ac8c;
                    }
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n44 = slot::ClipCollisionDB(p1, fr + 16, fr, fr + 64, fr, xd, nd, 0x112ac6cu);
                    x160 = vu.get(35);
                    x161 = vu.get(41);
                    x162 = vu.get(42);
                    x163 = vu.get(43);
                    w6 = vu.hget(2);
                    w7 = vu.hget(3);
                    n45 = at<int32_t>(fr + 64);
                    if (n44 == 0)
                    {
                        w1 = w6;
                        w2 = w7;
                        x1 = x160;
                        x2 = x161;
                        x3 = x162;
                        x4 = x163;
                    }
                    else
                    {
                        n46 = at<int32_t>(fr + 68);
                        q6 = p1->q_0040;
                        p1->i32_0000 = n45;
                        p1->i32_0004 = n46;
                        at<q128>(fr + 16) = q6;
                        w1 = q6.hi;
                        w2 = w7;
                        x1 = x160;
                        x2 = x161;
                        x3 = x162;
                        x4 = x163;
                        n5 = 1;
                    }
L_112ac8c:;
                }
L_112ac90:;
                if (n20 - 1 == 0)
                    break;
                n3 += 4;
                n20 -= 1;
            }
        }
    }
L_112ac9c:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n5;
}

// manager_sub_0112B250 (0x112b250)
int32_t manager_sub_0112B250(gptr<S5381> p1, gptr<S5386> p2, gptr<S5035> p3, gptr<S5387> p4, int32_t n1, gptr<S5388> p5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 208;
    uint32_t p6{}, nd{}, p9{}, p10{}, p11{}, p12{}, p14{}, p16{}, p17{}, p18{}, p19{}, p22{}, p23{}, p24{}, p25{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{};
    gptr<S9798> p7{}, p8{}, p13{}, p15{}, p20{}, p21{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, xd{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{};
    p6 = p4->i32_0004 + (n1 << 2);
    n2 = p5->i32_0018;
    n3 = p4->i32_0000 + (at<uint16_t>(p6 + 2) << 1);
    if (n2 == 1)
    {
        n4 = at<uint16_t>(p6);
        if (n4 != 0)
        {
            p7 = p5->p_000c;
            x5 = p2->f32_0000;
            x6 = p2->f32_0004;
            x7 = p2->f32_0008;
            x8 = p2->f32_000c;
            x9 = p7->f32_0004;
            x10 = p7->f32_0008;
            x11 = p7->f32_000c;
            x12 = p7->f32_0014;
            x13 = p7->f32_0018;
            x14 = p7->f32_001c;
            x15 = p7->f32_0024;
            x16 = p7->f32_0028;
            x17 = p7->f32_002c;
            x18 = p7->f32_0034;
            x19 = p7->f32_0038;
            x20 = p7->f32_003c;
            at<float>(fr) = vx::add(vx::add(vx::add(vx::mul(p7->f32_0000, x5), vx::mul(p7->f32_0010, x6)), vx::mul(p7->f32_0020, x7)), vx::mul(p7->f32_0030, x8));
            at<float>(fr + 4) = vx::add(vx::add(vx::add(vx::mul(x9, x5), vx::mul(x12, x6)), vx::mul(x15, x7)), vx::mul(x18, x8));
            at<float>(fr + 8) = vx::add(vx::add(vx::add(vx::mul(x10, x5), vx::mul(x13, x6)), vx::mul(x16, x7)), vx::mul(x19, x8));
            at<float>(fr + 12) = vx::add(vx::add(vx::add(vx::mul(x11, x5), vx::mul(x14, x6)), vx::mul(x17, x7)), vx::mul(x20, x8));
            p8 = p5->p_000c;
            x21 = p3->f32_0000;
            x22 = p3->f32_0004;
            x23 = p3->f32_0008;
            x1 = p3->f32_000c;
            x2 = vx::add(vx::add(vx::add(vx::mul(p8->f32_0004, x21), vx::mul(p8->f32_0014, x22)), vx::mul(p8->f32_0024, x23)), vx::mul(p8->f32_0034, x1));
            x3 = vx::add(vx::add(vx::add(vx::mul(p8->f32_0008, x21), vx::mul(p8->f32_0018, x22)), vx::mul(p8->f32_0028, x23)), vx::mul(p8->f32_0038, x1));
            x4 = vx::add(vx::add(vx::add(vx::mul(p8->f32_000c, x21), vx::mul(p8->f32_001c, x22)), vx::mul(p8->f32_002c, x23)), vx::mul(p8->f32_003c, x1));
            at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(p8->f32_0000, x21), vx::mul(p8->f32_0010, x22)), vx::mul(p8->f32_0020, x23)), vx::mul(p8->f32_0030, x1));
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x3;
            at<float>(fr + 28) = x4;
            if (n4 == 0)
            {
                n5 = 0;
                goto L_112b85c;
            }
            n5 = 0;
            for (;;)
            {
                tick(32);
                n6 = p5->i32_0004;
                n7 = at<uint16_t>(n3);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(35, x1);
                vu.set(41, x2);
                vu.set(42, x3);
                vu.set(43, x4);
                p9 = slot::getLayoutClassCollisionIndepSurfBoundary(n6, 0, n7, fr, xd, nd, 0x112b528u);
                q1 = at<q128>(p9);
                p10 = p5->i32_0010;
                at<q128>(fr + 32) = q1;
                at<float>(fr + 44) = 1.0f;
                x24 = p5->f32_0008;
                x25 = at<float>(p9 + 12);
                x26 = fin(x25);
                p11 = fr + 32;
                x27 = at<float>(p11);
                x28 = at<float>(p11 + 4);
                x29 = at<float>(p11 + 8);
                x1 = at<float>(p11 + 12);
                x30 = at<float>(p10);
                x31 = at<float>(p10 + 4);
                x32 = at<float>(p10 + 8);
                x33 = at<float>(p10 + 12);
                x34 = at<float>(p10 + 16);
                x35 = at<float>(p10 + 20);
                x36 = at<float>(p10 + 24);
                x37 = at<float>(p10 + 28);
                x38 = at<float>(p10 + 32);
                x39 = at<float>(p10 + 36);
                x40 = at<float>(p10 + 40);
                x41 = at<float>(p10 + 44);
                x42 = at<float>(p10 + 48);
                x43 = at<float>(p10 + 52);
                x44 = at<float>(p10 + 56);
                x45 = at<float>(p10 + 60);
                x46 = vx::add(vx::add(vx::mul(x30, x27), vx::mul(x34, x28)), vx::mul(x38, x29));
                x47 = vx::add(vx::add(vx::mul(x31, x27), vx::mul(x35, x28)), vx::mul(x39, x29));
                x48 = vx::add(vx::add(vx::mul(x32, x27), vx::mul(x36, x28)), vx::mul(x40, x29));
                x49 = vx::add(vx::add(vx::mul(x33, x27), vx::mul(x37, x28)), vx::mul(x41, x29));
                x50 = vx::add(x46, vx::mul(x42, x1));
                x2 = vx::add(x47, vx::mul(x43, x1));
                x3 = vx::add(x48, vx::mul(x44, x1));
                x4 = vx::add(x49, vx::mul(x45, x1));
                p12 = fr + 48;
                at<float>(p12) = x50;
                at<float>(p12 + 4) = x2;
                at<float>(p12 + 8) = x3;
                at<float>(p12 + 12) = x4;
                x51 = fin(at<float>(fr + 48));
                x52 = fin(at<float>(fr + 52));
                if (x51 * x51 + x52 * x52 >= x26 * x26)
                    n8 = 0;
                else
                {
                    x53 = fin(at<float>(fr + 56));
                    n8 = fin(-x25) >= x53 || x53 >= fin(x24) + x26 ? 0 : 1;
                }
                if (n8 == 0)
                    w2 = q1.hi;
                else
                {
                    n9 = p5->i32_001c;
                    if (n9 == 0)
                        w2 = q1.hi;
                    else
                    {
                        n10 = p5->i32_0010;
                        n11 = p5->i32_0024;
                        vu.set(32, x27);
                        vu.set(33, x28);
                        vu.set(34, x29);
                        vu.set(35, x1);
                        vu.set(40, x50);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x30);
                        vu.set(57, x31);
                        vu.set(58, x32);
                        vu.set(59, x33);
                        vu.set(60, x34);
                        vu.set(61, x35);
                        vu.set(62, x36);
                        vu.set(63, x37);
                        vu.set(64, x38);
                        vu.set(65, x39);
                        vu.set(66, x40);
                        vu.set(67, x41);
                        vu.set(68, x42);
                        vu.set(69, x43);
                        vu.set(70, x44);
                        vu.set(71, x45);
                        vu.set(128, x46);
                        vu.set(129, x47);
                        vu.set(130, x48);
                        vu.set(131, x49);
                        vu.hset(3, q1.hi);
                        n12 = slot::dyn(n9, fr + 32, n10, n11, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112b5d8u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x27 = vu.get(32);
                        x28 = vu.get(33);
                        x29 = vu.get(34);
                        x1 = vu.get(35);
                        x50 = vu.get(40);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x30 = vu.get(56);
                        x31 = vu.get(57);
                        x32 = vu.get(58);
                        x33 = vu.get(59);
                        x34 = vu.get(60);
                        x35 = vu.get(61);
                        x36 = vu.get(62);
                        x37 = vu.get(63);
                        x38 = vu.get(64);
                        x39 = vu.get(65);
                        x40 = vu.get(66);
                        x41 = vu.get(67);
                        x42 = vu.get(68);
                        x43 = vu.get(69);
                        x44 = vu.get(70);
                        x45 = vu.get(71);
                        x46 = vu.get(128);
                        x47 = vu.get(129);
                        x48 = vu.get(130);
                        x49 = vu.get(131);
                        if (n12 == 0)
                            goto L_112b67c;
                    }
                    n13 = p5->i32_0020;
                    at<int32_t>(fr + 96) = p5->i32_0000;
                    at<int32_t>(fr + 100) = at<uint16_t>(n3) | 0x80000000u;
                    at<un64>(fr + 64) = at<un64>(fr + 96);
                    if (n13 != 0)
                    {
                        n14 = p5->i32_0024;
                        vu.set(32, x27);
                        vu.set(33, x28);
                        vu.set(34, x29);
                        vu.set(35, x1);
                        vu.set(40, x50);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x30);
                        vu.set(57, x31);
                        vu.set(58, x32);
                        vu.set(59, x33);
                        vu.set(60, x34);
                        vu.set(61, x35);
                        vu.set(62, x36);
                        vu.set(63, x37);
                        vu.set(64, x38);
                        vu.set(65, x39);
                        vu.set(66, x40);
                        vu.set(67, x41);
                        vu.set(68, x42);
                        vu.set(69, x43);
                        vu.set(70, x44);
                        vu.set(71, x45);
                        vu.set(128, x46);
                        vu.set(129, x47);
                        vu.set(130, x48);
                        vu.set(131, x49);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        n15 = slot::dyn(n13, fr + 64, n14, n13, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112b624u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        if (n15 == 0)
                            goto L_112b678;
                    }
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n16 = slot::ClipCollisionDB(p1, fr, fr + 16, fr + 64, fr, xd, nd, 0x112b63cu);
                    x54 = vu.get(35);
                    x55 = vu.get(41);
                    x56 = vu.get(42);
                    x57 = vu.get(43);
                    w3 = vu.hget(3);
                    if (n16 != 0)
                        n17 = at<int32_t>(fr + 64);
                    else
                    {
                        n18 = slot::ClipCollisionDB(p1, fr + 16, fr, fr + 64, fr, xd, nd, 0x112b658u);
                        x54 = vu.get(35);
                        x55 = vu.get(41);
                        x56 = vu.get(42);
                        x57 = vu.get(43);
                        w1 = vu.hget(2);
                        w3 = vu.hget(3);
                        if (n18 == 0)
                        {
                            w2 = w3;
                            x1 = x54;
                            x2 = x55;
                            x3 = x56;
                            x4 = x57;
                            goto L_112b678;
                        }
                        n17 = at<int32_t>(fr + 64);
                    }
                    n19 = at<int32_t>(fr + 68);
                    q2 = p1->q_0040;
                    p1->i32_0000 = n17;
                    p1->i32_0004 = n19;
                    at<q128>(fr + 16) = q2;
                    w1 = q2.hi;
                    w2 = w3;
                    x1 = x54;
                    x2 = x55;
                    x3 = x56;
                    x4 = x57;
                    n5 = 1;
L_112b678:;
                }
L_112b67c:;
                if (n4 - 1 == 0)
                    break;
                n3 += 2;
                n4 -= 1;
            }
            goto L_112b85c;
        }
        n5 = 0;
    }
    else
    {
        n20 = at<uint16_t>(p6);
        if (n2 < 2 || n2 != 2)
        {
            if (n20 != 0)
            {
                p13 = p5->p_000c;
                x58 = p2->f32_0000;
                x59 = p2->f32_0004;
                x60 = p2->f32_0008;
                x61 = p2->f32_000c;
                x62 = p13->f32_0004;
                x63 = p13->f32_0008;
                x64 = p13->f32_000c;
                x65 = p13->f32_0014;
                x66 = p13->f32_0018;
                x67 = p13->f32_001c;
                x68 = p13->f32_0024;
                x69 = p13->f32_0028;
                x70 = p13->f32_002c;
                x71 = p13->f32_0034;
                x72 = p13->f32_0038;
                x73 = p13->f32_003c;
                p14 = fr;
                at<float>(p14) = vx::add(vx::add(vx::add(vx::mul(p13->f32_0000, x58), vx::mul(p13->f32_0010, x59)), vx::mul(p13->f32_0020, x60)), vx::mul(p13->f32_0030, x61));
                at<float>(p14 + 4) = vx::add(vx::add(vx::add(vx::mul(x62, x58), vx::mul(x65, x59)), vx::mul(x68, x60)), vx::mul(x71, x61));
                at<float>(p14 + 8) = vx::add(vx::add(vx::add(vx::mul(x63, x58), vx::mul(x66, x59)), vx::mul(x69, x60)), vx::mul(x72, x61));
                at<float>(p14 + 12) = vx::add(vx::add(vx::add(vx::mul(x64, x58), vx::mul(x67, x59)), vx::mul(x70, x60)), vx::mul(x73, x61));
                p15 = p5->p_000c;
                x74 = p3->f32_0000;
                x75 = p3->f32_0004;
                x76 = p3->f32_0008;
                x1 = p3->f32_000c;
                x2 = vx::add(vx::add(vx::add(vx::mul(p15->f32_0004, x74), vx::mul(p15->f32_0014, x75)), vx::mul(p15->f32_0024, x76)), vx::mul(p15->f32_0034, x1));
                x3 = vx::add(vx::add(vx::add(vx::mul(p15->f32_0008, x74), vx::mul(p15->f32_0018, x75)), vx::mul(p15->f32_0028, x76)), vx::mul(p15->f32_0038, x1));
                x4 = vx::add(vx::add(vx::add(vx::mul(p15->f32_000c, x74), vx::mul(p15->f32_001c, x75)), vx::mul(p15->f32_002c, x76)), vx::mul(p15->f32_003c, x1));
                at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(p15->f32_0000, x74), vx::mul(p15->f32_0010, x75)), vx::mul(p15->f32_0020, x76)), vx::mul(p15->f32_0030, x1));
                at<float>(fr + 20) = x2;
                at<float>(fr + 24) = x3;
                at<float>(fr + 28) = x4;
                if (n20 == 0)
                {
                    n5 = 0;
                    goto L_112b85c;
                }
                n5 = 0;
                for (;;)
                {
                    tick(32);
                    n21 = p5->i32_0004;
                    n22 = at<uint16_t>(n3);
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    p16 = slot::getLayoutClassCollisionIndepSurfBoundary(n21, 0, n22, fr, xd, nd, 0x112b350u);
                    q3 = at<q128>(p16);
                    p17 = p5->i32_0010;
                    at<q128>(fr + 32) = q3;
                    at<float>(fr + 44) = 1.0f;
                    x77 = p5->f32_0008;
                    x78 = at<float>(p16 + 12);
                    x79 = fin(x78);
                    p18 = fr + 32;
                    x80 = at<float>(p18);
                    x81 = at<float>(p18 + 4);
                    x82 = at<float>(p18 + 8);
                    x1 = at<float>(p18 + 12);
                    x83 = at<float>(p17);
                    x84 = at<float>(p17 + 4);
                    x85 = at<float>(p17 + 8);
                    x86 = at<float>(p17 + 12);
                    x87 = at<float>(p17 + 16);
                    x88 = at<float>(p17 + 20);
                    x89 = at<float>(p17 + 24);
                    x90 = at<float>(p17 + 28);
                    x91 = at<float>(p17 + 32);
                    x92 = at<float>(p17 + 36);
                    x93 = at<float>(p17 + 40);
                    x94 = at<float>(p17 + 44);
                    x95 = at<float>(p17 + 48);
                    x96 = at<float>(p17 + 52);
                    x97 = at<float>(p17 + 56);
                    x98 = at<float>(p17 + 60);
                    x99 = vx::add(vx::add(vx::mul(x83, x80), vx::mul(x87, x81)), vx::mul(x91, x82));
                    x100 = vx::add(vx::add(vx::mul(x84, x80), vx::mul(x88, x81)), vx::mul(x92, x82));
                    x101 = vx::add(vx::add(vx::mul(x85, x80), vx::mul(x89, x81)), vx::mul(x93, x82));
                    x102 = vx::add(vx::add(vx::mul(x86, x80), vx::mul(x90, x81)), vx::mul(x94, x82));
                    x103 = vx::add(x99, vx::mul(x95, x1));
                    x2 = vx::add(x100, vx::mul(x96, x1));
                    x3 = vx::add(x101, vx::mul(x97, x1));
                    x4 = vx::add(x102, vx::mul(x98, x1));
                    p19 = fr + 48;
                    at<float>(p19) = x103;
                    at<float>(p19 + 4) = x2;
                    at<float>(p19 + 8) = x3;
                    at<float>(p19 + 12) = x4;
                    x104 = fin(at<float>(fr + 48));
                    x105 = fin(at<float>(fr + 52));
                    if (x104 * x104 + x105 * x105 >= x79 * x79)
                        n23 = 0;
                    else
                    {
                        x106 = fin(at<float>(fr + 56));
                        n23 = fin(-x78) >= x106 || x106 >= fin(x77) + x79 ? 0 : 1;
                    }
                    if (n23 == 0)
                        w2 = q3.hi;
                    else
                    {
                        n24 = p5->i32_001c;
                        if (n24 == 0)
                            w2 = q3.hi;
                        else
                        {
                            n25 = p5->i32_0010;
                            n26 = p5->i32_0024;
                            vu.set(32, x80);
                            vu.set(33, x81);
                            vu.set(34, x82);
                            vu.set(35, x1);
                            vu.set(40, x103);
                            vu.set(41, x2);
                            vu.set(42, x3);
                            vu.set(43, x4);
                            vu.set(56, x83);
                            vu.set(57, x84);
                            vu.set(58, x85);
                            vu.set(59, x86);
                            vu.set(60, x87);
                            vu.set(61, x88);
                            vu.set(62, x89);
                            vu.set(63, x90);
                            vu.set(64, x91);
                            vu.set(65, x92);
                            vu.set(66, x93);
                            vu.set(67, x94);
                            vu.set(68, x95);
                            vu.set(69, x96);
                            vu.set(70, x97);
                            vu.set(71, x98);
                            vu.set(128, x99);
                            vu.set(129, x100);
                            vu.set(130, x101);
                            vu.set(131, x102);
                            vu.hset(3, q3.hi);
                            n27 = slot::dyn(n24, fr + 32, n25, n26, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112b400u);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            x80 = vu.get(32);
                            x81 = vu.get(33);
                            x82 = vu.get(34);
                            x1 = vu.get(35);
                            x103 = vu.get(40);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            x83 = vu.get(56);
                            x84 = vu.get(57);
                            x85 = vu.get(58);
                            x86 = vu.get(59);
                            x87 = vu.get(60);
                            x88 = vu.get(61);
                            x89 = vu.get(62);
                            x90 = vu.get(63);
                            x91 = vu.get(64);
                            x92 = vu.get(65);
                            x93 = vu.get(66);
                            x94 = vu.get(67);
                            x95 = vu.get(68);
                            x96 = vu.get(69);
                            x97 = vu.get(70);
                            x98 = vu.get(71);
                            x99 = vu.get(128);
                            x100 = vu.get(129);
                            x101 = vu.get(130);
                            x102 = vu.get(131);
                            if (n27 == 0)
                                goto L_112b488;
                        }
                        n28 = p5->i32_0020;
                        at<int32_t>(fr + 80) = p5->i32_0000;
                        at<int32_t>(fr + 84) = at<uint16_t>(n3) | 0x80000000u;
                        at<un64>(fr + 64) = at<un64>(fr + 80);
                        if (n28 != 0)
                        {
                            n29 = p5->i32_0024;
                            vu.set(32, x80);
                            vu.set(33, x81);
                            vu.set(34, x82);
                            vu.set(35, x1);
                            vu.set(40, x103);
                            vu.set(41, x2);
                            vu.set(42, x3);
                            vu.set(43, x4);
                            vu.set(56, x83);
                            vu.set(57, x84);
                            vu.set(58, x85);
                            vu.set(59, x86);
                            vu.set(60, x87);
                            vu.set(61, x88);
                            vu.set(62, x89);
                            vu.set(63, x90);
                            vu.set(64, x91);
                            vu.set(65, x92);
                            vu.set(66, x93);
                            vu.set(67, x94);
                            vu.set(68, x95);
                            vu.set(69, x96);
                            vu.set(70, x97);
                            vu.set(71, x98);
                            vu.set(128, x99);
                            vu.set(129, x100);
                            vu.set(130, x101);
                            vu.set(131, x102);
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            n30 = slot::dyn(n28, fr + 64, n29, n28, fr + 64, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112b44cu);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            x1 = vu.get(35);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            if (n30 == 0)
                                goto L_112b484;
                        }
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n31 = slot::ClipCollisionDB(p1, fr, fr + 16, fr + 64, fr, xd, nd, 0x112b464u);
                        x107 = vu.get(35);
                        x108 = vu.get(41);
                        x109 = vu.get(42);
                        x110 = vu.get(43);
                        w4 = vu.hget(2);
                        w5 = vu.hget(3);
                        n32 = at<int32_t>(fr + 64);
                        if (n31 == 0)
                        {
                            w1 = w4;
                            w2 = w5;
                            x1 = x107;
                            x2 = x108;
                            x3 = x109;
                            x4 = x110;
                        }
                        else
                        {
                            n33 = at<int32_t>(fr + 68);
                            q4 = p1->q_0040;
                            p1->i32_0000 = n32;
                            p1->i32_0004 = n33;
                            at<q128>(fr + 16) = q4;
                            w1 = q4.hi;
                            w2 = w5;
                            x1 = x107;
                            x2 = x108;
                            x3 = x109;
                            x4 = x110;
                            n5 = 1;
                        }
L_112b484:;
                    }
L_112b488:;
                    if (n20 - 1 == 0)
                        break;
                    n3 += 2;
                    n20 -= 1;
                }
                goto L_112b85c;
            }
            n5 = 0;
        }
        else if (n20 == 0)
            n5 = 0;
        else
        {
            p20 = p5->p_000c;
            x111 = p2->f32_0000;
            x112 = p2->f32_0004;
            x113 = p2->f32_0008;
            x114 = p2->f32_000c;
            x115 = p20->f32_0004;
            x116 = p20->f32_0008;
            x117 = p20->f32_000c;
            x118 = p20->f32_0014;
            x119 = p20->f32_0018;
            x120 = p20->f32_001c;
            x121 = p20->f32_0024;
            x122 = p20->f32_0028;
            x123 = p20->f32_002c;
            x124 = p20->f32_0034;
            x125 = p20->f32_0038;
            x126 = p20->f32_003c;
            at<float>(fr) = vx::add(vx::add(vx::add(vx::mul(p20->f32_0000, x111), vx::mul(p20->f32_0010, x112)), vx::mul(p20->f32_0020, x113)), vx::mul(p20->f32_0030, x114));
            at<float>(fr + 4) = vx::add(vx::add(vx::add(vx::mul(x115, x111), vx::mul(x118, x112)), vx::mul(x121, x113)), vx::mul(x124, x114));
            at<float>(fr + 8) = vx::add(vx::add(vx::add(vx::mul(x116, x111), vx::mul(x119, x112)), vx::mul(x122, x113)), vx::mul(x125, x114));
            at<float>(fr + 12) = vx::add(vx::add(vx::add(vx::mul(x117, x111), vx::mul(x120, x112)), vx::mul(x123, x113)), vx::mul(x126, x114));
            p21 = p5->p_000c;
            x127 = p3->f32_0000;
            x128 = p3->f32_0004;
            x129 = p3->f32_0008;
            x1 = p3->f32_000c;
            x2 = vx::add(vx::add(vx::add(vx::mul(p21->f32_0004, x127), vx::mul(p21->f32_0014, x128)), vx::mul(p21->f32_0024, x129)), vx::mul(p21->f32_0034, x1));
            x3 = vx::add(vx::add(vx::add(vx::mul(p21->f32_0008, x127), vx::mul(p21->f32_0018, x128)), vx::mul(p21->f32_0028, x129)), vx::mul(p21->f32_0038, x1));
            x4 = vx::add(vx::add(vx::add(vx::mul(p21->f32_000c, x127), vx::mul(p21->f32_001c, x128)), vx::mul(p21->f32_002c, x129)), vx::mul(p21->f32_003c, x1));
            at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(p21->f32_0000, x127), vx::mul(p21->f32_0010, x128)), vx::mul(p21->f32_0020, x129)), vx::mul(p21->f32_0030, x1));
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x3;
            at<float>(fr + 28) = x4;
            if (n20 == 0)
            {
                n5 = 0;
                goto L_112b85c;
            }
            n5 = 0;
            for (;;)
            {
                tick(32);
                n34 = p5->i32_0004;
                n35 = at<uint16_t>(n3);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(35, x1);
                vu.set(41, x2);
                vu.set(42, x3);
                vu.set(43, x4);
                p22 = slot::getLayoutClassCollisionIndepSurfBoundary(n34, 0, n35, fr, xd, nd, 0x112b718u);
                q5 = at<q128>(p22);
                p23 = p5->i32_0010;
                at<q128>(fr + 32) = q5;
                at<float>(fr + 44) = 1.0f;
                x130 = p5->f32_0008;
                x131 = at<float>(p22 + 12);
                x132 = fin(x131);
                p24 = fr + 32;
                x133 = at<float>(p24);
                x134 = at<float>(p24 + 4);
                x135 = at<float>(p24 + 8);
                x1 = at<float>(p24 + 12);
                x136 = at<float>(p23);
                x137 = at<float>(p23 + 4);
                x138 = at<float>(p23 + 8);
                x139 = at<float>(p23 + 12);
                x140 = at<float>(p23 + 16);
                x141 = at<float>(p23 + 20);
                x142 = at<float>(p23 + 24);
                x143 = at<float>(p23 + 28);
                x144 = at<float>(p23 + 32);
                x145 = at<float>(p23 + 36);
                x146 = at<float>(p23 + 40);
                x147 = at<float>(p23 + 44);
                x148 = at<float>(p23 + 48);
                x149 = at<float>(p23 + 52);
                x150 = at<float>(p23 + 56);
                x151 = at<float>(p23 + 60);
                x152 = vx::add(vx::add(vx::mul(x136, x133), vx::mul(x140, x134)), vx::mul(x144, x135));
                x153 = vx::add(vx::add(vx::mul(x137, x133), vx::mul(x141, x134)), vx::mul(x145, x135));
                x154 = vx::add(vx::add(vx::mul(x138, x133), vx::mul(x142, x134)), vx::mul(x146, x135));
                x155 = vx::add(vx::add(vx::mul(x139, x133), vx::mul(x143, x134)), vx::mul(x147, x135));
                x156 = vx::add(x152, vx::mul(x148, x1));
                x2 = vx::add(x153, vx::mul(x149, x1));
                x3 = vx::add(x154, vx::mul(x150, x1));
                x4 = vx::add(x155, vx::mul(x151, x1));
                p25 = fr + 48;
                at<float>(p25) = x156;
                at<float>(p25 + 4) = x2;
                at<float>(p25 + 8) = x3;
                at<float>(p25 + 12) = x4;
                x157 = fin(at<float>(fr + 48));
                x158 = fin(at<float>(fr + 52));
                if (x157 * x157 + x158 * x158 >= x132 * x132)
                    n36 = 0;
                else
                {
                    x159 = fin(at<float>(fr + 56));
                    n36 = fin(-x131) >= x159 || x159 >= fin(x130) + x132 ? 0 : 1;
                }
                if (n36 == 0)
                    w2 = q5.hi;
                else
                {
                    n37 = p5->i32_001c;
                    if (n37 == 0)
                        w2 = q5.hi;
                    else
                    {
                        n38 = p5->i32_0010;
                        n39 = p5->i32_0024;
                        vu.set(32, x133);
                        vu.set(33, x134);
                        vu.set(34, x135);
                        vu.set(35, x1);
                        vu.set(40, x156);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x136);
                        vu.set(57, x137);
                        vu.set(58, x138);
                        vu.set(59, x139);
                        vu.set(60, x140);
                        vu.set(61, x141);
                        vu.set(62, x142);
                        vu.set(63, x143);
                        vu.set(64, x144);
                        vu.set(65, x145);
                        vu.set(66, x146);
                        vu.set(67, x147);
                        vu.set(68, x148);
                        vu.set(69, x149);
                        vu.set(70, x150);
                        vu.set(71, x151);
                        vu.set(128, x152);
                        vu.set(129, x153);
                        vu.set(130, x154);
                        vu.set(131, x155);
                        vu.hset(3, q5.hi);
                        n40 = slot::dyn(n37, fr + 32, n38, n39, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112b7c8u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x133 = vu.get(32);
                        x134 = vu.get(33);
                        x135 = vu.get(34);
                        x1 = vu.get(35);
                        x156 = vu.get(40);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x136 = vu.get(56);
                        x137 = vu.get(57);
                        x138 = vu.get(58);
                        x139 = vu.get(59);
                        x140 = vu.get(60);
                        x141 = vu.get(61);
                        x142 = vu.get(62);
                        x143 = vu.get(63);
                        x144 = vu.get(64);
                        x145 = vu.get(65);
                        x146 = vu.get(66);
                        x147 = vu.get(67);
                        x148 = vu.get(68);
                        x149 = vu.get(69);
                        x150 = vu.get(70);
                        x151 = vu.get(71);
                        x152 = vu.get(128);
                        x153 = vu.get(129);
                        x154 = vu.get(130);
                        x155 = vu.get(131);
                        if (n40 == 0)
                            goto L_112b850;
                    }
                    n41 = p5->i32_0020;
                    at<int32_t>(fr + 112) = p5->i32_0000;
                    at<int32_t>(fr + 116) = at<uint16_t>(n3) | 0x80000000u;
                    at<un64>(fr + 64) = at<un64>(fr + 112);
                    if (n41 != 0)
                    {
                        n42 = p5->i32_0024;
                        vu.set(32, x133);
                        vu.set(33, x134);
                        vu.set(34, x135);
                        vu.set(35, x1);
                        vu.set(40, x156);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(56, x136);
                        vu.set(57, x137);
                        vu.set(58, x138);
                        vu.set(59, x139);
                        vu.set(60, x140);
                        vu.set(61, x141);
                        vu.set(62, x142);
                        vu.set(63, x143);
                        vu.set(64, x144);
                        vu.set(65, x145);
                        vu.set(66, x146);
                        vu.set(67, x147);
                        vu.set(68, x148);
                        vu.set(69, x149);
                        vu.set(70, x150);
                        vu.set(71, x151);
                        vu.set(128, x152);
                        vu.set(129, x153);
                        vu.set(130, x154);
                        vu.set(131, x155);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        n43 = slot::dyn(n41, fr + 64, n42, n41, fr + 64, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112b814u);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        if (n43 == 0)
                            goto L_112b84c;
                    }
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n44 = slot::ClipCollisionDB(p1, fr + 16, fr, fr + 64, fr, xd, nd, 0x112b82cu);
                    x160 = vu.get(35);
                    x161 = vu.get(41);
                    x162 = vu.get(42);
                    x163 = vu.get(43);
                    w6 = vu.hget(2);
                    w7 = vu.hget(3);
                    n45 = at<int32_t>(fr + 64);
                    if (n44 == 0)
                    {
                        w1 = w6;
                        w2 = w7;
                        x1 = x160;
                        x2 = x161;
                        x3 = x162;
                        x4 = x163;
                    }
                    else
                    {
                        n46 = at<int32_t>(fr + 68);
                        q6 = p1->q_0040;
                        p1->i32_0000 = n45;
                        p1->i32_0004 = n46;
                        at<q128>(fr + 16) = q6;
                        w1 = q6.hi;
                        w2 = w7;
                        x1 = x160;
                        x2 = x161;
                        x3 = x162;
                        x4 = x163;
                        n5 = 1;
                    }
L_112b84c:;
                }
L_112b850:;
                if (n20 - 1 == 0)
                    break;
                n3 += 2;
                n20 -= 1;
            }
        }
    }
L_112b85c:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n5;
}

// CheckCollisionInsideOfSurfaceXZ (0x112c780)
int32_t CheckCollisionInsideOfSurfaceXZ(int32_t n1, int32_t n2, gptr<S5396> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(35);
    float x6 = vu.get(39);
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, n4{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{};
    int32_t n3{}, n5{}, n6{};
    at<int32_t>(fr + 88) = n1;
    p2 = slot::GetLayoutClass(n2, fr, x7, nd, 0x112c7ccu);
    if (at<int8_t>(p2 + 440) == 0 || at<int8_t>(p2 + 443) == 0)
        n3 = 0;
    else
    {
        p3 = at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8);
        if (at<int32_t>(p3 + 16) > 0)
        {
            n4 = 0;
            for (;;)
            {
                x8 = fin(x6);
                vu.hset(2, w1);
                vu.set(35, x5);
                p4 = slot::getLayoutClassCollisionIndepSurfBoundary(p2, 0, n4, fr, xd, nd, 0x112c83cu);
                x9 = vu.get(35);
                x10 = fin(at<float>(p4 + 12));
                x1 = at<float>(p4 + 4);
                x2 = at<float>(p4 + 8);
                x3 = at<float>(p4 + 12);
                x11 = vusub(fin(at<float>(p4)), fin(p1->f32_0000));
                x12 = vusub(fin(x2), fin(p1->f32_0008));
                x4 = vusub(fin(x3), fin(p1->f32_000c));
                x13 = vumul(x12, x12);
                w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x4)) << 32;
                x7 = x10 * x10;
                if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x11, x11), x13)) | 0))) < x7)
                {
                    at<int32_t>(fr + 4) = n4 | 0x80000000u;
                    at<int32_t>(fr) = n2;
                    vu.hset(2, w1);
                    GetCollisionDBVertexPoint(fr + 16, fr, fr);
                    x14 = fin(vu.get(35));
                    x15 = vu.get(41);
                    x16 = vu.get(42);
                    x17 = vu.get(43);
                    p5 = at<int32_t>(fr + 20);
                    p6 = at<int32_t>(fr + 16);
                    x18 = at<float>(p5 + 4);
                    x19 = at<float>(p5 + 8);
                    x20 = at<float>(p5 + 12);
                    x21 = at<float>(p6 + 4);
                    x22 = at<float>(p6 + 8);
                    p7 = fr + 32;
                    at<float>(p7) = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                    at<float>(p7 + 4) = vusub(fin(x18), fin(x21));
                    at<float>(p7 + 8) = vusub(fin(x19), fin(x22));
                    at<float>(p7 + 12) = x20;
                    p8 = at<int32_t>(fr + 24);
                    p9 = at<int32_t>(fr + 16);
                    x23 = at<float>(p8 + 4);
                    x24 = at<float>(p8 + 8);
                    x25 = at<float>(p8 + 12);
                    x26 = at<float>(p9 + 4);
                    x27 = at<float>(p9 + 8);
                    p10 = fr + 48;
                    at<float>(p10) = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
                    at<float>(p10 + 4) = vusub(fin(x23), fin(x26));
                    at<float>(p10 + 8) = vusub(fin(x24), fin(x27));
                    at<float>(p10 + 12) = x25;
                    p11 = at<int32_t>(fr + 16);
                    x28 = p1->f32_0004;
                    x29 = p1->f32_0008;
                    x30 = p1->f32_000c;
                    x31 = at<float>(p11 + 4);
                    x32 = at<float>(p11 + 8);
                    p12 = fr + 64;
                    at<float>(p12) = vusub(fin(p1->f32_0000), fin(at<float>(p11)));
                    at<float>(p12 + 4) = vusub(fin(x28), fin(x31));
                    at<float>(p12 + 8) = vusub(fin(x29), fin(x32));
                    at<float>(p12 + 12) = x30;
                    at<float>(fr + 68) = 0.0f;
                    at<float>(fr + 52) = 0.0f;
                    at<float>(fr + 36) = 0.0f;
                    p13 = fr + 32;
                    x33 = fin(at<float>(p13));
                    x1 = at<float>(p13 + 4);
                    x34 = fin(x1);
                    x2 = at<float>(p13 + 8);
                    x35 = fin(x2);
                    x3 = at<float>(p13 + 12);
                    p14 = fr + 48;
                    x36 = fin(at<float>(p14));
                    x37 = fin(at<float>(p14 + 4));
                    x38 = fin(at<float>(p14 + 8));
                    p15 = fr + 64;
                    x39 = fin(at<float>(p15));
                    x40 = fin(at<float>(p15 + 4));
                    x41 = fin(at<float>(p15 + 8));
                    x4 = at<float>(p15 + 12);
                    x42 = vusub(vumul(x34, x38), vumul(x37, x35));
                    x43 = vusub(vumul(x35, x36), vumul(x38, x33));
                    x44 = vusub(vumul(x33, x37), vumul(x36, x34));
                    x9 = vusub(x14, x14);
                    x45 = vusub(vumul(x43, x38), vumul(x37, x44));
                    x46 = vusub(vumul(x44, x36), vumul(x38, x42));
                    x47 = vusub(vumul(x42, x37), vumul(x36, x43));
                    x48 = vusub(x8, x8);
                    x49 = vuadd(0.0f, 1.0f);
                    x50 = vuadd(0.0f, 1.0f);
                    x7 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x45, x39)), vumul(x49, vumul(x46, x40))), vumul(x49, vumul(x47, x41)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x45, x33)), vumul(x50, vumul(x46, x34))), vumul(x50, vumul(x47, x35)))) | 0))));
                    x51 = vusub(vumul(x43, x35), vumul(x34, x44));
                    x52 = vusub(vumul(x44, x33), vumul(x35, x42));
                    x53 = vusub(vumul(x42, x34), vumul(x33, x43));
                    x6 = vusub(x48, x48);
                    x54 = vuadd(0.0f, 1.0f);
                    x55 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x17)) << 32;
                    x56 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x51, x39)), vumul(x54, vumul(x52, x40))), vumul(x54, vumul(x53, x41)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x51, x36)), vumul(x55, vumul(x52, x37))), vumul(x55, vumul(x53, x38)))) | 0))));
                    at<float>(fr + 80) = x7;
                    at<float>(fr + 84) = x56;
                    if (-2e-05f < x7)
                    {
                        if (-2e-05f >= x56)
                        {
                            n5 = at<int32_t>(p3 + 16);
                            x5 = x9;
                            goto L_112c9dc;
                        }
                        x7 = x7 + x56 - 1.0f;
                        if (x7 >= 2e-05f)
                        {
                            n5 = at<int32_t>(p3 + 16);
                            x5 = x9;
                            goto L_112c9dc;
                        }
                        break;
                    }
                }
                n5 = at<int32_t>(p3 + 16);
                x5 = x9;
L_112c9dc:;
                if ((int32_t)(n4 + 1) >= n5)
                    goto L_112c9ec;
                n4 += 1;
            }
            vu.hset(2, w1);
            n6 = slot::GetCollisionDBAttributeAdr(fr, fr, x7, nd, 0x112c9c0u);
            at<uint64_t>(at<int32_t>(fr + 88)) = at<uint64_t>(n6);
            x5 = x9;
            n3 = 1;
            goto L_112c9f0;
        }
L_112c9ec:;
        n3 = 0;
    }
L_112c9f0:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(35, x5);
    vu.set(39, x6);
    vu.hset(2, w1);
    r_f0 = x7;
    return n3;
}

// ClipCollisionDirectCallBackObjAryDoubleSide (0x112f850)
int32_t ClipCollisionDirectCallBackObjAryDoubleSide(gptr<S5381> p1, int32_t n1, gptr<S1105> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(108);
    float x2 = vu.get(109);
    float x3 = vu.get(110);
    float x4 = vu.get(111);
    const uint32_t fr = sp - 624;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n17{}, n15{}, n14{}, n16{}, n12{}, n13{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n39{}, p14{}, p15{}, p16{}, p17{}, n47{}, p18{}, p19{}, p20{}, p21{}, p22{}, n65{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, n82{}, p31{}, p32{}, p33{}, p34{}, n94{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x65{}, x63{}, x64{}, x67{}, x60{}, x62{}, x66{}, x61{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, xd{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{};
    uint64_t w2{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{};
    at<int32_t>(fr + 416) = n1;
    n7 = at<int32_t>(fr + 416);
    at<int32_t>(fr + 420) = n2;
    at<int32_t>(fr + 424) = n3;
    at<int32_t>(fr + 428) = n4;
    at<int32_t>(fr + 432) = n5;
    at<int32_t>(fr + 436) = n6;
    at<int32_t>(fr + 440) = 0;
    slot::GetArbitraryDirectionInverseMatrix(fr + 64, fr, n7, p2, fr, x5, nd, 0x112f8c4u);
    x6 = fin(x5);
    x7 = vu.get(20);
    x8 = vu.get(21);
    x9 = vu.get(22);
    x10 = vu.get(23);
    x11 = vu.get(24);
    x12 = vu.get(25);
    x13 = vu.get(26);
    x14 = vu.get(27);
    x15 = vu.get(28);
    x16 = vu.get(29);
    x17 = vu.get(30);
    x18 = vu.get(31);
    x19 = vu.get(32);
    x20 = vu.get(33);
    x21 = vu.get(34);
    x22 = vu.get(35);
    x23 = vu.get(40);
    x24 = vu.get(41);
    x25 = vu.get(42);
    x26 = vu.get(43);
    x27 = vu.get(56);
    x28 = vu.get(57);
    x29 = vu.get(58);
    x30 = vu.get(59);
    x31 = vu.get(60);
    x32 = vu.get(61);
    x33 = vu.get(62);
    x34 = vu.get(63);
    x35 = vu.get(64);
    x36 = vu.get(65);
    x37 = vu.get(66);
    x38 = vu.get(67);
    x39 = vu.get(68);
    x40 = vu.get(69);
    x41 = vu.get(70);
    x42 = vu.get(71);
    x43 = vu.get(96);
    x44 = vu.get(97);
    x45 = vu.get(98);
    x46 = vu.get(99);
    x47 = vu.get(100);
    x48 = vu.get(101);
    x49 = vu.get(102);
    x50 = vu.get(103);
    x51 = vu.get(104);
    x52 = vu.get(105);
    x53 = vu.get(106);
    x54 = vu.get(107);
    x55 = vu.get(128);
    x56 = vu.get(129);
    x57 = vu.get(130);
    x58 = vu.get(131);
    w2 = vu.hget(2);
    if (x6 < 0.0f)
    {
        n8 = 0;
        x59 = 0.0f;
    }
    else
    {
        q1 = p2->q_0000;
        at<q128>(fr + 128) = q1;
        w2 = q1.hi;
        x59 = 0.0f;
        for (;;)
        {
            tick(32);
            at<int32_t>(fr + 424) = at<int32_t>(fr + 424) - 1;
            n9 = at<int32_t>(fr + 432);
            if (at<int32_t>(fr + 424) == -1)
                break;
            p3 = at<int32_t>(fr + 420);
            if (n9 != 0)
            {
                n10 = at<int32_t>(sp + 16);
                n11 = at<int32_t>(p3);
                vu.set(20, x7);
                vu.set(21, x8);
                vu.set(22, x9);
                vu.set(23, x10);
                vu.set(24, x11);
                vu.set(25, x12);
                vu.set(26, x13);
                vu.set(27, x14);
                vu.set(28, x15);
                vu.set(29, x16);
                vu.set(30, x17);
                vu.set(31, x18);
                vu.set(32, x19);
                vu.set(33, x20);
                vu.set(34, x21);
                vu.set(35, x22);
                vu.set(40, x23);
                vu.set(41, x24);
                vu.set(42, x25);
                vu.set(43, x26);
                vu.set(56, x27);
                vu.set(57, x28);
                vu.set(58, x29);
                vu.set(59, x30);
                vu.set(60, x31);
                vu.set(61, x32);
                vu.set(62, x33);
                vu.set(63, x34);
                vu.set(64, x35);
                vu.set(65, x36);
                vu.set(66, x37);
                vu.set(67, x38);
                vu.set(68, x39);
                vu.set(69, x40);
                vu.set(70, x41);
                vu.set(71, x42);
                vu.set(96, x43);
                vu.set(97, x44);
                vu.set(98, x45);
                vu.set(99, x46);
                vu.set(100, x47);
                vu.set(101, x48);
                vu.set(102, x49);
                vu.set(103, x50);
                vu.set(104, x51);
                vu.set(105, x52);
                vu.set(106, x53);
                vu.set(107, x54);
                vu.set(108, x1);
                vu.set(109, x2);
                vu.set(110, x3);
                vu.set(111, x4);
                vu.set(128, x55);
                vu.set(129, x56);
                vu.set(130, x57);
                vu.set(131, x58);
                vu.hset(2, w2);
                vu.hset(3, w1);
                n18 = slot::dyn(n9, n11, n10, n12, n13, n14, n15, n16, n17, x60, x61, x62, x63, x64, x65, x66, x67, fr, x59, 0x112f8fcu);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                x7 = vu.get(20);
                x8 = vu.get(21);
                x9 = vu.get(22);
                x10 = vu.get(23);
                x11 = vu.get(24);
                x12 = vu.get(25);
                x13 = vu.get(26);
                x14 = vu.get(27);
                x15 = vu.get(28);
                x16 = vu.get(29);
                x17 = vu.get(30);
                x18 = vu.get(31);
                x19 = vu.get(32);
                x20 = vu.get(33);
                x21 = vu.get(34);
                x22 = vu.get(35);
                x23 = vu.get(40);
                x24 = vu.get(41);
                x25 = vu.get(42);
                x26 = vu.get(43);
                x27 = vu.get(56);
                x28 = vu.get(57);
                x29 = vu.get(58);
                x30 = vu.get(59);
                x31 = vu.get(60);
                x32 = vu.get(61);
                x33 = vu.get(62);
                x34 = vu.get(63);
                x35 = vu.get(64);
                x36 = vu.get(65);
                x37 = vu.get(66);
                x38 = vu.get(67);
                x39 = vu.get(68);
                x40 = vu.get(69);
                x41 = vu.get(70);
                x42 = vu.get(71);
                x43 = vu.get(96);
                x44 = vu.get(97);
                x45 = vu.get(98);
                x46 = vu.get(99);
                x47 = vu.get(100);
                x48 = vu.get(101);
                x49 = vu.get(102);
                x50 = vu.get(103);
                x51 = vu.get(104);
                x52 = vu.get(105);
                x53 = vu.get(106);
                x54 = vu.get(107);
                x1 = vu.get(108);
                x2 = vu.get(109);
                x3 = vu.get(110);
                x4 = vu.get(111);
                x55 = vu.get(128);
                x56 = vu.get(129);
                x57 = vu.get(130);
                x58 = vu.get(131);
                if (n18 == 0)
                {
                    n19 = at<int32_t>(fr + 420);
                    goto L_113042c;
                }
            }
            n20 = at<int32_t>(at<int32_t>(fr + 420));
            at<int32_t>(fr + 444) = n20;
            vu.hset(2, w2);
            vu.hset(3, w1);
            p4 = slot::GetLayoutClass(n20, fr, x59, nd, 0x112f924u);
            at<int32_t>(fr + 448) = p4;
            p5 = at<int32_t>(fr + 448);
            if (at<int8_t>(p4 + 440) != 0)
            {
                if (at<int8_t>(p5 + 443) == 0)
                {
                    n21 = 0;
                    goto L_1130414;
                }
                p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
                at<int32_t>(fr + 452) = p6;
                x68 = fin(at<float>(p6 + 44));
                x69 = at<float>(p5 + 144);
                x70 = fin(x69);
                if (x68 == 0.0f)
                    x59 = 0.0f;
                else
                {
                    x71 = x68 * x70;
                    p7 = at<int32_t>(p5 + 308);
                    x19 = at<float>(p7);
                    x20 = at<float>(p7 + 4);
                    x21 = at<float>(p7 + 8);
                    x22 = at<float>(p7 + 12);
                    x27 = at<float>(fr + 64);
                    x28 = at<float>(fr + 68);
                    x29 = at<float>(fr + 72);
                    x30 = at<float>(fr + 76);
                    x31 = at<float>(fr + 80);
                    x32 = at<float>(fr + 84);
                    x33 = at<float>(fr + 88);
                    x34 = at<float>(fr + 92);
                    x35 = at<float>(fr + 96);
                    x36 = at<float>(fr + 100);
                    x37 = at<float>(fr + 104);
                    x38 = at<float>(fr + 108);
                    x39 = at<float>(fr + 112);
                    x40 = at<float>(fr + 116);
                    x41 = at<float>(fr + 120);
                    x42 = at<float>(fr + 124);
                    x55 = vx::add(vx::add(vx::mul(x27, x19), vx::mul(x31, x20)), vx::mul(x35, x21));
                    x56 = vx::add(vx::add(vx::mul(x28, x19), vx::mul(x32, x20)), vx::mul(x36, x21));
                    x57 = vx::add(vx::add(vx::mul(x29, x19), vx::mul(x33, x20)), vx::mul(x37, x21));
                    x58 = vx::add(vx::add(vx::mul(x30, x19), vx::mul(x34, x20)), vx::mul(x38, x21));
                    x23 = vx::add(x55, vx::mul(x39, x22));
                    x24 = vx::add(x56, vx::mul(x40, x22));
                    x25 = vx::add(x57, vx::mul(x41, x22));
                    x26 = vx::add(x58, vx::mul(x42, x22));
                    at<float>(fr + 144) = x23;
                    at<float>(fr + 148) = x24;
                    at<float>(fr + 152) = x25;
                    at<float>(fr + 156) = x26;
                    x72 = fin(at<float>(fr + 144));
                    x73 = fin(at<float>(fr + 148));
                    x59 = x73 * x73;
                    if (x72 * x72 + x59 >= x71 * x71)
                        n22 = 0;
                    else
                    {
                        x59 = -x71;
                        x74 = fin(at<float>(fr + 152));
                        if (x59 >= x74)
                            n22 = 0;
                        else
                        {
                            x59 = x6 + x71;
                            n22 = x74 < x59 ? 1 : 0;
                        }
                    }
                    if (n22 == 0)
                    {
                        n21 = 0;
                        goto L_1130414;
                    }
                }
                q2 = at<q128>(fr + 128);
                p8 = at<int32_t>(at<int32_t>(fr + 448) + 372);
                at<int32_t>(fr + 476) = 0;
                at<int32_t>(fr + 480) = 0;
                n23 = at<int32_t>(p8 + 36);
                at<int32_t>(fr + 460) = p8 + 40;
                at<int32_t>(fr + 456) = n23;
                n24 = at<int32_t>(at<int32_t>(fr + 452) + 8);
                at<int32_t>(fr + 464) = at<int32_t>(at<int32_t>(fr + 448) + 344);
                p9 = at<int32_t>(fr + 448);
                at<int32_t>(fr + 468) = at<int32_t>(at<int32_t>(fr + 448) + 348);
                p10 = at<int32_t>(fr + 452);
                n25 = at<int32_t>(p9 + 356);
                at<q128>(fr + 160) = q2;
                at<int32_t>(fr + 472) = n25;
                n26 = at<int32_t>(p10 + 4);
                if (n26 <= 0)
                {
                    n27 = at<int32_t>(fr + 480);
                    w1 = q2.hi;
                }
                else
                {
                    p11 = n24;
                    w1 = q2.hi;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p11 + 4) == 0)
                            n28 = at<int32_t>(fr + 476);
                        else
                        {
                            n29 = at<int32_t>(p11 + 16);
                            at<int32_t>(fr + 484) = 0;
                            if (n29 != 0)
                            {
                                p12 = at<int32_t>(fr + 468);
                                x60 = fin(at<float>(p11 + 28)) * x70;
                                x75 = at<float>(p11 + 32);
                                x76 = at<float>(p11 + 36);
                                x77 = at<float>(p11 + 40);
                                x78 = at<float>(p11 + 44);
                                x79 = at<float>(p12 + 4);
                                x80 = at<float>(p12 + 8);
                                x81 = at<float>(p12 + 12);
                                x82 = at<float>(p12 + 20);
                                x83 = at<float>(p12 + 24);
                                x84 = at<float>(p12 + 28);
                                x85 = at<float>(p12 + 36);
                                x86 = at<float>(p12 + 40);
                                x87 = at<float>(p12 + 44);
                                x88 = at<float>(p12 + 52);
                                x89 = at<float>(p12 + 56);
                                x90 = at<float>(p12 + 60);
                                at<float>(fr + 176) = vx::add(vx::add(vx::add(vx::mul(at<float>(p12), x75), vx::mul(at<float>(p12 + 16), x76)), vx::mul(at<float>(p12 + 32), x77)), vx::mul(at<float>(p12 + 48), x78));
                                at<float>(fr + 180) = vx::add(vx::add(vx::add(vx::mul(x79, x75), vx::mul(x82, x76)), vx::mul(x85, x77)), vx::mul(x88, x78));
                                at<float>(fr + 184) = vx::add(vx::add(vx::add(vx::mul(x80, x75), vx::mul(x83, x76)), vx::mul(x86, x77)), vx::mul(x89, x78));
                                at<float>(fr + 188) = vx::add(vx::add(vx::add(vx::mul(x81, x75), vx::mul(x84, x76)), vx::mul(x87, x77)), vx::mul(x90, x78));
                                x19 = at<float>(fr + 176);
                                x20 = at<float>(fr + 180);
                                x21 = at<float>(fr + 184);
                                x22 = at<float>(fr + 188);
                                p13 = fr + 64;
                                x27 = at<float>(p13);
                                x28 = at<float>(p13 + 4);
                                x29 = at<float>(p13 + 8);
                                x30 = at<float>(p13 + 12);
                                x31 = at<float>(fr + 64 + 16);
                                x32 = at<float>(fr + 64 + 20);
                                x33 = at<float>(fr + 64 + 24);
                                x34 = at<float>(fr + 64 + 28);
                                x35 = at<float>(fr + 64 + 32);
                                x36 = at<float>(fr + 64 + 36);
                                x37 = at<float>(fr + 64 + 40);
                                x38 = at<float>(fr + 64 + 44);
                                x39 = at<float>(fr + 64 + 48);
                                x40 = at<float>(fr + 64 + 52);
                                x41 = at<float>(fr + 64 + 56);
                                x42 = at<float>(fr + 64 + 60);
                                x55 = vx::add(vx::add(vx::mul(x27, x19), vx::mul(x31, x20)), vx::mul(x35, x21));
                                x56 = vx::add(vx::add(vx::mul(x28, x19), vx::mul(x32, x20)), vx::mul(x36, x21));
                                x57 = vx::add(vx::add(vx::mul(x29, x19), vx::mul(x33, x20)), vx::mul(x37, x21));
                                x58 = vx::add(vx::add(vx::mul(x30, x19), vx::mul(x34, x20)), vx::mul(x38, x21));
                                x23 = vx::add(x55, vx::mul(x39, x22));
                                x24 = vx::add(x56, vx::mul(x40, x22));
                                x25 = vx::add(x57, vx::mul(x41, x22));
                                x26 = vx::add(x58, vx::mul(x42, x22));
                                at<float>(fr + 192) = x23;
                                at<float>(fr + 196) = x24;
                                at<float>(fr + 200) = x25;
                                at<float>(fr + 204) = x26;
                                x91 = fin(at<float>(fr + 192));
                                x92 = fin(at<float>(fr + 196));
                                x59 = x92 * x92;
                                if (x91 * x91 + x59 >= x60 * x60)
                                    n30 = 0;
                                else
                                {
                                    x59 = -x60;
                                    x93 = fin(at<float>(fr + 200));
                                    if (x59 >= x93)
                                        n30 = 0;
                                    else
                                    {
                                        x59 = x6 + x60;
                                        n30 = x93 < x59 ? 1 : 0;
                                    }
                                }
                                n31 = at<int32_t>(fr + 436);
                                if (n30 != 0)
                                {
                                    n32 = at<int32_t>(sp + 16);
                                    if (n31 != 0)
                                    {
                                        n33 = at<int32_t>(fr + 436);
                                        vu.set(20, x7);
                                        vu.set(21, x8);
                                        vu.set(22, x9);
                                        vu.set(23, x10);
                                        vu.set(24, x11);
                                        vu.set(25, x12);
                                        vu.set(26, x13);
                                        vu.set(27, x14);
                                        vu.set(28, x15);
                                        vu.set(29, x16);
                                        vu.set(30, x17);
                                        vu.set(31, x18);
                                        vu.set(32, x19);
                                        vu.set(33, x20);
                                        vu.set(34, x21);
                                        vu.set(35, x22);
                                        vu.set(40, x23);
                                        vu.set(41, x24);
                                        vu.set(42, x25);
                                        vu.set(43, x26);
                                        vu.set(56, x27);
                                        vu.set(57, x28);
                                        vu.set(58, x29);
                                        vu.set(59, x30);
                                        vu.set(60, x31);
                                        vu.set(61, x32);
                                        vu.set(62, x33);
                                        vu.set(63, x34);
                                        vu.set(64, x35);
                                        vu.set(65, x36);
                                        vu.set(66, x37);
                                        vu.set(67, x38);
                                        vu.set(68, x39);
                                        vu.set(69, x40);
                                        vu.set(70, x41);
                                        vu.set(71, x42);
                                        vu.set(96, x43);
                                        vu.set(97, x44);
                                        vu.set(98, x45);
                                        vu.set(99, x46);
                                        vu.set(100, x47);
                                        vu.set(101, x48);
                                        vu.set(102, x49);
                                        vu.set(103, x50);
                                        vu.set(104, x51);
                                        vu.set(105, x52);
                                        vu.set(106, x53);
                                        vu.set(107, x54);
                                        vu.set(108, x1);
                                        vu.set(109, x2);
                                        vu.set(110, x3);
                                        vu.set(111, x4);
                                        vu.set(128, x55);
                                        vu.set(129, x56);
                                        vu.set(130, x57);
                                        vu.set(131, x58);
                                        vu.hset(2, w2);
                                        vu.hset(3, w1);
                                        n34 = slot::dyn(n33, fr + 176, fr, fr + 64, n32, n14, n15, n16, n17, x60, x61, x62, x63, x64, x65, x66, x67, fr, x59, 0x112fb34u);
                                        w2 = vu.hget(2);
                                        w1 = vu.hget(3);
                                        x7 = vu.get(20);
                                        x8 = vu.get(21);
                                        x9 = vu.get(22);
                                        x10 = vu.get(23);
                                        x11 = vu.get(24);
                                        x12 = vu.get(25);
                                        x13 = vu.get(26);
                                        x14 = vu.get(27);
                                        x15 = vu.get(28);
                                        x16 = vu.get(29);
                                        x17 = vu.get(30);
                                        x18 = vu.get(31);
                                        x19 = vu.get(32);
                                        x20 = vu.get(33);
                                        x21 = vu.get(34);
                                        x22 = vu.get(35);
                                        x23 = vu.get(40);
                                        x24 = vu.get(41);
                                        x25 = vu.get(42);
                                        x26 = vu.get(43);
                                        x27 = vu.get(56);
                                        x28 = vu.get(57);
                                        x29 = vu.get(58);
                                        x30 = vu.get(59);
                                        x31 = vu.get(60);
                                        x32 = vu.get(61);
                                        x33 = vu.get(62);
                                        x34 = vu.get(63);
                                        x35 = vu.get(64);
                                        x36 = vu.get(65);
                                        x37 = vu.get(66);
                                        x38 = vu.get(67);
                                        x39 = vu.get(68);
                                        x40 = vu.get(69);
                                        x41 = vu.get(70);
                                        x42 = vu.get(71);
                                        x43 = vu.get(96);
                                        x44 = vu.get(97);
                                        x45 = vu.get(98);
                                        x46 = vu.get(99);
                                        x47 = vu.get(100);
                                        x48 = vu.get(101);
                                        x49 = vu.get(102);
                                        x50 = vu.get(103);
                                        x51 = vu.get(104);
                                        x52 = vu.get(105);
                                        x53 = vu.get(106);
                                        x54 = vu.get(107);
                                        x1 = vu.get(108);
                                        x2 = vu.get(109);
                                        x3 = vu.get(110);
                                        x4 = vu.get(111);
                                        x55 = vu.get(128);
                                        x56 = vu.get(129);
                                        x57 = vu.get(130);
                                        x58 = vu.get(131);
                                        if (n34 == 0)
                                        {
                                            n35 = at<int32_t>(p11 + 80);
                                            goto L_112ff40;
                                        }
                                    }
                                    if (at<int32_t>(at<int32_t>(fr + 452) + 28) == 0)
                                    {
                                        n36 = at<int32_t>(fr + 444);
                                        vu.hset(2, w2);
                                        vu.hset(3, w1);
                                        n37 = slot::GetLayoutClass(n36, fr, x59, nd, 0x112fda4u);
                                        q3 = at<q128>(fr + 160);
                                        at<q128>(fr + 208) = q3;
                                        if (at<int32_t>(p11 + 16) <= 0)
                                        {
                                            n38 = 0;
                                            w2 = q3.hi;
                                        }
                                        else
                                        {
                                            n39 = 0;
                                            w2 = q3.hi;
                                            n40 = at<int32_t>(fr + 476);
                                            n41 = 0;
                                            for (;;)
                                            {
                                                tick(32);
                                                vu.hset(2, w2);
                                                vu.hset(3, w1);
                                                p14 = slot::getLayoutClassCollisionIndepSurfBoundary(n37, n40, n39, fr, xd, nd, 0x112fdd4u);
                                                q4 = at<q128>(p14);
                                                at<q128>(fr + 224) = q4;
                                                at<float>(fr + 236) = 1.0f;
                                                x94 = at<float>(p14 + 12);
                                                x95 = fin(x94);
                                                p15 = fr + 224;
                                                x19 = at<float>(p15);
                                                x20 = at<float>(p15 + 4);
                                                x21 = at<float>(p15 + 8);
                                                x22 = at<float>(p15 + 12);
                                                p16 = fr + 64;
                                                x27 = at<float>(p16);
                                                x28 = at<float>(p16 + 4);
                                                x29 = at<float>(p16 + 8);
                                                x30 = at<float>(p16 + 12);
                                                x31 = at<float>(fr + 64 + 16);
                                                x32 = at<float>(fr + 64 + 20);
                                                x33 = at<float>(fr + 64 + 24);
                                                x34 = at<float>(fr + 64 + 28);
                                                x35 = at<float>(fr + 64 + 32);
                                                x36 = at<float>(fr + 64 + 36);
                                                x37 = at<float>(fr + 64 + 40);
                                                x38 = at<float>(fr + 64 + 44);
                                                x39 = at<float>(fr + 64 + 48);
                                                x40 = at<float>(fr + 64 + 52);
                                                x41 = at<float>(fr + 64 + 56);
                                                x42 = at<float>(fr + 64 + 60);
                                                x55 = vx::add(vx::add(vx::mul(x27, x19), vx::mul(x31, x20)), vx::mul(x35, x21));
                                                x56 = vx::add(vx::add(vx::mul(x28, x19), vx::mul(x32, x20)), vx::mul(x36, x21));
                                                x57 = vx::add(vx::add(vx::mul(x29, x19), vx::mul(x33, x20)), vx::mul(x37, x21));
                                                x58 = vx::add(vx::add(vx::mul(x30, x19), vx::mul(x34, x20)), vx::mul(x38, x21));
                                                x23 = vx::add(x55, vx::mul(x39, x22));
                                                x24 = vx::add(x56, vx::mul(x40, x22));
                                                x25 = vx::add(x57, vx::mul(x41, x22));
                                                x26 = vx::add(x58, vx::mul(x42, x22));
                                                p17 = fr + 240;
                                                at<float>(p17) = x23;
                                                at<float>(p17 + 4) = x24;
                                                at<float>(p17 + 8) = x25;
                                                at<float>(p17 + 12) = x26;
                                                x96 = fin(at<float>(fr + 240));
                                                x97 = fin(at<float>(fr + 244));
                                                x59 = x97 * x97;
                                                if (x96 * x96 + x59 >= x95 * x95)
                                                    n42 = 0;
                                                else
                                                {
                                                    x59 = -x94;
                                                    x98 = fin(at<float>(fr + 248));
                                                    if (fin(x59) >= x98)
                                                        n42 = 0;
                                                    else
                                                    {
                                                        x59 = x6 + x95;
                                                        n42 = x98 < x59 ? 1 : 0;
                                                    }
                                                }
                                                n43 = at<int32_t>(sp);
                                                if (n42 == 0)
                                                    w1 = q4.hi;
                                                else
                                                {
                                                    n44 = at<int32_t>(sp + 16);
                                                    if (n43 == 0)
                                                        w1 = q4.hi;
                                                    else
                                                    {
                                                        vu.set(20, x7);
                                                        vu.set(21, x8);
                                                        vu.set(22, x9);
                                                        vu.set(23, x10);
                                                        vu.set(24, x11);
                                                        vu.set(25, x12);
                                                        vu.set(26, x13);
                                                        vu.set(27, x14);
                                                        vu.set(28, x15);
                                                        vu.set(29, x16);
                                                        vu.set(30, x17);
                                                        vu.set(31, x18);
                                                        vu.set(32, x19);
                                                        vu.set(33, x20);
                                                        vu.set(34, x21);
                                                        vu.set(35, x22);
                                                        vu.set(40, x23);
                                                        vu.set(41, x24);
                                                        vu.set(42, x25);
                                                        vu.set(43, x26);
                                                        vu.set(56, x27);
                                                        vu.set(57, x28);
                                                        vu.set(58, x29);
                                                        vu.set(59, x30);
                                                        vu.set(60, x31);
                                                        vu.set(61, x32);
                                                        vu.set(62, x33);
                                                        vu.set(63, x34);
                                                        vu.set(64, x35);
                                                        vu.set(65, x36);
                                                        vu.set(66, x37);
                                                        vu.set(67, x38);
                                                        vu.set(68, x39);
                                                        vu.set(69, x40);
                                                        vu.set(70, x41);
                                                        vu.set(71, x42);
                                                        vu.set(96, x43);
                                                        vu.set(97, x44);
                                                        vu.set(98, x45);
                                                        vu.set(99, x46);
                                                        vu.set(100, x47);
                                                        vu.set(101, x48);
                                                        vu.set(102, x49);
                                                        vu.set(103, x50);
                                                        vu.set(104, x51);
                                                        vu.set(105, x52);
                                                        vu.set(106, x53);
                                                        vu.set(107, x54);
                                                        vu.set(108, x1);
                                                        vu.set(109, x2);
                                                        vu.set(110, x3);
                                                        vu.set(111, x4);
                                                        vu.set(128, x55);
                                                        vu.set(129, x56);
                                                        vu.set(130, x57);
                                                        vu.set(131, x58);
                                                        vu.hset(3, q4.hi);
                                                        n45 = slot::dyn(n43, fr + 224, fr + 64, n44, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x59, 0x112fe78u);
                                                        w2 = vu.hget(2);
                                                        w1 = vu.hget(3);
                                                        x7 = vu.get(20);
                                                        x8 = vu.get(21);
                                                        x9 = vu.get(22);
                                                        x10 = vu.get(23);
                                                        x11 = vu.get(24);
                                                        x12 = vu.get(25);
                                                        x13 = vu.get(26);
                                                        x14 = vu.get(27);
                                                        x15 = vu.get(28);
                                                        x16 = vu.get(29);
                                                        x17 = vu.get(30);
                                                        x18 = vu.get(31);
                                                        x19 = vu.get(32);
                                                        x20 = vu.get(33);
                                                        x21 = vu.get(34);
                                                        x22 = vu.get(35);
                                                        x23 = vu.get(40);
                                                        x24 = vu.get(41);
                                                        x25 = vu.get(42);
                                                        x26 = vu.get(43);
                                                        x27 = vu.get(56);
                                                        x28 = vu.get(57);
                                                        x29 = vu.get(58);
                                                        x30 = vu.get(59);
                                                        x31 = vu.get(60);
                                                        x32 = vu.get(61);
                                                        x33 = vu.get(62);
                                                        x34 = vu.get(63);
                                                        x35 = vu.get(64);
                                                        x36 = vu.get(65);
                                                        x37 = vu.get(66);
                                                        x38 = vu.get(67);
                                                        x39 = vu.get(68);
                                                        x40 = vu.get(69);
                                                        x41 = vu.get(70);
                                                        x42 = vu.get(71);
                                                        x43 = vu.get(96);
                                                        x44 = vu.get(97);
                                                        x45 = vu.get(98);
                                                        x46 = vu.get(99);
                                                        x47 = vu.get(100);
                                                        x48 = vu.get(101);
                                                        x49 = vu.get(102);
                                                        x50 = vu.get(103);
                                                        x51 = vu.get(104);
                                                        x52 = vu.get(105);
                                                        x53 = vu.get(106);
                                                        x54 = vu.get(107);
                                                        x1 = vu.get(108);
                                                        x2 = vu.get(109);
                                                        x3 = vu.get(110);
                                                        x4 = vu.get(111);
                                                        x55 = vu.get(128);
                                                        x56 = vu.get(129);
                                                        x57 = vu.get(130);
                                                        x58 = vu.get(131);
                                                        if (n45 == 0)
                                                        {
                                                            n46 = at<int32_t>(p11 + 16);
                                                            n47 = n41;
                                                            goto L_112ff24;
                                                        }
                                                    }
                                                    n48 = at<int32_t>(fr + 476);
                                                    at<int32_t>(fr + 256) = at<int32_t>(fr + 444);
                                                    at<int32_t>(fr + 260) = n48 << 24 | n39 | 0x80000000u;
                                                    n49 = at<int32_t>(sp + 8);
                                                    n50 = at<int32_t>(sp + 16);
                                                    if (n49 != 0)
                                                    {
                                                        vu.set(20, x7);
                                                        vu.set(21, x8);
                                                        vu.set(22, x9);
                                                        vu.set(23, x10);
                                                        vu.set(24, x11);
                                                        vu.set(25, x12);
                                                        vu.set(26, x13);
                                                        vu.set(27, x14);
                                                        vu.set(28, x15);
                                                        vu.set(29, x16);
                                                        vu.set(30, x17);
                                                        vu.set(31, x18);
                                                        vu.set(32, x19);
                                                        vu.set(33, x20);
                                                        vu.set(34, x21);
                                                        vu.set(35, x22);
                                                        vu.set(40, x23);
                                                        vu.set(41, x24);
                                                        vu.set(42, x25);
                                                        vu.set(43, x26);
                                                        vu.set(56, x27);
                                                        vu.set(57, x28);
                                                        vu.set(58, x29);
                                                        vu.set(59, x30);
                                                        vu.set(60, x31);
                                                        vu.set(61, x32);
                                                        vu.set(62, x33);
                                                        vu.set(63, x34);
                                                        vu.set(64, x35);
                                                        vu.set(65, x36);
                                                        vu.set(66, x37);
                                                        vu.set(67, x38);
                                                        vu.set(68, x39);
                                                        vu.set(69, x40);
                                                        vu.set(70, x41);
                                                        vu.set(71, x42);
                                                        vu.set(96, x43);
                                                        vu.set(97, x44);
                                                        vu.set(98, x45);
                                                        vu.set(99, x46);
                                                        vu.set(100, x47);
                                                        vu.set(101, x48);
                                                        vu.set(102, x49);
                                                        vu.set(103, x50);
                                                        vu.set(104, x51);
                                                        vu.set(105, x52);
                                                        vu.set(106, x53);
                                                        vu.set(107, x54);
                                                        vu.set(108, x1);
                                                        vu.set(109, x2);
                                                        vu.set(110, x3);
                                                        vu.set(111, x4);
                                                        vu.set(128, x55);
                                                        vu.set(129, x56);
                                                        vu.set(130, x57);
                                                        vu.set(131, x58);
                                                        vu.hset(2, w2);
                                                        vu.hset(3, w1);
                                                        n51 = slot::dyn(n49, fr + 256, n50, n44, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x59, 0x112feb4u);
                                                        w2 = vu.hget(2);
                                                        w1 = vu.hget(3);
                                                        x7 = vu.get(20);
                                                        x8 = vu.get(21);
                                                        x9 = vu.get(22);
                                                        x10 = vu.get(23);
                                                        x11 = vu.get(24);
                                                        x12 = vu.get(25);
                                                        x13 = vu.get(26);
                                                        x14 = vu.get(27);
                                                        x15 = vu.get(28);
                                                        x16 = vu.get(29);
                                                        x17 = vu.get(30);
                                                        x18 = vu.get(31);
                                                        x19 = vu.get(32);
                                                        x20 = vu.get(33);
                                                        x21 = vu.get(34);
                                                        x22 = vu.get(35);
                                                        x23 = vu.get(40);
                                                        x24 = vu.get(41);
                                                        x25 = vu.get(42);
                                                        x26 = vu.get(43);
                                                        x27 = vu.get(56);
                                                        x28 = vu.get(57);
                                                        x29 = vu.get(58);
                                                        x30 = vu.get(59);
                                                        x31 = vu.get(60);
                                                        x32 = vu.get(61);
                                                        x33 = vu.get(62);
                                                        x34 = vu.get(63);
                                                        x35 = vu.get(64);
                                                        x36 = vu.get(65);
                                                        x37 = vu.get(66);
                                                        x38 = vu.get(67);
                                                        x39 = vu.get(68);
                                                        x40 = vu.get(69);
                                                        x41 = vu.get(70);
                                                        x42 = vu.get(71);
                                                        x43 = vu.get(96);
                                                        x44 = vu.get(97);
                                                        x45 = vu.get(98);
                                                        x46 = vu.get(99);
                                                        x47 = vu.get(100);
                                                        x48 = vu.get(101);
                                                        x49 = vu.get(102);
                                                        x50 = vu.get(103);
                                                        x51 = vu.get(104);
                                                        x52 = vu.get(105);
                                                        x53 = vu.get(106);
                                                        x54 = vu.get(107);
                                                        x1 = vu.get(108);
                                                        x2 = vu.get(109);
                                                        x3 = vu.get(110);
                                                        x4 = vu.get(111);
                                                        x55 = vu.get(128);
                                                        x56 = vu.get(129);
                                                        x57 = vu.get(130);
                                                        x58 = vu.get(131);
                                                        if (n51 == 0)
                                                        {
                                                            n46 = at<int32_t>(p11 + 16);
                                                            n47 = n41;
                                                            goto L_112ff24;
                                                        }
                                                    }
                                                    n52 = at<int32_t>(fr + 416);
                                                    if (at<int32_t>(fr + 428) != 2)
                                                    {
                                                        vu.hset(2, w2);
                                                        vu.hset(3, w1);
                                                        vu.set(20, x7);
                                                        vu.set(21, x8);
                                                        vu.set(22, x9);
                                                        vu.set(23, x10);
                                                        vu.set(24, x11);
                                                        vu.set(25, x12);
                                                        vu.set(26, x13);
                                                        vu.set(27, x14);
                                                        vu.set(28, x15);
                                                        vu.set(29, x16);
                                                        vu.set(30, x17);
                                                        vu.set(31, x18);
                                                        vu.set(32, x19);
                                                        vu.set(33, x20);
                                                        vu.set(34, x21);
                                                        vu.set(35, x22);
                                                        vu.set(40, x23);
                                                        vu.set(41, x24);
                                                        vu.set(42, x25);
                                                        vu.set(43, x26);
                                                        vu.set(56, x27);
                                                        vu.set(57, x28);
                                                        vu.set(58, x29);
                                                        vu.set(59, x30);
                                                        vu.set(60, x31);
                                                        vu.set(61, x32);
                                                        vu.set(62, x33);
                                                        vu.set(63, x34);
                                                        vu.set(64, x35);
                                                        vu.set(65, x36);
                                                        vu.set(66, x37);
                                                        vu.set(67, x38);
                                                        vu.set(68, x39);
                                                        vu.set(69, x40);
                                                        vu.set(70, x41);
                                                        vu.set(71, x42);
                                                        vu.set(128, x55);
                                                        vu.set(129, x56);
                                                        vu.set(130, x57);
                                                        vu.set(131, x58);
                                                        n53 = slot::ClipCollisionDB(p1, n52, fr + 208, fr + 256, fr, x59, nd, 0x112fedcu);
                                                        x7 = vu.get(20);
                                                        x8 = vu.get(21);
                                                        x9 = vu.get(22);
                                                        x10 = vu.get(23);
                                                        x11 = vu.get(24);
                                                        x12 = vu.get(25);
                                                        x13 = vu.get(26);
                                                        x14 = vu.get(27);
                                                        x15 = vu.get(28);
                                                        x16 = vu.get(29);
                                                        x17 = vu.get(30);
                                                        x18 = vu.get(31);
                                                        x19 = vu.get(32);
                                                        x20 = vu.get(33);
                                                        x21 = vu.get(34);
                                                        x22 = vu.get(35);
                                                        x23 = vu.get(40);
                                                        x24 = vu.get(41);
                                                        x25 = vu.get(42);
                                                        x26 = vu.get(43);
                                                        x27 = vu.get(56);
                                                        x28 = vu.get(57);
                                                        x29 = vu.get(58);
                                                        x30 = vu.get(59);
                                                        x31 = vu.get(60);
                                                        x32 = vu.get(61);
                                                        x33 = vu.get(62);
                                                        x34 = vu.get(63);
                                                        x35 = vu.get(64);
                                                        x36 = vu.get(65);
                                                        x37 = vu.get(66);
                                                        x38 = vu.get(67);
                                                        x39 = vu.get(68);
                                                        x40 = vu.get(69);
                                                        x41 = vu.get(70);
                                                        x42 = vu.get(71);
                                                        x55 = vu.get(128);
                                                        x56 = vu.get(129);
                                                        x57 = vu.get(130);
                                                        x58 = vu.get(131);
                                                        w2 = vu.hget(2);
                                                        w1 = vu.hget(3);
                                                        if (n53 != 0)
                                                        {
                                                            n54 = at<int32_t>(fr + 256);
                                                            goto L_112ff08;
                                                        }
                                                    }
                                                    n12 = at<int32_t>(fr + 416);
                                                    if (at<int32_t>(fr + 428) == 0)
                                                        goto L_112ff20;
                                                    vu.hset(2, w2);
                                                    vu.hset(3, w1);
                                                    vu.set(20, x7);
                                                    vu.set(21, x8);
                                                    vu.set(22, x9);
                                                    vu.set(23, x10);
                                                    vu.set(24, x11);
                                                    vu.set(25, x12);
                                                    vu.set(26, x13);
                                                    vu.set(27, x14);
                                                    vu.set(28, x15);
                                                    vu.set(29, x16);
                                                    vu.set(30, x17);
                                                    vu.set(31, x18);
                                                    vu.set(32, x19);
                                                    vu.set(33, x20);
                                                    vu.set(34, x21);
                                                    vu.set(35, x22);
                                                    vu.set(40, x23);
                                                    vu.set(41, x24);
                                                    vu.set(42, x25);
                                                    vu.set(43, x26);
                                                    vu.set(56, x27);
                                                    vu.set(57, x28);
                                                    vu.set(58, x29);
                                                    vu.set(59, x30);
                                                    vu.set(60, x31);
                                                    vu.set(61, x32);
                                                    vu.set(62, x33);
                                                    vu.set(63, x34);
                                                    vu.set(64, x35);
                                                    vu.set(65, x36);
                                                    vu.set(66, x37);
                                                    vu.set(67, x38);
                                                    vu.set(68, x39);
                                                    vu.set(69, x40);
                                                    vu.set(70, x41);
                                                    vu.set(71, x42);
                                                    vu.set(128, x55);
                                                    vu.set(129, x56);
                                                    vu.set(130, x57);
                                                    vu.set(131, x58);
                                                    n55 = slot::ClipCollisionDB(p1, fr + 208, n12, fr + 256, fr, x59, nd, 0x112ff00u);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    if (n55 == 0)
                                                        goto L_112ff20;
                                                    n54 = at<int32_t>(fr + 256);
L_112ff08:;
                                                    n56 = at<int32_t>(fr + 260);
                                                    q5 = p1->q_0040;
                                                    p1->i32_0000 = n54;
                                                    p1->i32_0004 = n56;
                                                    at<q128>(fr + 208) = q5;
                                                    w2 = q5.hi;
                                                    n41 = 1;
                                                }
L_112ff20:;
                                                n46 = at<int32_t>(p11 + 16);
                                                n47 = n41;
L_112ff24:;
                                                if ((int32_t)(n39 + 1) >= n46)
                                                    break;
                                                n39 += 1;
                                                n40 = at<int32_t>(fr + 476);
                                                n41 = n47;
                                            }
                                            n38 = (int32_t)(n47 != 0);
                                        }
                                        at<int32_t>(fr + 484) = n38;
                                    }
                                    else
                                    {
                                        n57 = at<int32_t>(fr + 444);
                                        vu.hset(2, w2);
                                        vu.hset(3, w1);
                                        p18 = slot::GetLayoutClass(n57, fr, xd, nd, 0x112fb54u);
                                        n58 = at<int32_t>(fr + 464);
                                        at<int32_t>(fr + 208) = at<int32_t>(fr + 444);
                                        n59 = at<int32_t>(fr + 428);
                                        at<int32_t>(fr + 220) = n58;
                                        at<int32_t>(fr + 224) = fr + 64;
                                        at<int32_t>(fr + 232) = n59;
                                        n60 = at<int32_t>(sp + 8);
                                        n61 = at<int32_t>(sp + 16);
                                        at<int32_t>(fr + 236) = at<int32_t>(sp);
                                        at<int32_t>(fr + 240) = n60;
                                        at<int32_t>(fr + 244) = n61;
                                        at<int32_t>(fr + 212) = p18;
                                        at<float>(fr + 216) = x5;
                                        at<float>(fr + 228) = x69;
                                        p19 = at<int32_t>(fr + 472);
                                        p20 = at<int32_t>(at<int32_t>(fr + 452) + 28);
                                        p21 = at<int32_t>(fr + 416);
                                        x99 = at<float>(p21);
                                        x100 = at<float>(p21 + 4);
                                        x101 = at<float>(p21 + 8);
                                        x102 = at<float>(p21 + 12);
                                        x103 = at<float>(p19 + 4);
                                        x104 = at<float>(p19 + 8);
                                        x105 = at<float>(p19 + 12);
                                        x106 = at<float>(p19 + 20);
                                        x107 = at<float>(p19 + 24);
                                        x108 = at<float>(p19 + 28);
                                        x109 = at<float>(p19 + 36);
                                        x110 = at<float>(p19 + 40);
                                        x111 = at<float>(p19 + 44);
                                        x112 = at<float>(p19 + 52);
                                        x113 = at<float>(p19 + 56);
                                        x114 = at<float>(p19 + 60);
                                        at<float>(fr + 304) = vx::add(vx::add(vx::add(vx::mul(at<float>(p19), x99), vx::mul(at<float>(p19 + 16), x100)), vx::mul(at<float>(p19 + 32), x101)), vx::mul(at<float>(p19 + 48), x102));
                                        at<float>(fr + 308) = vx::add(vx::add(vx::add(vx::mul(x103, x99), vx::mul(x106, x100)), vx::mul(x109, x101)), vx::mul(x112, x102));
                                        at<float>(fr + 312) = vx::add(vx::add(vx::add(vx::mul(x104, x99), vx::mul(x107, x100)), vx::mul(x110, x101)), vx::mul(x113, x102));
                                        at<float>(fr + 316) = vx::add(vx::add(vx::add(vx::mul(x105, x99), vx::mul(x108, x100)), vx::mul(x111, x101)), vx::mul(x114, x102));
                                        x115 = at<float>(fr + 160);
                                        x116 = at<float>(fr + 164);
                                        x117 = at<float>(fr + 168);
                                        x118 = at<float>(fr + 172);
                                        x119 = at<float>(p19);
                                        x120 = at<float>(p19 + 4);
                                        x121 = at<float>(p19 + 8);
                                        x122 = at<float>(p19 + 12);
                                        x123 = at<float>(p19 + 16);
                                        x124 = at<float>(p19 + 20);
                                        x125 = at<float>(p19 + 24);
                                        x126 = at<float>(p19 + 28);
                                        x127 = at<float>(p19 + 32);
                                        x128 = at<float>(p19 + 36);
                                        x129 = at<float>(p19 + 40);
                                        x130 = at<float>(p19 + 44);
                                        x131 = at<float>(p19 + 48);
                                        x132 = at<float>(p19 + 52);
                                        x133 = at<float>(p19 + 56);
                                        x134 = at<float>(p19 + 60);
                                        x135 = vx::add(vx::add(vx::mul(x119, x115), vx::mul(x123, x116)), vx::mul(x127, x117));
                                        x136 = vx::add(vx::add(vx::mul(x120, x115), vx::mul(x124, x116)), vx::mul(x128, x117));
                                        x137 = vx::add(vx::add(vx::mul(x121, x115), vx::mul(x125, x116)), vx::mul(x129, x117));
                                        x138 = vx::add(vx::add(vx::mul(x122, x115), vx::mul(x126, x116)), vx::mul(x130, x117));
                                        x139 = vx::add(x135, vx::mul(x131, x118));
                                        x140 = vx::add(x136, vx::mul(x132, x118));
                                        x141 = vx::add(x137, vx::mul(x133, x118));
                                        x142 = vx::add(x138, vx::mul(x134, x118));
                                        at<float>(fr + 320) = x139;
                                        at<float>(fr + 324) = x140;
                                        at<float>(fr + 328) = x141;
                                        at<float>(fr + 332) = x142;
                                        q6 = at<q128>(fr + 304);
                                        at<q128>(fr + 256) = q6;
                                        x143 = vx::sub(at<float>(fr + 320), at<float>(fr + 304));
                                        x144 = vx::sub(at<float>(fr + 324), at<float>(fr + 308));
                                        x145 = vx::sub(at<float>(fr + 328), at<float>(fr + 312));
                                        x146 = vx::sub(at<float>(fr + 332), at<float>(fr + 316));
                                        at<float>(fr + 288) = x143;
                                        at<float>(fr + 292) = x144;
                                        at<float>(fr + 296) = x145;
                                        at<float>(fr + 300) = x146;
                                        vu.hset(2, q6.hi);
                                        slot::iosAbsVector(fr + 272, fr + 288, xd, nd, 0x112fc2cu);
                                        if (at<int32_t>(p20 + 16) == 0)
                                        {
                                            if (at<int32_t>(at<int32_t>(at<int32_t>(p18 + 388) + 32)) < 3)
                                            {
                                                n62 = at<int32_t>(p20 + 12);
                                                n63 = at<int32_t>(p20 + 8);
                                                vu.set(28, x143);
                                                vu.set(29, x144);
                                                vu.set(30, x145);
                                                vu.set(31, x146);
                                                vu.set(32, x115);
                                                vu.set(33, x116);
                                                vu.set(34, x117);
                                                vu.set(35, x118);
                                                vu.set(40, x139);
                                                vu.set(41, x140);
                                                vu.set(42, x141);
                                                vu.set(43, x142);
                                                vu.set(56, x119);
                                                vu.set(57, x120);
                                                vu.set(58, x121);
                                                vu.set(59, x122);
                                                vu.set(60, x123);
                                                vu.set(61, x124);
                                                vu.set(62, x125);
                                                vu.set(63, x126);
                                                vu.set(64, x127);
                                                vu.set(65, x128);
                                                vu.set(66, x129);
                                                vu.set(67, x130);
                                                vu.set(68, x131);
                                                vu.set(69, x132);
                                                vu.set(70, x133);
                                                vu.set(71, x134);
                                                vu.set(96, x43);
                                                vu.set(97, x44);
                                                vu.set(98, x45);
                                                vu.set(99, x46);
                                                vu.set(100, x47);
                                                vu.set(101, x48);
                                                vu.set(102, x49);
                                                vu.set(103, x50);
                                                vu.set(104, x51);
                                                vu.set(105, x52);
                                                vu.set(106, x53);
                                                vu.set(107, x54);
                                                vu.set(108, x1);
                                                vu.set(109, x2);
                                                vu.set(110, x3);
                                                vu.set(111, x4);
                                                vu.set(128, x135);
                                                vu.set(129, x136);
                                                vu.set(130, x137);
                                                vu.set(131, x138);
                                                n64 = slot::manager_sub_0112B890(p1, fr + 304, fr + 320, p20, n63 + (n62 << 3), fr + 208, fr, x59, nd, 0x112fd84u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x43 = vu.get(96);
                                                x44 = vu.get(97);
                                                x45 = vu.get(98);
                                                x46 = vu.get(99);
                                                x47 = vu.get(100);
                                                x48 = vu.get(101);
                                                x49 = vu.get(102);
                                                x50 = vu.get(103);
                                                x51 = vu.get(104);
                                                x52 = vu.get(105);
                                                x53 = vu.get(106);
                                                x54 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                                x19 = vu.get(32);
                                                x20 = vu.get(33);
                                                x21 = vu.get(34);
                                                x22 = vu.get(35);
                                                x23 = vu.get(40);
                                                x24 = vu.get(41);
                                                x25 = vu.get(42);
                                                x26 = vu.get(43);
                                                x27 = vu.get(56);
                                                x28 = vu.get(57);
                                                x29 = vu.get(58);
                                                x30 = vu.get(59);
                                                x31 = vu.get(60);
                                                x32 = vu.get(61);
                                                x33 = vu.get(62);
                                                x34 = vu.get(63);
                                                x35 = vu.get(64);
                                                x36 = vu.get(65);
                                                x37 = vu.get(66);
                                                x38 = vu.get(67);
                                                x39 = vu.get(68);
                                                x40 = vu.get(69);
                                                x41 = vu.get(70);
                                                x42 = vu.get(71);
                                                x55 = vu.get(128);
                                                x56 = vu.get(129);
                                                x57 = vu.get(130);
                                                x58 = vu.get(131);
                                            }
                                            else
                                            {
                                                p22 = (at<int32_t>(p20 + 12) << 3) + at<int32_t>(p20 + 8);
                                                n65 = (at<int32_t>(p22 + 4) & 3) << 2;
                                                if (!(fin(at<float>(n65 + (fr + 320))) <= fin(at<float>(n65 + (fr + 304)))))
                                                {
                                                    vu.set(28, x143);
                                                    vu.set(29, x144);
                                                    vu.set(30, x145);
                                                    vu.set(31, x146);
                                                    vu.set(32, x115);
                                                    vu.set(33, x116);
                                                    vu.set(34, x117);
                                                    vu.set(35, x118);
                                                    vu.set(40, x139);
                                                    vu.set(41, x140);
                                                    vu.set(42, x141);
                                                    vu.set(43, x142);
                                                    vu.set(56, x119);
                                                    vu.set(57, x120);
                                                    vu.set(58, x121);
                                                    vu.set(59, x122);
                                                    vu.set(60, x123);
                                                    vu.set(61, x124);
                                                    vu.set(62, x125);
                                                    vu.set(63, x126);
                                                    vu.set(64, x127);
                                                    vu.set(65, x128);
                                                    vu.set(66, x129);
                                                    vu.set(67, x130);
                                                    vu.set(68, x131);
                                                    vu.set(69, x132);
                                                    vu.set(70, x133);
                                                    vu.set(71, x134);
                                                    vu.set(96, x43);
                                                    vu.set(97, x44);
                                                    vu.set(98, x45);
                                                    vu.set(99, x46);
                                                    vu.set(100, x47);
                                                    vu.set(101, x48);
                                                    vu.set(102, x49);
                                                    vu.set(103, x50);
                                                    vu.set(104, x51);
                                                    vu.set(105, x52);
                                                    vu.set(106, x53);
                                                    vu.set(107, x54);
                                                    vu.set(108, x1);
                                                    vu.set(109, x2);
                                                    vu.set(110, x3);
                                                    vu.set(111, x4);
                                                    vu.set(128, x135);
                                                    vu.set(129, x136);
                                                    vu.set(130, x137);
                                                    vu.set(131, x138);
                                                    n66 = slot::manager_sub_0112C498(p1, fr + 304, fr + 320, p20, p22, fr + 208, fr, x59, nd, 0x112fd28u);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x43 = vu.get(96);
                                                    x44 = vu.get(97);
                                                    x45 = vu.get(98);
                                                    x46 = vu.get(99);
                                                    x47 = vu.get(100);
                                                    x48 = vu.get(101);
                                                    x49 = vu.get(102);
                                                    x50 = vu.get(103);
                                                    x51 = vu.get(104);
                                                    x52 = vu.get(105);
                                                    x53 = vu.get(106);
                                                    x54 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    if (n66 != 0)
                                                        goto L_112fd58;
                                                    n67 = slot::manager_sub_0112C610(p1, fr + 304, fr + 320, p20, p22, fr + 208, fr, x59, nd, 0x112fd4cu);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x43 = vu.get(96);
                                                    x44 = vu.get(97);
                                                    x45 = vu.get(98);
                                                    x46 = vu.get(99);
                                                    x47 = vu.get(100);
                                                    x48 = vu.get(101);
                                                    x49 = vu.get(102);
                                                    x50 = vu.get(103);
                                                    x51 = vu.get(104);
                                                    x52 = vu.get(105);
                                                    x53 = vu.get(106);
                                                    x54 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                }
                                                else
                                                {
                                                    vu.set(28, x143);
                                                    vu.set(29, x144);
                                                    vu.set(30, x145);
                                                    vu.set(31, x146);
                                                    vu.set(32, x115);
                                                    vu.set(33, x116);
                                                    vu.set(34, x117);
                                                    vu.set(35, x118);
                                                    vu.set(40, x139);
                                                    vu.set(41, x140);
                                                    vu.set(42, x141);
                                                    vu.set(43, x142);
                                                    vu.set(56, x119);
                                                    vu.set(57, x120);
                                                    vu.set(58, x121);
                                                    vu.set(59, x122);
                                                    vu.set(60, x123);
                                                    vu.set(61, x124);
                                                    vu.set(62, x125);
                                                    vu.set(63, x126);
                                                    vu.set(64, x127);
                                                    vu.set(65, x128);
                                                    vu.set(66, x129);
                                                    vu.set(67, x130);
                                                    vu.set(68, x131);
                                                    vu.set(69, x132);
                                                    vu.set(70, x133);
                                                    vu.set(71, x134);
                                                    vu.set(96, x43);
                                                    vu.set(97, x44);
                                                    vu.set(98, x45);
                                                    vu.set(99, x46);
                                                    vu.set(100, x47);
                                                    vu.set(101, x48);
                                                    vu.set(102, x49);
                                                    vu.set(103, x50);
                                                    vu.set(104, x51);
                                                    vu.set(105, x52);
                                                    vu.set(106, x53);
                                                    vu.set(107, x54);
                                                    vu.set(108, x1);
                                                    vu.set(109, x2);
                                                    vu.set(110, x3);
                                                    vu.set(111, x4);
                                                    vu.set(128, x135);
                                                    vu.set(129, x136);
                                                    vu.set(130, x137);
                                                    vu.set(131, x138);
                                                    n68 = slot::manager_sub_0112C610(p1, fr + 304, fr + 320, p20, p22, fr + 208, fr, x59, nd, 0x112fcd8u);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x43 = vu.get(96);
                                                    x44 = vu.get(97);
                                                    x45 = vu.get(98);
                                                    x46 = vu.get(99);
                                                    x47 = vu.get(100);
                                                    x48 = vu.get(101);
                                                    x49 = vu.get(102);
                                                    x50 = vu.get(103);
                                                    x51 = vu.get(104);
                                                    x52 = vu.get(105);
                                                    x53 = vu.get(106);
                                                    x54 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    if (n68 != 0)
                                                        goto L_112fd58;
                                                    n67 = slot::manager_sub_0112C498(p1, fr + 304, fr + 320, p20, p22, fr + 208, fr, x59, nd, 0x112fcfcu);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x43 = vu.get(96);
                                                    x44 = vu.get(97);
                                                    x45 = vu.get(98);
                                                    x46 = vu.get(99);
                                                    x47 = vu.get(100);
                                                    x48 = vu.get(101);
                                                    x49 = vu.get(102);
                                                    x50 = vu.get(103);
                                                    x51 = vu.get(104);
                                                    x52 = vu.get(105);
                                                    x53 = vu.get(106);
                                                    x54 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                }
                                                if (n67 == 0)
                                                {
                                                    n64 = 0;
                                                    goto L_112fd84;
                                                }
L_112fd58:;
                                                n64 = 1;
                                            }
                                        }
                                        else
                                        {
                                            n69 = at<int32_t>(p20 + 12);
                                            n70 = at<int32_t>(p20 + 8);
                                            vu.set(28, x143);
                                            vu.set(29, x144);
                                            vu.set(30, x145);
                                            vu.set(31, x146);
                                            vu.set(32, x115);
                                            vu.set(33, x116);
                                            vu.set(34, x117);
                                            vu.set(35, x118);
                                            vu.set(40, x139);
                                            vu.set(41, x140);
                                            vu.set(42, x141);
                                            vu.set(43, x142);
                                            vu.set(56, x119);
                                            vu.set(57, x120);
                                            vu.set(58, x121);
                                            vu.set(59, x122);
                                            vu.set(60, x123);
                                            vu.set(61, x124);
                                            vu.set(62, x125);
                                            vu.set(63, x126);
                                            vu.set(64, x127);
                                            vu.set(65, x128);
                                            vu.set(66, x129);
                                            vu.set(67, x130);
                                            vu.set(68, x131);
                                            vu.set(69, x132);
                                            vu.set(70, x133);
                                            vu.set(71, x134);
                                            vu.set(96, x43);
                                            vu.set(97, x44);
                                            vu.set(98, x45);
                                            vu.set(99, x46);
                                            vu.set(100, x47);
                                            vu.set(101, x48);
                                            vu.set(102, x49);
                                            vu.set(103, x50);
                                            vu.set(104, x51);
                                            vu.set(105, x52);
                                            vu.set(106, x53);
                                            vu.set(107, x54);
                                            vu.set(108, x1);
                                            vu.set(109, x2);
                                            vu.set(110, x3);
                                            vu.set(111, x4);
                                            vu.set(128, x135);
                                            vu.set(129, x136);
                                            vu.set(130, x137);
                                            vu.set(131, x138);
                                            n64 = slot::manager_sub_0112ACD0(p1, fr + 304, fr + 320, p20, n70 + (n69 << 4), fr + 208, fr, x59, nd, 0x112fc5cu);
                                            x7 = vu.get(20);
                                            x8 = vu.get(21);
                                            x9 = vu.get(22);
                                            x10 = vu.get(23);
                                            x11 = vu.get(24);
                                            x12 = vu.get(25);
                                            x13 = vu.get(26);
                                            x14 = vu.get(27);
                                            x15 = vu.get(28);
                                            x16 = vu.get(29);
                                            x17 = vu.get(30);
                                            x18 = vu.get(31);
                                            x19 = vu.get(32);
                                            x20 = vu.get(33);
                                            x21 = vu.get(34);
                                            x22 = vu.get(35);
                                            x23 = vu.get(40);
                                            x24 = vu.get(41);
                                            x25 = vu.get(42);
                                            x26 = vu.get(43);
                                            x27 = vu.get(56);
                                            x28 = vu.get(57);
                                            x29 = vu.get(58);
                                            x30 = vu.get(59);
                                            x31 = vu.get(60);
                                            x32 = vu.get(61);
                                            x33 = vu.get(62);
                                            x34 = vu.get(63);
                                            x35 = vu.get(64);
                                            x36 = vu.get(65);
                                            x37 = vu.get(66);
                                            x38 = vu.get(67);
                                            x39 = vu.get(68);
                                            x40 = vu.get(69);
                                            x41 = vu.get(70);
                                            x42 = vu.get(71);
                                            x43 = vu.get(96);
                                            x44 = vu.get(97);
                                            x45 = vu.get(98);
                                            x46 = vu.get(99);
                                            x47 = vu.get(100);
                                            x48 = vu.get(101);
                                            x49 = vu.get(102);
                                            x50 = vu.get(103);
                                            x51 = vu.get(104);
                                            x52 = vu.get(105);
                                            x53 = vu.get(106);
                                            x54 = vu.get(107);
                                            x1 = vu.get(108);
                                            x2 = vu.get(109);
                                            x3 = vu.get(110);
                                            x4 = vu.get(111);
                                            x55 = vu.get(128);
                                            x56 = vu.get(129);
                                            x57 = vu.get(130);
                                            x58 = vu.get(131);
                                            w2 = vu.hget(2);
                                            w1 = vu.hget(3);
                                        }
L_112fd84:;
                                        if (n64 != 0)
                                            at<int32_t>(fr + 484) = 1;
                                    }
                                }
                            }
                            n35 = at<int32_t>(p11 + 80);
L_112ff40:;
                            if (n35 != 0)
                            {
                                p23 = at<int32_t>(fr + 468);
                                x60 = fin(at<float>(p11 + 92)) * x70;
                                x147 = at<float>(p11 + 96);
                                x148 = at<float>(p11 + 100);
                                x149 = at<float>(p11 + 104);
                                x150 = at<float>(p11 + 108);
                                x151 = at<float>(p23 + 4);
                                x152 = at<float>(p23 + 8);
                                x153 = at<float>(p23 + 12);
                                x154 = at<float>(p23 + 20);
                                x155 = at<float>(p23 + 24);
                                x156 = at<float>(p23 + 28);
                                x157 = at<float>(p23 + 36);
                                x158 = at<float>(p23 + 40);
                                x159 = at<float>(p23 + 44);
                                x160 = at<float>(p23 + 52);
                                x161 = at<float>(p23 + 56);
                                x162 = at<float>(p23 + 60);
                                at<float>(fr + 192) = vx::add(vx::add(vx::add(vx::mul(at<float>(p23), x147), vx::mul(at<float>(p23 + 16), x148)), vx::mul(at<float>(p23 + 32), x149)), vx::mul(at<float>(p23 + 48), x150));
                                at<float>(fr + 196) = vx::add(vx::add(vx::add(vx::mul(x151, x147), vx::mul(x154, x148)), vx::mul(x157, x149)), vx::mul(x160, x150));
                                at<float>(fr + 200) = vx::add(vx::add(vx::add(vx::mul(x152, x147), vx::mul(x155, x148)), vx::mul(x158, x149)), vx::mul(x161, x150));
                                at<float>(fr + 204) = vx::add(vx::add(vx::add(vx::mul(x153, x147), vx::mul(x156, x148)), vx::mul(x159, x149)), vx::mul(x162, x150));
                                x19 = at<float>(fr + 192);
                                x20 = at<float>(fr + 196);
                                x21 = at<float>(fr + 200);
                                x22 = at<float>(fr + 204);
                                p24 = fr + 64;
                                x27 = at<float>(p24);
                                x28 = at<float>(p24 + 4);
                                x29 = at<float>(p24 + 8);
                                x30 = at<float>(p24 + 12);
                                x31 = at<float>(fr + 64 + 16);
                                x32 = at<float>(fr + 64 + 20);
                                x33 = at<float>(fr + 64 + 24);
                                x34 = at<float>(fr + 64 + 28);
                                x35 = at<float>(fr + 64 + 32);
                                x36 = at<float>(fr + 64 + 36);
                                x37 = at<float>(fr + 64 + 40);
                                x38 = at<float>(fr + 64 + 44);
                                x39 = at<float>(fr + 64 + 48);
                                x40 = at<float>(fr + 64 + 52);
                                x41 = at<float>(fr + 64 + 56);
                                x42 = at<float>(fr + 64 + 60);
                                x55 = vx::add(vx::add(vx::mul(x27, x19), vx::mul(x31, x20)), vx::mul(x35, x21));
                                x56 = vx::add(vx::add(vx::mul(x28, x19), vx::mul(x32, x20)), vx::mul(x36, x21));
                                x57 = vx::add(vx::add(vx::mul(x29, x19), vx::mul(x33, x20)), vx::mul(x37, x21));
                                x58 = vx::add(vx::add(vx::mul(x30, x19), vx::mul(x34, x20)), vx::mul(x38, x21));
                                x23 = vx::add(x55, vx::mul(x39, x22));
                                x24 = vx::add(x56, vx::mul(x40, x22));
                                x25 = vx::add(x57, vx::mul(x41, x22));
                                x26 = vx::add(x58, vx::mul(x42, x22));
                                at<float>(fr + 208) = x23;
                                at<float>(fr + 212) = x24;
                                at<float>(fr + 216) = x25;
                                at<float>(fr + 220) = x26;
                                x163 = fin(at<float>(fr + 208));
                                x164 = fin(at<float>(fr + 212));
                                x59 = x163 * x163 + x164 * x164;
                                if (x59 >= x60 * x60)
                                    n71 = 0;
                                else
                                {
                                    x59 = -x60;
                                    x165 = fin(at<float>(fr + 216));
                                    if (x59 >= x165)
                                        n71 = 0;
                                    else
                                    {
                                        x59 = x6 + x60;
                                        n71 = x165 < x59 ? 1 : 0;
                                    }
                                }
                                n72 = at<int32_t>(fr + 436);
                                if (n71 != 0)
                                {
                                    n13 = at<int32_t>(sp + 16);
                                    if (n72 != 0)
                                    {
                                        n73 = at<int32_t>(fr + 436);
                                        vu.set(20, x7);
                                        vu.set(21, x8);
                                        vu.set(22, x9);
                                        vu.set(23, x10);
                                        vu.set(24, x11);
                                        vu.set(25, x12);
                                        vu.set(26, x13);
                                        vu.set(27, x14);
                                        vu.set(28, x15);
                                        vu.set(29, x16);
                                        vu.set(30, x17);
                                        vu.set(31, x18);
                                        vu.set(32, x19);
                                        vu.set(33, x20);
                                        vu.set(34, x21);
                                        vu.set(35, x22);
                                        vu.set(40, x23);
                                        vu.set(41, x24);
                                        vu.set(42, x25);
                                        vu.set(43, x26);
                                        vu.set(56, x27);
                                        vu.set(57, x28);
                                        vu.set(58, x29);
                                        vu.set(59, x30);
                                        vu.set(60, x31);
                                        vu.set(61, x32);
                                        vu.set(62, x33);
                                        vu.set(63, x34);
                                        vu.set(64, x35);
                                        vu.set(65, x36);
                                        vu.set(66, x37);
                                        vu.set(67, x38);
                                        vu.set(68, x39);
                                        vu.set(69, x40);
                                        vu.set(70, x41);
                                        vu.set(71, x42);
                                        vu.set(96, x43);
                                        vu.set(97, x44);
                                        vu.set(98, x45);
                                        vu.set(99, x46);
                                        vu.set(100, x47);
                                        vu.set(101, x48);
                                        vu.set(102, x49);
                                        vu.set(103, x50);
                                        vu.set(104, x51);
                                        vu.set(105, x52);
                                        vu.set(106, x53);
                                        vu.set(107, x54);
                                        vu.set(108, x1);
                                        vu.set(109, x2);
                                        vu.set(110, x3);
                                        vu.set(111, x4);
                                        vu.set(128, x55);
                                        vu.set(129, x56);
                                        vu.set(130, x57);
                                        vu.set(131, x58);
                                        vu.hset(2, w2);
                                        vu.hset(3, w1);
                                        n74 = slot::dyn(n73, fr + 192, fr, fr + 64, n13, n14, n15, n16, n17, x60, x61, x62, x63, x64, x65, x66, x67, fr, x59, 0x113001cu);
                                        w2 = vu.hget(2);
                                        w1 = vu.hget(3);
                                        x7 = vu.get(20);
                                        x8 = vu.get(21);
                                        x9 = vu.get(22);
                                        x10 = vu.get(23);
                                        x11 = vu.get(24);
                                        x12 = vu.get(25);
                                        x13 = vu.get(26);
                                        x14 = vu.get(27);
                                        x15 = vu.get(28);
                                        x16 = vu.get(29);
                                        x17 = vu.get(30);
                                        x18 = vu.get(31);
                                        x19 = vu.get(32);
                                        x20 = vu.get(33);
                                        x21 = vu.get(34);
                                        x22 = vu.get(35);
                                        x23 = vu.get(40);
                                        x24 = vu.get(41);
                                        x25 = vu.get(42);
                                        x26 = vu.get(43);
                                        x27 = vu.get(56);
                                        x28 = vu.get(57);
                                        x29 = vu.get(58);
                                        x30 = vu.get(59);
                                        x31 = vu.get(60);
                                        x32 = vu.get(61);
                                        x33 = vu.get(62);
                                        x34 = vu.get(63);
                                        x35 = vu.get(64);
                                        x36 = vu.get(65);
                                        x37 = vu.get(66);
                                        x38 = vu.get(67);
                                        x39 = vu.get(68);
                                        x40 = vu.get(69);
                                        x41 = vu.get(70);
                                        x42 = vu.get(71);
                                        x43 = vu.get(96);
                                        x44 = vu.get(97);
                                        x45 = vu.get(98);
                                        x46 = vu.get(99);
                                        x47 = vu.get(100);
                                        x48 = vu.get(101);
                                        x49 = vu.get(102);
                                        x50 = vu.get(103);
                                        x51 = vu.get(104);
                                        x52 = vu.get(105);
                                        x53 = vu.get(106);
                                        x54 = vu.get(107);
                                        x1 = vu.get(108);
                                        x2 = vu.get(109);
                                        x3 = vu.get(110);
                                        x4 = vu.get(111);
                                        x55 = vu.get(128);
                                        x56 = vu.get(129);
                                        x57 = vu.get(130);
                                        x58 = vu.get(131);
                                        if (n74 == 0)
                                        {
                                            n75 = at<int32_t>(fr + 484);
                                            goto L_113038c;
                                        }
                                    }
                                    p25 = at<int32_t>(fr + 468);
                                    p26 = fr + 64;
                                    x27 = at<float>(p26);
                                    x28 = at<float>(p26 + 4);
                                    x29 = at<float>(p26 + 8);
                                    x30 = at<float>(p26 + 12);
                                    x31 = at<float>(fr + 64 + 16);
                                    x32 = at<float>(fr + 64 + 20);
                                    x33 = at<float>(fr + 64 + 24);
                                    x34 = at<float>(fr + 64 + 28);
                                    x35 = at<float>(fr + 64 + 32);
                                    x36 = at<float>(fr + 64 + 36);
                                    x37 = at<float>(fr + 64 + 40);
                                    x38 = at<float>(fr + 64 + 44);
                                    x39 = at<float>(fr + 64 + 48);
                                    x40 = at<float>(fr + 64 + 52);
                                    x41 = at<float>(fr + 64 + 56);
                                    x42 = at<float>(fr + 64 + 60);
                                    x166 = at<float>(p25);
                                    x167 = at<float>(p25 + 4);
                                    x168 = at<float>(p25 + 8);
                                    x169 = at<float>(p25 + 12);
                                    x170 = at<float>(p25 + 16);
                                    x171 = at<float>(p25 + 20);
                                    x172 = at<float>(p25 + 24);
                                    x173 = at<float>(p25 + 28);
                                    x174 = at<float>(p25 + 32);
                                    x175 = at<float>(p25 + 36);
                                    x176 = at<float>(p25 + 40);
                                    x177 = at<float>(p25 + 44);
                                    x178 = at<float>(p25 + 48);
                                    x179 = at<float>(p25 + 52);
                                    x180 = at<float>(p25 + 56);
                                    x181 = at<float>(p25 + 60);
                                    x43 = vx::add(vx::add(vx::add(vx::mul(x27, x166), vx::mul(x31, x167)), vx::mul(x35, x168)), vx::mul(x39, x169));
                                    x44 = vx::add(vx::add(vx::add(vx::mul(x28, x166), vx::mul(x32, x167)), vx::mul(x36, x168)), vx::mul(x40, x169));
                                    x45 = vx::add(vx::add(vx::add(vx::mul(x29, x166), vx::mul(x33, x167)), vx::mul(x37, x168)), vx::mul(x41, x169));
                                    x46 = vx::add(vx::add(vx::add(vx::mul(x30, x166), vx::mul(x34, x167)), vx::mul(x38, x168)), vx::mul(x42, x169));
                                    x47 = vx::add(vx::add(vx::add(vx::mul(x27, x170), vx::mul(x31, x171)), vx::mul(x35, x172)), vx::mul(x39, x173));
                                    x48 = vx::add(vx::add(vx::add(vx::mul(x28, x170), vx::mul(x32, x171)), vx::mul(x36, x172)), vx::mul(x40, x173));
                                    x49 = vx::add(vx::add(vx::add(vx::mul(x29, x170), vx::mul(x33, x171)), vx::mul(x37, x172)), vx::mul(x41, x173));
                                    x50 = vx::add(vx::add(vx::add(vx::mul(x30, x170), vx::mul(x34, x171)), vx::mul(x38, x172)), vx::mul(x42, x173));
                                    x51 = vx::add(vx::add(vx::add(vx::mul(x27, x174), vx::mul(x31, x175)), vx::mul(x35, x176)), vx::mul(x39, x177));
                                    x52 = vx::add(vx::add(vx::add(vx::mul(x28, x174), vx::mul(x32, x175)), vx::mul(x36, x176)), vx::mul(x40, x177));
                                    x53 = vx::add(vx::add(vx::add(vx::mul(x29, x174), vx::mul(x33, x175)), vx::mul(x37, x176)), vx::mul(x41, x177));
                                    x54 = vx::add(vx::add(vx::add(vx::mul(x30, x174), vx::mul(x34, x175)), vx::mul(x38, x176)), vx::mul(x42, x177));
                                    x55 = vx::add(vx::add(vx::mul(x27, x178), vx::mul(x31, x179)), vx::mul(x35, x180));
                                    x56 = vx::add(vx::add(vx::mul(x28, x178), vx::mul(x32, x179)), vx::mul(x36, x180));
                                    x57 = vx::add(vx::add(vx::mul(x29, x178), vx::mul(x33, x179)), vx::mul(x37, x180));
                                    x58 = vx::add(vx::add(vx::mul(x30, x178), vx::mul(x34, x179)), vx::mul(x38, x180));
                                    x1 = vx::add(x55, vx::mul(x39, x181));
                                    x2 = vx::add(x56, vx::mul(x40, x181));
                                    x3 = vx::add(x57, vx::mul(x41, x181));
                                    x4 = vx::add(x58, vx::mul(x42, x181));
                                    at<float>(fr + 224) = x43;
                                    at<float>(fr + 228) = x44;
                                    at<float>(fr + 232) = x45;
                                    at<float>(fr + 236) = x46;
                                    at<float>(fr + 240) = x47;
                                    at<float>(fr + 244) = x48;
                                    at<float>(fr + 248) = x49;
                                    at<float>(fr + 252) = x50;
                                    at<float>(fr + 256) = x51;
                                    at<float>(fr + 260) = x52;
                                    at<float>(fr + 264) = x53;
                                    at<float>(fr + 268) = x54;
                                    at<float>(fr + 272) = x1;
                                    at<float>(fr + 276) = x2;
                                    at<float>(fr + 280) = x3;
                                    at<float>(fr + 284) = x4;
                                    p27 = at<int32_t>(fr + 448);
                                    at<int32_t>(fr + 504) = at<int32_t>(p11 + 80);
                                    n76 = at<int32_t>(fr + 460);
                                    n77 = at<int32_t>(p27 + 348);
                                    at<int32_t>(fr + 488) = 0;
                                    at<int32_t>(fr + 508) = n77;
                                    p28 = at<int32_t>(fr + 452);
                                    n78 = at<int32_t>(p11 + 88);
                                    at<int32_t>(fr + 492) = 0;
                                    q7 = at<q128>(fr + 160);
                                    n79 = at<int32_t>(p11 + 84);
                                    p29 = at<int32_t>(fr + 452);
                                    at<int32_t>(fr + 496) = at<int32_t>(p28 + 8);
                                    n80 = at<int32_t>(p29 + 20);
                                    at<q128>(fr + 336) = q7;
                                    n81 = at<int32_t>(fr + 504);
                                    at<int32_t>(fr + 500) = n80;
                                    if (n81 <= 0)
                                        w1 = q7.hi;
                                    else
                                    {
                                        p30 = n78;
                                        w1 = q7.hi;
                                        for (;;)
                                        {
                                            tick(32);
                                            n82 = at<int32_t>(n79);
                                            n12 = n82 << 6;
                                            n13 = at<int32_t>(at<int32_t>(fr + 452) + 24);
                                            n17 = n13 + n12;
                                            p31 = at<int32_t>(n76 + 72 + 20) + (n82 << 4);
                                            if (at<uint8_t>(at<int32_t>(n76 + 72 + 8) + n82) == 0)
                                            {
                                                q8 = at<q128>(p30);
                                                at<q128>(fr + 352) = q8;
                                                at<float>(fr + 364) = 1.0f;
                                                x182 = fin(at<float>(p30 + 12)) * x70;
                                                x19 = at<float>(fr + 352);
                                                x20 = at<float>(fr + 356);
                                                x21 = at<float>(fr + 360);
                                                x22 = at<float>(fr + 364);
                                                x27 = at<float>(fr + 224);
                                                x28 = at<float>(fr + 228);
                                                x29 = at<float>(fr + 232);
                                                x30 = at<float>(fr + 236);
                                                x31 = at<float>(fr + 240);
                                                x32 = at<float>(fr + 244);
                                                x33 = at<float>(fr + 248);
                                                x34 = at<float>(fr + 252);
                                                x35 = at<float>(fr + 256);
                                                x36 = at<float>(fr + 260);
                                                x37 = at<float>(fr + 264);
                                                x38 = at<float>(fr + 268);
                                                x39 = at<float>(fr + 272);
                                                x40 = at<float>(fr + 276);
                                                x41 = at<float>(fr + 280);
                                                x42 = at<float>(fr + 284);
                                                x55 = vx::add(vx::add(vx::mul(x27, x19), vx::mul(x31, x20)), vx::mul(x35, x21));
                                                x56 = vx::add(vx::add(vx::mul(x28, x19), vx::mul(x32, x20)), vx::mul(x36, x21));
                                                x57 = vx::add(vx::add(vx::mul(x29, x19), vx::mul(x33, x20)), vx::mul(x37, x21));
                                                x58 = vx::add(vx::add(vx::mul(x30, x19), vx::mul(x34, x20)), vx::mul(x38, x21));
                                                x23 = vx::add(x55, vx::mul(x39, x22));
                                                x24 = vx::add(x56, vx::mul(x40, x22));
                                                x25 = vx::add(x57, vx::mul(x41, x22));
                                                x26 = vx::add(x58, vx::mul(x42, x22));
                                                p32 = fr + 368;
                                                at<float>(p32) = x23;
                                                at<float>(p32 + 4) = x24;
                                                at<float>(p32 + 8) = x25;
                                                at<float>(p32 + 12) = x26;
                                                x183 = fin(at<float>(fr + 368));
                                                x184 = fin(at<float>(fr + 372));
                                                x59 = x184 * x184;
                                                if (x183 * x183 + x59 >= x182 * x182)
                                                    n83 = 0;
                                                else
                                                {
                                                    x59 = -x182;
                                                    x185 = fin(at<float>(fr + 376));
                                                    if (x59 >= x185)
                                                        n83 = 0;
                                                    else
                                                    {
                                                        x59 = x6 + x182;
                                                        n83 = x185 < x59 ? 1 : 0;
                                                    }
                                                }
                                                n12 = at<int32_t>(fr + 460);
                                                if (n83 == 0)
                                                {
                                                    w2 = q8.hi;
                                                    goto L_1130354;
                                                }
                                                n84 = at<int32_t>(fr + 456);
                                                n85 = at<int32_t>(fr + 508);
                                                n86 = at<int32_t>(fr + 496);
                                                n87 = at<int32_t>(fr + 500);
                                                vu.hset(2, q8.hi);
                                                vu.hset(3, w1);
                                                vu.set(20, x7);
                                                vu.set(21, x8);
                                                vu.set(22, x9);
                                                vu.set(23, x10);
                                                vu.set(24, x11);
                                                vu.set(25, x12);
                                                vu.set(26, x13);
                                                vu.set(27, x14);
                                                vu.set(28, x15);
                                                vu.set(29, x16);
                                                vu.set(30, x17);
                                                vu.set(31, x18);
                                                slot::_CalcCollisionMultiDepSurfBoundary(fr + 352, p31, n12, n84, n85, n86, n87, n17, fr, xd, nd, 0x11301e0u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                slot::EntryModifiedManager(n76 + 72, n82, xd, nd, 0x11301ecu);
                                            }
                                            q9 = at<q128>(p31);
                                            at<q128>(fr + 368) = q9;
                                            at<float>(fr + 380) = 1.0f;
                                            x186 = fin(at<float>(p31 + 12));
                                            p33 = fr + 368;
                                            x19 = at<float>(p33);
                                            x20 = at<float>(p33 + 4);
                                            x21 = at<float>(p33 + 8);
                                            x22 = at<float>(p33 + 12);
                                            p34 = fr + 64;
                                            x27 = at<float>(p34);
                                            x28 = at<float>(p34 + 4);
                                            x29 = at<float>(p34 + 8);
                                            x30 = at<float>(p34 + 12);
                                            x31 = at<float>(fr + 64 + 16);
                                            x32 = at<float>(fr + 64 + 20);
                                            x33 = at<float>(fr + 64 + 24);
                                            x34 = at<float>(fr + 64 + 28);
                                            x35 = at<float>(fr + 64 + 32);
                                            x36 = at<float>(fr + 64 + 36);
                                            x37 = at<float>(fr + 64 + 40);
                                            x38 = at<float>(fr + 64 + 44);
                                            x39 = at<float>(fr + 64 + 48);
                                            x40 = at<float>(fr + 64 + 52);
                                            x41 = at<float>(fr + 64 + 56);
                                            x42 = at<float>(fr + 64 + 60);
                                            x55 = vx::add(vx::add(vx::mul(x27, x19), vx::mul(x31, x20)), vx::mul(x35, x21));
                                            x56 = vx::add(vx::add(vx::mul(x28, x19), vx::mul(x32, x20)), vx::mul(x36, x21));
                                            x57 = vx::add(vx::add(vx::mul(x29, x19), vx::mul(x33, x20)), vx::mul(x37, x21));
                                            x58 = vx::add(vx::add(vx::mul(x30, x19), vx::mul(x34, x20)), vx::mul(x38, x21));
                                            x23 = vx::add(x55, vx::mul(x39, x22));
                                            x24 = vx::add(x56, vx::mul(x40, x22));
                                            x25 = vx::add(x57, vx::mul(x41, x22));
                                            x26 = vx::add(x58, vx::mul(x42, x22));
                                            at<float>(fr + 384) = x23;
                                            at<float>(fr + 388) = x24;
                                            at<float>(fr + 392) = x25;
                                            at<float>(fr + 396) = x26;
                                            x187 = fin(at<float>(fr + 384));
                                            x188 = fin(at<float>(fr + 388));
                                            x59 = x188 * x188;
                                            if (x187 * x187 + x59 >= x186)
                                                n88 = 0;
                                            else
                                            {
                                                x189 = fin(at<float>(fr + 392));
                                                if (0.0f <= x189)
                                                    x59 = 0.0f;
                                                else
                                                {
                                                    x59 = x189 * x189;
                                                    if (x59 >= x186)
                                                    {
                                                        n88 = 0;
                                                        goto L_113028c;
                                                    }
                                                }
                                                if (x189 <= x6)
                                                    n88 = 1;
                                                else
                                                {
                                                    x190 = x189 - x6;
                                                    x59 = x190 * x190;
                                                    n88 = x59 < x186 ? 1 : 0;
                                                }
                                            }
L_113028c:;
                                            n89 = at<int32_t>(sp);
                                            if (n88 == 0)
                                                w2 = q9.hi;
                                            else
                                            {
                                                n90 = at<int32_t>(sp + 16);
                                                if (n89 == 0)
                                                    w2 = q9.hi;
                                                else
                                                {
                                                    vu.set(20, x7);
                                                    vu.set(21, x8);
                                                    vu.set(22, x9);
                                                    vu.set(23, x10);
                                                    vu.set(24, x11);
                                                    vu.set(25, x12);
                                                    vu.set(26, x13);
                                                    vu.set(27, x14);
                                                    vu.set(28, x15);
                                                    vu.set(29, x16);
                                                    vu.set(30, x17);
                                                    vu.set(31, x18);
                                                    vu.set(32, x19);
                                                    vu.set(33, x20);
                                                    vu.set(34, x21);
                                                    vu.set(35, x22);
                                                    vu.set(40, x23);
                                                    vu.set(41, x24);
                                                    vu.set(42, x25);
                                                    vu.set(43, x26);
                                                    vu.set(56, x27);
                                                    vu.set(57, x28);
                                                    vu.set(58, x29);
                                                    vu.set(59, x30);
                                                    vu.set(60, x31);
                                                    vu.set(61, x32);
                                                    vu.set(62, x33);
                                                    vu.set(63, x34);
                                                    vu.set(64, x35);
                                                    vu.set(65, x36);
                                                    vu.set(66, x37);
                                                    vu.set(67, x38);
                                                    vu.set(68, x39);
                                                    vu.set(69, x40);
                                                    vu.set(70, x41);
                                                    vu.set(71, x42);
                                                    vu.set(96, x43);
                                                    vu.set(97, x44);
                                                    vu.set(98, x45);
                                                    vu.set(99, x46);
                                                    vu.set(100, x47);
                                                    vu.set(101, x48);
                                                    vu.set(102, x49);
                                                    vu.set(103, x50);
                                                    vu.set(104, x51);
                                                    vu.set(105, x52);
                                                    vu.set(106, x53);
                                                    vu.set(107, x54);
                                                    vu.set(108, x1);
                                                    vu.set(109, x2);
                                                    vu.set(110, x3);
                                                    vu.set(111, x4);
                                                    vu.set(128, x55);
                                                    vu.set(129, x56);
                                                    vu.set(130, x57);
                                                    vu.set(131, x58);
                                                    vu.hset(2, q9.hi);
                                                    vu.hset(3, w1);
                                                    n91 = slot::dyn(n89, p31, 0, n90, n13, n14, n15, n16, n17, x60, x61, x62, x63, x64, x65, x66, x67, fr, x59, 0x11302a8u);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x43 = vu.get(96);
                                                    x44 = vu.get(97);
                                                    x45 = vu.get(98);
                                                    x46 = vu.get(99);
                                                    x47 = vu.get(100);
                                                    x48 = vu.get(101);
                                                    x49 = vu.get(102);
                                                    x50 = vu.get(103);
                                                    x51 = vu.get(104);
                                                    x52 = vu.get(105);
                                                    x53 = vu.get(106);
                                                    x54 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    if (n91 == 0)
                                                    {
                                                        n92 = at<int32_t>(fr + 488);
                                                        goto L_1130358;
                                                    }
                                                }
                                                n93 = at<int32_t>(fr + 476);
                                                n94 = at<int32_t>(fr + 488);
                                                n95 = at<int32_t>(sp + 8);
                                                at<int32_t>(fr + 400) = at<int32_t>(fr + 444);
                                                at<int32_t>(fr + 404) = n93 << 24 | n94;
                                                if (n95 != 0)
                                                {
                                                    n96 = at<int32_t>(sp + 16);
                                                    n97 = at<int32_t>(sp + 8);
                                                    vu.set(20, x7);
                                                    vu.set(21, x8);
                                                    vu.set(22, x9);
                                                    vu.set(23, x10);
                                                    vu.set(24, x11);
                                                    vu.set(25, x12);
                                                    vu.set(26, x13);
                                                    vu.set(27, x14);
                                                    vu.set(28, x15);
                                                    vu.set(29, x16);
                                                    vu.set(30, x17);
                                                    vu.set(31, x18);
                                                    vu.set(32, x19);
                                                    vu.set(33, x20);
                                                    vu.set(34, x21);
                                                    vu.set(35, x22);
                                                    vu.set(40, x23);
                                                    vu.set(41, x24);
                                                    vu.set(42, x25);
                                                    vu.set(43, x26);
                                                    vu.set(56, x27);
                                                    vu.set(57, x28);
                                                    vu.set(58, x29);
                                                    vu.set(59, x30);
                                                    vu.set(60, x31);
                                                    vu.set(61, x32);
                                                    vu.set(62, x33);
                                                    vu.set(63, x34);
                                                    vu.set(64, x35);
                                                    vu.set(65, x36);
                                                    vu.set(66, x37);
                                                    vu.set(67, x38);
                                                    vu.set(68, x39);
                                                    vu.set(69, x40);
                                                    vu.set(70, x41);
                                                    vu.set(71, x42);
                                                    vu.set(96, x43);
                                                    vu.set(97, x44);
                                                    vu.set(98, x45);
                                                    vu.set(99, x46);
                                                    vu.set(100, x47);
                                                    vu.set(101, x48);
                                                    vu.set(102, x49);
                                                    vu.set(103, x50);
                                                    vu.set(104, x51);
                                                    vu.set(105, x52);
                                                    vu.set(106, x53);
                                                    vu.set(107, x54);
                                                    vu.set(108, x1);
                                                    vu.set(109, x2);
                                                    vu.set(110, x3);
                                                    vu.set(111, x4);
                                                    vu.set(128, x55);
                                                    vu.set(129, x56);
                                                    vu.set(130, x57);
                                                    vu.set(131, x58);
                                                    vu.hset(2, w2);
                                                    vu.hset(3, w1);
                                                    n98 = slot::dyn(n97, fr + 400, n96, n90, n13, n14, n15, n16, n17, x60, x61, x62, x63, x64, x65, x66, x67, fr, x59, 0x11302e4u);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x43 = vu.get(96);
                                                    x44 = vu.get(97);
                                                    x45 = vu.get(98);
                                                    x46 = vu.get(99);
                                                    x47 = vu.get(100);
                                                    x48 = vu.get(101);
                                                    x49 = vu.get(102);
                                                    x50 = vu.get(103);
                                                    x51 = vu.get(104);
                                                    x52 = vu.get(105);
                                                    x53 = vu.get(106);
                                                    x54 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    if (n98 == 0)
                                                    {
                                                        n92 = at<int32_t>(fr + 488);
                                                        goto L_1130358;
                                                    }
                                                }
                                                n99 = at<int32_t>(fr + 416);
                                                if (at<int32_t>(fr + 428) != 2)
                                                {
                                                    vu.hset(2, w2);
                                                    vu.hset(3, w1);
                                                    vu.set(20, x7);
                                                    vu.set(21, x8);
                                                    vu.set(22, x9);
                                                    vu.set(23, x10);
                                                    vu.set(24, x11);
                                                    vu.set(25, x12);
                                                    vu.set(26, x13);
                                                    vu.set(27, x14);
                                                    vu.set(28, x15);
                                                    vu.set(29, x16);
                                                    vu.set(30, x17);
                                                    vu.set(31, x18);
                                                    vu.set(32, x19);
                                                    vu.set(33, x20);
                                                    vu.set(34, x21);
                                                    vu.set(35, x22);
                                                    vu.set(40, x23);
                                                    vu.set(41, x24);
                                                    vu.set(42, x25);
                                                    vu.set(43, x26);
                                                    vu.set(56, x27);
                                                    vu.set(57, x28);
                                                    vu.set(58, x29);
                                                    vu.set(59, x30);
                                                    vu.set(60, x31);
                                                    vu.set(61, x32);
                                                    vu.set(62, x33);
                                                    vu.set(63, x34);
                                                    vu.set(64, x35);
                                                    vu.set(65, x36);
                                                    vu.set(66, x37);
                                                    vu.set(67, x38);
                                                    vu.set(68, x39);
                                                    vu.set(69, x40);
                                                    vu.set(70, x41);
                                                    vu.set(71, x42);
                                                    vu.set(128, x55);
                                                    vu.set(129, x56);
                                                    vu.set(130, x57);
                                                    vu.set(131, x58);
                                                    n100 = slot::ClipCollisionDB(p1, n99, fr + 336, fr + 400, fr, x59, nd, 0x113030cu);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x19 = vu.get(32);
                                                    x20 = vu.get(33);
                                                    x21 = vu.get(34);
                                                    x22 = vu.get(35);
                                                    x23 = vu.get(40);
                                                    x24 = vu.get(41);
                                                    x25 = vu.get(42);
                                                    x26 = vu.get(43);
                                                    x27 = vu.get(56);
                                                    x28 = vu.get(57);
                                                    x29 = vu.get(58);
                                                    x30 = vu.get(59);
                                                    x31 = vu.get(60);
                                                    x32 = vu.get(61);
                                                    x33 = vu.get(62);
                                                    x34 = vu.get(63);
                                                    x35 = vu.get(64);
                                                    x36 = vu.get(65);
                                                    x37 = vu.get(66);
                                                    x38 = vu.get(67);
                                                    x39 = vu.get(68);
                                                    x40 = vu.get(69);
                                                    x41 = vu.get(70);
                                                    x42 = vu.get(71);
                                                    x55 = vu.get(128);
                                                    x56 = vu.get(129);
                                                    x57 = vu.get(130);
                                                    x58 = vu.get(131);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    if (n100 != 0)
                                                        goto L_1130338;
                                                }
                                                n12 = at<int32_t>(fr + 416);
                                                if (at<int32_t>(fr + 428) == 0)
                                                    goto L_1130354;
                                                vu.hset(2, w2);
                                                vu.hset(3, w1);
                                                vu.set(20, x7);
                                                vu.set(21, x8);
                                                vu.set(22, x9);
                                                vu.set(23, x10);
                                                vu.set(24, x11);
                                                vu.set(25, x12);
                                                vu.set(26, x13);
                                                vu.set(27, x14);
                                                vu.set(28, x15);
                                                vu.set(29, x16);
                                                vu.set(30, x17);
                                                vu.set(31, x18);
                                                vu.set(32, x19);
                                                vu.set(33, x20);
                                                vu.set(34, x21);
                                                vu.set(35, x22);
                                                vu.set(40, x23);
                                                vu.set(41, x24);
                                                vu.set(42, x25);
                                                vu.set(43, x26);
                                                vu.set(56, x27);
                                                vu.set(57, x28);
                                                vu.set(58, x29);
                                                vu.set(59, x30);
                                                vu.set(60, x31);
                                                vu.set(61, x32);
                                                vu.set(62, x33);
                                                vu.set(63, x34);
                                                vu.set(64, x35);
                                                vu.set(65, x36);
                                                vu.set(66, x37);
                                                vu.set(67, x38);
                                                vu.set(68, x39);
                                                vu.set(69, x40);
                                                vu.set(70, x41);
                                                vu.set(71, x42);
                                                vu.set(128, x55);
                                                vu.set(129, x56);
                                                vu.set(130, x57);
                                                vu.set(131, x58);
                                                n101 = slot::ClipCollisionDB(p1, fr + 336, n12, fr + 400, fr, x59, nd, 0x1130330u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x19 = vu.get(32);
                                                x20 = vu.get(33);
                                                x21 = vu.get(34);
                                                x22 = vu.get(35);
                                                x23 = vu.get(40);
                                                x24 = vu.get(41);
                                                x25 = vu.get(42);
                                                x26 = vu.get(43);
                                                x27 = vu.get(56);
                                                x28 = vu.get(57);
                                                x29 = vu.get(58);
                                                x30 = vu.get(59);
                                                x31 = vu.get(60);
                                                x32 = vu.get(61);
                                                x33 = vu.get(62);
                                                x34 = vu.get(63);
                                                x35 = vu.get(64);
                                                x36 = vu.get(65);
                                                x37 = vu.get(66);
                                                x38 = vu.get(67);
                                                x39 = vu.get(68);
                                                x40 = vu.get(69);
                                                x41 = vu.get(70);
                                                x42 = vu.get(71);
                                                x55 = vu.get(128);
                                                x56 = vu.get(129);
                                                x57 = vu.get(130);
                                                x58 = vu.get(131);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                                if (n101 == 0)
                                                    goto L_1130354;
L_1130338:;
                                                n102 = at<int32_t>(fr + 400);
                                                at<int32_t>(fr + 492) = 1;
                                                n103 = at<int32_t>(fr + 404);
                                                q10 = p1->q_0040;
                                                p1->i32_0000 = n102;
                                                p1->i32_0004 = n103;
                                                at<q128>(fr + 336) = q10;
                                                w2 = q10.hi;
                                            }
L_1130354:;
                                            n92 = at<int32_t>(fr + 488);
L_1130358:;
                                            n104 = at<int32_t>(fr + 504);
                                            at<int32_t>(fr + 488) = n92 + 1;
                                            if (n92 + 1 >= n104)
                                                break;
                                            n79 += 4;
                                            p30 += 16;
                                        }
                                    }
                                    at<int32_t>(fr + 484) = at<int32_t>(fr + 492) != 0 ? 1 : at<int32_t>(fr + 484);
                                }
                            }
                            n75 = at<int32_t>(fr + 484);
L_113038c:;
                            if (n75 == 0)
                                n26 = at<int32_t>(at<int32_t>(fr + 452) + 4);
                            else
                            {
                                q11 = p1->q_0040;
                                at<int32_t>(fr + 480) = 1;
                                at<q128>(fr + 160) = q11;
                                n26 = at<int32_t>(at<int32_t>(fr + 452) + 4);
                                w2 = q11.hi;
                            }
                            n28 = at<int32_t>(fr + 476);
                        }
                        at<int32_t>(fr + 476) = n28 + 1;
                        at<int32_t>(fr + 468) = at<int32_t>(fr + 468) + 64;
                        at<int32_t>(fr + 472) = at<int32_t>(fr + 472) + 64;
                        at<int32_t>(fr + 464) = at<int32_t>(fr + 464) + 64;
                        if (n28 + 1 >= n26)
                            break;
                        p11 += 144;
                    }
                    n27 = at<int32_t>(fr + 480);
                }
                q12 = at<q128>(fr + 160);
                if (n27 != 0)
                {
                    p1->q_0040 = q12;
                    n21 = 1;
                    w2 = q12.hi;
                    goto L_1130414;
                }
                w2 = q12.hi;
            }
            n21 = 0;
L_1130414:;
            if (n21 != 0)
            {
                q13 = p1->q_0040;
                at<int32_t>(fr + 440) = 1;
                at<q128>(fr + 128) = q13;
                w2 = q13.hi;
            }
            n19 = at<int32_t>(fr + 420);
L_113042c:;
            at<int32_t>(fr + 420) = n19 + 4;
        }
        n8 = at<int32_t>(fr + 440);
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x59;
    return n8;
}

// ClipCollisionDirectCallBackOneObjDoubleSide (0x11310f0)
int32_t ClipCollisionDirectCallBackOneObjDoubleSide(gptr<S5381> p1, int32_t n1, gptr<S1105> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(108);
    float x2 = vu.get(109);
    float x3 = vu.get(110);
    float x4 = vu.get(111);
    const uint32_t fr = sp - 592;
    int32_t n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n20{}, n21{}, n22{}, n23{}, n17{}, n24{}, n16{}, n19{}, n18{}, n25{}, n26{}, n27{}, n28{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{};
    uint32_t nd{}, p3{}, p4{}, n8{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n29{}, p14{}, p15{}, p16{}, n38{}, p17{}, p18{}, p19{}, p20{}, p21{}, n55{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, n71{}, n72{}, p28{}, p29{}, p30{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x58{}, x56{}, x60{}, x59{}, x57{}, x55{}, x61{}, xd{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{};
    at<int32_t>(fr + 400) = n1;
    n6 = at<int32_t>(fr + 400);
    at<int32_t>(fr + 404) = n2;
    at<int32_t>(fr + 408) = n3;
    at<int32_t>(fr + 412) = n4;
    at<int32_t>(fr + 416) = n5;
    slot::GetArbitraryDirectionInverseMatrix(fr + 64, fr, n6, p2, fr, x5, nd, 0x1131160u);
    x6 = fin(x5);
    x7 = vu.get(20);
    x8 = vu.get(21);
    x9 = vu.get(22);
    x10 = vu.get(23);
    x11 = vu.get(24);
    x12 = vu.get(25);
    x13 = vu.get(26);
    x14 = vu.get(27);
    x15 = vu.get(28);
    x16 = vu.get(29);
    x17 = vu.get(30);
    x18 = vu.get(31);
    x19 = vu.get(96);
    x20 = vu.get(97);
    x21 = vu.get(98);
    x22 = vu.get(99);
    x23 = vu.get(100);
    x24 = vu.get(101);
    x25 = vu.get(102);
    x26 = vu.get(103);
    x27 = vu.get(104);
    x28 = vu.get(105);
    x29 = vu.get(106);
    x30 = vu.get(107);
    w2 = vu.hget(2);
    if (x6 < 0.0f)
        n7 = 0;
    else
    {
        p3 = slot::GetLayoutClass(at<int32_t>(fr + 404), fr, x31, nd, 0x113117cu);
        at<int32_t>(fr + 420) = p3;
        p4 = at<int32_t>(fr + 420);
        if (at<int8_t>(p3 + 440) != 0)
        {
            if (at<int8_t>(p4 + 443) == 0)
            {
                n8 = 0;
                goto L_1131c0c;
            }
            x32 = at<float>(p4 + 144);
            x33 = fin(x32);
            p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
            at<int32_t>(fr + 424) = p5;
            x31 = at<float>(p5 + 44);
            x34 = fin(x31);
            if (x34 != 0.0f)
            {
                x35 = x34 * x33;
                p6 = at<int32_t>(p4 + 308);
                x36 = at<float>(p6);
                x37 = at<float>(p6 + 4);
                x38 = at<float>(p6 + 8);
                x39 = at<float>(p6 + 12);
                x40 = at<float>(fr + 68);
                x41 = at<float>(fr + 72);
                x42 = at<float>(fr + 76);
                x43 = at<float>(fr + 84);
                x44 = at<float>(fr + 88);
                x45 = at<float>(fr + 92);
                x46 = at<float>(fr + 100);
                x47 = at<float>(fr + 104);
                x48 = at<float>(fr + 108);
                x49 = at<float>(fr + 116);
                x50 = at<float>(fr + 120);
                x51 = at<float>(fr + 124);
                at<float>(fr + 128) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 64), x36), vx::mul(at<float>(fr + 80), x37)), vx::mul(at<float>(fr + 96), x38)), vx::mul(at<float>(fr + 112), x39));
                at<float>(fr + 132) = vx::add(vx::add(vx::add(vx::mul(x40, x36), vx::mul(x43, x37)), vx::mul(x46, x38)), vx::mul(x49, x39));
                at<float>(fr + 136) = vx::add(vx::add(vx::add(vx::mul(x41, x36), vx::mul(x44, x37)), vx::mul(x47, x38)), vx::mul(x50, x39));
                at<float>(fr + 140) = vx::add(vx::add(vx::add(vx::mul(x42, x36), vx::mul(x45, x37)), vx::mul(x48, x38)), vx::mul(x51, x39));
                x52 = fin(at<float>(fr + 128));
                x53 = fin(at<float>(fr + 132));
                x31 = x53 * x53;
                if (x52 * x52 + x31 >= x35 * x35)
                    n9 = 0;
                else
                {
                    x31 = -x35;
                    x54 = fin(at<float>(fr + 136));
                    if (x31 >= x54)
                        n9 = 0;
                    else
                    {
                        x31 = x6 + x35;
                        n9 = x54 < x31 ? 1 : 0;
                    }
                }
                if (n9 == 0)
                {
                    n8 = 0;
                    goto L_1131c0c;
                }
            }
            q1 = p2->q_0000;
            p7 = at<int32_t>(fr + 420);
            at<int32_t>(fr + 448) = 0;
            p8 = at<int32_t>(p7 + 372);
            at<int32_t>(fr + 452) = 0;
            n10 = at<int32_t>(at<int32_t>(fr + 424) + 8);
            n11 = at<int32_t>(p8 + 36);
            at<int32_t>(fr + 432) = p8 + 40;
            at<int32_t>(fr + 428) = n11;
            p9 = at<int32_t>(fr + 420);
            at<int32_t>(fr + 436) = at<int32_t>(at<int32_t>(fr + 420) + 344);
            p10 = at<int32_t>(fr + 420);
            at<int32_t>(fr + 440) = at<int32_t>(p9 + 348);
            p11 = at<int32_t>(fr + 424);
            n12 = at<int32_t>(p10 + 356);
            at<q128>(fr + 144) = q1;
            at<int32_t>(fr + 444) = n12;
            n13 = at<int32_t>(p11 + 4);
            if (n13 <= 0)
            {
                n14 = at<int32_t>(fr + 452);
                w1 = q1.hi;
            }
            else
            {
                p12 = n10;
                w1 = q1.hi;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p12 + 4) == 0)
                        n15 = at<int32_t>(fr + 448);
                    else
                    {
                        n20 = at<int32_t>(p12 + 16);
                        at<int32_t>(fr + 456) = 0;
                        if (n20 != 0)
                        {
                            p13 = at<int32_t>(fr + 440);
                            x62 = fin(at<float>(p12 + 28)) * x33;
                            x63 = at<float>(p12 + 32);
                            x64 = at<float>(p12 + 36);
                            x65 = at<float>(p12 + 40);
                            x66 = at<float>(p12 + 44);
                            x67 = at<float>(p13 + 4);
                            x68 = at<float>(p13 + 8);
                            x69 = at<float>(p13 + 12);
                            x70 = at<float>(p13 + 20);
                            x71 = at<float>(p13 + 24);
                            x72 = at<float>(p13 + 28);
                            x73 = at<float>(p13 + 36);
                            x74 = at<float>(p13 + 40);
                            x75 = at<float>(p13 + 44);
                            x76 = at<float>(p13 + 52);
                            x77 = at<float>(p13 + 56);
                            x78 = at<float>(p13 + 60);
                            at<float>(fr + 160) = vx::add(vx::add(vx::add(vx::mul(at<float>(p13), x63), vx::mul(at<float>(p13 + 16), x64)), vx::mul(at<float>(p13 + 32), x65)), vx::mul(at<float>(p13 + 48), x66));
                            at<float>(fr + 164) = vx::add(vx::add(vx::add(vx::mul(x67, x63), vx::mul(x70, x64)), vx::mul(x73, x65)), vx::mul(x76, x66));
                            at<float>(fr + 168) = vx::add(vx::add(vx::add(vx::mul(x68, x63), vx::mul(x71, x64)), vx::mul(x74, x65)), vx::mul(x77, x66));
                            at<float>(fr + 172) = vx::add(vx::add(vx::add(vx::mul(x69, x63), vx::mul(x72, x64)), vx::mul(x75, x65)), vx::mul(x78, x66));
                            x79 = at<float>(fr + 160);
                            x80 = at<float>(fr + 164);
                            x81 = at<float>(fr + 168);
                            x82 = at<float>(fr + 172);
                            x83 = at<float>(fr + 64);
                            x84 = at<float>(fr + 68);
                            x85 = at<float>(fr + 72);
                            x86 = at<float>(fr + 76);
                            x87 = at<float>(fr + 80);
                            x88 = at<float>(fr + 84);
                            x89 = at<float>(fr + 88);
                            x90 = at<float>(fr + 92);
                            x91 = at<float>(fr + 96);
                            x92 = at<float>(fr + 100);
                            x93 = at<float>(fr + 104);
                            x94 = at<float>(fr + 108);
                            x95 = at<float>(fr + 112);
                            x96 = at<float>(fr + 116);
                            x97 = at<float>(fr + 120);
                            x98 = at<float>(fr + 124);
                            x99 = vx::add(vx::add(vx::mul(x83, x79), vx::mul(x87, x80)), vx::mul(x91, x81));
                            x100 = vx::add(vx::add(vx::mul(x84, x79), vx::mul(x88, x80)), vx::mul(x92, x81));
                            x101 = vx::add(vx::add(vx::mul(x85, x79), vx::mul(x89, x80)), vx::mul(x93, x81));
                            x102 = vx::add(vx::add(vx::mul(x86, x79), vx::mul(x90, x80)), vx::mul(x94, x81));
                            x103 = vx::add(x99, vx::mul(x95, x82));
                            x104 = vx::add(x100, vx::mul(x96, x82));
                            x105 = vx::add(x101, vx::mul(x97, x82));
                            x106 = vx::add(x102, vx::mul(x98, x82));
                            at<float>(fr + 176) = x103;
                            at<float>(fr + 180) = x104;
                            at<float>(fr + 184) = x105;
                            at<float>(fr + 188) = x106;
                            x107 = fin(at<float>(fr + 176));
                            x108 = fin(at<float>(fr + 180));
                            x31 = x108 * x108;
                            if (x107 * x107 + x31 >= x62 * x62)
                                n21 = 0;
                            else
                            {
                                x31 = -x62;
                                x109 = fin(at<float>(fr + 184));
                                if (x31 >= x109)
                                    n21 = 0;
                                else
                                {
                                    x31 = x6 + x62;
                                    n21 = x109 < x31 ? 1 : 0;
                                }
                            }
                            n22 = at<int32_t>(fr + 408);
                            if (n21 != 0)
                            {
                                n23 = at<int32_t>(sp);
                                if (n22 != 0)
                                {
                                    vu.set(20, x7);
                                    vu.set(21, x8);
                                    vu.set(22, x9);
                                    vu.set(23, x10);
                                    vu.set(24, x11);
                                    vu.set(25, x12);
                                    vu.set(26, x13);
                                    vu.set(27, x14);
                                    vu.set(28, x15);
                                    vu.set(29, x16);
                                    vu.set(30, x17);
                                    vu.set(31, x18);
                                    vu.set(32, x79);
                                    vu.set(33, x80);
                                    vu.set(34, x81);
                                    vu.set(35, x82);
                                    vu.set(40, x103);
                                    vu.set(41, x104);
                                    vu.set(42, x105);
                                    vu.set(43, x106);
                                    vu.set(56, x83);
                                    vu.set(57, x84);
                                    vu.set(58, x85);
                                    vu.set(59, x86);
                                    vu.set(60, x87);
                                    vu.set(61, x88);
                                    vu.set(62, x89);
                                    vu.set(63, x90);
                                    vu.set(64, x91);
                                    vu.set(65, x92);
                                    vu.set(66, x93);
                                    vu.set(67, x94);
                                    vu.set(68, x95);
                                    vu.set(69, x96);
                                    vu.set(70, x97);
                                    vu.set(71, x98);
                                    vu.set(96, x19);
                                    vu.set(97, x20);
                                    vu.set(98, x21);
                                    vu.set(99, x22);
                                    vu.set(100, x23);
                                    vu.set(101, x24);
                                    vu.set(102, x25);
                                    vu.set(103, x26);
                                    vu.set(104, x27);
                                    vu.set(105, x28);
                                    vu.set(106, x29);
                                    vu.set(107, x30);
                                    vu.set(108, x1);
                                    vu.set(109, x2);
                                    vu.set(110, x3);
                                    vu.set(111, x4);
                                    vu.set(128, x99);
                                    vu.set(129, x100);
                                    vu.set(130, x101);
                                    vu.set(131, x102);
                                    vu.hset(2, w2);
                                    vu.hset(3, w1);
                                    n24 = slot::dyn(n22, fr + 160, fr, fr + 64, n23, n16, n17, n18, n19, x62, x55, x56, x57, x58, x59, x60, x61, fr, x31, 0x1131390u);
                                    w2 = vu.hget(2);
                                    w1 = vu.hget(3);
                                    x7 = vu.get(20);
                                    x8 = vu.get(21);
                                    x9 = vu.get(22);
                                    x10 = vu.get(23);
                                    x11 = vu.get(24);
                                    x12 = vu.get(25);
                                    x13 = vu.get(26);
                                    x14 = vu.get(27);
                                    x15 = vu.get(28);
                                    x16 = vu.get(29);
                                    x17 = vu.get(30);
                                    x18 = vu.get(31);
                                    x19 = vu.get(96);
                                    x20 = vu.get(97);
                                    x21 = vu.get(98);
                                    x22 = vu.get(99);
                                    x23 = vu.get(100);
                                    x24 = vu.get(101);
                                    x25 = vu.get(102);
                                    x26 = vu.get(103);
                                    x27 = vu.get(104);
                                    x28 = vu.get(105);
                                    x29 = vu.get(106);
                                    x30 = vu.get(107);
                                    x1 = vu.get(108);
                                    x2 = vu.get(109);
                                    x3 = vu.get(110);
                                    x4 = vu.get(111);
                                    if (n24 == 0)
                                    {
                                        n25 = at<int32_t>(p12 + 80);
                                        goto L_1131774;
                                    }
                                }
                                if (at<int32_t>(at<int32_t>(fr + 424) + 28) == 0)
                                {
                                    n26 = at<int32_t>(fr + 404);
                                    vu.hset(2, w2);
                                    vu.hset(3, w1);
                                    n27 = slot::GetLayoutClass(n26, fr, x31, nd, 0x11315fcu);
                                    q2 = at<q128>(fr + 144);
                                    at<q128>(fr + 192) = q2;
                                    if (at<int32_t>(p12 + 16) <= 0)
                                    {
                                        n28 = 0;
                                        w2 = q2.hi;
                                    }
                                    else
                                    {
                                        n29 = 0;
                                        w2 = q2.hi;
                                        n30 = at<int32_t>(fr + 448);
                                        n31 = 0;
                                        for (;;)
                                        {
                                            tick(32);
                                            vu.hset(2, w2);
                                            vu.hset(3, w1);
                                            p14 = slot::getLayoutClassCollisionIndepSurfBoundary(n27, n30, n29, fr, xd, nd, 0x113162cu);
                                            q3 = at<q128>(p14);
                                            at<q128>(fr + 208) = q3;
                                            at<float>(fr + 220) = 1.0f;
                                            x110 = at<float>(p14 + 12);
                                            x111 = fin(x110);
                                            p15 = fr + 208;
                                            x112 = at<float>(p15);
                                            x113 = at<float>(p15 + 4);
                                            x114 = at<float>(p15 + 8);
                                            x115 = at<float>(p15 + 12);
                                            x116 = at<float>(fr + 64);
                                            x117 = at<float>(fr + 68);
                                            x118 = at<float>(fr + 72);
                                            x119 = at<float>(fr + 76);
                                            x120 = at<float>(fr + 80);
                                            x121 = at<float>(fr + 84);
                                            x122 = at<float>(fr + 88);
                                            x123 = at<float>(fr + 92);
                                            x124 = at<float>(fr + 96);
                                            x125 = at<float>(fr + 100);
                                            x126 = at<float>(fr + 104);
                                            x127 = at<float>(fr + 108);
                                            x128 = at<float>(fr + 112);
                                            x129 = at<float>(fr + 116);
                                            x130 = at<float>(fr + 120);
                                            x131 = at<float>(fr + 124);
                                            x132 = vx::add(vx::add(vx::mul(x116, x112), vx::mul(x120, x113)), vx::mul(x124, x114));
                                            x133 = vx::add(vx::add(vx::mul(x117, x112), vx::mul(x121, x113)), vx::mul(x125, x114));
                                            x134 = vx::add(vx::add(vx::mul(x118, x112), vx::mul(x122, x113)), vx::mul(x126, x114));
                                            x135 = vx::add(vx::add(vx::mul(x119, x112), vx::mul(x123, x113)), vx::mul(x127, x114));
                                            x136 = vx::add(x132, vx::mul(x128, x115));
                                            x137 = vx::add(x133, vx::mul(x129, x115));
                                            x138 = vx::add(x134, vx::mul(x130, x115));
                                            x139 = vx::add(x135, vx::mul(x131, x115));
                                            p16 = fr + 224;
                                            at<float>(p16) = x136;
                                            at<float>(p16 + 4) = x137;
                                            at<float>(p16 + 8) = x138;
                                            at<float>(p16 + 12) = x139;
                                            x140 = fin(at<float>(fr + 224));
                                            x141 = fin(at<float>(fr + 228));
                                            x31 = x140 * x140 + x141 * x141;
                                            if (x31 >= x111 * x111)
                                                n32 = 0;
                                            else
                                            {
                                                x31 = -x110;
                                                x142 = fin(at<float>(fr + 232));
                                                if (fin(x31) >= x142)
                                                    n32 = 0;
                                                else
                                                {
                                                    x31 = x6 + x111;
                                                    n32 = x142 < x31 ? 1 : 0;
                                                }
                                            }
                                            n33 = at<int32_t>(fr + 412);
                                            if (n32 == 0)
                                                w3 = q3.hi;
                                            else
                                            {
                                                n34 = at<int32_t>(sp);
                                                if (n33 == 0)
                                                    w1 = q3.hi;
                                                else
                                                {
                                                    n35 = at<int32_t>(fr + 412);
                                                    vu.set(20, x7);
                                                    vu.set(21, x8);
                                                    vu.set(22, x9);
                                                    vu.set(23, x10);
                                                    vu.set(24, x11);
                                                    vu.set(25, x12);
                                                    vu.set(26, x13);
                                                    vu.set(27, x14);
                                                    vu.set(28, x15);
                                                    vu.set(29, x16);
                                                    vu.set(30, x17);
                                                    vu.set(31, x18);
                                                    vu.set(32, x112);
                                                    vu.set(33, x113);
                                                    vu.set(34, x114);
                                                    vu.set(35, x115);
                                                    vu.set(40, x136);
                                                    vu.set(41, x137);
                                                    vu.set(42, x138);
                                                    vu.set(43, x139);
                                                    vu.set(56, x116);
                                                    vu.set(57, x117);
                                                    vu.set(58, x118);
                                                    vu.set(59, x119);
                                                    vu.set(60, x120);
                                                    vu.set(61, x121);
                                                    vu.set(62, x122);
                                                    vu.set(63, x123);
                                                    vu.set(64, x124);
                                                    vu.set(65, x125);
                                                    vu.set(66, x126);
                                                    vu.set(67, x127);
                                                    vu.set(68, x128);
                                                    vu.set(69, x129);
                                                    vu.set(70, x130);
                                                    vu.set(71, x131);
                                                    vu.set(96, x19);
                                                    vu.set(97, x20);
                                                    vu.set(98, x21);
                                                    vu.set(99, x22);
                                                    vu.set(100, x23);
                                                    vu.set(101, x24);
                                                    vu.set(102, x25);
                                                    vu.set(103, x26);
                                                    vu.set(104, x27);
                                                    vu.set(105, x28);
                                                    vu.set(106, x29);
                                                    vu.set(107, x30);
                                                    vu.set(108, x1);
                                                    vu.set(109, x2);
                                                    vu.set(110, x3);
                                                    vu.set(111, x4);
                                                    vu.set(128, x132);
                                                    vu.set(129, x133);
                                                    vu.set(130, x134);
                                                    vu.set(131, x135);
                                                    vu.hset(3, q3.hi);
                                                    n36 = slot::dyn(n35, fr + 208, fr + 64, n34, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x31, 0x11316d8u);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x112 = vu.get(32);
                                                    x113 = vu.get(33);
                                                    x114 = vu.get(34);
                                                    x115 = vu.get(35);
                                                    x136 = vu.get(40);
                                                    x137 = vu.get(41);
                                                    x138 = vu.get(42);
                                                    x139 = vu.get(43);
                                                    x116 = vu.get(56);
                                                    x117 = vu.get(57);
                                                    x118 = vu.get(58);
                                                    x119 = vu.get(59);
                                                    x120 = vu.get(60);
                                                    x121 = vu.get(61);
                                                    x122 = vu.get(62);
                                                    x123 = vu.get(63);
                                                    x124 = vu.get(64);
                                                    x125 = vu.get(65);
                                                    x126 = vu.get(66);
                                                    x127 = vu.get(67);
                                                    x128 = vu.get(68);
                                                    x129 = vu.get(69);
                                                    x130 = vu.get(70);
                                                    x131 = vu.get(71);
                                                    x19 = vu.get(96);
                                                    x20 = vu.get(97);
                                                    x21 = vu.get(98);
                                                    x22 = vu.get(99);
                                                    x23 = vu.get(100);
                                                    x24 = vu.get(101);
                                                    x25 = vu.get(102);
                                                    x26 = vu.get(103);
                                                    x27 = vu.get(104);
                                                    x28 = vu.get(105);
                                                    x29 = vu.get(106);
                                                    x30 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    x132 = vu.get(128);
                                                    x133 = vu.get(129);
                                                    x134 = vu.get(130);
                                                    x135 = vu.get(131);
                                                    if (n36 == 0)
                                                    {
                                                        n37 = at<int32_t>(p12 + 16);
                                                        n38 = n31;
                                                        goto L_1131758;
                                                    }
                                                }
                                                n39 = at<int32_t>(fr + 416);
                                                n40 = at<int32_t>(fr + 404);
                                                at<int32_t>(fr + 244) = at<int32_t>(fr + 448) << 24 | n29 | 0x80000000u;
                                                at<int32_t>(fr + 240) = n40;
                                                if (n39 != 0)
                                                {
                                                    n41 = at<int32_t>(sp);
                                                    n42 = at<int32_t>(fr + 416);
                                                    vu.set(20, x7);
                                                    vu.set(21, x8);
                                                    vu.set(22, x9);
                                                    vu.set(23, x10);
                                                    vu.set(24, x11);
                                                    vu.set(25, x12);
                                                    vu.set(26, x13);
                                                    vu.set(27, x14);
                                                    vu.set(28, x15);
                                                    vu.set(29, x16);
                                                    vu.set(30, x17);
                                                    vu.set(31, x18);
                                                    vu.set(32, x112);
                                                    vu.set(33, x113);
                                                    vu.set(34, x114);
                                                    vu.set(35, x115);
                                                    vu.set(40, x136);
                                                    vu.set(41, x137);
                                                    vu.set(42, x138);
                                                    vu.set(43, x139);
                                                    vu.set(56, x116);
                                                    vu.set(57, x117);
                                                    vu.set(58, x118);
                                                    vu.set(59, x119);
                                                    vu.set(60, x120);
                                                    vu.set(61, x121);
                                                    vu.set(62, x122);
                                                    vu.set(63, x123);
                                                    vu.set(64, x124);
                                                    vu.set(65, x125);
                                                    vu.set(66, x126);
                                                    vu.set(67, x127);
                                                    vu.set(68, x128);
                                                    vu.set(69, x129);
                                                    vu.set(70, x130);
                                                    vu.set(71, x131);
                                                    vu.set(96, x19);
                                                    vu.set(97, x20);
                                                    vu.set(98, x21);
                                                    vu.set(99, x22);
                                                    vu.set(100, x23);
                                                    vu.set(101, x24);
                                                    vu.set(102, x25);
                                                    vu.set(103, x26);
                                                    vu.set(104, x27);
                                                    vu.set(105, x28);
                                                    vu.set(106, x29);
                                                    vu.set(107, x30);
                                                    vu.set(108, x1);
                                                    vu.set(109, x2);
                                                    vu.set(110, x3);
                                                    vu.set(111, x4);
                                                    vu.set(128, x132);
                                                    vu.set(129, x133);
                                                    vu.set(130, x134);
                                                    vu.set(131, x135);
                                                    vu.hset(2, w2);
                                                    vu.hset(3, w1);
                                                    n43 = slot::dyn(n42, fr + 240, n41, n34, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x31, 0x1131718u);
                                                    w2 = vu.hget(2);
                                                    w1 = vu.hget(3);
                                                    x7 = vu.get(20);
                                                    x8 = vu.get(21);
                                                    x9 = vu.get(22);
                                                    x10 = vu.get(23);
                                                    x11 = vu.get(24);
                                                    x12 = vu.get(25);
                                                    x13 = vu.get(26);
                                                    x14 = vu.get(27);
                                                    x15 = vu.get(28);
                                                    x16 = vu.get(29);
                                                    x17 = vu.get(30);
                                                    x18 = vu.get(31);
                                                    x115 = vu.get(35);
                                                    x137 = vu.get(41);
                                                    x138 = vu.get(42);
                                                    x139 = vu.get(43);
                                                    x19 = vu.get(96);
                                                    x20 = vu.get(97);
                                                    x21 = vu.get(98);
                                                    x22 = vu.get(99);
                                                    x23 = vu.get(100);
                                                    x24 = vu.get(101);
                                                    x25 = vu.get(102);
                                                    x26 = vu.get(103);
                                                    x27 = vu.get(104);
                                                    x28 = vu.get(105);
                                                    x29 = vu.get(106);
                                                    x30 = vu.get(107);
                                                    x1 = vu.get(108);
                                                    x2 = vu.get(109);
                                                    x3 = vu.get(110);
                                                    x4 = vu.get(111);
                                                    if (n43 == 0)
                                                    {
                                                        n37 = at<int32_t>(p12 + 16);
                                                        n38 = n31;
                                                        goto L_1131758;
                                                    }
                                                }
                                                n44 = at<int32_t>(fr + 400);
                                                vu.hset(2, w2);
                                                vu.hset(3, w1);
                                                vu.set(20, x7);
                                                vu.set(21, x8);
                                                vu.set(22, x9);
                                                vu.set(23, x10);
                                                vu.set(24, x11);
                                                vu.set(25, x12);
                                                vu.set(26, x13);
                                                vu.set(27, x14);
                                                vu.set(28, x15);
                                                vu.set(29, x16);
                                                vu.set(30, x17);
                                                vu.set(31, x18);
                                                vu.set(35, x115);
                                                vu.set(41, x137);
                                                vu.set(42, x138);
                                                vu.set(43, x139);
                                                n45 = slot::ClipCollisionDB(p1, n44, fr + 192, fr + 240, fr, x31, nd, 0x1131734u);
                                                x143 = vu.get(20);
                                                x144 = vu.get(21);
                                                x145 = vu.get(22);
                                                x146 = vu.get(23);
                                                x147 = vu.get(24);
                                                x148 = vu.get(25);
                                                x149 = vu.get(26);
                                                x150 = vu.get(27);
                                                x151 = vu.get(28);
                                                x152 = vu.get(29);
                                                x153 = vu.get(30);
                                                x154 = vu.get(31);
                                                w4 = vu.hget(2);
                                                w3 = vu.hget(3);
                                                n46 = at<int32_t>(fr + 240);
                                                if (n45 == 0)
                                                {
                                                    w2 = w4;
                                                    x7 = x143;
                                                    x8 = x144;
                                                    x9 = x145;
                                                    x10 = x146;
                                                    x11 = x147;
                                                    x12 = x148;
                                                    x13 = x149;
                                                    x14 = x150;
                                                    x15 = x151;
                                                    x16 = x152;
                                                    x17 = x153;
                                                    x18 = x154;
                                                }
                                                else
                                                {
                                                    n47 = at<int32_t>(fr + 244);
                                                    q4 = p1->q_0040;
                                                    p1->i32_0000 = n46;
                                                    p1->i32_0004 = n47;
                                                    at<q128>(fr + 192) = q4;
                                                    w2 = q4.hi;
                                                    x7 = x143;
                                                    x8 = x144;
                                                    x9 = x145;
                                                    x10 = x146;
                                                    x11 = x147;
                                                    x12 = x148;
                                                    x13 = x149;
                                                    x14 = x150;
                                                    x15 = x151;
                                                    x16 = x152;
                                                    x17 = x153;
                                                    x18 = x154;
                                                    n31 = 1;
                                                }
                                            }
                                            n37 = at<int32_t>(p12 + 16);
                                            w1 = w3;
                                            n38 = n31;
L_1131758:;
                                            if ((int32_t)(n29 + 1) >= n37)
                                                break;
                                            n29 += 1;
                                            n30 = at<int32_t>(fr + 448);
                                            n31 = n38;
                                        }
                                        n28 = (int32_t)(n38 != 0);
                                    }
                                    at<int32_t>(fr + 456) = n28;
                                }
                                else
                                {
                                    n48 = at<int32_t>(fr + 404);
                                    vu.hset(2, w2);
                                    vu.hset(3, w1);
                                    p17 = slot::GetLayoutClass(n48, fr, xd, nd, 0x11313b0u);
                                    n49 = at<int32_t>(fr + 404);
                                    at<int32_t>(fr + 204) = at<int32_t>(fr + 436);
                                    at<int32_t>(fr + 192) = n49;
                                    at<int32_t>(fr + 208) = fr + 64;
                                    n50 = at<int32_t>(fr + 416);
                                    n51 = at<int32_t>(sp);
                                    at<int32_t>(fr + 220) = at<int32_t>(fr + 412);
                                    at<int32_t>(fr + 224) = n50;
                                    at<int32_t>(fr + 228) = n51;
                                    at<int32_t>(fr + 196) = p17;
                                    at<float>(fr + 200) = x5;
                                    at<float>(fr + 212) = x32;
                                    at<int32_t>(fr + 216) = 0;
                                    p18 = at<int32_t>(fr + 444);
                                    p19 = at<int32_t>(at<int32_t>(fr + 424) + 28);
                                    p20 = at<int32_t>(fr + 400);
                                    x155 = at<float>(p20);
                                    x156 = at<float>(p20 + 4);
                                    x157 = at<float>(p20 + 8);
                                    x158 = at<float>(p20 + 12);
                                    x159 = at<float>(p18 + 4);
                                    x160 = at<float>(p18 + 8);
                                    x161 = at<float>(p18 + 12);
                                    x162 = at<float>(p18 + 20);
                                    x163 = at<float>(p18 + 24);
                                    x164 = at<float>(p18 + 28);
                                    x165 = at<float>(p18 + 36);
                                    x166 = at<float>(p18 + 40);
                                    x167 = at<float>(p18 + 44);
                                    x168 = at<float>(p18 + 52);
                                    x169 = at<float>(p18 + 56);
                                    x170 = at<float>(p18 + 60);
                                    at<float>(fr + 288) = vx::add(vx::add(vx::add(vx::mul(at<float>(p18), x155), vx::mul(at<float>(p18 + 16), x156)), vx::mul(at<float>(p18 + 32), x157)), vx::mul(at<float>(p18 + 48), x158));
                                    at<float>(fr + 292) = vx::add(vx::add(vx::add(vx::mul(x159, x155), vx::mul(x162, x156)), vx::mul(x165, x157)), vx::mul(x168, x158));
                                    at<float>(fr + 296) = vx::add(vx::add(vx::add(vx::mul(x160, x155), vx::mul(x163, x156)), vx::mul(x166, x157)), vx::mul(x169, x158));
                                    at<float>(fr + 300) = vx::add(vx::add(vx::add(vx::mul(x161, x155), vx::mul(x164, x156)), vx::mul(x167, x157)), vx::mul(x170, x158));
                                    x171 = at<float>(fr + 144);
                                    x172 = at<float>(fr + 148);
                                    x173 = at<float>(fr + 152);
                                    x174 = at<float>(fr + 156);
                                    x175 = at<float>(p18 + 4);
                                    x176 = at<float>(p18 + 8);
                                    x177 = at<float>(p18 + 12);
                                    x178 = at<float>(p18 + 20);
                                    x179 = at<float>(p18 + 24);
                                    x180 = at<float>(p18 + 28);
                                    x181 = at<float>(p18 + 36);
                                    x182 = at<float>(p18 + 40);
                                    x183 = at<float>(p18 + 44);
                                    x184 = at<float>(p18 + 52);
                                    x185 = at<float>(p18 + 56);
                                    x186 = at<float>(p18 + 60);
                                    at<float>(fr + 304) = vx::add(vx::add(vx::add(vx::mul(at<float>(p18), x171), vx::mul(at<float>(p18 + 16), x172)), vx::mul(at<float>(p18 + 32), x173)), vx::mul(at<float>(p18 + 48), x174));
                                    at<float>(fr + 308) = vx::add(vx::add(vx::add(vx::mul(x175, x171), vx::mul(x178, x172)), vx::mul(x181, x173)), vx::mul(x184, x174));
                                    at<float>(fr + 312) = vx::add(vx::add(vx::add(vx::mul(x176, x171), vx::mul(x179, x172)), vx::mul(x182, x173)), vx::mul(x185, x174));
                                    at<float>(fr + 316) = vx::add(vx::add(vx::add(vx::mul(x177, x171), vx::mul(x180, x172)), vx::mul(x183, x173)), vx::mul(x186, x174));
                                    q5 = at<q128>(fr + 288);
                                    at<q128>(fr + 240) = q5;
                                    x187 = vx::sub(at<float>(fr + 304), at<float>(fr + 288));
                                    x188 = vx::sub(at<float>(fr + 308), at<float>(fr + 292));
                                    x189 = vx::sub(at<float>(fr + 312), at<float>(fr + 296));
                                    x190 = vx::sub(at<float>(fr + 316), at<float>(fr + 300));
                                    at<float>(fr + 272) = x187;
                                    at<float>(fr + 276) = x188;
                                    at<float>(fr + 280) = x189;
                                    at<float>(fr + 284) = x190;
                                    vu.hset(2, q5.hi);
                                    slot::iosAbsVector(fr + 256, fr + 272, xd, nd, 0x1131484u);
                                    if (at<int32_t>(p19 + 16) == 0)
                                    {
                                        if (at<int32_t>(at<int32_t>(at<int32_t>(p17 + 388) + 32)) < 3)
                                        {
                                            n52 = at<int32_t>(p19 + 12);
                                            n53 = at<int32_t>(p19 + 8);
                                            vu.set(28, x187);
                                            vu.set(29, x188);
                                            vu.set(30, x189);
                                            vu.set(31, x190);
                                            vu.set(96, x19);
                                            vu.set(97, x20);
                                            vu.set(98, x21);
                                            vu.set(99, x22);
                                            vu.set(100, x23);
                                            vu.set(101, x24);
                                            vu.set(102, x25);
                                            vu.set(103, x26);
                                            vu.set(104, x27);
                                            vu.set(105, x28);
                                            vu.set(106, x29);
                                            vu.set(107, x30);
                                            vu.set(108, x1);
                                            vu.set(109, x2);
                                            vu.set(110, x3);
                                            vu.set(111, x4);
                                            n54 = slot::manager_sub_0112B890(p1, fr + 288, fr + 304, p19, n53 + (n52 << 3), fr + 192, fr, x31, nd, 0x11315dcu);
                                            x7 = vu.get(20);
                                            x8 = vu.get(21);
                                            x9 = vu.get(22);
                                            x10 = vu.get(23);
                                            x11 = vu.get(24);
                                            x12 = vu.get(25);
                                            x13 = vu.get(26);
                                            x14 = vu.get(27);
                                            x15 = vu.get(28);
                                            x16 = vu.get(29);
                                            x17 = vu.get(30);
                                            x18 = vu.get(31);
                                            x19 = vu.get(96);
                                            x20 = vu.get(97);
                                            x21 = vu.get(98);
                                            x22 = vu.get(99);
                                            x23 = vu.get(100);
                                            x24 = vu.get(101);
                                            x25 = vu.get(102);
                                            x26 = vu.get(103);
                                            x27 = vu.get(104);
                                            x28 = vu.get(105);
                                            x29 = vu.get(106);
                                            x30 = vu.get(107);
                                            x1 = vu.get(108);
                                            x2 = vu.get(109);
                                            x3 = vu.get(110);
                                            x4 = vu.get(111);
                                            w2 = vu.hget(2);
                                            w1 = vu.hget(3);
                                        }
                                        else
                                        {
                                            p21 = (at<int32_t>(p19 + 12) << 3) + at<int32_t>(p19 + 8);
                                            n55 = (at<int32_t>(p21 + 4) & 3) << 2;
                                            if (!(fin(at<float>(n55 + (fr + 304))) <= fin(at<float>(n55 + (fr + 288)))))
                                            {
                                                vu.set(28, x187);
                                                vu.set(29, x188);
                                                vu.set(30, x189);
                                                vu.set(31, x190);
                                                vu.set(96, x19);
                                                vu.set(97, x20);
                                                vu.set(98, x21);
                                                vu.set(99, x22);
                                                vu.set(100, x23);
                                                vu.set(101, x24);
                                                vu.set(102, x25);
                                                vu.set(103, x26);
                                                vu.set(104, x27);
                                                vu.set(105, x28);
                                                vu.set(106, x29);
                                                vu.set(107, x30);
                                                vu.set(108, x1);
                                                vu.set(109, x2);
                                                vu.set(110, x3);
                                                vu.set(111, x4);
                                                n56 = slot::manager_sub_0112C498(p1, fr + 288, fr + 304, p19, p21, fr + 192, fr, x31, nd, 0x1131580u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x19 = vu.get(96);
                                                x20 = vu.get(97);
                                                x21 = vu.get(98);
                                                x22 = vu.get(99);
                                                x23 = vu.get(100);
                                                x24 = vu.get(101);
                                                x25 = vu.get(102);
                                                x26 = vu.get(103);
                                                x27 = vu.get(104);
                                                x28 = vu.get(105);
                                                x29 = vu.get(106);
                                                x30 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                                if (n56 != 0)
                                                    goto L_11315b0;
                                                n57 = slot::manager_sub_0112C610(p1, fr + 288, fr + 304, p19, p21, fr + 192, fr, x31, nd, 0x11315a4u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x19 = vu.get(96);
                                                x20 = vu.get(97);
                                                x21 = vu.get(98);
                                                x22 = vu.get(99);
                                                x23 = vu.get(100);
                                                x24 = vu.get(101);
                                                x25 = vu.get(102);
                                                x26 = vu.get(103);
                                                x27 = vu.get(104);
                                                x28 = vu.get(105);
                                                x29 = vu.get(106);
                                                x30 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                            }
                                            else
                                            {
                                                vu.set(28, x187);
                                                vu.set(29, x188);
                                                vu.set(30, x189);
                                                vu.set(31, x190);
                                                vu.set(96, x19);
                                                vu.set(97, x20);
                                                vu.set(98, x21);
                                                vu.set(99, x22);
                                                vu.set(100, x23);
                                                vu.set(101, x24);
                                                vu.set(102, x25);
                                                vu.set(103, x26);
                                                vu.set(104, x27);
                                                vu.set(105, x28);
                                                vu.set(106, x29);
                                                vu.set(107, x30);
                                                vu.set(108, x1);
                                                vu.set(109, x2);
                                                vu.set(110, x3);
                                                vu.set(111, x4);
                                                n58 = slot::manager_sub_0112C610(p1, fr + 288, fr + 304, p19, p21, fr + 192, fr, x31, nd, 0x1131530u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x19 = vu.get(96);
                                                x20 = vu.get(97);
                                                x21 = vu.get(98);
                                                x22 = vu.get(99);
                                                x23 = vu.get(100);
                                                x24 = vu.get(101);
                                                x25 = vu.get(102);
                                                x26 = vu.get(103);
                                                x27 = vu.get(104);
                                                x28 = vu.get(105);
                                                x29 = vu.get(106);
                                                x30 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                                if (n58 != 0)
                                                    goto L_11315b0;
                                                n57 = slot::manager_sub_0112C498(p1, fr + 288, fr + 304, p19, p21, fr + 192, fr, x31, nd, 0x1131554u);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x19 = vu.get(96);
                                                x20 = vu.get(97);
                                                x21 = vu.get(98);
                                                x22 = vu.get(99);
                                                x23 = vu.get(100);
                                                x24 = vu.get(101);
                                                x25 = vu.get(102);
                                                x26 = vu.get(103);
                                                x27 = vu.get(104);
                                                x28 = vu.get(105);
                                                x29 = vu.get(106);
                                                x30 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                            }
                                            if (n57 == 0)
                                            {
                                                n54 = 0;
                                                goto L_11315dc;
                                            }
L_11315b0:;
                                            n54 = 1;
                                        }
                                    }
                                    else
                                    {
                                        n59 = at<int32_t>(p19 + 12);
                                        n60 = at<int32_t>(p19 + 8);
                                        vu.set(28, x187);
                                        vu.set(29, x188);
                                        vu.set(30, x189);
                                        vu.set(31, x190);
                                        vu.set(96, x19);
                                        vu.set(97, x20);
                                        vu.set(98, x21);
                                        vu.set(99, x22);
                                        vu.set(100, x23);
                                        vu.set(101, x24);
                                        vu.set(102, x25);
                                        vu.set(103, x26);
                                        vu.set(104, x27);
                                        vu.set(105, x28);
                                        vu.set(106, x29);
                                        vu.set(107, x30);
                                        vu.set(108, x1);
                                        vu.set(109, x2);
                                        vu.set(110, x3);
                                        vu.set(111, x4);
                                        n54 = slot::manager_sub_0112ACD0(p1, fr + 288, fr + 304, p19, n60 + (n59 << 4), fr + 192, fr, x31, nd, 0x11314b4u);
                                        x7 = vu.get(20);
                                        x8 = vu.get(21);
                                        x9 = vu.get(22);
                                        x10 = vu.get(23);
                                        x11 = vu.get(24);
                                        x12 = vu.get(25);
                                        x13 = vu.get(26);
                                        x14 = vu.get(27);
                                        x15 = vu.get(28);
                                        x16 = vu.get(29);
                                        x17 = vu.get(30);
                                        x18 = vu.get(31);
                                        x19 = vu.get(96);
                                        x20 = vu.get(97);
                                        x21 = vu.get(98);
                                        x22 = vu.get(99);
                                        x23 = vu.get(100);
                                        x24 = vu.get(101);
                                        x25 = vu.get(102);
                                        x26 = vu.get(103);
                                        x27 = vu.get(104);
                                        x28 = vu.get(105);
                                        x29 = vu.get(106);
                                        x30 = vu.get(107);
                                        x1 = vu.get(108);
                                        x2 = vu.get(109);
                                        x3 = vu.get(110);
                                        x4 = vu.get(111);
                                        w2 = vu.hget(2);
                                        w1 = vu.hget(3);
                                    }
L_11315dc:;
                                    if (n54 != 0)
                                        at<int32_t>(fr + 456) = 1;
                                }
                            }
                        }
                        n25 = at<int32_t>(p12 + 80);
L_1131774:;
                        if (n25 != 0)
                        {
                            p22 = at<int32_t>(fr + 440);
                            x191 = fin(at<float>(p12 + 92)) * x33;
                            x192 = at<float>(p12 + 96);
                            x193 = at<float>(p12 + 100);
                            x194 = at<float>(p12 + 104);
                            x195 = at<float>(p12 + 108);
                            x196 = at<float>(p22 + 4);
                            x197 = at<float>(p22 + 8);
                            x198 = at<float>(p22 + 12);
                            x199 = at<float>(p22 + 20);
                            x200 = at<float>(p22 + 24);
                            x201 = at<float>(p22 + 28);
                            x202 = at<float>(p22 + 36);
                            x203 = at<float>(p22 + 40);
                            x204 = at<float>(p22 + 44);
                            x205 = at<float>(p22 + 52);
                            x206 = at<float>(p22 + 56);
                            x207 = at<float>(p22 + 60);
                            at<float>(fr + 176) = vx::add(vx::add(vx::add(vx::mul(at<float>(p22), x192), vx::mul(at<float>(p22 + 16), x193)), vx::mul(at<float>(p22 + 32), x194)), vx::mul(at<float>(p22 + 48), x195));
                            at<float>(fr + 180) = vx::add(vx::add(vx::add(vx::mul(x196, x192), vx::mul(x199, x193)), vx::mul(x202, x194)), vx::mul(x205, x195));
                            at<float>(fr + 184) = vx::add(vx::add(vx::add(vx::mul(x197, x192), vx::mul(x200, x193)), vx::mul(x203, x194)), vx::mul(x206, x195));
                            at<float>(fr + 188) = vx::add(vx::add(vx::add(vx::mul(x198, x192), vx::mul(x201, x193)), vx::mul(x204, x194)), vx::mul(x207, x195));
                            x208 = at<float>(fr + 176);
                            x209 = at<float>(fr + 180);
                            x210 = at<float>(fr + 184);
                            x211 = at<float>(fr + 188);
                            x212 = at<float>(fr + 64);
                            x213 = at<float>(fr + 68);
                            x214 = at<float>(fr + 72);
                            x215 = at<float>(fr + 76);
                            x216 = at<float>(fr + 80);
                            x217 = at<float>(fr + 84);
                            x218 = at<float>(fr + 88);
                            x219 = at<float>(fr + 92);
                            x220 = at<float>(fr + 96);
                            x221 = at<float>(fr + 100);
                            x222 = at<float>(fr + 104);
                            x223 = at<float>(fr + 108);
                            x224 = at<float>(fr + 112);
                            x225 = at<float>(fr + 116);
                            x226 = at<float>(fr + 120);
                            x227 = at<float>(fr + 124);
                            x228 = vx::add(vx::add(vx::mul(x212, x208), vx::mul(x216, x209)), vx::mul(x220, x210));
                            x229 = vx::add(vx::add(vx::mul(x213, x208), vx::mul(x217, x209)), vx::mul(x221, x210));
                            x230 = vx::add(vx::add(vx::mul(x214, x208), vx::mul(x218, x209)), vx::mul(x222, x210));
                            x231 = vx::add(vx::add(vx::mul(x215, x208), vx::mul(x219, x209)), vx::mul(x223, x210));
                            x232 = vx::add(x228, vx::mul(x224, x211));
                            x233 = vx::add(x229, vx::mul(x225, x211));
                            x234 = vx::add(x230, vx::mul(x226, x211));
                            x235 = vx::add(x231, vx::mul(x227, x211));
                            at<float>(fr + 192) = x232;
                            at<float>(fr + 196) = x233;
                            at<float>(fr + 200) = x234;
                            at<float>(fr + 204) = x235;
                            x236 = fin(at<float>(fr + 192));
                            x237 = fin(at<float>(fr + 196));
                            x31 = x237 * x237;
                            if (x236 * x236 + x31 >= x191 * x191)
                                n61 = 0;
                            else
                            {
                                x31 = -x191;
                                x238 = fin(at<float>(fr + 200));
                                if (x31 >= x238)
                                    n61 = 0;
                                else
                                {
                                    x31 = x6 + x191;
                                    n61 = x238 < x31 ? 1 : 0;
                                }
                            }
                            n62 = at<int32_t>(fr + 408);
                            if (n61 != 0)
                            {
                                n63 = at<int32_t>(sp);
                                if (n62 != 0)
                                {
                                    vu.set(20, x7);
                                    vu.set(21, x8);
                                    vu.set(22, x9);
                                    vu.set(23, x10);
                                    vu.set(24, x11);
                                    vu.set(25, x12);
                                    vu.set(26, x13);
                                    vu.set(27, x14);
                                    vu.set(28, x15);
                                    vu.set(29, x16);
                                    vu.set(30, x17);
                                    vu.set(31, x18);
                                    vu.set(32, x208);
                                    vu.set(33, x209);
                                    vu.set(34, x210);
                                    vu.set(35, x211);
                                    vu.set(40, x232);
                                    vu.set(41, x233);
                                    vu.set(42, x234);
                                    vu.set(43, x235);
                                    vu.set(56, x212);
                                    vu.set(57, x213);
                                    vu.set(58, x214);
                                    vu.set(59, x215);
                                    vu.set(60, x216);
                                    vu.set(61, x217);
                                    vu.set(62, x218);
                                    vu.set(63, x219);
                                    vu.set(64, x220);
                                    vu.set(65, x221);
                                    vu.set(66, x222);
                                    vu.set(67, x223);
                                    vu.set(68, x224);
                                    vu.set(69, x225);
                                    vu.set(70, x226);
                                    vu.set(71, x227);
                                    vu.set(96, x19);
                                    vu.set(97, x20);
                                    vu.set(98, x21);
                                    vu.set(99, x22);
                                    vu.set(100, x23);
                                    vu.set(101, x24);
                                    vu.set(102, x25);
                                    vu.set(103, x26);
                                    vu.set(104, x27);
                                    vu.set(105, x28);
                                    vu.set(106, x29);
                                    vu.set(107, x30);
                                    vu.set(108, x1);
                                    vu.set(109, x2);
                                    vu.set(110, x3);
                                    vu.set(111, x4);
                                    vu.set(128, x228);
                                    vu.set(129, x229);
                                    vu.set(130, x230);
                                    vu.set(131, x231);
                                    vu.hset(2, w2);
                                    vu.hset(3, w1);
                                    n64 = slot::dyn(n62, fr + 176, fr, fr + 64, n63, n16, n17, n18, n19, x191, x55, x56, x57, x58, x59, x60, x61, fr, x31, 0x113184cu);
                                    w2 = vu.hget(2);
                                    w1 = vu.hget(3);
                                    x7 = vu.get(20);
                                    x8 = vu.get(21);
                                    x9 = vu.get(22);
                                    x10 = vu.get(23);
                                    x11 = vu.get(24);
                                    x12 = vu.get(25);
                                    x13 = vu.get(26);
                                    x14 = vu.get(27);
                                    x15 = vu.get(28);
                                    x16 = vu.get(29);
                                    x17 = vu.get(30);
                                    x18 = vu.get(31);
                                    x19 = vu.get(96);
                                    x20 = vu.get(97);
                                    x21 = vu.get(98);
                                    x22 = vu.get(99);
                                    x23 = vu.get(100);
                                    x24 = vu.get(101);
                                    x25 = vu.get(102);
                                    x26 = vu.get(103);
                                    x27 = vu.get(104);
                                    x28 = vu.get(105);
                                    x29 = vu.get(106);
                                    x30 = vu.get(107);
                                    x1 = vu.get(108);
                                    x2 = vu.get(109);
                                    x3 = vu.get(110);
                                    x4 = vu.get(111);
                                    if (n64 == 0)
                                    {
                                        n65 = at<int32_t>(fr + 456);
                                        goto L_1131b84;
                                    }
                                }
                                p23 = at<int32_t>(fr + 440);
                                x239 = at<float>(fr + 64);
                                x240 = at<float>(fr + 68);
                                x241 = at<float>(fr + 72);
                                x242 = at<float>(fr + 76);
                                x243 = at<float>(fr + 80);
                                x244 = at<float>(fr + 84);
                                x245 = at<float>(fr + 88);
                                x246 = at<float>(fr + 92);
                                x247 = at<float>(fr + 96);
                                x248 = at<float>(fr + 100);
                                x249 = at<float>(fr + 104);
                                x250 = at<float>(fr + 108);
                                x251 = at<float>(fr + 112);
                                x252 = at<float>(fr + 116);
                                x253 = at<float>(fr + 120);
                                x254 = at<float>(fr + 124);
                                x255 = at<float>(p23);
                                x256 = at<float>(p23 + 4);
                                x257 = at<float>(p23 + 8);
                                x258 = at<float>(p23 + 12);
                                x259 = at<float>(p23 + 16);
                                x260 = at<float>(p23 + 20);
                                x261 = at<float>(p23 + 24);
                                x262 = at<float>(p23 + 28);
                                x263 = at<float>(p23 + 32);
                                x264 = at<float>(p23 + 36);
                                x265 = at<float>(p23 + 40);
                                x266 = at<float>(p23 + 44);
                                x267 = at<float>(p23 + 48);
                                x268 = at<float>(p23 + 52);
                                x269 = at<float>(p23 + 56);
                                x270 = at<float>(p23 + 60);
                                x19 = vx::add(vx::add(vx::add(vx::mul(x239, x255), vx::mul(x243, x256)), vx::mul(x247, x257)), vx::mul(x251, x258));
                                x20 = vx::add(vx::add(vx::add(vx::mul(x240, x255), vx::mul(x244, x256)), vx::mul(x248, x257)), vx::mul(x252, x258));
                                x21 = vx::add(vx::add(vx::add(vx::mul(x241, x255), vx::mul(x245, x256)), vx::mul(x249, x257)), vx::mul(x253, x258));
                                x22 = vx::add(vx::add(vx::add(vx::mul(x242, x255), vx::mul(x246, x256)), vx::mul(x250, x257)), vx::mul(x254, x258));
                                x23 = vx::add(vx::add(vx::add(vx::mul(x239, x259), vx::mul(x243, x260)), vx::mul(x247, x261)), vx::mul(x251, x262));
                                x24 = vx::add(vx::add(vx::add(vx::mul(x240, x259), vx::mul(x244, x260)), vx::mul(x248, x261)), vx::mul(x252, x262));
                                x25 = vx::add(vx::add(vx::add(vx::mul(x241, x259), vx::mul(x245, x260)), vx::mul(x249, x261)), vx::mul(x253, x262));
                                x26 = vx::add(vx::add(vx::add(vx::mul(x242, x259), vx::mul(x246, x260)), vx::mul(x250, x261)), vx::mul(x254, x262));
                                x27 = vx::add(vx::add(vx::add(vx::mul(x239, x263), vx::mul(x243, x264)), vx::mul(x247, x265)), vx::mul(x251, x266));
                                x28 = vx::add(vx::add(vx::add(vx::mul(x240, x263), vx::mul(x244, x264)), vx::mul(x248, x265)), vx::mul(x252, x266));
                                x29 = vx::add(vx::add(vx::add(vx::mul(x241, x263), vx::mul(x245, x264)), vx::mul(x249, x265)), vx::mul(x253, x266));
                                x30 = vx::add(vx::add(vx::add(vx::mul(x242, x263), vx::mul(x246, x264)), vx::mul(x250, x265)), vx::mul(x254, x266));
                                x1 = vx::add(vx::add(vx::add(vx::mul(x239, x267), vx::mul(x243, x268)), vx::mul(x247, x269)), vx::mul(x251, x270));
                                x2 = vx::add(vx::add(vx::add(vx::mul(x240, x267), vx::mul(x244, x268)), vx::mul(x248, x269)), vx::mul(x252, x270));
                                x3 = vx::add(vx::add(vx::add(vx::mul(x241, x267), vx::mul(x245, x268)), vx::mul(x249, x269)), vx::mul(x253, x270));
                                x4 = vx::add(vx::add(vx::add(vx::mul(x242, x267), vx::mul(x246, x268)), vx::mul(x250, x269)), vx::mul(x254, x270));
                                at<float>(fr + 208) = x19;
                                at<float>(fr + 212) = x20;
                                at<float>(fr + 216) = x21;
                                at<float>(fr + 220) = x22;
                                at<float>(fr + 224) = x23;
                                at<float>(fr + 228) = x24;
                                at<float>(fr + 232) = x25;
                                at<float>(fr + 236) = x26;
                                at<float>(fr + 240) = x27;
                                at<float>(fr + 244) = x28;
                                at<float>(fr + 248) = x29;
                                at<float>(fr + 252) = x30;
                                at<float>(fr + 256) = x1;
                                at<float>(fr + 260) = x2;
                                at<float>(fr + 264) = x3;
                                at<float>(fr + 268) = x4;
                                p24 = at<int32_t>(fr + 420);
                                at<int32_t>(fr + 472) = at<int32_t>(p12 + 80);
                                n66 = at<int32_t>(fr + 432);
                                p25 = at<int32_t>(fr + 424);
                                at<int32_t>(fr + 476) = at<int32_t>(p24 + 348);
                                q6 = at<q128>(fr + 144);
                                n67 = at<int32_t>(p12 + 88);
                                at<int32_t>(fr + 460) = 0;
                                p26 = at<int32_t>(fr + 424);
                                n68 = at<int32_t>(p12 + 84);
                                at<int32_t>(fr + 464) = at<int32_t>(p25 + 8);
                                n69 = at<int32_t>(p26 + 20);
                                at<q128>(fr + 320) = q6;
                                n70 = at<int32_t>(fr + 472);
                                at<int32_t>(fr + 468) = n69;
                                if (n70 <= 0)
                                    w1 = q6.hi;
                                else
                                {
                                    p27 = n67;
                                    w1 = q6.hi;
                                    n71 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        n72 = at<int32_t>(n68);
                                        n73 = at<int32_t>(at<int32_t>(fr + 424) + 24);
                                        n19 = n73 + (n72 << 6);
                                        p28 = at<int32_t>(n66 + 72 + 20) + (n72 << 4);
                                        if (at<uint8_t>(at<int32_t>(n66 + 72 + 8) + n72) == 0)
                                        {
                                            q7 = at<q128>(p27);
                                            at<q128>(fr + 336) = q7;
                                            at<float>(fr + 348) = 1.0f;
                                            x271 = fin(at<float>(p27 + 12)) * x33;
                                            x272 = at<float>(fr + 336);
                                            x273 = at<float>(fr + 340);
                                            x274 = at<float>(fr + 344);
                                            x275 = at<float>(fr + 348);
                                            x276 = at<float>(fr + 212);
                                            x277 = at<float>(fr + 216);
                                            x278 = at<float>(fr + 220);
                                            x279 = at<float>(fr + 228);
                                            x280 = at<float>(fr + 232);
                                            x281 = at<float>(fr + 236);
                                            x282 = at<float>(fr + 244);
                                            x283 = at<float>(fr + 248);
                                            x284 = at<float>(fr + 252);
                                            x285 = at<float>(fr + 260);
                                            x286 = at<float>(fr + 264);
                                            x287 = at<float>(fr + 268);
                                            p29 = fr + 352;
                                            at<float>(p29) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 208), x272), vx::mul(at<float>(fr + 224), x273)), vx::mul(at<float>(fr + 240), x274)), vx::mul(at<float>(fr + 256), x275));
                                            at<float>(p29 + 4) = vx::add(vx::add(vx::add(vx::mul(x276, x272), vx::mul(x279, x273)), vx::mul(x282, x274)), vx::mul(x285, x275));
                                            at<float>(p29 + 8) = vx::add(vx::add(vx::add(vx::mul(x277, x272), vx::mul(x280, x273)), vx::mul(x283, x274)), vx::mul(x286, x275));
                                            at<float>(p29 + 12) = vx::add(vx::add(vx::add(vx::mul(x278, x272), vx::mul(x281, x273)), vx::mul(x284, x274)), vx::mul(x287, x275));
                                            x288 = fin(at<float>(fr + 352));
                                            x289 = fin(at<float>(fr + 356));
                                            x31 = x288 * x288 + x289 * x289;
                                            if (x31 >= x271 * x271)
                                                n74 = 0;
                                            else
                                            {
                                                x31 = -x271;
                                                x290 = fin(at<float>(fr + 360));
                                                if (x31 >= x290)
                                                    n74 = 0;
                                                else
                                                {
                                                    x31 = x6 + x271;
                                                    n74 = x290 < x31 ? 1 : 0;
                                                }
                                            }
                                            n75 = at<int32_t>(fr + 432);
                                            if (n74 == 0)
                                            {
                                                w5 = q7.hi;
                                                goto L_1131b54;
                                            }
                                            n76 = at<int32_t>(fr + 428);
                                            n77 = at<int32_t>(fr + 476);
                                            n78 = at<int32_t>(fr + 464);
                                            n79 = at<int32_t>(fr + 468);
                                            vu.hset(2, q7.hi);
                                            vu.hset(3, w1);
                                            vu.set(20, x7);
                                            vu.set(21, x8);
                                            vu.set(22, x9);
                                            vu.set(23, x10);
                                            vu.set(24, x11);
                                            vu.set(25, x12);
                                            vu.set(26, x13);
                                            vu.set(27, x14);
                                            vu.set(28, x15);
                                            vu.set(29, x16);
                                            vu.set(30, x17);
                                            vu.set(31, x18);
                                            slot::_CalcCollisionMultiDepSurfBoundary(fr + 336, p28, n75, n76, n77, n78, n79, n19, fr, xd, nd, 0x1131a10u);
                                            x7 = vu.get(20);
                                            x8 = vu.get(21);
                                            x9 = vu.get(22);
                                            x10 = vu.get(23);
                                            x11 = vu.get(24);
                                            x12 = vu.get(25);
                                            x13 = vu.get(26);
                                            x14 = vu.get(27);
                                            x15 = vu.get(28);
                                            x16 = vu.get(29);
                                            x17 = vu.get(30);
                                            x18 = vu.get(31);
                                            slot::EntryModifiedManager(n66 + 72, n72, xd, nd, 0x1131a1cu);
                                        }
                                        q8 = at<q128>(p28);
                                        at<q128>(fr + 352) = q8;
                                        at<float>(fr + 364) = 1.0f;
                                        x291 = fin(at<float>(p28 + 12));
                                        p30 = fr + 352;
                                        x292 = at<float>(p30);
                                        x293 = at<float>(p30 + 4);
                                        x294 = at<float>(p30 + 8);
                                        x295 = at<float>(p30 + 12);
                                        x296 = at<float>(fr + 64);
                                        x297 = at<float>(fr + 68);
                                        x298 = at<float>(fr + 72);
                                        x299 = at<float>(fr + 76);
                                        x300 = at<float>(fr + 80);
                                        x301 = at<float>(fr + 84);
                                        x302 = at<float>(fr + 88);
                                        x303 = at<float>(fr + 92);
                                        x304 = at<float>(fr + 96);
                                        x305 = at<float>(fr + 100);
                                        x306 = at<float>(fr + 104);
                                        x307 = at<float>(fr + 108);
                                        x308 = at<float>(fr + 112);
                                        x309 = at<float>(fr + 116);
                                        x310 = at<float>(fr + 120);
                                        x311 = at<float>(fr + 124);
                                        x312 = vx::add(vx::add(vx::mul(x296, x292), vx::mul(x300, x293)), vx::mul(x304, x294));
                                        x313 = vx::add(vx::add(vx::mul(x297, x292), vx::mul(x301, x293)), vx::mul(x305, x294));
                                        x314 = vx::add(vx::add(vx::mul(x298, x292), vx::mul(x302, x293)), vx::mul(x306, x294));
                                        x315 = vx::add(vx::add(vx::mul(x299, x292), vx::mul(x303, x293)), vx::mul(x307, x294));
                                        x316 = vx::add(x312, vx::mul(x308, x295));
                                        x317 = vx::add(x313, vx::mul(x309, x295));
                                        x318 = vx::add(x314, vx::mul(x310, x295));
                                        x319 = vx::add(x315, vx::mul(x311, x295));
                                        at<float>(fr + 368) = x316;
                                        at<float>(fr + 372) = x317;
                                        at<float>(fr + 376) = x318;
                                        at<float>(fr + 380) = x319;
                                        x320 = fin(at<float>(fr + 368));
                                        x321 = fin(at<float>(fr + 372));
                                        x31 = x321 * x321;
                                        if (x320 * x320 + x31 >= x291)
                                            n80 = 0;
                                        else
                                        {
                                            x322 = fin(at<float>(fr + 376));
                                            if (0.0f <= x322)
                                                x31 = 0.0f;
                                            else
                                            {
                                                x31 = x322 * x322;
                                                if (x31 >= x291)
                                                {
                                                    n80 = 0;
                                                    goto L_1131ac0;
                                                }
                                            }
                                            if (x322 <= x6)
                                                n80 = 1;
                                            else
                                            {
                                                x323 = x322 - x6;
                                                x31 = x323 * x323;
                                                n80 = x31 < x291 ? 1 : 0;
                                            }
                                        }
L_1131ac0:;
                                        n81 = at<int32_t>(fr + 412);
                                        if (n80 == 0)
                                            w5 = q8.hi;
                                        else
                                        {
                                            n82 = at<int32_t>(sp);
                                            if (n81 == 0)
                                                w2 = q8.hi;
                                            else
                                            {
                                                vu.set(20, x7);
                                                vu.set(21, x8);
                                                vu.set(22, x9);
                                                vu.set(23, x10);
                                                vu.set(24, x11);
                                                vu.set(25, x12);
                                                vu.set(26, x13);
                                                vu.set(27, x14);
                                                vu.set(28, x15);
                                                vu.set(29, x16);
                                                vu.set(30, x17);
                                                vu.set(31, x18);
                                                vu.set(32, x292);
                                                vu.set(33, x293);
                                                vu.set(34, x294);
                                                vu.set(35, x295);
                                                vu.set(40, x316);
                                                vu.set(41, x317);
                                                vu.set(42, x318);
                                                vu.set(43, x319);
                                                vu.set(56, x296);
                                                vu.set(57, x297);
                                                vu.set(58, x298);
                                                vu.set(59, x299);
                                                vu.set(60, x300);
                                                vu.set(61, x301);
                                                vu.set(62, x302);
                                                vu.set(63, x303);
                                                vu.set(64, x304);
                                                vu.set(65, x305);
                                                vu.set(66, x306);
                                                vu.set(67, x307);
                                                vu.set(68, x308);
                                                vu.set(69, x309);
                                                vu.set(70, x310);
                                                vu.set(71, x311);
                                                vu.set(96, x19);
                                                vu.set(97, x20);
                                                vu.set(98, x21);
                                                vu.set(99, x22);
                                                vu.set(100, x23);
                                                vu.set(101, x24);
                                                vu.set(102, x25);
                                                vu.set(103, x26);
                                                vu.set(104, x27);
                                                vu.set(105, x28);
                                                vu.set(106, x29);
                                                vu.set(107, x30);
                                                vu.set(108, x1);
                                                vu.set(109, x2);
                                                vu.set(110, x3);
                                                vu.set(111, x4);
                                                vu.set(128, x312);
                                                vu.set(129, x313);
                                                vu.set(130, x314);
                                                vu.set(131, x315);
                                                vu.hset(2, q8.hi);
                                                vu.hset(3, w1);
                                                n83 = slot::dyn(n81, p28, 0, n82, n73, n16, n17, n18, n19, x191, x55, x56, x57, x58, x59, x60, x61, fr, x31, 0x1131adcu);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x292 = vu.get(32);
                                                x293 = vu.get(33);
                                                x294 = vu.get(34);
                                                x295 = vu.get(35);
                                                x316 = vu.get(40);
                                                x317 = vu.get(41);
                                                x318 = vu.get(42);
                                                x319 = vu.get(43);
                                                x296 = vu.get(56);
                                                x297 = vu.get(57);
                                                x298 = vu.get(58);
                                                x299 = vu.get(59);
                                                x300 = vu.get(60);
                                                x301 = vu.get(61);
                                                x302 = vu.get(62);
                                                x303 = vu.get(63);
                                                x304 = vu.get(64);
                                                x305 = vu.get(65);
                                                x306 = vu.get(66);
                                                x307 = vu.get(67);
                                                x308 = vu.get(68);
                                                x309 = vu.get(69);
                                                x310 = vu.get(70);
                                                x311 = vu.get(71);
                                                x19 = vu.get(96);
                                                x20 = vu.get(97);
                                                x21 = vu.get(98);
                                                x22 = vu.get(99);
                                                x23 = vu.get(100);
                                                x24 = vu.get(101);
                                                x25 = vu.get(102);
                                                x26 = vu.get(103);
                                                x27 = vu.get(104);
                                                x28 = vu.get(105);
                                                x29 = vu.get(106);
                                                x30 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                x312 = vu.get(128);
                                                x313 = vu.get(129);
                                                x314 = vu.get(130);
                                                x315 = vu.get(131);
                                                if (n83 == 0)
                                                {
                                                    n84 = at<int32_t>(fr + 472);
                                                    goto L_1131b58;
                                                }
                                            }
                                            n85 = at<int32_t>(fr + 448);
                                            n86 = at<int32_t>(fr + 416);
                                            at<int32_t>(fr + 384) = at<int32_t>(fr + 404);
                                            at<int32_t>(fr + 388) = n85 << 24 | n71;
                                            if (n86 != 0)
                                            {
                                                n87 = at<int32_t>(sp);
                                                n88 = at<int32_t>(fr + 416);
                                                vu.set(20, x7);
                                                vu.set(21, x8);
                                                vu.set(22, x9);
                                                vu.set(23, x10);
                                                vu.set(24, x11);
                                                vu.set(25, x12);
                                                vu.set(26, x13);
                                                vu.set(27, x14);
                                                vu.set(28, x15);
                                                vu.set(29, x16);
                                                vu.set(30, x17);
                                                vu.set(31, x18);
                                                vu.set(32, x292);
                                                vu.set(33, x293);
                                                vu.set(34, x294);
                                                vu.set(35, x295);
                                                vu.set(40, x316);
                                                vu.set(41, x317);
                                                vu.set(42, x318);
                                                vu.set(43, x319);
                                                vu.set(56, x296);
                                                vu.set(57, x297);
                                                vu.set(58, x298);
                                                vu.set(59, x299);
                                                vu.set(60, x300);
                                                vu.set(61, x301);
                                                vu.set(62, x302);
                                                vu.set(63, x303);
                                                vu.set(64, x304);
                                                vu.set(65, x305);
                                                vu.set(66, x306);
                                                vu.set(67, x307);
                                                vu.set(68, x308);
                                                vu.set(69, x309);
                                                vu.set(70, x310);
                                                vu.set(71, x311);
                                                vu.set(96, x19);
                                                vu.set(97, x20);
                                                vu.set(98, x21);
                                                vu.set(99, x22);
                                                vu.set(100, x23);
                                                vu.set(101, x24);
                                                vu.set(102, x25);
                                                vu.set(103, x26);
                                                vu.set(104, x27);
                                                vu.set(105, x28);
                                                vu.set(106, x29);
                                                vu.set(107, x30);
                                                vu.set(108, x1);
                                                vu.set(109, x2);
                                                vu.set(110, x3);
                                                vu.set(111, x4);
                                                vu.set(128, x312);
                                                vu.set(129, x313);
                                                vu.set(130, x314);
                                                vu.set(131, x315);
                                                vu.hset(2, w2);
                                                vu.hset(3, w1);
                                                n89 = slot::dyn(n88, fr + 384, n87, n82, n73, n16, n17, n18, n19, x191, x55, x56, x57, x58, x59, x60, x61, fr, x31, 0x1131b14u);
                                                w2 = vu.hget(2);
                                                w1 = vu.hget(3);
                                                x7 = vu.get(20);
                                                x8 = vu.get(21);
                                                x9 = vu.get(22);
                                                x10 = vu.get(23);
                                                x11 = vu.get(24);
                                                x12 = vu.get(25);
                                                x13 = vu.get(26);
                                                x14 = vu.get(27);
                                                x15 = vu.get(28);
                                                x16 = vu.get(29);
                                                x17 = vu.get(30);
                                                x18 = vu.get(31);
                                                x295 = vu.get(35);
                                                x317 = vu.get(41);
                                                x318 = vu.get(42);
                                                x319 = vu.get(43);
                                                x19 = vu.get(96);
                                                x20 = vu.get(97);
                                                x21 = vu.get(98);
                                                x22 = vu.get(99);
                                                x23 = vu.get(100);
                                                x24 = vu.get(101);
                                                x25 = vu.get(102);
                                                x26 = vu.get(103);
                                                x27 = vu.get(104);
                                                x28 = vu.get(105);
                                                x29 = vu.get(106);
                                                x30 = vu.get(107);
                                                x1 = vu.get(108);
                                                x2 = vu.get(109);
                                                x3 = vu.get(110);
                                                x4 = vu.get(111);
                                                if (n89 == 0)
                                                {
                                                    n84 = at<int32_t>(fr + 472);
                                                    goto L_1131b58;
                                                }
                                            }
                                            n90 = at<int32_t>(fr + 400);
                                            vu.hset(2, w2);
                                            vu.hset(3, w1);
                                            vu.set(20, x7);
                                            vu.set(21, x8);
                                            vu.set(22, x9);
                                            vu.set(23, x10);
                                            vu.set(24, x11);
                                            vu.set(25, x12);
                                            vu.set(26, x13);
                                            vu.set(27, x14);
                                            vu.set(28, x15);
                                            vu.set(29, x16);
                                            vu.set(30, x17);
                                            vu.set(31, x18);
                                            vu.set(35, x295);
                                            vu.set(41, x317);
                                            vu.set(42, x318);
                                            vu.set(43, x319);
                                            n91 = slot::ClipCollisionDB(p1, n90, fr + 320, fr + 384, fr, x31, nd, 0x1131b30u);
                                            x324 = vu.get(20);
                                            x325 = vu.get(21);
                                            x326 = vu.get(22);
                                            x327 = vu.get(23);
                                            x328 = vu.get(24);
                                            x329 = vu.get(25);
                                            x330 = vu.get(26);
                                            x331 = vu.get(27);
                                            x332 = vu.get(28);
                                            x333 = vu.get(29);
                                            x334 = vu.get(30);
                                            x335 = vu.get(31);
                                            w5 = vu.hget(2);
                                            w6 = vu.hget(3);
                                            if (n91 == 0)
                                            {
                                                w1 = w6;
                                                x7 = x324;
                                                x8 = x325;
                                                x9 = x326;
                                                x10 = x327;
                                                x11 = x328;
                                                x12 = x329;
                                                x13 = x330;
                                                x14 = x331;
                                                x15 = x332;
                                                x16 = x333;
                                                x17 = x334;
                                                x18 = x335;
                                            }
                                            else
                                            {
                                                n92 = at<int32_t>(fr + 384);
                                                at<int32_t>(fr + 460) = 1;
                                                n93 = at<int32_t>(fr + 388);
                                                q9 = p1->q_0040;
                                                p1->i32_0000 = n92;
                                                p1->i32_0004 = n93;
                                                at<q128>(fr + 320) = q9;
                                                w1 = w6;
                                                x7 = x324;
                                                x8 = x325;
                                                x9 = x326;
                                                x10 = x327;
                                                x11 = x328;
                                                x12 = x329;
                                                x13 = x330;
                                                x14 = x331;
                                                x15 = x332;
                                                x16 = x333;
                                                x17 = x334;
                                                x18 = x335;
                                                w5 = q9.hi;
                                            }
                                        }
L_1131b54:;
                                        n84 = at<int32_t>(fr + 472);
                                        w2 = w5;
L_1131b58:;
                                        if ((int32_t)(n71 + 1) >= n84)
                                            break;
                                        n68 += 4;
                                        p27 += 16;
                                        n71 += 1;
                                    }
                                }
                                at<int32_t>(fr + 456) = at<int32_t>(fr + 460) != 0 ? 1 : at<int32_t>(fr + 456);
                            }
                        }
                        n65 = at<int32_t>(fr + 456);
L_1131b84:;
                        if (n65 == 0)
                            n13 = at<int32_t>(at<int32_t>(fr + 424) + 4);
                        else
                        {
                            q10 = p1->q_0040;
                            at<int32_t>(fr + 452) = 1;
                            at<q128>(fr + 144) = q10;
                            n13 = at<int32_t>(at<int32_t>(fr + 424) + 4);
                            w2 = q10.hi;
                        }
                        n15 = at<int32_t>(fr + 448);
                    }
                    at<int32_t>(fr + 448) = n15 + 1;
                    at<int32_t>(fr + 440) = at<int32_t>(fr + 440) + 64;
                    at<int32_t>(fr + 444) = at<int32_t>(fr + 444) + 64;
                    at<int32_t>(fr + 436) = at<int32_t>(fr + 436) + 64;
                    if (n15 + 1 >= n13)
                        break;
                    p12 += 144;
                }
                n14 = at<int32_t>(fr + 452);
            }
            q11 = at<q128>(fr + 144);
            if (n14 != 0)
            {
                p1->q_0040 = q11;
                n8 = 1;
                w2 = q11.hi;
                goto L_1131c0c;
            }
            w2 = q11.hi;
        }
        n8 = 0;
L_1131c0c:;
        n7 = (int32_t)(n8 != 0);
        x5 = x31;
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x5;
    return n7;
}

// ClipCollisionDirectExceptObj (0x1131c50)
int32_t ClipCollisionDirectExceptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n5;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n4, g::a_01131d70, 0, 0, 0, fr, x1, nd, 0x1131c74u);
    r_f0 = x1;
    return n6;
}

// GetGeometryPointerVirtualSurfacePlane (0x1132650)
int32_t GetGeometryPointerVirtualSurfacePlane(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{};
    q128 q1{}, q2{};
    uint64_t w2{};
    n1 = p2->i32_0030;
    if (n1 >= 2)
    {
        if (n1 < 6)
        {
            if ((uint32_t)n1 >= 9u)
                n2 = 0;
            else
            {
                switch (n1)
                {
                case 0: case 1: case 6: case 7: case 8:
                {
                    n2 = 0;
                    goto L_11326cc;
                }
                case 2: case 3: case 4: case 5:
                {
                    n2 = p2;
                    goto L_11326cc;
                }
                default: __builtin_unreachable();
                }
            }
L_11326cc:;
            if (n2 == 0)
                n3 = g::a_001e0fb0;
            else
            {
                n3 = slot::GetCollisionDBPlane(n2, fr, xd, nd, 0x11326e0u);
                x1 = vu.get(31);
            }
            q1 = at<q128>(n3);
            p1->q_0000 = q1;
            n4 = 1;
            w2 = q1.hi;
            goto L_113278c;
        }
        if (n1 == 9)
        {
            slot::GetGeometryPointerPosition(fr, p2, fr, xd, nd, 0x11326f8u);
            w1 = vu.hget(3);
            GetClothQuaternion(fr + 16, p2->p_0000, p2->p_0004, 0, p2->f32_0008, fr, xd);
            w2 = vu.hget(2);
            x2 = fin(at<float>(fr + 16));
            x3 = fin(at<float>(fr + 20));
            x4 = fin(at<float>(fr + 24));
            x5 = fin(at<float>(fr + 28));
            x1 = vumul(x2, x5);
            x6 = vuadd(1.0f, 1.0f);
            p1->f32_0000 = vumul(vuadd(vumul(x3, x2), vumul(x5, x4)), x6);
            p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x4, x4)), x6), 1.0f);
            p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x4, x3)), x1), x6);
            p1->f32_000c = vusub(1.0f, 1.0f);
            CompletePlaneD(p1, fr);
            n4 = 0;
            goto L_1132790;
        }
    }
    slot::GetGeometryPointerPosition(fr + 16, p2, fr, xd, nd, 0x1132770u);
    x1 = vu.get(31);
    w2 = vu.hget(2);
    q2 = g::q_001e0fb0;
    p1->q_0000 = q2;
    vu.hset(3, q2.hi);
    CompletePlaneD(p1, fr + 16);
    n4 = 0;
    w1 = q2.hi;
L_113278c:;
L_1132790:;
    vu.set(31, x1);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n4;
}

// GetGeometryPointerSurfaceSlopeDegree (0x11327f8)
float GetGeometryPointerSurfaceSlopeDegree(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    int32_t n2{}, n3{};
    float xd{};
    n1 = p1->i32_0030;
    if (n1 >= 9u)
        n2 = 0;
    else
    {
        switch (n1)
        {
        case 0: case 1: case 6: case 7: case 8:
        {
            n2 = 0;
            goto L_113282c;
        }
        case 2: case 3: case 4: case 5:
        {
            n2 = p1;
            goto L_113282c;
        }
        default: __builtin_unreachable();
        }
    }
L_113282c:;
    if (n2 == 0)
        n3 = g::a_001e0fb0;
    else
        n3 = slot::GetCollisionDBPlane(n2, fr, xd, nd, 0x1132840u);
    return GetPlaneSlopeDegree(n3, fr + 16);
}

// GetGeometryPointerSurfacePlane (0x1132850)
int32_t GetGeometryPointerSurfacePlane(gptr<S5403> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    int32_t n2{};
    float xd{};
    n1 = p1->i32_0030;
    if (n1 >= 9u)
        n2 = 0;
    else
    {
        switch (n1)
        {
        case 0: case 1: case 6: case 7: case 8:
        {
            n2 = 0;
            goto L_1132884;
        }
        case 2: case 3: case 4: case 5:
        {
            n2 = p1;
            goto L_1132884;
        }
        default: __builtin_unreachable();
        }
    }
L_1132884:;
    if (n2 == 0)
        return g::a_001e0fb0;
    return slot::GetCollisionDBPlane(n2, fr, xd, nd, 0x1132898u);
}

// GetGeometryPointerScale (0x1132910)
void GetGeometryPointerScale(int32_t n1, gptr<S3546> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint64_t w1{};
    if (p1->i32_0030 != 1)
    {
        q128 q1 = g::q_001e0fe0;
        at<q128>(n1) = q1;
        w1 = q1.hi;
        vu.hset(3, w1);
        return;
    }
    GetMotionNodeGeoToolCoord(fr, fr + 16, n1, p1->i32_0000, p1->i32_0004, 1, fr);
    w1 = vu.hget(3);
    vu.hset(3, w1);
}

// SetGeometryPointerGlobalStatePointer (0x1132970)
void SetGeometryPointerGlobalStatePointer(gptr<S5406> p1, int32_t n1, int32_t n2, gptr<S5407> p2, gptr<S5408> p3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = n1;
    p1->i32_0030 = 6;
    p1->i32_0004 = n2;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->q_0020 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// SetGeometryPointerGlobalStatePosPointer (0x1132998)
uint64_t SetGeometryPointerGlobalStatePosPointer(gptr<S5409> p1, int32_t n1, int32_t n2, gptr<S5410> p2, gptr<S5411> p3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = n1;
    p1->i32_0030 = 7;
    p1->i32_0004 = n2;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->q_0020 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    return q1.lo;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::FilterCopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fd0u); nb::FilterCopyCollisionDynamics(e.i(4), e.i(5)); }
void FilterCopyCollisionDynamics_0x1123fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FilterCopyCollisionDynamics(m, c, r); }
void lift_d1::ConvertFromCollisionPointToDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124048u); nb::ConvertFromCollisionPointToDynamics(e.i(4), e.i(5), e.i(29)); }
void ConvertFromCollisionPointToDynamics_0x1124048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConvertFromCollisionPointToDynamics(m, c, r); }
void a6ad::ResetCollisionDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240a0u); e.si(2, nb::ResetCollisionDebug()); }
void ResetCollisionDebug_0x11240a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCollisionDebug(m, c, r); }
void DebugDispCollisionDB_0x11240b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240b0u); e.sf(0, nb::DebugDispCollisionDB(e.i(4), e.i(5), e.i(29))); }
void DebugDispCollisionDBShine_0x1124150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124150u); e.sf(0, nb::DebugDispCollisionDBShine(e.i(4), e.f(12), e.i(29))); }
void a8ad::dispVuCollisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11241c8u); nb::dispVuCollisionDB(e.i(4), e.i(5), e.i(29)); }
void dispVuCollisionDB_0x11241c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::dispVuCollisionDB(m, c, r); }
void DebugDispManualEdgeCollisionFinder_0x11242d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11242d0u); e.si(2, nb::DebugDispManualEdgeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ReleaseCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11244d0u); e.sf(0, nb::ReleaseCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCollisionWork_0x11244d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionWork(m, c, r); }
void Check_InVariableXZSurfJudgeFunc_LowerSurface_0x1124540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124540u); e.si(2, nb::Check_InVariableXZSurfJudgeFunc_LowerSurface(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ClipCollisionVariableXZSurfaceCB_0x1124660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124660u); e.si(2, nb::ClipCollisionVariableXZSurfaceCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::ClipCollisionFinderWithVariableKeepCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124888u); e.si(2, nb::ClipCollisionFinderWithVariableKeepCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithVariableKeepCB_0x1124888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithVariableKeepCB(m, c, r); }
void lift_d1::ClipCollisionFinderWithVariableKeep4DCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124a70u); e.si(2, nb::ClipCollisionFinderWithVariableKeep4DCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithVariableKeep4DCB_0x1124a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithVariableKeep4DCB(m, c, r); }
void AddCollisionDBCallBack_0x1124f08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124f08u); float r1; e.si(2, nb::AddCollisionDBCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionDBCurrentPointOnLastPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125178u); nb::GetCollisionDBCurrentPointOnLastPlane(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCollisionDBCurrentPointOnLastPlane_0x1125178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBCurrentPointOnLastPlane(m, c, r); }
void lift_d1::GetCollisionDBVertexPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125190u); nb::GetCollisionDBVertexPoint(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBVertexPoint_0x1125190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBVertexPoint(m, c, r); }
void lift_d1::GetCollisionDBRegion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125280u); nb::GetCollisionDBRegion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void GetCollisionDBRegion_0x1125280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBRegion(m, c, r); }
void lift_d1::GetCollisionDBPositionWithST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11252c0u); float r1; e.si(2, nb::GetCollisionDBPositionWithST(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBPositionWithST_0x11252c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBPositionWithST(m, c, r); }
void lift_d1::GetCollisionDBPositionWithNodeLocalPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125460u); e.si(2, nb::GetCollisionDBPositionWithNodeLocalPos(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetCollisionDBPositionWithNodeLocalPos_0x1125460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBPositionWithNodeLocalPos(m, c, r); }
void lift_d1::GetCollisionDBQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11254d8u); float r1; e.si(2, nb::GetCollisionDBQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBQuaternion_0x11254d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBQuaternion(m, c, r); }
void a9ad::GetCollisionDBOriginQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11255a8u); e.si(2, nb::GetCollisionDBOriginQuatPos(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBOriginQuatPos_0x11255a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetCollisionDBOriginQuatPos(m, c, r); }
void a8ad::GetCollisionDBVectorPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125680u); e.si(2, nb::GetCollisionDBVectorPlane(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetCollisionDBVectorPlane_0x1125680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetCollisionDBVectorPlane(m, c, r); }
void lift_d1::GetCollisionDBAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125a08u); e.si(2, nb::GetCollisionDBAttribute(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBAttribute_0x1125a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBAttribute(m, c, r); }
void ClipCollisionDBDoubleSide_0x1125c40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125c40u); float r1; e.si(2, nb::ClipCollisionDBDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionFinder4D_0x1125ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125ea8u); e.si(2, nb::ClipCollisionFinder4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126090u); e.si(2, nb::ClipCollisionFinderWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep4D_0x1126090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep4D(m, c, r); }
void NippingCheckCollisionFindetWithKeep4D_0x1126190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126190u); e.si(2, nb::NippingCheckCollisionFindetWithKeep4D(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep_VWallOnly(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11262d0u); e.si(2, nb::ClipCollisionFinderWithKeep_VWallOnly(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep_VWallOnly_0x11262d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep_VWallOnly(m, c, r); }
void ClipCollisionFinderWithKeepSlopeLimit_0x11263e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11263e8u); e.si(2, nb::ClipCollisionFinderWithKeepSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeepSlopeLimitCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11265e8u); e.si(2, nb::ClipCollisionFinderWithKeepSlopeLimitCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithKeepSlopeLimitCB_0x11265e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeepSlopeLimitCB(m, c, r); }
void ClipCollisionFinderFarPlane_0x1126838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126838u); e.si(2, nb::ClipCollisionFinderFarPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlane4D_0x1126918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126918u); e.si(2, nb::ClipCollisionFinderFarPlane4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep_0x1126a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126a10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep4D_0x1126b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126b10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionVariableXZSurface(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127088u); e.si(2, nb::ClipCollisionVariableXZSurface(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ClipCollisionVariableXZSurface_0x1127088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionVariableXZSurface(m, c, r); }
void lift_d1::ClipCollisionVariableXZSurfaceNoBottomCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127280u); e.si(2, nb::ClipCollisionVariableXZSurfaceNoBottomCheck(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ClipCollisionVariableXZSurfaceNoBottomCheck_0x1127280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionVariableXZSurfaceNoBottomCheck(m, c, r); }
void lift_d1::CheckUnderVariableXZSurface(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127478u); float r1; e.si(2, nb::CheckUnderVariableXZSurface(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CheckUnderVariableXZSurface_0x1127478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckUnderVariableXZSurface(m, c, r); }
void lift_d1::GetWaterSurfacePositionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127670u); float r1; e.si(2, nb::GetWaterSurfacePositionY(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionY_0x1127670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionY(m, c, r); }
void lift_d1::GetWaterSurfacePositionYExtend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127690u); float r1; e.si(2, nb::GetWaterSurfacePositionYExtend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionYExtend_0x1127690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionYExtend(m, c, r); }
void lift_d1::GetCollisionEdgePointerVertexPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127b28u); e.sf(0, nb::GetCollisionEdgePointerVertexPoint(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerVertexPoint_0x1127b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerVertexPoint(m, c, r); }
void lift_d1::GetCollisionEdgePointerVertexPoint3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127c48u); e.sf(0, nb::GetCollisionEdgePointerVertexPoint3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerVertexPoint3_0x1127c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerVertexPoint3(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127d80u); e.si(2, nb::GetCollisionEdgePointerOtherSideCollisionEdge(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideCollisionEdge_0x1127d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(m, c, r); }
void lift_d1::GetCollisionDBEdgeVertexPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127e68u); nb::GetCollisionDBEdgeVertexPoint(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCollisionDBEdgeVertexPoint_0x1127e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeVertexPoint(m, c, r); }
void a8ad::GetCollisionDBEdgeVertexPoint3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127f88u); e.si(2, nb::GetCollisionDBEdgeVertexPoint3(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetCollisionDBEdgeVertexPoint3_0x1127f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetCollisionDBEdgeVertexPoint3(m, c, r); }
void a6ad::CopyCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280c0u); e.si(2, nb::CopyCollisionEdgePointer(e.i(4), e.i(5))); }
void CopyCollisionEdgePointer_0x11280c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyCollisionEdgePointer(m, c, r); }
void lift_d1::CopyCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280e0u); nb::CopyCollisionEdge(e.i(4), e.i(5)); }
void CopyCollisionEdge_0x11280e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionEdge(m, c, r); }
void lift_d1::GetCollisionEdgePositionWithS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128108u); float r1; e.si(2, nb::GetCollisionEdgePositionWithS(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgePositionWithS_0x1128108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePositionWithS(m, c, r); }
void lift_d1::MakeCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128270u); nb::MakeCollisionEdgePointer(e.i(4), e.i(5), e.i(6)); }
void MakeCollisionEdgePointer_0x1128270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeCollisionEdgePointer(m, c, r); }
void lift_d1::GetCollisionVariableXZSurfPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128288u); e.si(2, nb::GetCollisionVariableXZSurfPosition(e.i(4), e.i(5), e.i(29))); }
void GetCollisionVariableXZSurfPosition_0x1128288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionVariableXZSurfPosition(m, c, r); }
void lift_d1::IsClusterCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11282f0u); e.si(2, nb::IsClusterCollision(e.i(4))); }
void IsClusterCollision_0x11282f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsClusterCollision(m, c, r); }
void a7ad::MakeGeometryPointerCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128300u); nb::MakeGeometryPointerCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void MakeGeometryPointerCollisionInfo_0x1128300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeGeometryPointerCollisionInfo(m, c, r); }
void lift_d1::MakeGeometryPointerCollisionEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11283d0u); nb::MakeGeometryPointerCollisionEdgeInfo(e.i(4), e.i(5), e.i(6), e.f(12)); }
void MakeGeometryPointerCollisionEdgeInfo_0x11283d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeGeometryPointerCollisionEdgeInfo(m, c, r); }
void a6ad::GetGeometryPointerCollisionSurfSTPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128400u); e.si(2, nb::GetGeometryPointerCollisionSurfSTPosition(e.i(4), e.i(5), e.i(6))); }
void GetGeometryPointerCollisionSurfSTPosition_0x1128400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetGeometryPointerCollisionSurfSTPosition(m, c, r); }
void GetCollisionDBOneObjCallBack_0x1128468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128468u); e.si(2, nb::GetCollisionDBOneObjCallBack(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCollisionDBGroupCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11285b8u); nb::GetCollisionDBGroupCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void GetCollisionDBGroupCallBack_0x11285b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBGroupCallBack(m, c, r); }
void lift_d1::GetCollisionDBLastPointOnCurrentPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128760u); float r1; e.si(2, nb::GetCollisionDBLastPointOnCurrentPlane(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBLastPointOnCurrentPlane_0x1128760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBLastPointOnCurrentPlane(m, c, r); }
void lift_d1::ChangeCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128778u); e.sl(2, nb::ChangeCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10))); }
void ChangeCollisionResourceAttribute_0x1128778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCollisionResourceAttribute(m, c, r); }
void lift_d1::GetCollisionResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287d0u); e.si(2, nb::GetCollisionResource(e.i(4))); }
void GetCollisionResource_0x11287d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionResource(m, c, r); }
void GetRayVolumeUncollisionPointForCamera_0x11287e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287e0u); nb::GetRayVolumeUncollisionPointForCamera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void lift_d1::CollisionObjectJudgeCallbackExceptOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128818u); e.si(2, nb::CollisionObjectJudgeCallbackExceptOneObj(e.i(4), e.i(5))); }
void CollisionObjectJudgeCallbackExceptOneObj_0x1128818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionObjectJudgeCallbackExceptOneObj(m, c, r); }
void a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128828u); e.si(2, nb::CollisionObjectJudgeCallbackExceptDescendOneObj(e.i(4), e.i(5), e.i(29))); }
void CollisionObjectJudgeCallbackExceptDescendOneObj_0x1128828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(m, c, r); }
void DebugDispCollisionDBColor_0x11289f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11289f0u); float r1; e.si(2, nb::DebugDispCollisionDBColor(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CheckCollisionInsideOfObjectBoundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128a88u); float r1; e.si(2, nb::CheckCollisionInsideOfObjectBoundary(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CheckCollisionInsideOfObjectBoundary_0x1128a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionInsideOfObjectBoundary(m, c, r); }
void lift_d1::getBossDBInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128b28u); e.si(2, nb::getBossDBInfo(e.i(4), e.i(5), e.i(29))); }
void getBossDBInfo_0x1128b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossDBInfo(m, c, r); }
void a6ad::getVolumeCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cb0u); e.si(2, nb::getVolumeCollisionDebugMode()); }
void getVolumeCollisionDebugMode_0x1128cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getVolumeCollisionDebugMode(m, c, r); }
void a6ad::getCollisionDebugGraphMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cc0u); e.si(2, nb::getCollisionDebugGraphMode()); }
void getCollisionDebugGraphMode_0x1128cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDebugGraphMode(m, c, r); }
void a6ad::getCollisionVirtualWallDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cd0u); e.si(2, nb::getCollisionVirtualWallDispFlag()); }
void getCollisionVirtualWallDispFlag_0x1128cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionVirtualWallDispFlag(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129068u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormal(e.i(4), e.i(5))); }
void GetColMultiDepVtxInfoVertexNormal_0x1129068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormal(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11290b8u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormalWork(e.i(4), e.i(5), e.i(6))); }
void GetColMultiDepVtxInfoVertexNormalWork_0x11290b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormalWork(m, c, r); }
void a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129108u); nb::iasmCalcCollisionMultiDepSurfBoundarySub(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void iasmCalcCollisionMultiDepSurfBoundarySub_0x1129108(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(m, c, r); }
void a8ad::CalcCollisionMultiDepSurfBoundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129170u); float r1; e.si(2, nb::CalcCollisionMultiDepSurfBoundary(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CalcCollisionMultiDepSurfBoundary_0x1129170(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::CalcCollisionMultiDepSurfBoundary(m, c, r); }
void a6ad::SetColDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129248u); e.si(2, nb::SetColDebug(e.i(4))); }
void SetColDebug_0x1129248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColDebug(m, c, r); }
void lift_d1::manager_sub_01129258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129258u); nb::manager_sub_01129258(e.i(4), e.i(5), e.i(6), e.i(7)); }
void manager_sub_01129258_0x1129258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129258(m, c, r); }
void lift_d1::manager_sub_011292F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11292f0u); e.si(2, nb::manager_sub_011292F0(e.i(4), e.i(29))); }
void manager_sub_011292F0_0x11292f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011292F0(m, c, r); }
void lift_d1::manager_sub_011293E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11293e0u); float r1; e.si(2, nb::manager_sub_011293E0(e.i(7), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_011293E0_0x11293e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011293E0(m, c, r); }
void a6ad::manager_sub_01129400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129400u); e.si(2, nb::manager_sub_01129400(e.i(4), e.i(5))); }
void manager_sub_01129400_0x1129400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01129400(m, c, r); }
void a7ad::GetCollisionDBNextSurfLinkComp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129410u); e.si(2, nb::GetCollisionDBNextSurfLinkComp(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLinkComp_0x1129410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLinkComp(m, c, r); }
void a7ad::GetCollisionDBNextSurfLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129488u); e.si(2, nb::GetCollisionDBNextSurfLink(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLink_0x1129488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLink(m, c, r); }
void a7ad::MakeCollisionPointCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129550u); e.si(2, nb::MakeCollisionPointCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void MakeCollisionPointCollisionInfo_0x1129550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeCollisionPointCollisionInfo(m, c, r); }
void a6ad::MakeGeometryPointerGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129628u); nb::MakeGeometryPointerGlobalInfo(e.i(4)); }
void MakeGeometryPointerGlobalInfo_0x1129628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeGeometryPointerGlobalInfo(m, c, r); }
void a8ad::GetSTPositionOfCollisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129630u); float r1; e.si(2, nb::GetSTPositionOfCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetSTPositionOfCollisionDB_0x1129630(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetSTPositionOfCollisionDB(m, c, r); }
void a6ad::MakeCollisionPointGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129898u); e.sl(2, nb::MakeCollisionPointGlobalInfo(e.i(4), e.i(5))); }
void MakeCollisionPointGlobalInfo_0x1129898(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeCollisionPointGlobalInfo(m, c, r); }
void lift_d1::manager_sub_011298A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11298a8u); float r1; e.si(2, nb::manager_sub_011298A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011298A8_0x11298a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011298A8(m, c, r); }
void a7ad::GetCollisionDynamicsProjectionFloatPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129a38u); float r1; e.si(2, nb::GetCollisionDynamicsProjectionFloatPosition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDynamicsProjectionFloatPosition_0x1129a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDynamicsProjectionFloatPosition(m, c, r); }
void lift_d1::manager_sub_01129AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ac8u); e.si(2, nb::manager_sub_01129AC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01129AC8_0x1129ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AC8(m, c, r); }
void lift_d1::manager_sub_01129AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ae8u); nb::manager_sub_01129AE8(e.i(4)); }
void manager_sub_01129AE8_0x1129ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AE8(m, c, r); }
void a6ad::objfilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129af0u); e.si(2, nb::objfilter(e.i(4), e.i(5))); }
void objfilter_0x1129af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::objfilter(m, c, r); }
void lift_d1::FlushCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b00u); nb::FlushCollisionEdgeLinkDBVWallFinder(e.i(4)); }
void FlushCollisionEdgeLinkDBVWallFinder_0x1129b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::GetCollisionEdgeLinkDBWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b08u); e.si(2, nb::GetCollisionEdgeLinkDBWorkSize(e.i(4))); }
void GetCollisionEdgeLinkDBWorkSize_0x1129b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgeLinkDBWorkSize(m, c, r); }
void lift_d1::InitCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b28u); e.si(2, nb::InitCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionEdgeLinkDB_0x1129b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionEdgeLinkDB(m, c, r); }
void lift_d1::ReleaseCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129bc8u); e.sf(0, nb::ReleaseCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionEdgeLinkDB_0x1129bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionEdgeLinkDB(m, c, r); }
void lift_d1::GetCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129c10u); e.si(2, nb::GetCollisionEdgeLinkDBVWallFinder(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgeLinkDBVWallFinder_0x1129c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129d50u); e.sf(0, nb::ReconstructCollisionEdgeLinkDBVWallFinder(e.i(4), e.i(5), e.f(0), e.i(29))); }
void ReconstructCollisionEdgeLinkDBVWallFinder_0x1129d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ea8u); nb::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(e.i(4), e.i(5)); }
void SetCollisionEdgeLinkDBFinderVWallDirectionStatus_0x1129ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129eb8u); nb::SetCollisionEdgeLinkDBFinderCollectStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12)); }
void SetCollisionEdgeLinkDBFinderCollectStatus_0x1129eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(m, c, r); }
void InitializeCollisionFinder_0x1129ed8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ed8u); nb::InitializeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::InitCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a038u); float r1; e.si(2, nb::InitCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void InitCollisionFinder_0x112a038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionFinder(m, c, r); }
void lift_d1::InitCollisionFinderWithRelyNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a148u); e.si(2, nb::InitCollisionFinderWithRelyNumber(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionFinderWithRelyNumber_0x112a148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionFinderWithRelyNumber(m, c, r); }
void lift_d1::GetCollisionFinderWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a330u); e.si(2, nb::GetCollisionFinderWorkSize(e.i(4))); }
void GetCollisionFinderWorkSize_0x112a330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionFinderWorkSize(m, c, r); }
void lift_d1::ReleaseCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a380u); e.sf(0, nb::ReleaseCollisionFinder(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionFinder_0x112a380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionFinder(m, c, r); }
void lift_d1::CheckCollisionFinderAlive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a450u); e.si(2, nb::CheckCollisionFinderAlive(e.i(4))); }
void CheckCollisionFinderAlive_0x112a450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionFinderAlive(m, c, r); }
void a6ad::DebugSetCollisionWideAreaSearchGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a4e0u); e.si(2, nb::DebugSetCollisionWideAreaSearchGroup(e.i(4))); }
void DebugSetCollisionWideAreaSearchGroup_0x112a4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugSetCollisionWideAreaSearchGroup(m, c, r); }
void a6ad::InitCollisionWideAreaSearchInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a4f0u); e.si(2, nb::InitCollisionWideAreaSearchInfo(e.i(4))); }
void InitCollisionWideAreaSearchInfo_0x112a4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitCollisionWideAreaSearchInfo(m, c, r); }
void GetCollisionWideAreaSearch_0x112a548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a548u); e.si(2, nb::GetCollisionWideAreaSearch(e.i(4), e.i(29))); }
void a6ad::RequestCollisionWideAreaSearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a5d8u); e.si(2, nb::RequestCollisionWideAreaSearch(e.i(4), e.i(5), e.i(6))); }
void RequestCollisionWideAreaSearch_0x112a5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCollisionWideAreaSearch(m, c, r); }
void a6ad::CancelRequestCollisionWideAreaSearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a628u); nb::CancelRequestCollisionWideAreaSearch(); }
void CancelRequestCollisionWideAreaSearch_0x112a628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CancelRequestCollisionWideAreaSearch(m, c, r); }
void DebugTestWideAreaSearch_0x112a630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a630u); float r1; e.si(2, nb::DebugTestWideAreaSearch(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0112A690_0x112a690(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a690u); e.si(2, nb::manager_sub_0112A690(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void manager_sub_0112B250_0x112b250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112b250u); e.si(2, nb::manager_sub_0112B250(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void lift_d1::CheckCollisionInsideOfSurfaceXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112c780u); float r1; e.si(2, nb::CheckCollisionInsideOfSurfaceXZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCollisionInsideOfSurfaceXZ_0x112c780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionInsideOfSurfaceXZ(m, c, r); }
void ClipCollisionDirectCallBackObjAryDoubleSide_0x112f850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112f850u); float r1; e.si(2, nb::ClipCollisionDirectCallBackObjAryDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionDirectCallBackOneObjDoubleSide_0x11310f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11310f0u); float r1; e.si(2, nb::ClipCollisionDirectCallBackOneObjDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionDirectExceptObj_0x1131c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131c50u); float r1; e.si(2, nb::ClipCollisionDirectExceptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01131D70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131d70u); e.si(2, nb::manager_sub_01131D70(e.i(4), e.i(5))); }
void manager_sub_01131D70_0x1131d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01131D70(m, c, r); }
void lift_d1::GetGeometryPointerVirtualSurfacePlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132650u); e.si(2, nb::GetGeometryPointerVirtualSurfacePlane(e.i(4), e.i(5), e.i(29))); }
void GetGeometryPointerVirtualSurfacePlane_0x1132650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerVirtualSurfacePlane(m, c, r); }
void lift_d1::GetGeometryPointerSurfaceSlopeDegree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11327f8u); e.sf(0, nb::GetGeometryPointerSurfaceSlopeDegree(e.i(4), e.i(29))); }
void GetGeometryPointerSurfaceSlopeDegree_0x11327f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerSurfaceSlopeDegree(m, c, r); }
void lift_d1::GetGeometryPointerSurfacePlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132850u); e.si(2, nb::GetGeometryPointerSurfacePlane(e.i(4), e.i(29))); }
void GetGeometryPointerSurfacePlane_0x1132850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerSurfacePlane(m, c, r); }
void lift_d1::InitGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11328a8u); nb::InitGeometryPointer(e.i(4)); }
void InitGeometryPointer_0x11328a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGeometryPointer(m, c, r); }
void lift_d1::GetGeometryPointerScale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132910u); nb::GetGeometryPointerScale(e.i(4), e.i(5), e.i(29)); }
void GetGeometryPointerScale_0x1132910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerScale(m, c, r); }
void lift_d1::SetGeometryPointerGlobalStatePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132970u); nb::SetGeometryPointerGlobalStatePointer(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetGeometryPointerGlobalStatePointer_0x1132970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerGlobalStatePointer(m, c, r); }
void a6ad::SetGeometryPointerGlobalStatePosPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132998u); e.sl(2, nb::SetGeometryPointerGlobalStatePosPointer(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void SetGeometryPointerGlobalStatePosPointer_0x1132998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetGeometryPointerGlobalStatePosPointer(m, c, r); }
#endif
