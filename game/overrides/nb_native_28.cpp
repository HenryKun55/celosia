// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01380D78 (0x1380d78)
void gamecore_sub_01380D78(gptr<S7600> p1, gptr<S7598> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1380db8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    at<q128>(fr + 32) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = fin(at<float>(p4 + 4)) * x7;
    const float x10 = fin(at<float>(p4 + 8)) * x5;
    const float x11 = fin(at<float>(p4)) * x6;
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
    at<float>(fr + 48) = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    at<float>(fr + 52) = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    at<float>(fr + 56) = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    at<float>(fr + 60) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + fin(at<float>(fr + 48));
    at<float>(fr + 36) = fin(x24) + fin(x27);
    at<float>(fr + 40) = fin(x25) + fin(x28);
    at<float>(fr + 44) = x26;
    at<q128>(fr + 16) = g::q_001e1010;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = 0.0f + 1.0f;
    const float x34 = 0.0f + 1.0f;
    const float x35 = 0.0f + 1.0f;
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = fin(at<float>(p5 + 4)) * x35;
    const float x38 = fin(at<float>(p5 + 8)) * x33;
    const float x39 = fin(at<float>(p5)) * x34;
    const float x40 = x37 + 0.0f * 0.0f;
    const float x41 = x38 + 0.0f * 0.0f;
    const float x42 = x39 + 0.0f * 0.0f;
    const float x43 = x37 + x40 * x33;
    const float x44 = x38 + x41 * x34;
    const float x45 = x39 + x42 * x35;
    const float x46 = x40 * x43;
    const float x47 = x41 * x44;
    const float x48 = x42 * x45;
    const float x49 = x41 * x45;
    const float x50 = x42 * x43;
    const float x51 = x40 * x44;
    at<float>(fr + 16) = (x33 - (x47 * x35 + x46 * x33)) * x29 + ((x50 + x44 * x36) * x35 + 0.0f * 0.0f) * x30 + (x49 - x43 * x36) * x31 + 0.0f * x32;
    at<float>(fr + 20) = (x50 - x44 * x36) * x29 + (x34 - (x48 * x33 + x47 * x34)) * x30 + ((x51 + x45 * x36) * x33 + 0.0f * 0.0f) * x31 + 0.0f * x32;
    at<float>(fr + 24) = ((x49 + x43 * x36) * x34 + 0.0f * 0.0f) * x29 + (x51 - x45 * x36) * x30 + (x35 - (x46 * x34 + x48 * x35)) * x31 + 0.0f * x32;
    at<float>(fr + 28) = 0.0f * x29 + 0.0f * x30 + 0.0f * x31 + 1.0f * x32;
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = frsqrt(1.0f, 1.0f * (x52 * x52) + 1.0f * (x53 * x53) + 1.0f * (x54 * x54));
    at<float>(fr + 16) = x52 * x56;
    at<float>(fr + 20) = x53 * x56;
    at<float>(fr + 24) = x54 * x56;
    at<float>(fr + 28) = x55;
    q128 q1 = p2->q_0080;
    p2->q_0060 = at<q128>(fr + 32);
    p2->q_0050 = q1;
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = fin(p2->f32_0060) - fin(p2->f32_0050);
    at<float>(fr + 4) = fin(x57) - fin(x60);
    at<float>(fr + 8) = fin(x58) - fin(x61);
    at<float>(fr + 12) = fin(x59) - fin(x62);
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = fsqrt(1.0f * (x63 * x63) + 1.0f * (x64 * x64) + 1.0f * (x65 * x65));
    const float x67 = fdiv(1.0f, x66);
    const float x68 = at<float>(fr + 4);
    const float x69 = at<float>(fr + 8);
    const float x70 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x67;
    at<float>(fr + 4) = fin(x68) * x67;
    at<float>(fr + 8) = fin(x69) * x67;
    at<float>(fr + 12) = fin(x70) * x67;
    const float x71 = fin(p1->f32_0358);
    const float x72 = at<float>(fr + 4);
    const float x73 = at<float>(fr + 8);
    const float x74 = at<float>(fr + 12);
    p2->f32_0040 = fin(at<float>(fr)) * x71;
    p2->f32_0044 = fin(x72) * x71;
    p2->f32_0048 = fin(x73) * x71;
    p2->f32_004c = fin(x74) * x71;
    p2->q_0030 = p2->q_0090;
    p2->q_0070 = g::q_001e0f90;
    const float x75 = fdiv(x66, fin(p1->f32_0358));
    p2->f32_00a0 = x75;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x76 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (x75 < x76)
        p2->f32_00a0 = x76;
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, p2->f32_00a0, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    slot::AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr, xd, nd, 0x138107cu);
}

// gamecore_sub_013810A8 (0x13810a8)
void gamecore_sub_013810A8(gptr<S7601> p1, gptr<S7598> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x13810e8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    at<q128>(fr + 16) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = fin(at<float>(p4 + 4)) * x7;
    const float x10 = fin(at<float>(p4 + 8)) * x5;
    const float x11 = fin(at<float>(p4)) * x6;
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
    at<float>(fr + 48) = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    at<float>(fr + 52) = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    at<float>(fr + 56) = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    at<float>(fr + 60) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    const float x24 = at<float>(fr + 20);
    const float x25 = at<float>(fr + 24);
    const float x26 = at<float>(fr + 28);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) + fin(at<float>(fr + 48));
    at<float>(fr + 20) = fin(x24) + fin(x27);
    at<float>(fr + 24) = fin(x25) + fin(x28);
    at<float>(fr + 28) = x26;
    at<q128>(fr + 32) = g::q_001e1010;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 32));
    const float x30 = fin(at<float>(fr + 36));
    const float x31 = fin(at<float>(fr + 40));
    const float x32 = fin(at<float>(fr + 44));
    const float x33 = 0.0f + 1.0f;
    const float x34 = 0.0f + 1.0f;
    const float x35 = 0.0f + 1.0f;
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = fin(at<float>(p5 + 4)) * x35;
    const float x38 = fin(at<float>(p5 + 8)) * x33;
    const float x39 = fin(at<float>(p5)) * x34;
    const float x40 = x37 + 0.0f * 0.0f;
    const float x41 = x38 + 0.0f * 0.0f;
    const float x42 = x39 + 0.0f * 0.0f;
    const float x43 = x37 + x40 * x33;
    const float x44 = x38 + x41 * x34;
    const float x45 = x39 + x42 * x35;
    const float x46 = x40 * x43;
    const float x47 = x41 * x44;
    const float x48 = x42 * x45;
    const float x49 = x41 * x45;
    const float x50 = x42 * x43;
    const float x51 = x40 * x44;
    at<float>(fr + 32) = (x33 - (x47 * x35 + x46 * x33)) * x29 + ((x50 + x44 * x36) * x35 + 0.0f * 0.0f) * x30 + (x49 - x43 * x36) * x31 + 0.0f * x32;
    at<float>(fr + 36) = (x50 - x44 * x36) * x29 + (x34 - (x48 * x33 + x47 * x34)) * x30 + ((x51 + x45 * x36) * x33 + 0.0f * 0.0f) * x31 + 0.0f * x32;
    at<float>(fr + 40) = ((x49 + x43 * x36) * x34 + 0.0f * 0.0f) * x29 + (x51 - x45 * x36) * x30 + (x35 - (x46 * x34 + x48 * x35)) * x31 + 0.0f * x32;
    at<float>(fr + 44) = 0.0f * x29 + 0.0f * x30 + 0.0f * x31 + 1.0f * x32;
    at<float>(fr + 36) = 1.0f;
    const float x52 = fin(at<float>(fr + 32));
    const float x53 = fin(at<float>(fr + 36));
    const float x54 = fin(at<float>(fr + 40));
    const float x55 = at<float>(fr + 44);
    const float x56 = frsqrt(1.0f, 1.0f * (x52 * x52) + 1.0f * (x53 * x53) + 1.0f * (x54 * x54));
    at<float>(fr + 32) = x52 * x56;
    at<float>(fr + 36) = x53 * x56;
    at<float>(fr + 40) = x54 * x56;
    at<float>(fr + 44) = x55;
    p2->q_0060 = at<q128>(fr + 16);
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = fin(p2->f32_0060) - fin(p2->f32_0050);
    at<float>(fr + 4) = fin(x57) - fin(x60);
    at<float>(fr + 8) = fin(x58) - fin(x61);
    at<float>(fr + 12) = fin(x59) - fin(x62);
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = fdiv(1.0f, fsqrt(1.0f * (x63 * x63) + 1.0f * (x64 * x64) + 1.0f * (x65 * x65)));
    const float x67 = at<float>(fr + 4);
    const float x68 = at<float>(fr + 8);
    const float x69 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x66;
    at<float>(fr + 4) = fin(x67) * x66;
    at<float>(fr + 8) = fin(x68) * x66;
    at<float>(fr + 12) = fin(x69) * x66;
    const float x70 = fin(p1->f32_0358);
    const float x71 = at<float>(fr + 4);
    const float x72 = at<float>(fr + 8);
    const float x73 = at<float>(fr + 12);
    p2->f32_0040 = fin(at<float>(fr)) * x70;
    p2->f32_0044 = fin(x71) * x70;
    p2->f32_0048 = fin(x72) * x70;
    p2->f32_004c = fin(x73) * x70;
    float x74 = p2->f32_00a0;
    p2->q_0030 = p2->q_0090;
    const float x75 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x74) < x75)
    {
        p2->f32_00a0 = x75;
        x74 = x75;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x74, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    slot::AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr, xd, nd, 0x1381374u);
}

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    uint32_t nd{};
    float xd{};
    if (fin(x1) > fin(x2))
    {
        AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2);
        slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0, fr, xd, nd, 0x1381b84u);
        return;
    }
    AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1);
    slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a4, fr, xd, nd, 0x1381b40u);
}

// gamecore_sub_01382FC8 (0x1382fc8)
void gamecore_sub_01382FC8(gptr<S7469> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (!(n1 < p1->i32_0084))
        return;
    const int32_t n2 = p1->i32_0010;
    uint32_t nd{};
    float xd{};
    if (n2 != 0)
    {
        if (n2 != 1)
            return;
        slot::gamecore_sub_01382388(p1, p1->i32_0034, fr, xd, nd, 0x138314cu);
        slot::gamecore_sub_01382610(p1, p1->i32_0034, fr, xd, nd, 0x1383158u);
    }
    else
    {
        const int32_t n3 = p1->p_0004->i32_0050;
        if (n2 < n3)
        {
            int32_t n4 = 0;
            uint32_t p2 = (uint32_t)p1 + 20;
            int32_t n5 = 0;
            int32_t n6 = 0;
            for (;;)
            {
                tick(32);
                int32_t n7{}, n8{};
                if (n4 != n3 - 1)
                {
                    n7 = at<int32_t>(p2 + 4);
                    n8 = 1;
                }
                else
                {
                    n7 = 0;
                    n8 = 0;
                }
                const int32_t n9 = at<int32_t>(p2);
                if (n9 == 0)
                    n6 = n9;
                else
                {
                    slot::gamecore_sub_013828A8(p1, n9, n6, n7, n5, fr, xd, nd, 0x1383064u);
                    n6 = at<int32_t>(p2);
                }
                if (n4 + 1 >= n3)
                {
                    w2 = sx64(n8);
                    break;
                }
                n4 += 1;
                p2 += 4;
                n5 += 29;
            }
        }
        if (n3 > 0)
        {
            int32_t n10 = p1->p_0014;
            int32_t n11 = (uint32_t)p1 + 20;
            int32_t n12 = 0;
            for (;;)
            {
                tick(32);
                if (n10 != 0)
                {
                    slot::iosDlPushLayer(0x12ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13830a8u);
                    slot::modelResetSurface(18, xd, nd, 0x13830b0u);
                    const int32_t n13 = slot::texSearchMopByName(g::a_01468620, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13830b8u);
                    slot::texTransRequest(n13, 0, 0, fr, xd, nd, 0x13830c8u);
                    tick(8);
                    gsRegBegin();
                    slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x13830e0u);
                    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13830f4u);
                    slot::gsRegEnd(fr, xd, nd, 0x13830fcu);
                    slot::transMicroCode(10, fr, xd, nd, 0x1383104u);
                    slot::meshDisp(n10, fr, xd, nd, 0x138310cu);
                    slot::meshFlip(n10, xd, nd, 0x1383114u);
                    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x138311cu);
                }
                if (n12 + 1 >= n3)
                    break;
                n10 = at<int32_t>(n11 + 4);
                n11 += 4;
                n12 += 1;
            }
            return;
        }
    }
}

// gamecore_sub_01384200 (0x1384200)
void gamecore_sub_01384200(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint64_t w1 = g::u64_01468630;
    at<uint64_t>(fr + 8) = g::u64_01468638;
    at<int32_t>(fr + 16) = 0;
    at<uint64_t>(fr) = w1;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetMeshClass(n1, xd, nd, 0x1384264u);
    int32_t n3 = at<int32_t>(p1 + 8);
    uint32_t n4 = 0;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = at<int32_t>(p1 + 12);
            int32_t n6 = 0;
            for (;;)
            {
                if (n5 > 0)
                {
                    const float x1 = (float)n6;
                    int32_t n7 = 0;
                    int32_t n8 = 0;
                    for (;;)
                    {
                        int32_t n14{};
                        uint32_t n15{};
                        if (n7 != 0 || n2 != 0)
                        {
                            const uint32_t n9 = slot::GetMeshClass(n1, xd, nd, 0x1384380u);
                            const uint32_t p2 = slot::GetMeshClass(n1, xd, nd, 0x138438cu);
                            at<float>(n8 + at<int32_t>(n9 + n4) + n6 * ((at<int32_t>(p2 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n10 = slot::GetMeshClass(n1, xd, nd, 0x13843b8u);
                            const uint32_t p3 = slot::GetMeshClass(n1, xd, nd, 0x13843c4u);
                            const uint32_t n11 = n7 + n2;
                            at<float>(n8 + at<int32_t>(n10 + n4) + n6 * ((at<int32_t>(p3 + 12) << 6) + 16) + 212) = 0.98999995f - (float)(int32_t)(n11 - (((int32_t)(n11 + (n11 >> 31)) >> 1) << 1)) * 0.5f;
                            const uint32_t n12 = slot::GetMeshClass(n1, xd, nd, 0x138442cu);
                            const uint32_t p4 = slot::GetMeshClass(n1, xd, nd, 0x1384438u);
                            at<float>(n8 + at<int32_t>(n12 + n4) + n6 * ((at<int32_t>(p4 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n13 = slot::GetMeshClass(n1, xd, nd, 0x1384464u);
                            const uint32_t p5 = slot::GetMeshClass(n1, xd, nd, 0x1384470u);
                            n14 = (at<int32_t>(p5 + 12) << 6) + 16;
                            n15 = n8 + at<int32_t>(n13 + n4);
                        }
                        else
                        {
                            const uint32_t n16 = slot::GetMeshClass(n1, xd, nd, 0x13842b8u);
                            const uint32_t p6 = slot::GetMeshClass(n1, xd, nd, 0x13842c4u);
                            at<float>(at<int32_t>(n16 + n4) + n6 * ((at<int32_t>(p6 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n17 = slot::GetMeshClass(n1, xd, nd, 0x13842ecu);
                            const uint32_t p7 = slot::GetMeshClass(n1, xd, nd, 0x13842f8u);
                            at<int32_t>(at<int32_t>(n17 + n4) + n6 * ((at<int32_t>(p7 + 12) << 6) + 16) + 212) = 0;
                            const uint32_t n18 = slot::GetMeshClass(n1, xd, nd, 0x1384320u);
                            const uint32_t p8 = slot::GetMeshClass(n1, xd, nd, 0x138432cu);
                            at<float>(at<int32_t>(n18 + n4) + n6 * ((at<int32_t>(p8 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n19 = slot::GetMeshClass(n1, xd, nd, 0x1384354u);
                            const uint32_t p9 = slot::GetMeshClass(n1, xd, nd, 0x1384360u);
                            n14 = (at<int32_t>(p9 + 12) << 6) + 16;
                            n15 = at<int32_t>(n19 + n4);
                        }
                        at<int32_t>(n15 + n6 * n14 + 220) = 0;
                        const uint32_t n20 = slot::GetMeshClass(n1, xd, nd, 0x13844a0u);
                        const uint32_t p10 = slot::GetMeshClass(n1, xd, nd, 0x13844acu);
                        at<q128>(n8 + at<int32_t>(n20 + n4) + n6 * ((at<int32_t>(p10 + 12) << 6) + 16) + 224) = at<q128>(fr);
                        const uint32_t n21 = slot::GetMeshClass(n1, xd, nd, 0x13844dcu);
                        const uint32_t p11 = slot::GetMeshClass(n1, xd, nd, 0x13844e8u);
                        at<q128>(n8 + at<int32_t>(n21 + n4) + n6 * ((at<int32_t>(p11 + 12) << 6) + 16) + 192) = g::q_001e0fc0;
                        n5 = at<int32_t>(p1 + 12);
                        if (n7 + 1 >= n5)
                            break;
                        n7 += 1;
                        n8 += 64;
                    }
                    n3 = at<int32_t>(p1 + 8);
                }
                if (n6 + 1 >= n3)
                    break;
                n6 += 1;
            }
        }
        const int32_t n22 = at<int32_t>(fr + 16);
        at<int32_t>(fr + 16) = n22 + 1;
        if (n22 + 1 >= 2)
            return;
        n4 += 4;
    }
}

// CreateDeathTentacle (0x1384c60)
void CreateDeathTentacle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 16) = 0;
    int32_t n2 = 202;
    int32_t n3 = 1;
    while (60 < n2 - 58)
    {
        tick(32);
        n2 -= 58;
        n3 += 1;
    }
    at<int32_t>(fr + 4) = n3 + 1;
    at<int32_t>(fr) = 0;
    tick(8);
    const int32_t n4 = z2c::effectGetDamageWork(fr + 16);
    tick(8);
    float xd{};
    const int32_t n5 = createScriptObj(g::a_01384ec0, 0, g::a_001e0c88, 8192, 618, 8, n1, 0, fr, xd);
    if (n5 != 0)
    {
        g::i32_014664f0 = 0;
        uint32_t nd{};
        const uint32_t p1 = slot::iosMallocAlign(at<int32_t>(n5), 96, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1384d1cu);
        const int32_t n6 = slot::iosMallocAlign(at<int32_t>(n5), 404, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1384d30u);
        at<int32_t>(p1 + 68) = n6;
        at<int32_t>(p1 + 72) = 0;
        at<int32_t>(p1 + 64) = 10;
        at<int32_t>(p1 + 20) = 101;
        at<int32_t>(p1 + 32) = n4;
        at<int32_t>(p1 + 16) = n1;
        at<int32_t>(p1 + 24) = 0;
        at<int32_t>(p1 + 28) = 0;
        at<un64>(p1 + 76) = at<un64>(fr);
        const int32_t n7 = at<int32_t>(fr + 16);
        at<int32_t>(p1 + 84) = 0;
        at<int32_t>(p1 + 36) = n7;
        at<int32_t>(p1 + 88) = 0;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1384d80u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(p1 + 48) = q1;
        at<q128>(p1) = q1;
        tick(8);
        SetScriptObjDeleteCallBackFunc(n5, g::a_01384ee0, p1, fr);
        tick(8);
        setScriptObjArgument(n5, p1, fr);
        tick(8);
        GAMEUTIL_set_auto_get_flag_boss_interest_position(0);
        tick(8);
        GAMEUTIL_set_custom_boss_interest_position(p1 + 48);
        return;
    }
    g::i32_014664f0 = 1;
}

// gamecore_sub_01384E08 (0x1384e08)
int32_t gamecore_sub_01384E08(int32_t n1, gptr<S3235> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const gptr<S9941> p2 = p1->p_0004;
    int32_t n8 = p2->i32_0050;
    if (n8 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    int32_t n9 = p1->i32_0014;
    int32_t n10 = (uint32_t)p1 + 20;
    const int32_t n11 = p1;
    int32_t n12 = 0;
    for (;;)
    {
        tick(32);
        if (n9 != 0)
        {
            tick(8);
            x1 = meshObjectFree(n9, n11, n2, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr);
            n8 = p2->i32_0050;
        }
        const bool b1 = n12 + 1 < n8;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n9 = at<int32_t>(n10 + 4);
        n10 += 4;
        n12 += 1;
    }
}

// gamecore_sub_01384EE0 (0x1384ee0)
int32_t gamecore_sub_01384EE0()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// GetMeshObjInfo (0x1384ef8)
int32_t GetMeshObjInfo(gptr<S7637> p1, int32_t n1, int32_t n2)
{
    const bool b1 = n1 < n2;
    int32_t n3{}, n4{};
    if (!b1)
    {
        n3 = 1;
        n4 = (int32_t)(b1);
    }
    else
    {
        int32_t n5 = 1;
        for (;;)
        {
            const int32_t n6 = n2 - n1 + 2;
            const bool b2 = n1 < n6;
            if (!b2)
            {
                n3 = n5 + 1;
                n4 = (int32_t)(b2);
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    p1->i32_0004 = n3;
    p1->i32_0000 = 0;
    return n4;
}

// dischargeInit (0x1384fb8)
int32_t dischargeInit(gptr<S7257> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = z2c::getSpecialEffectObjWork(p1);
    tick(8);
    const uint32_t p3 = getEditWorkInitData(p1->p_001c->i32_0008);
    at<int32_t>(p2 + 12) = p2 + 32;
    int32_t n1 = toint(at<float>(p3 + 16));
    at<int32_t>(p2 + 8) = n1;
    float xd{};
    if (n1 > 0)
    {
        uint32_t p4 = p2 + 32;
        int32_t n2 = 0;
        for (;;)
        {
            tick(32);
            const float x1 = fdiv((float)n2, (float)n1) * 6.283185f;
            uint32_t nd{};
            float x2{};
            slot::iosGetSinf(x1, x2, nd, 0x1385060u);
            at<int32_t>(p4 + 36) = 0;
            at<float>(p4 + 32) = -x2;
            float x3{};
            slot::iosGetCosf(x1, x3, nd, 0x1385074u);
            at<float>(p4 + 44) = 1.0f;
            at<float>(p4 + 40) = x3;
            at<float>(p4) = 1.0f;
            at<int32_t>(p4 + 4) = 0;
            at<int32_t>(p4 + 8) = 0;
            at<int32_t>(p4 + 12) = 0;
            at<float>(p4 + 16) = 1.0f;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 0;
            slot::iosUnitMatrix(p4 + 48, xd, nd, 0x13850a8u);
            tick(8);
            iosRotMatrixY(p4 + 48, -x1, fr, xd);
            n1 = at<int32_t>(p2 + 8);
            if (n2 + 1 >= n1)
                break;
            p4 += 112;
            n2 += 1;
        }
    }
    tick(8);
    const int32_t n3 = _SCRSetupLWS(at<int32_t>(linked<0x13850c4u, 0x13850ccu>()), 0, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
    at<int32_t>(p2 + 16) = n3;
    return _SCRStartLWS(n3, -1, 1, 0, fr + 64);
}

// setDischargeParam (0x1385578)
void setDischargeParam(gptr<S7257> p1, gptr<S7258> p2, float x1, float x2)
{
    const uint32_t p3 = z2c::getSpecialEffectObjWork(p1);
    at<float>(p3 + 4) = x2;
    at<float>(p3) = x1;
    p1->q_0020 = p2->q_0000;
}

// getDischargeSize (0x13855d0)
int32_t getDischargeSize(gptr<S6394> p1, float &r_f0)
{
    const uint32_t p2 = getEditWorkInitData(p1->i32_0008);
    const int32_t n1 = toint(fin(at<float>(p2 + 16)) * 112.0f + 32.0f);
    r_f0 = asfloat((uint32_t)n1);
    return n1;
}

// dischargeTerm (0x1385610)
void dischargeTerm(gptr<S7257> p1, uint32_t sp)
{
    tick(8);
    const uint32_t p2 = z2c::getSpecialEffectObjWork(p1);
    uint32_t nd{};
    float xd{};
    slot::isysRequestDeleteObj(at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// gamecore_sub_01386308 (0x1386308)
int32_t gamecore_sub_01386308(uint32_t p1, gptr<S7645> p2, gptr<S7646> p3, gptr<S7647> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5{};
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399120) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6{};
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468650) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 8) = n6 + 4;
    const uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8{};
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10{};
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468650) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468650) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468650) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 12) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468650) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468650) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// gamecore_sub_01386B98 (0x1386b98)
void gamecore_sub_01386B98()
{
    int32_t n1 = 0;
    uint32_t p1 = 18768528;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t p2 = (n1 << 3) + 18768556;
        int32_t n3 = 3;
        for (;;)
        {
            if (at<int32_t>(p2) == 0)
                at<int32_t>(p1 + 108) = 0;
            else
            {
                at<int32_t>(p2) = 0;
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p1 + 108) = 0;
            }
            int32_t n4 = at<int32_t>(p1 + 28);
            uint32_t p3 = p1 + 28;
            int32_t n5 = 0;
            while (n4 == 0)
            {
                if (n5 + 1 >= 4)
                {
                    const float x1 = g::f32_014657c8;
                    at<int32_t>(p1 + 4) = 0;
                    at<float>(p1 + 24) = x1;
                    at<int32_t>(p1 + 8) = n2;
                    at<int32_t>(p1 + 12) = 0;
                    at<int32_t>(p1 + 16) = 0;
                    at<int32_t>(p1 + 20) = 0;
                    break;
                }
                n4 = at<int32_t>(p3 + 16);
                p3 += 16;
                n5 += 1;
            }
            if (n3 - 1 < 0)
                break;
            p2 += 16;
            n3 -= 1;
        }
        if (n2 + 1 >= 8)
            return;
        n1 += 15;
        p1 += 120;
        n2 += 1;
    }
}

// gamecore_sub_01386C60 (0x1386c60)
void gamecore_sub_01386C60(gptr<S4570> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n25{}, n26{}, n27{}, n28{};
    uint64_t w1{}, w2{}, w3{};
    float xd{};
    uint32_t p2{}, p3{}, n16{}, p4{}, p5{}, n22{}, n24{}, nd{};
    n2 = at<int32_t>(linked<0x1386c70u, 0x1386c90u>());
    n3 = at<int32_t>(linked<0x1386c68u, 0x1386c94u>());
    n4 = at<int32_t>(linked<0x1386c6cu, 0x1386c98u>());
    n5 = at<int32_t>(linked<0x1386c74u, 0x1386c9cu>());
    n6 = at<int32_t>(linked<0x1386c78u, 0x1386ca0u>());
    n7 = at<int32_t>(linked<0x1386c7cu, 0x1386ca4u>());
    n8 = at<int32_t>(linked<0x1386c80u, 0x1386ca8u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x1386c64u, 0x1386c88u>());
    at<int32_t>(fr + 36) = n3;
    at<int32_t>(fr + 40) = n4;
    at<int32_t>(fr + 44) = n2;
    at<int32_t>(fr + 48) = n5;
    at<int32_t>(fr + 52) = n6;
    at<int32_t>(fr + 56) = n7;
    at<int32_t>(fr + 60) = n8;
    n9 = p1->p_006c;
    w1 = at<un64>(fr + 40);
    w2 = at<un64>(fr + 48);
    w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    if (n9 != 0)
    {
        n10 = (uint32_t)w2;
        n11 = (uint32_t)w3;
        n12 = linkhi<0x1386c74u>();
        n13 = linkhi<0x1386c78u>();
    }
    else
    {
        tick(8);
        n14 = _SCRSetupLWS(at<int32_t>(linked<0x1386d38u, 0x1386d40u>()), n1, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
        p1->p_006c = n14;
        tick(8);
        p2 = GetScriptAnimationClass(n14);
        p3 = at<int32_t>(p2 + 808);
        if (at<int32_t>(p3) > 0)
        {
            n15 = 0;
            n16 = 0;
            n17 = p3;
            for (;;)
            {
                tick(32);
                p4 = (n15 << 3) + at<int32_t>(p2 + 824);
                if (at<int32_t>(p4) == 0)
                {
                    n18 = at<int32_t>(at<int32_t>(p3 + 24) + n16);
                    if (n18 >= 27)
                    {
                        if (n18 < 29)
                            n19 = at<int32_t>(p4 + 4);
                        else
                        {
                            if (n18 >= 36)
                            {
                                n20 = at<int32_t>(n17);
                                goto L_1386e00;
                            }
                            if (n18 < 33)
                            {
                                n20 = at<int32_t>(n17);
                                goto L_1386e00;
                            }
                            n19 = at<int32_t>(p4 + 4);
                        }
                        if (n19 != 0)
                        {
                            tick(8);
                            SetGameLightUserParam(n19, p1);
                            tick(8);
                            SetGameLightUserFunc(n19, g::a_013886b8);
                            n17 = at<int32_t>(p2 + 808);
                        }
                    }
                }
                n20 = at<int32_t>(n17);
L_1386e00:;
                if (n15 + 1 >= n20)
                    break;
                n15 += 1;
                n16 += 12;
            }
        }
        tick(8);
        _SCRStartLWS(p1->p_006c, -1, 5, 0, fr);
    }
    p5 = (uint32_t)p1 + 28;
    n21 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p5) == 0)
        {
            if (p1->i32_0000 != 0)
            {
                tick(8);
                n22 = chkBossTrigTexExist(p1->i32_0008, n10, n11, n4, n3, n12, n13, fr);
                n23 = (int32_t)(n22 == 0);
            }
            else
            {
                tick(8);
                n24 = chkBossWeakTexExist(p1->i32_0008, n10, n11, n4, n3, n12, n13, fr);
                n23 = (int32_t)(n24 == 0);
            }
            if (n21 != 0)
                n25 = p1->i32_0000;
            else
            {
                if (n23 == 0)
                    goto L_1386ebc;
                n25 = p1->i32_0000;
            }
            n26 = slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((n25 << 2) + n21 << 2)), xd, nd, 0x1386e90u);
            n27 = slot::boot_particle_emitter(n26, n1, g::a_013886e8, p5, fr, xd, nd, 0x1386ea4u);
            at<int32_t>(p5) = n27;
            n28 = slot::get_particle_emitter_from_emitter_id(n27, xd, nd, 0x1386eb0u);
            at<int32_t>(p5 + 8) = 1;
            at<int32_t>(p5 + 4) = n28;
        }
L_1386ebc:;
        if (n21 + 1 >= 4)
            return;
        p5 += 16;
        n21 += 1;
    }
}

// gamecore_sub_01386EF8 (0x1386ef8)
void gamecore_sub_01386EF8(gptr<S7662> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(linked<0x1386f00u, 0x1386f30u>());
    const int32_t n3 = at<int32_t>(linked<0x1386f04u, 0x1386f34u>());
    const int32_t n4 = at<int32_t>(linked<0x1386f0cu, 0x1386f38u>());
    const int32_t n5 = at<int32_t>(linked<0x1386f10u, 0x1386f3cu>());
    const int32_t n6 = at<int32_t>(linked<0x1386f14u, 0x1386f40u>());
    const int32_t n7 = at<int32_t>(linked<0x1386f18u, 0x1386f44u>());
    const int32_t n8 = at<int32_t>(linked<0x1386f08u, 0x1386f48u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x1386efcu, 0x1386f28u>());
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    at<int32_t>(fr + 44) = n8;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n5;
    at<int32_t>(fr + 56) = n6;
    at<int32_t>(fr + 60) = n7;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    uint32_t p2 = (uint32_t)p1 + 28;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            uint32_t nd{};
            float xd{};
            if (n1 != 0)
            {
                slot::SetGeometryPointerGlobalState(at<int32_t>(p2 + 4) + 208, g::a_001e0fd0, g::a_001e0f40, xd, nd, 0x1386ffcu);
                slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((p1->i32_0000 << 2) + n9 << 2)), xd, nd, 0x1387018u);
                slot::stop_particle_emitter_geometry_pointer_reference(at<int32_t>(p2), fr, xd, nd, 0x1387024u);
            }
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((p1->i32_0000 << 2) + n9 << 2)), xd, nd, 0x1387040u);
            slot::end_particle_emitter(at<int32_t>(p2), 0, fr, xd, nd, 0x1387050u);
            at<int32_t>(p2 + 8) = 3;
            at<int32_t>(p2 + 12) = p1;
        }
        if (n9 + 1 >= 4)
            return;
        p2 += 16;
        n9 += 1;
    }
}

// gamecore_sub_01387090 (0x1387090)
int32_t gamecore_sub_01387090(gptr<S7662> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    const float x1 = g::f32_014657d0;
    const float x2 = fin(p1->f32_0014);
    const float x3 = p1->f32_0010;
    const float x4 = g::f32_014666e4;
    const int32_t n1 = at<int32_t>(linked<0x13870ccu, 0x138710cu>());
    const int32_t n2 = at<int32_t>(linked<0x13870ecu, 0x1387118u>());
    const int32_t n3 = at<int32_t>(linked<0x13870d4u, 0x138711cu>());
    const int32_t n4 = at<int32_t>(linked<0x13870dcu, 0x1387120u>());
    const int32_t n5 = at<int32_t>(linked<0x13870fcu, 0x1387124u>());
    const int32_t n6 = at<int32_t>(linked<0x13870e4u, 0x138712cu>());
    const int32_t n7 = at<int32_t>(linked<0x1387100u, 0x1387130u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x13870c4u, 0x1387108u>());
    at<int32_t>(fr + 36) = n1;
    at<int32_t>(fr + 40) = n3;
    at<int32_t>(fr + 44) = n2;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n6;
    at<int32_t>(fr + 56) = n5;
    at<int32_t>(fr + 60) = n7;
    p1->f32_0014 = x2 + (fin(x3) - x2) * fin(x4) * (fin(x1) * 3e+01f);
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    uint32_t p2 = (uint32_t)p1 + 28;
    int32_t n8 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n9 = at<int32_t>(p2);
        if (n9 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::set_npe_blend_ratio_particle_emitter(n9, 1.0f - fin(p1->f32_0014), fr, xd, nd, 0x13871d8u);
            at<int32_t>(p2 + 8) = 2;
        }
        if (n8 + 1 >= 4)
            break;
        p2 += 16;
        n8 += 1;
    }
    const float x5 = p1->f32_0010;
    const float x6 = fin(p1->f32_0014) - fin(x5);
    float x7{};
    if (x6 >= 0.0f)
    {
        if (x6 >= 0.01f)
        {
            r_f0 = 0.01f;
            return 0;
        }
        p1->f32_0014 = x5;
        x7 = 0.01f;
    }
    else
    {
        if (-0.01f >= x6)
        {
            r_f0 = -0.01f;
            return 0;
        }
        p1->f32_0014 = x5;
        x7 = -0.01f;
    }
    r_f0 = x7;
    return 1;
}

// gamecore_sub_01387270 (0x1387270)
int32_t gamecore_sub_01387270(uint32_t p1, gptr<S7677> p2, gptr<S7678> p3, gptr<S7679> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5{};
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399296) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6{};
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468700) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 12) = n6 + 4;
    uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8{};
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10{};
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468700) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468700) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        at<int32_t>(p1 + 8) = n8 + 4;
        w1 = p4->u64_0018;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468700) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 16) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468700) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468700) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// effect_blood_init (0x1387db8)
int32_t effect_blood_init(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 * 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1387e10u);
    g::f32_01466528 = x3;
    g::f32_01466518 = x6;
    g::f32_01466510 = x4;
    g::f32_01466514 = x5;
    g::i32_0146651c = n2;
    g::f32_01466520 = x1;
    g::f32_01466524 = x2;
    if (n2 > 0)
    {
        int32_t n9 = n8 + 36;
        for (;;)
        {
            tick(32);
            at<int32_t>(n9) = 0;
            if (n2 - 1 == 0)
                break;
            n2 -= 1;
            n9 += 48;
        }
    }
    slot::CopyGeometryPointer(18768464, g::a_0118cf90, xd, nd, 0x1387e88u);
    return n8;
}

// effect_blood_free (0x1387eb8)
float effect_blood_free(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    return x1;
}

// createBossBloodParamMenu (0x1388018)
int32_t createBossBloodParamMenu(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const int32_t n1 = g::i32_014666e0;
    if (n1 != 0)
        return n1;
    float xd{};
    return createParamMenu(g::a_014666b0, 0, x1, x2, x3, x4, x5, x6, x7, x8, sp, xd);
}

// boot_weakpoint_effect (0x13880a8)
void boot_weakpoint_effect(gptr<S7656> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = p1->i32_0004 * 120;
    const int32_t n1 = p2 + 18768528;
    if (g::i32_014666f0 == 0)
        return;
    if (at<int32_t>(p2 + 18768540) != 0)
    {
        at<float>(p2 + 18768544) = x1;
        at<float>(p2 + 18768552) = g::f32_014657c8;
        return;
    }
    if (fin(x1) == 0.0f)
        return;
    const int32_t n2 = p1->i32_0000;
    at<int32_t>(p2 + 18768540) = 1;
    at<int32_t>(p2 + 18768528) = n2;
    at<int32_t>(p2 + 18768536) = p1->i32_0004;
    tick(8);
    gamecore_sub_01386C60(n1, (uint32_t)p1 + 16, fr);
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_01388790, n1, g::a_001e0c88, 4096, 0, 8, fr, xd);
    const float x4 = g::f32_014657c8;
    at<float>(p2 + 18768644) = x3;
    at<float>(p2 + 18768552) = x4;
    at<float>(p2 + 18768544) = x1;
    at<float>(p2 + 18768640) = x2;
}

// boot_weakpoint_hit_effect (0x13881a8)
void boot_weakpoint_hit_effect(gptr<S7687> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_014666f0 != 0)
    {
        const int32_t n1 = p1->i32_0000;
        const uint32_t p2 = p1->i32_0004 * 120;
        const int32_t n2 = at<int32_t>(linked<0x13881dcu, 0x1388200u>());
        const int32_t n3 = at<int32_t>(linked<0x13881d4u, 0x1388204u>());
        at<int32_t>(p2 + 18768528) = n1;
        at<int32_t>(fr + 16) = n3;
        at<int32_t>(fr + 20) = n2;
        const int32_t n4 = at<int32_t>(p2 + 18768620);
        at<un64>(fr) = at<un64>(fr + 16);
        if (n4 != 0)
            return;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + (n1 << 2)), xd, nd, 0x138823cu);
        const int32_t n6 = slot::boot_particle_emitter(n5, (uint32_t)p1 + 16, g::a_013888e0, p2 + 18768528, fr, xd, nd, 0x1388254u);
        at<int32_t>(p2 + 18768620) = n6;
        const int32_t n7 = slot::get_particle_emitter_from_emitter_id(n6, xd, nd, 0x1388260u);
        at<int32_t>(p2 + 18768628) = 1;
        at<int32_t>(p2 + 18768624) = n7;
    }
}

// effect_death (0x1388568)
void effect_death(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1388580u);
    slot::GetGeometryPointerPosition(fr, 18768464, fr, xd, nd, 0x1388594u);
    const int32_t n2 = slot::gamecore_sub_013876E0(p1, at<int32_t>(at<int32_t>(at<int32_t>(p1 + 324)) + 32), fr, fr, xd, nd, 0x13885b8u);
    if (n2 == 0)
        return;
    tick(8);
    const int32_t n3 = bossStatGetActiveBoss();
    tick(8);
    fsEffectCreateSetScriptSheetSeg(n1, n3 + 64, fr);
}

// gamecore_sub_013886E8 (0x13886e8)
int32_t gamecore_sub_013886E8(gptr<S7698> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9946> p2 = p1->p_000c;
    if (p1->i32_0000 != 0)
    {
        p1->i32_0008 = 0;
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
    }
    const int32_t n8 = p2->i32_006c;
    const int32_t n9 = p2->i32_0008;
    if (n8 != 0)
    {
        float xd{};
        uint32_t nd{};
        slot::isysRequestDeleteObj(n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1388724u);
        p2->i32_006c = 0;
    }
    int32_t n10 = p2->i32_001c;
    uint32_t p3 = (uint32_t)p2 + 28;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        if (n10 != 0)
            return n10;
        if (n11 + 1 >= 4)
        {
            p2->i32_0008 = n9;
            p2->i32_0004 = 0;
            p2->i32_000c = 0;
            p2->i32_0010 = 0;
            p2->i32_0014 = 0;
            p2->f32_0018 = g::f32_014657c8;
            return 21364736;
        }
        n10 = at<int32_t>(p3 + 16);
        p3 += 16;
        n11 += 1;
    }
}

// StartFilmBurn (0x1388908)
int32_t StartFilmBurn(uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = gcCreateScriptObj(g::a_01387bc8, 0, g::a_001e0c88, 8192, 0, 8, sp, x1);
    r_f0 = x1;
    return n1;
}

// demo_end_setHorseBridle (0x1389830)
int32_t demo_end_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x1389834u, 0x1389848u>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389838u, 0x1389850u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138983cu, 0x1389858u>()) + 8), g::a_01468730, at<int32_t>(at<int32_t>(linked<0x1389840u, 0x1389860u>()) + 8), g::a_01468740, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x138987cu, 0x138988cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389880u, 0x1389890u>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389884u, 0x1389898u>()) + 8), g::a_01468750, at<int32_t>(at<int32_t>(linked<0x1389888u, 0x13898a0u>()) + 8), g::a_01468760, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x13898c0u, 0x13898d0u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13898c4u, 0x13898d4u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13898c8u, 0x13898dcu>()) + 8), g::a_01468770, at<int32_t>(at<int32_t>(linked<0x13898ccu, 0x13898e4u>()) + 8), g::a_01468780, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x1389904u, 0x1389914u>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389908u, 0x1389918u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138990cu, 0x1389920u>()) + 8), g::a_01468790, at<int32_t>(at<int32_t>(linked<0x1389910u, 0x1389928u>()) + 8), g::a_014687a0, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x1389948u, 0x1389958u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138994cu, 0x138995cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389950u, 0x1389964u>()) + 8), g::a_014687b0, at<int32_t>(at<int32_t>(linked<0x1389954u, 0x138996cu>()) + 8), g::a_014687c0, fr, xd);
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x138998cu, 0x138999cu>()) + 8);
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x1389990u, 0x13899a0u>()) + 8);
    const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x1389994u, 0x13899a8u>()) + 8);
    const int32_t n4 = at<int32_t>(at<int32_t>(linked<0x1389998u, 0x13899b0u>()) + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_014687d0, n4, g::a_014687e0, sp, xd);
}

// demo_end_resetHorseBridle (0x13899d8)
int32_t demo_end_resetHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x13899dcu, 0x13899e4u>()) + 8), fr, xd, nd, 0x13899f0u);
    slot::nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x13899f0u, 0x13899f4u>()) + 8), fr, xd, nd, 0x1389a00u);
    slot::nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x1389a00u, 0x1389a04u>()) + 8), fr, xd, nd, 0x1389a10u);
    slot::nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x1389a10u, 0x1389a14u>()) + 8), fr, xd, nd, 0x1389a20u);
    slot::nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x1389a20u, 0x1389a24u>()) + 8), fr, xd, nd, 0x1389a30u);
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x1389a30u, 0x1389a34u>()) + 8);
    return slot::nico_resetHorseRidingStatusForHorse(n1, sp, xd, nd, 0x0u);
}

// init_expression (0x138b960)
void init_expression(gptr<S7713> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 4, 0);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 20, fr);
    p1->i32_0034 = 0;
    p1->i32_0040 = 0;
    p1->i32_003c = 0;
    const float x1 = p1->f32_0040;
    p1->i32_0038 = 0;
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 68, x1);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 80, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 92, 0.0f);
    p1->i32_0068 = 0;
    p1->i32_0074 = 0;
    p1->i32_0070 = 0;
    const float x2 = p1->f32_0074;
    p1->i32_006c = 0;
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 120, x2);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 132, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 144, 0.0f);
    p1->i32_009c = 0;
    uint32_t p2 = p1;
    int32_t n2 = 29;
    for (;;)
    {
        at<int32_t>(p2 + 172) = 0;
        at<int32_t>(p2 + 160) = 0;
        const float x3 = at<float>(p2 + 172);
        at<int32_t>(p2 + 168) = 0;
        at<int32_t>(p2 + 164) = 0;
        GAMEUTIL_reset_interp_value_cntrl(p2 + 176, x3);
        GAMEUTIL_reset_interp_value_cntrl(p2 + 188, 0.0f);
        GAMEUTIL_reset_interp_value_cntrl(p2 + 200, 0.0f);
        at<int32_t>(p2 + 212) = 0;
        if (n2 - 1 < 0)
            return;
        p2 += 56;
        n2 -= 1;
    }
}

// add_node_expression (0x138bd40)
void add_node_expression(gptr<S7715> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_009c;
    if (n2 >= 30)
        return;
    const uint32_t p2 = n2 * 56 + (uint32_t)p1;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 160) = 0;
    const float x1 = at<float>(p2 + 172);
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 164) = 0;
    GAMEUTIL_reset_interp_value_cntrl(p2 + 176, x1);
    GAMEUTIL_reset_interp_value_cntrl(p2 + 188, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl(p2 + 200, 0.0f);
    at<int32_t>(p2 + 212) = 0;
    at<int32_t>(p2 + 160) = n1;
    p1->i32_009c = p1->i32_009c + 1;
}

// update_type_expression (0x138bde8)
void update_type_expression(int32_t n1, int32_t n2, float x1, float x2)
{
    GAMEUTIL_doit_status_manager(n1 + 4, n2, 0, x1, x2);
}

// set_node_data_expression (0x138be30)
void set_node_data_expression(gptr<S0552> p1, int32_t n1, int32_t n2, float x1, float x2, float x3)
{
    if (n1 == 0)
        return;
    const int32_t n3 = p1->i32_009c;
    if (n3 <= 0)
        return;
    uint32_t p2 = (uint32_t)p1 + 160;
    int32_t n4 = 0;
    while (at<int32_t>(p2) != n1)
    {
        if (n4 + 1 >= n3)
            return;
        p2 += 56;
        n4 += 1;
    }
    at<int32_t>(p2 + 52) = n2;
    at<float>(p2 + 4) = x1;
    at<float>(p2 + 8) = x2;
    at<float>(p2 + 12) = x3;
}

// get_cur_type_expression (0x138be80)
int32_t get_cur_type_expression(int32_t n1)
{
    return GAMEUTIL_get_cur_status_status_manager(n1 + 4);
}

// get_pre_type_expression (0x138be98)
int32_t get_pre_type_expression(int32_t n1)
{
    return GAMEUTIL_get_pre_changed_status_status_manager(n1 + 4);
}

// GAMEUTIL_get_cur_interp_ratio_expression (0x138beb0)
float GAMEUTIL_get_cur_interp_ratio_expression(int32_t n1)
{
    return GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(n1 + 20);
}

// constructor_expression_change (0x138bec8)
void constructor_expression_change(gptr<S7721> p1)
{
    p1->i32_0000 = 0;
    int32_t n1 = 4;
    uint32_t p2 = (uint32_t)p1 + 4;
    for (;;)
    {
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 8) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 12) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        p2 += 24;
    }
}

// add_element_expression_change (0x138bf08)
void add_element_expression_change(gptr<S7722> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3)
{
    const int32_t n4 = p1->i32_0000;
    const uint32_t p2 = n4 * 24 + (uint32_t)p1;
    if (n4 >= 5)
        return;
    at<int32_t>(p2 + 24) = n3;
    at<int32_t>(p2 + 4) = n1;
    at<float>(p2 + 8) = x1;
    at<float>(p2 + 12) = x2;
    at<int32_t>(p2 + 16) = n2;
    at<float>(p2 + 20) = x3;
    p1->i32_0000 = p1->i32_0000 + 1;
}

// doit_expression_change (0x138bf58)
int32_t doit_expression_change(gptr<S2788> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (p1->i32_0000 > 0)
    {
        int32_t n3 = p1->i32_0004;
        uint32_t p2 = (uint32_t)p1 + 4;
        int32_t n4 = 0;
        for (;;)
        {
            int32_t n5{};
            if (n3 != n1)
                n5 = 0;
            else
            {
                float x2{};
                const int32_t n6 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(p2 + 4), x1, x2);
                const float x3 = fin(x2);
                if (0.0f > x3)
                {
                    const float x4 = at<float>(p2 + 16);
                    if (x3 > fin(x4))
                        n5 = 1;
                    else
                    {
                        SCRRequestMotionDirect(n6, n2, at<int32_t>(p2 + 20), fr);
                        n5 = 1;
                    }
                }
                else if (fin(at<float>(p2 + 8)) > x3)
                    n5 = 1;
                else
                {
                    SCRRequestMotionDirect(n6, n2, at<int32_t>(p2 + 12), fr);
                    n5 = 1;
                }
            }
            if (n5 == 1)
                return p2;
            if (!(n4 + 1 < p1->i32_0000))
                break;
            n3 = at<int32_t>(p2 + 24);
            p2 += 24;
            n4 += 1;
        }
    }
    return 0;
}

// SCRRockFall (0x138c188)
int32_t SCRRockFall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138c1c8);
}

// SCRRockReset (0x138c1a8)
int32_t SCRRockReset(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138c1f0);
}

// gamecore_sub_0138C1C8 (0x138c1c8)
uint32_t gamecore_sub_0138C1C8(gptr<S1105> p1)
{
    const uint32_t p2 = GetScrLwsOriClass(p1);
    at<int32_t>(at<int32_t>(p2 + 4616) + 16) = 1;
    return p2;
}

// gamecore_sub_0138C1F0 (0x138c1f0)
uint32_t gamecore_sub_0138C1F0(gptr<S1105> p1)
{
    const uint32_t p2 = GetScrLwsOriClass(p1);
    at<int32_t>(at<int32_t>(p2 + 4616) + 16) = 0;
    return p2;
}

// gamecore_sub_0138CB48 (0x138cb48)
float gamecore_sub_0138CB48(gptr<S7735> p1, gptr<S7736> p2, float x1)
{
    gptr<S9949> p3{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x13{}, x11{}, x12{}, xd{};
    uint32_t nd{}, p4{}, p5{};
    p3 = p2->p_0034;
    if (p2->i32_0020 == 0)
        return x1;
    x2 = fdiv(0.5f, fin(at<float>(at<int32_t>(p3->i32_0000 + 276) + 72)));
    slot::AI_GetInterRatio(p3->f32_0004, 0.0f, 1.0f, 1.0f - x2, x2 + 1.0f, x3, nd, 0x138cbb4u);
    x4 = fin(x3);
    x5 = p2->f32_0030;
    x6 = fin(x5);
    p4 = at<int32_t>(p3->i32_0000 + 276);
    x7 = fin(at<float>(p4 + 72)) * x4;
    x8 = at<float>(p4 + 80);
    x9 = fin(at<float>(p4 + 76)) * x4;
    if (x7 >= x6)
    {
        x10 = x7 - fin(x8) * x4;
        if (x10 >= x6)
        {
            if (x9 < x6)
            {
                x13 = at<float>(p4 + 84);
                goto L_138cc54;
            }
            x10 = 0.0f;
            x7 = x9;
            x11 = 0.0f;
            x12 = at<float>(p4 + 84);
        }
        else
        {
            x11 = at<float>(p4 + 84);
            x12 = 0.0f;
        }
        slot::AI_GetInterRatio(x5, x10, x7, x11, x12, x13, nd, 0x138cc54u);
L_138cc54:;
        p2->f32_0024 = x13;
    }
    else
    {
        p2->f32_0000 = 0.0f;
        p2->f32_0004 = 0.0f;
        p2->f32_0008 = 0.0f;
        p2->f32_000c = 1.0f;
        p2->i32_0038 = 0;
        p2->f32_002c = 0.0f;
        p2->i32_0020 = 0;
        p2->f32_0024 = 0.0f;
        p2->f32_0028 = 0.0f;
        p2->f32_0030 = 0.0f;
        p2->i32_0038 = p1->p_0004;
        p1->p_0004 = p2;
    }
    if (p2->i32_0020 != 0)
    {
        p5 = at<int32_t>(p3->i32_0000 + 276);
        slot::AI_UpdateVelocity((uint32_t)p2 + 44, at<float>(p5 + 88), at<float>(p5 + 96), xd, nd, 0x138cc80u);
        p2->f32_0028 = fin(p2->f32_0028) + fin(p2->f32_002c) * fin(g::f32_014657e0);
    }
    x1 = fin(p2->f32_0030) + fin(g::f32_014657e0);
    p2->f32_0030 = x1;
    return x1;
}

// gamecore_sub_0138CCD8 (0x138ccd8)
float gamecore_sub_0138CCD8(gptr<S7743> p1, gptr<S7257> p2)
{
    const gptr<S1469> p3 = p2->p_001c;
    const uint32_t n1 = p3->i32_001c;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 28 - n2));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n3 = getEditWorkInitData(p3->i32_0008);
    p1->i32_0000 = 0;
    uint32_t p6 = (uint32_t)p1 + 16;
    int32_t n4 = 6;
    for (;;)
    {
        at<float>(p6) = 0.0f;
        at<float>(p6 + 4) = 0.0f;
        at<float>(p6 + 8) = 0.0f;
        at<float>(p6 + 12) = 1.0f;
        at<int32_t>(p6 + 16) = 0;
        at<int32_t>(p6 + 20) = 0;
        if (n4 - 1 < 0)
            break;
        p6 += 32;
        n4 -= 1;
    }
    const gptr<S1469> p7 = p2->p_001c;
    int32_t n6{};
    if (p7->i32_0030 == 0)
    {
        const int32_t n5 = p7->i32_002c;
        n6 = p7->i32_0028 * n5;
    }
    else
        n6 = p7->i32_003c;
    p1->i32_00f4 = n6;
    const int32_t n7 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p8 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n7));
    int32_t n8{};
    if (p8 == 0)
        n8 = 0;
    else
        n8 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 12));
    p1->i32_00f8 = n8;
    p1->f32_0100 = 1.5f;
    p1->f32_00fc = 0.5f;
    const float x1 = at<float>(p5 + 16);
    p1->f32_00f0 = x1;
    p1->f32_0104 = 0.099999994f;
    p1->f32_0108 = 0.5f;
    p1->f32_010c = 1.0f;
    p1->f32_0130 = 0.0f;
    p1->f32_0134 = 0.0f;
    p1->f32_0138 = 0.0f;
    p1->f32_013c = 1.0f;
    p1->i32_0114 = n3;
    p1->i32_0120 = 0;
    p1->i32_0124 = 0;
    p1->i32_0120 = at<int32_t>(p5 + 8);
    p1->i32_0150 = 0;
    return x1;
}

// gamecore_sub_0138CE88 (0x138ce88)
void gamecore_sub_0138CE88(gptr<S7257> p1, gptr<S7744> p2, gptr<S7745> p3, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    gptr<S1469> p4{};
    uint32_t n4{}, p5{}, p6{}, n6{}, p7{}, p8{}, p9{}, p10{}, n15{}, p11{}, p12{}, nd{};
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    p4 = p1->p_001c;
    n4 = p4->i32_001c;
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 28 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n6 = at<int32_t>(p6 + 12);
    n7 = n6 & 0x3ffffu;
    p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n7));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        n9 = 0;
    else
    {
        n10 = at<int32_t>(p6 + 12) & 0x3ffffu;
        p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n10));
        if (p8 == 0)
            n9 = 0;
        else
            n9 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 12));
    }
    if (n9 <= 0)
    {
        p2->i32_0000 = 0;
        return;
    }
    p9 = n8;
    n11 = p6;
    n12 = (uint32_t)p2 + 16;
    n13 = 0;
    n14 = n9;
    p10 = 0 + ((uint32_t)p2 + 16);
    for (;;)
    {
        tick(32);
        n15 = at<int32_t>(p9);
        n16 = n15 & 0x3ffffu;
        p11 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n16));
        n17 = g::i32_001e0ed4;
        if (p11 != 0 && p11 != n17)
            p12 = at<int32_t>(p11 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            p12 = 0;
        n18 = slot::SCRGetFirstObj((at<int32_t>(p9 + 4) << 2) + g::a_014658f8, n11, n12, n9, n1, n2, n3, fr, xd, nd, 0x138d068u);
        if (n18 == 0)
        {
            n11 = n18;
            n19 = p10;
        }
        else
        {
            if (p12 == 0)
                n19 = p10;
            else
            {
                if (n13 >= 7)
                {
                    n11 = n18;
                    n19 = p10;
                    goto L_138d0ec;
                }
                slot::GetMotionNodeQuaternionPos(fr + 16, fr, n18, at<int32_t>(p12 + 8), 1, fr, xd, nd, 0x138d098u);
                q1 = at<q128>(fr);
                if (at<int32_t>(p9 + 16) != 0)
                {
                    w1 = q1.lo;
                    w2 = q1.hi;
                }
                else
                {
                    if (!(fin(at<float>(fr + 4)) <= fin(p3->f32_0024) + 0.049999997f))
                    {
                        n19 = p10;
                        goto L_138d0ec;
                    }
                    q2 = at<q128>(fr);
                    w1 = q2.lo;
                    w2 = q2.hi;
                }
                at<q128>(p10) = q128{w1, w2};
                at<float>(p10 + 16) = at<float>(p9 + 8);
                at<float>(p10 + 20) = at<float>(p9 + 12);
                n13 += 1;
                n19 = p10 + 32;
            }
            n11 = n18;
        }
L_138d0ec:;
        if (n14 - 1 == 0)
            break;
        p9 += 20;
        n14 -= 1;
        p10 = n19;
    }
    p2->i32_0000 = n13;
}

// gamecore_sub_0138D910 (0x138d910)
float gamecore_sub_0138D910(gptr<S7257> p1, gptr<S7749> p2, gptr<S1894> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n1 = p2->i32_0120;
    int32_t n2{};
    if (n1 <= 0)
        n2 = 0;
    else
    {
        uint32_t p4 = p3;
        n2 = 0;
        int32_t n3 = n1;
        for (;;)
        {
            if (at<int32_t>(p4 + 32) != 0)
            {
                const uint32_t p5 = at<int32_t>(p4 + 52);
                if (p5 != 0)
                {
                    x1 = at<float>(p5 + 16);
                    if (0.0f <= fin(x1))
                        n2 += 1;
                }
            }
            if (n3 - 1 == 0)
                break;
            p4 += 64;
            n3 -= 1;
        }
    }
    if (n2 <= 0)
        return x1;
    uint32_t nd{};
    const int32_t n4 = slot::ptclDisplayListGet(n2, fr, x1, nd, 0x138d9a4u);
    if (n4 != 0)
    {
        const gptr<S1469> p6 = p1->p_001c;
        const uint32_t n5 = p6->i32_001c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 + 28 - n6));
        uint32_t p8{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        const int32_t n7 = at<int32_t>(p8 + 4) & 0x3ffffu;
        const uint32_t p9 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n7));
        uint32_t p10{};
        if (p9 == 0)
            p10 = 0;
        else
            p10 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 16));
        q128 q1 = g::q_001e0fe0;
        const uint64_t w1 = g::u64_01468808;
        const int32_t n8 = at<int32_t>(p10 + 12);
        at<uint64_t>(fr + 16) = g::u64_01468800;
        at<uint64_t>(fr + 24) = w1;
        at<q128>(fr) = q1;
        float xd{};
        slot::iosUnitMatrix(fr + 32, xd, nd, 0x138da94u);
        iosRotMatrixX(fr + 32, 1.5707963f, fr, xd);
        if (n1 > 0)
        {
            uint32_t p11 = p3;
            uint32_t p12 = n4;
            for (;;)
            {
                int32_t n9{};
                if (at<int32_t>(p11 + 32) == 0)
                    n9 = p12;
                else
                {
                    const uint32_t p13 = at<int32_t>(p11 + 52);
                    if (p13 == 0 || !(0.0f <= fin(at<float>(p13 + 16))))
                        n9 = p12;
                    else
                    {
                        at<q128>(p12) = at<q128>(p11);
                        at<q128>(p12 + 32) = at<q128>(p11 + 16);
                        at<float>(p12 + 12) = at<float>(p11 + 40);
                        at<float>(fr + 12) = at<float>(p11 + 36);
                        at<q128>(p12 + 16) = at<q128>(fr);
                        n9 = p12 + 48;
                    }
                }
                if (n1 - 1 == 0)
                    break;
                p11 += 64;
                n1 -= 1;
                p12 = n9;
            }
        }
        const int32_t n10 = getFogUnderWater();
        if (at<int32_t>(n10) == 0)
        {
            slot::iosDlPushLayer(0x12ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138db40u);
            slot::modelResetSurface(18, xd, nd, 0x138db48u);
        }
        else
            slot::iosDlPushLayer(0xbull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138db30u);
        slot::ptclDisplayListPut(n2, fr, xd, nd, 0x138db58u);
        slot::texTransRequest(n8, 0, 0, fr, xd, nd, 0x138db68u);
        const int32_t n11 = slot::transMicroCode(7, fr, xd, nd, 0x138db70u);
        z2c::ptclmanBegin(n11);
        slot::ptclmanBuildMatPacket(0, 1.0f, 1.0f, xd, nd, 0x138db88u);
        slot::ptclmanBuildEnvPacket(fr + 16, 2, fr + 32, 0, 0, fr, xd, nd, 0x138dba4u);
        slot::ptclmanBuildVtxPacket(n4, n2, fr, xd, nd, 0x138dbb0u);
        slot::ptclmanEnd(fr, xd, nd, 0x138dbb8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x138dbc0u);
        p2->i32_011c = n2;
    }
    return x1;
}

// fallenLeafMain (0x138dbf8)
uint64_t fallenLeafMain(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    tick(8);
    const uint32_t p2 = z2c::getSpecialEffectObjWork(p1);
    const int32_t n1 = at<int32_t>(p2 + 8);
    const int32_t n2 = at<int32_t>(p2 + 4);
    const uint32_t p3 = at<int32_t>(p2);
    tick(8);
    const uint32_t p4 = getEditWorkInitData(p1->p_001c->i32_0008);
    const gptr<S1469> p5 = p1->p_001c;
    const uint32_t n3 = p5->i32_001c;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 + 28 - n4));
    uint32_t p7{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    q128 q1 = p1->q_0020;
    at<q128>(fr + 16) = q1;
    at<q128>(fr) = q1;
    const float x1 = fin(at<float>(fr + 16));
    if (p5->i32_0030 == 0)
    {
        const float x2 = at<float>(fr + 24);
        const float x3 = at<float>(fr);
        const float x4 = at<float>(fr + 8);
        at<float>(fr + 16) = x1 - (fin(p5->f32_0020) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 24) = fin(x2) - (fin(p5->f32_0024) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr) = fin(x3) + (fin(p5->f32_0020) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 8) = fin(x4) + (fin(p5->f32_0024) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
    }
    else
    {
        const float x5 = at<float>(fr + 24);
        const float x6 = at<float>(fr);
        const float x7 = at<float>(fr + 8);
        at<float>(fr + 16) = x1 - (fin(p5->f32_0034) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 24) = fin(x5) - (fin(p5->f32_0034) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr) = fin(x6) + (fin(p5->f32_0038) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 8) = fin(x7) + (fin(p5->f32_0038) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
    }
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x138ddecu);
    float x8{};
    const int32_t n6 = slot::clipByMinMaxCube(fr + 16, fr, n5 + 1440, x8, nd, 0x138ddfcu);
    at<int32_t>(p3 + 280) = 0;
    at<int32_t>(p3 + 284) = 0;
    if (n6 != 0)
    {
        r_f0 = x8;
        return sx64(n6);
    }
    tick(8);
    gamecore_sub_0138CE88(p1, p3, n2, slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const int32_t n7 = at<int32_t>(p3 + 244);
    at<float>(p3 + 252) = at<float>(p4 + 16);
    at<float>(p3 + 256) = at<float>(p4 + 20);
    at<float>(p3 + 260) = at<float>(p4 + 24);
    at<float>(p3 + 264) = at<float>(p4 + 28);
    at<float>(p3 + 268) = at<float>(p4 + 32);
    float x9 = at<float>(p4 + 36);
    at<float>(p3 + 272) = x9;
    if (n7 > 0)
    {
        int32_t n8 = n2;
        int32_t n9 = n2;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            slot::gamecore_sub_0138C868(n9, fr, x9, nd, 0x138de60u);
            if (!(n10 + 1 < at<int32_t>(p3 + 244)))
                break;
            n9 = n8 + 128;
            n8 += 128;
            n10 += 1;
        }
    }
    if (at<int32_t>(p3 + 288) > 0)
    {
        int32_t n11 = n1;
        int32_t n12 = 0;
        int32_t n13 = n1;
        for (;;)
        {
            tick(32);
            tick(8);
            const float x10 = gamecore_sub_0138CB48(p3 + 288, n13, x9);
            if (!(n12 + 1 < at<int32_t>(p3 + 288)))
            {
                x9 = x10;
                break;
            }
            n12 += 1;
            n13 = n11 + 64;
            n11 += 64;
            x9 = x10;
        }
    }
    tick(8);
    gamecore_sub_0138D910(p1, p3, n1, x9, fr);
    const uint64_t w1 = slot::gamecore_sub_0138D480(p1, p3, n2, p4, fr, x8, nd, 0x138ded4u);
    r_f0 = x8;
    return w1;
}

// arrowWaterMain (0x138e768)
int32_t arrowWaterMain(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{}, p6{}, p7{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n9{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    float xd{}, x1{}, x2{}, x3{};
    tick(8);
    p2 = z2c::getSpecialEffectObjWork(p1);
    p3 = at<int32_t>(p2);
    n1 = at<int32_t>(p2 + 8);
    n2 = at<int32_t>(p2 + 4);
    tick(8);
    p4 = getEditWorkInitData(p1->p_001c->i32_0008);
    n3 = at<int32_t>(p3 + 244);
    at<int32_t>(p3 + 280) = 0;
    at<int32_t>(p3 + 284) = 0;
    if (n3 > 0)
    {
        p5 = 18769488;
        n4 = 0;
        n5 = n2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p5) == 0)
                n6 = 0;
            else
                n6 = at<int32_t>(p5 + 4) == 0 ? 1 : 0;
            if (n6 != 0)
            {
                slot::gamecore_sub_0138E1B8(n5, n4, fr, xd, nd, 0x138e810u);
                n3 = at<int32_t>(p3 + 244);
            }
            if (n4 + 1 >= n3)
                break;
            p5 += 20;
            n4 += 1;
            n5 += 128;
        }
    }
    tick(8);
    gamecore_sub_0138CE88(p1, p3, n2, n7, n8, n9, fr);
    n10 = at<int32_t>(p3 + 244);
    at<float>(p3 + 252) = at<float>(p4 + 16);
    n11 = at<int32_t>(p3 + 336);
    at<float>(p3 + 256) = at<float>(p4 + 20);
    at<float>(p3 + 260) = at<float>(p4 + 24);
    at<float>(p3 + 264) = at<float>(p4 + 28);
    x1 = at<float>(p4 + 32);
    at<float>(p3 + 268) = x1;
    at<float>(p3 + 272) = at<float>(p4 + 36);
    if (n10 > 0)
    {
        n12 = 0;
        for (;;)
        {
            tick(32);
            n13 = n11 >= n10 ? 0 : n11;
            n14 = n13 * 20;
            p6 = n14 + 16 + 18769488;
            if (at<int32_t>(n14 + 18769488) != 0 && at<int32_t>(p6) != 0)
                break;
            if (n12 + 1 >= n10)
                goto L_138e8f8;
            n11 = n13 + 1;
            n12 += 1;
        }
        n15 = slot::gamecore_sub_0138E3C8(n2 + (n13 << 7), n13, fr, x1, nd, 0x138e83cu);
        at<int32_t>(p6) = n15;
        at<int32_t>(p3 + 336) = n13 + 1;
        n10 = at<int32_t>(p3 + 244);
    }
L_138e8f8:;
    if (n10 > 0)
    {
        n16 = 18769488;
        n17 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n16) != 0)
            {
                slot::gamecore_sub_0138C868(n2, fr, xd, nd, 0x138e924u);
                slot::gamecore_sub_0138DF00(n2, n17, fr, x1, nd, 0x138e930u);
                n10 = at<int32_t>(p3 + 244);
                at<int32_t>(p3 + 280) = at<int32_t>(p3 + 280) + 1;
            }
            if (n17 + 1 >= n10)
                break;
            n16 += 20;
            n2 += 128;
            n17 += 1;
        }
    }
    if (at<int32_t>(p3 + 288) > 0)
    {
        n18 = n1;
        n19 = 0;
        n20 = n1;
        for (;;)
        {
            tick(32);
            tick(8);
            x2 = gamecore_sub_0138CB48(p3 + 288, n20, x1);
            if (!(n19 + 1 < at<int32_t>(p3 + 288)))
            {
                x1 = x2;
                break;
            }
            n19 += 1;
            n20 = n18 + 64;
            n18 += 64;
            x1 = x2;
        }
    }
    tick(8);
    x3 = gamecore_sub_0138D910(p1, p3, n1, x1, fr);
    p7 = 18769488;
    n21 = 24;
    for (;;)
    {
        tick(32);
        n22 = at<int32_t>(p7);
        at<int32_t>(p7 + 4) = n22;
        if (n22 != 0)
        {
            x3 = fin(at<float>(p7 + 12)) + fin(g::f32_014657e0);
            at<float>(p7 + 12) = x3;
        }
        if (n21 - 1 < 0)
        {
            r_f0 = x3;
            return n22;
        }
        p7 += 20;
        n21 -= 1;
    }
}

// getFallenLeafSize (0x138ea10)
int32_t getFallenLeafSize(gptr<S7751> p1)
{
    const uint32_t n1 = p1->i32_001c;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    int32_t n3{};
    if (p1->i32_0030 == 0)
    {
        n3 = p1->i32_0028 * p1->i32_002c;
        return (n3 << 7) + 368 + (at<int32_t>(p3 + 8) << 6);
    }
    n3 = p1->i32_003c;
    return (n3 << 7) + 368 + (at<int32_t>(p3 + 8) << 6);
}

// gamecore_sub_0138F138 (0x138f138)
int32_t gamecore_sub_0138F138(int32_t n1, uint32_t n2, int32_t n3)
{
    if ((n2 & 1) == 0)
        return n1;
    if (n3 == 0)
    {
        g::i32_014666f8 = 1;
        return 1;
    }
    if (n3 == 1)
    {
        g::i32_014666f8 = 2;
        return 2;
    }
    return 1;
}

// gamecore_sub_0138F180 (0x138f180)
int32_t gamecore_sub_0138F180(int32_t n1, uint32_t n2, int32_t n3)
{
    if ((n2 & 1) == 0)
        return n1;
    if (n3 == 0)
    {
        g::i32_014666f8 = 7;
        return 7;
    }
    if (n3 != 1)
        return 1;
    g::i32_014666f8 = 6;
    return 6;
}

// gamecore_sub_0138F5B0 (0x138f5b0)
void gamecore_sub_0138F5B0(gptr<S7756> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138f5d8u);
    createUserPathWork(n1, (uint32_t)p1 + 16, 0, 5.0f, 1e+01f, fr);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    setAttainRangeData((uint32_t)p1 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    setCreateTempAttain((uint32_t)p1 + 16, 0);
    const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(linked<0x138f650u, 0x138f654u>()) + 8), fr, xd, nd, 0x138f660u);
    setAttainmentPos((uint32_t)p1 + 16, at<int32_t>(p2 + 308));
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x138f674u);
    createHumanCtrlWork((uint32_t)p1 + 15472, at<int32_t>(p3 + 68), (uint32_t)p1 + 16);
    setAttainModePathWork((uint32_t)p1 + 16, 0);
    _setExecBaseMoveWork((uint32_t)p1 + 15472, 1);
    setDashHumanCtrlWork((uint32_t)p1 + 15472, 1);
    setUserPathMode((uint32_t)p1 + 16, 0);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x138f6c0u);
    setExecGazeIKWork(n2, 1);
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x138f6d4u);
    setGoingAngleGazeIKWork(n3, 8e+01f);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0138f730, 0, fr);
    g::i32_014666fc = 0;
    g::i32_01466700 = 0;
    p1->i32_3cb8 = 0;
}

// gamecore_sub_0138F730 (0x138f730)
int32_t gamecore_sub_0138F730(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x138f740u);
    return deleteUserPathWork(n2 + 16);
}

// SCRGuardSwordPickup (0x138f8d0)
int32_t SCRGuardSwordPickup(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138f910);
}

// SCRGuardSwordPickupEnd (0x138f8f0)
int32_t SCRGuardSwordPickupEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138f978);
}

// gamecore_sub_0138F910 (0x138f910)
int32_t gamecore_sub_0138F910(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p1 = at<int32_t>(linked<0x138f920u, 0x138f928u>());
    const uint64_t w1 = g::u64_014688a0;
    at<uint64_t>(fr + 72) = g::u64_014688a8;
    at<uint64_t>(fr + 64) = w1;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n1, at<int32_t>(p1 + 8), g::a_001e0f40, fr + 64, xd, nd, 0x138f954u);
    const int32_t n2 = slot::ParentLayoutObj(at<int32_t>(at<int32_t>(linked<0x138f954u, 0x138f958u>()) + 8), fr, fr, xd, nd, 0x138f968u);
    return n2;
}

// gamecore_sub_01390218 (0x1390218)
int32_t gamecore_sub_01390218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1390228u);
    return deleteUserPathWork(n2 + 16);
}

// gamecore_sub_01390238 (0x1390238)
void gamecore_sub_01390238(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1390260u);
    createUserPathWork(n2, n1 + 16, 0, 5.0f, 1e+01f, fr);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    setAttainRangeData(n1 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    setCreateTempAttain(n1 + 16, 0);
    const uint32_t p1 = slot::GetScriptClass(n2, fr, xd, nd, 0x13902dcu);
    createHumanCtrlWork(n1 + 15472, at<int32_t>(p1 + 68), n1 + 16);
    setAttainModePathWork(n1 + 16, 0);
    setFollowModePathWork(n1 + 16, 1);
    _setExecBaseMoveWork(n1 + 15472, 1);
    setUserPathMode(n1 + 16, 0);
    const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1390328u);
    setExecGazeIKWork(n3, 1);
    const int32_t n4 = slot::GetCharacterClass(n2, xd, nd, 0x139033cu);
    setGoingAngleGazeIKWork(n4, 8e+01f);
    SetScriptObjDeleteCallBackFunc(n2, g::a_01390380, 0, fr);
}

// gamecore_sub_01390380 (0x1390380)
int32_t gamecore_sub_01390380(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1390390u);
    return deleteUserPathWork(n2 + 16);
}

// SCRGuardArrowShoot (0x1390550)
int32_t SCRGuardArrowShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01390690);
}

// home_sound (0x1390a48)
int32_t home_sound(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1390a58u);
    slot::scrInit(xd, nd, 0x1390a60u);
    slot::sePlayStageEnv(at<int32_t>(linked<0x1390a60u, 0x1390a64u>()), 0, slot::reg(11), fr, xd, nd, 0x1390a74u);
    const int32_t n1 = at<int32_t>(linked<0x1390a74u, 0x1390a78u>());
    return slot::sePlayStageEnv(n1, 0, slot::reg(11), sp, xd, nd, 0x0u);
}

// gamecore_sub_01390A90 (0x1390a90)
void gamecore_sub_01390A90(gptr<S7760> p1, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{};
    bool b1{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x1390ac4u);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1390ad0u);
    n2 = at<int8_t>(p2 + 3308);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1390adcu);
    n3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390ae4u);
    if (at<int32_t>(n3) != 0)
    {
        n4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390afcu);
        if (0.0f < fin(at<float>(at<int32_t>(n4) + 180)))
        {
            x1 = fin(g::f32_014657e0);
            x2 = p1->f32_4220;
            n5 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b20u);
            if (at<int32_t>(n5) == 0)
                x3 = x1 * 0.0f;
            else
            {
                n6 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b34u);
                x3 = x1 * fin(at<float>(at<int32_t>(n6) + 180));
            }
            x4 = fin(x2) + x3;
            p1->f32_4220 = x4;
            b1 = x4 <= 1e+02f;
            x5 = 1e+02f;
            goto L_1390be0;
        }
    }
    n7 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b68u);
    if (at<int32_t>(n7) == 0)
        goto L_1390bec;
    n8 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b80u);
    if (fin(at<float>(at<int32_t>(n8) + 180)) >= 0.0f)
        goto L_1390bec;
    p3 = slot::GetCharacterClass(n1, xd, nd, 0x1390b9cu);
    if (at<int8_t>(p3 + 864) == 0)
        goto L_1390bec;
    x6 = fin(p1->f32_4220);
    n9 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390bb0u);
    if (at<int32_t>(n9) == 0)
        x4 = x6 + 0.0f;
    else
    {
        n10 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390bc4u);
        x4 = x6 + fin(at<float>(at<int32_t>(n10) + 180));
    }
    p1->f32_4220 = x4;
    b1 = 0.0f <= x4;
    x5 = 0.0f;
L_1390be0:;
    if (!b1)
        x4 = x5;
    p1->f32_4220 = x4;
L_1390bec:;
    if (n2 != 0)
    {
        n11 = p1->i32_41c0;
        if (n11 == 0)
        {
            p4 = slot::GetCharacterClass(n1, xd, nd, 0x1390c20u);
            if (at<int8_t>(p4 + 860) != 0)
            {
                p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390c34u);
                q1 = at<q128>(at<int32_t>(p5 + 308));
                at<q128>(fr + 96) = q1;
                at<q128>(fr + 80) = q1;
                x7 = at<float>(fr + 84);
                at<float>(fr + 100) = fin(at<float>(fr + 100)) + 1e+01f;
                at<float>(fr + 84) = fin(x7) - 1e+01f;
                n12 = slot::ClipCollisionDirect(fr, fr + 80, fr + 96, g::a_01465904, fr, xd, nd, 0x1390c7cu);
                if (n12 != 0)
                {
                    p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390c8cu);
                    tick(8);
                    SetObjectGeoAndUnparent(n1, at<int32_t>(p6 + 316), fr + 64, fr);
                }
            }
        }
        tick(8);
        setExecRayChkPathWork((uint32_t)p1 + 16, 1);
        n13 = p1->i32_4204;
    }
    else
    {
        tick(8);
        setExecRayChkPathWork((uint32_t)p1 + 16, 0);
        n13 = p1->i32_4204;
    }
    if (n13 == 0)
    {
        p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390cc0u);
        if (at<int32_t>(p7 + 292) != 0)
        {
            p8 = at<int32_t>(linked<0x1390cc8u, 0x1390cccu>());
            if (p8 == 0)
            {
                p1->i32_4228 = 0;
                goto L_1390d94;
            }
            n14 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390ce0u);
            n15 = slot::GetGeometryPointerObject(n14 + 192, xd, nd, 0x1390ce8u);
            if (at<int32_t>(p8 + 72) != n15)
            {
                p1->i32_4228 = 0;
                goto L_1390d94;
            }
            n16 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1390d04u);
            x8 = fin(p1->f32_4228) + fin(g::f32_014657d0);
            p1->f32_4228 = x8;
            if (1e+01f >= x8 || n16 == 0)
                goto L_1390d94;
            p9 = slot::GetCharacterClass(n16, xd, nd, 0x1390d34u);
            if (at<int32_t>(linked<0x1390d30u, 0x1390d34u>()) == at<int32_t>(p9 + 1872))
            {
                n17 = 0;
                goto L_1390d98;
            }
            p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390d50u);
            n18 = slot::getNearPointPosUserPathWork((uint32_t)p1 + 16, fr, at<int32_t>(p10 + 308), 2, -1, fr, xd, nd, 0x1390d68u);
            if (n18 == 0)
                goto L_1390d94;
            p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390d78u);
            tick(8);
            DebugSetObjectGeometry(n1, at<int32_t>(p11 + 316), fr, fr);
            n17 = 1;
            goto L_1390d98;
        }
    }
    p1->i32_4228 = 0;
L_1390d94:;
    n17 = 0;
L_1390d98:;
    if (n2 == 0 && n17 != 0 && p1->i32_03b0 == 0 && p1->i32_0390 != 0)
    {
        p12 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390dccu);
        if (at<int32_t>(p12 + 16) != 0)
        {
            p13 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390de0u);
            n19 = at<int16_t>(p13 + 20);
            p14 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390df0u);
            n20 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n19, at<int32_t>(p14 + 28), fr, xd, nd, 0x1390e00u);
            if (n20 != 0)
            {
                n21 = p1->i32_0390;
                goto L_1390ea8;
            }
            tick(8);
            deletePassageWork((uint32_t)p1 + 16, 0);
            if (p1->i32_0390 == 0)
                goto L_1390efc;
            for (;;)
            {
                tick(32);
                p15 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390e30u);
                if (at<int32_t>(p15 + 16) == 0)
                    goto L_1390ea4;
                n22 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, at<int16_t>(p15 + 20), at<int32_t>(p15 + 28), fr, xd, nd, 0x1390e4cu);
                if (n22 != 0)
                    break;
                tick(8);
                deletePassageWork((uint32_t)p1 + 16, 0);
                n21 = p1->i32_0390;
                if (n21 == 0)
                    goto L_1390ea8;
            }
            p16 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390e80u);
            n23 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, at<int16_t>(p15 + 20), at<int32_t>(p15 + 28), fr, xd, nd, 0x1390e94u);
            tick(8);
            SetObjectGeoAndUnparent(n1, at<int32_t>(p16 + 316), n23, fr);
        }
L_1390ea4:;
        n21 = p1->i32_0390;
L_1390ea8:;
        if (n21 != 0)
        {
            p17 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390ebcu);
            if (at<int32_t>(p17 + 16) == 0)
            {
                n24 = slot::getPassageWork((uint32_t)p1 + 16, 0, x9, nd, 0x1390ed4u);
                tick(8);
                n25 = GetStageAreaNumberByPos(n24, x9, fr, xd);
                tick(8);
                n26 = getPathDataAddr((uint32_t)p1 + 16, n25);
                if (n26 == 0)
                {
                    tick(8);
                    setFreezeHorseCtrlWork((uint32_t)p1 + 15648, 1);
                }
            }
        }
    }
L_1390efc:;
    tick(8);
    updateScriptDataSystem(n1, fr);
    p1->i32_41c0 = n2;
    tick(8);
    setFreezeHorseCtrlWork((uint32_t)p1 + 15648, 0);
}

// nico_horseBodyExpression (0x13917d8)
int32_t nico_horseBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1391828u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139182cu, 0x1391830u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391854u, 0x1391858u>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    float x5 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391874u, 0x1391878u>()) + 4) >> 18 & 0xfffu);
    const float x6 = fin(x5);
    const float x7 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391894u, 0x1391898u>()) + 4) >> 18 & 0xfffu);
    const float x8 = fin(x7);
    const float x9 = x4 <= x2 ? x3 : x1;
    const float x10 = x4 <= x2 ? x3 : x1;
    const float x11 = x6 <= x8 ? x5 : x7;
    const float x12 = x2 <= x4 ? x3 : x1;
    const float x13 = x8 <= x6 ? x5 : x7;
    const float x14 = x2 + x4;
    const float x15 = x6 + x8;
    slot::_setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, fdiv(x2 + x6 - (x4 + x8), 1e+01f), fdiv(fin(x9) * 4.0f + x6 + x8, 6.0f), (fin(x10) - fin(x11)) * 0.25f + fdiv(fin(x12) * 0.5f - fin(x13), 12.0f), (x4 + x6 - (x2 + x8)) * 1e+01f, (x14 - x15) * 11.0f, 0.0f, fr, xd, nd, 0x13919d0u);
    const float x16 = x6 <= x8 ? x5 : x7;
    const float x17 = x2 <= x4 ? x1 : x3;
    const uint32_t p2 = at<int32_t>(linked<0x1391a10u, 0x1391a14u>());
    at<float>(fr) = x4 - x2;
    const float x18 = at<float>(fr);
    const int32_t n5 = at<int32_t>(p2 + 8);
    slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, 0.0f, fin(x16) * -4e+01f + fin(x17) * 4e+01f, (float)((double)((x8 - x6) * 2e+01f - fin(x18) * 5.0f) * 0.5), fr, xd, nd, 0x1391a8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391a8cu, 0x1391a9cu>()) + 8), n3, n4, p1 + 1136, x6 * -5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391abcu);
    const float x19 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ad4u, 0x1391af4u>()) + 8), n3, n4, p1 + 1136, 0.0f, x6 * 3e+01f - x8 * 4e+01f + x2 * 15.0f + fin(x19) * 3e+01f, 0.0f, fr, xd, nd, 0x1391b28u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b28u, 0x1391b38u>()) + 8), n3, n4, p1 + 1136, x8 * 5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391b58u);
    if (x4 > x2)
        x3 = x1;
    const float x20 = x2 - x4;
    const float x21 = x6 - x8;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b70u, 0x1391b90u>()) + 8), n3, n4, p1 + 1136, 0.0f, x8 * 3e+01f - x6 * 4e+01f + x4 * 15.0f + fin(x3) * 3e+01f, 0.0f, fr, xd, nd, 0x1391bc8u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391bc8u, 0x1391bf4u>()) + 8), n3, n4, p1 + 1136, x20 * -2.0f, (x14 - x15) * 1e+01f, x20 * 1e+01f - x21 * 5.0f, fr, xd, nd, 0x1391c14u);
    const float x22 = x6 <= x8 ? x5 : x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c2cu, 0x1391c54u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x4 - x2 * 0.5f) * 2e+01f + fin(x22) * 1e+01f, 0.0f, fr, xd, nd, 0x1391c80u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c80u, 0x1391ca0u>()) + 8), n3, n4, p1 + 1136, 0.0f, (x2 - x4 * 3.0f) * 1e+01f + x6 * 1e+01f + x8 * 7.0f, 0.0f, fr, xd, nd, 0x1391cd0u);
    if (x6 > x8)
        x5 = x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ce8u, 0x1391d14u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x2 - x4 * 0.5f) * 2e+01f + fin(x5) * 1e+01f, 0.0f, fr, xd, nd, 0x1391d3cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d3cu, 0x1391d5cu>()) + 8), n3, n4, p1 + 1136, 0.0f, (x4 - x2 * 3.0f) * 1e+01f + x8 * 1e+01f + x6 * 7.0f, 0.0f, fr, xd, nd, 0x1391d8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d8cu, 0x1391d94u>()) + 8), n3, n4, p1 + 1136, x21 * 2e+01f, (x15 - x14) * 2e+01f, 0.0f, fr, xd, nd, 0x1391db8u);
    float x23{};
    const int32_t n6 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391db8u, 0x1391dc4u>()) + 8), n3, n4, p1 + 1136, fin(at<float>(fr)) * 2e+01f, x21 * 5.0f, 0.0f, fr + 160, x23, nd, 0x0u);
    r_f0 = x23;
    return n6;
}

// SCRFuncHorseStandRundmSendkey (0x1395418)
uint64_t SCRFuncHorseStandRundmSendkey(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{};
    uint32_t nd{}, p1{}, p2{}, p3{}, n5{}, p4{}, n8{}, p5{};
    int32_t n3{}, n4{}, n6{}, n7{};
    uint64_t w2{}, w1{};
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = fin(x4);
    x8 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1395460u);
    n3 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1395470u);
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16964) = 0;
        return sx64(n3);
    }
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1395480u);
    n4 = at<int32_t>(p1 + 16964);
    if (n4 != 0)
    {
        if (n4 != 1)
        {
            if (n4 != 2)
            {
                if (n4 != 3)
                {
                    if (n4 != 4)
                    {
                        x9 = x8 - x7;
                        goto L_13955cc;
                    }
                    if (at<int32_t>(linked<0x1395580u, 0x1395588u>()) == at<int32_t>(p2 + 448))
                        goto L_13955c8;
                    if (at<int32_t>(at<int32_t>(linked<0x1395590u, 0x1395594u>()) + 4) == 0)
                        return sx64(linkhi<0x1395590u>());
                    p3 = at<int32_t>(linked<0x13955a0u, 0x13955a8u>());
                    w2 = at<uint64_t>(p1 + 16904);
                }
                else
                {
                    if (at<int32_t>(linked<0x1395548u, 0x1395550u>()) == at<int32_t>(p2 + 448))
                        goto L_13955c8;
                    if (at<int32_t>(at<int32_t>(linked<0x1395558u, 0x139555cu>()) + 4) == 0)
                        return sx64(linkhi<0x1395558u>());
                    p3 = at<int32_t>(linked<0x1395568u, 0x1395574u>());
                    w2 = at<uint64_t>(p1 + 16904);
                }
            }
            else
            {
                if (at<int32_t>(linked<0x1395510u, 0x1395518u>()) == at<int32_t>(p2 + 448))
                    goto L_13955c8;
                if (at<int32_t>(at<int32_t>(linked<0x1395520u, 0x1395524u>()) + 4) == 0)
                    return sx64(linkhi<0x1395520u>());
                p3 = at<int32_t>(linked<0x1395530u, 0x139553cu>());
                w2 = at<uint64_t>(p1 + 16904);
            }
        }
        else
        {
            if (at<int32_t>(linked<0x13954d4u, 0x13954dcu>()) == at<int32_t>(p2 + 448))
                goto L_13955c8;
            if (at<int32_t>(at<int32_t>(linked<0x13954e4u, 0x13954e8u>()) + 4) == 0)
                return sx64(linkhi<0x13954e4u>());
            p3 = at<int32_t>(linked<0x13954f4u, 0x1395500u>());
            w2 = at<uint64_t>(p1 + 16904);
        }
        w1 = 1ull << (at<int32_t>(p3 + 4) & 0x3fu);
        at<uint64_t>(p1 + 16904) = w2 | w1;
        return w1;
    }
    if (!(at<int32_t>(linked<0x139548cu, 0x1395494u>()) == at<int32_t>(p2 + 448)))
    {
        n5 = at<int32_t>(at<int32_t>(linked<0x139549cu, 0x13954a0u>()) + 4);
        if (n5 == 0)
            return 1ull;
        w1 = 1ull << (n5 & 0x3fu);
        at<uint64_t>(p1 + 16904) = at<uint64_t>(p1 + 16904) | w1;
        return w1;
    }
L_13955c8:;
    x9 = x8 - x7;
L_13955cc:;
    if (x9 >= 0.0f)
    {
        if (0.0f < x9)
        {
            slot::iosGetRandom(x10, nd, 0x1395728u);
            x11 = fin(x10);
            x12 = x6 + x5 + x8 + x7 + x9;
            at<float>(fr + 16) = fdiv(x9, x12);
            at<float>(fr) = fdiv(x6, x12);
            at<float>(fr + 4) = fdiv(x5, x12);
            at<float>(fr + 8) = fdiv(x8, x12);
            at<float>(fr + 12) = fdiv(x7, x12);
            x13 = 0.0f;
            x14 = at<float>(fr);
            p4 = fr;
            n6 = 0;
            for (;;)
            {
                tick(32);
                x15 = x13 + fin(x14);
                if (x11 <= x15)
                    goto L_1395718;
                if (n6 + 1 >= 5)
                    break;
                x13 = x15;
                x14 = at<float>(p4 + 4);
                p4 += 4;
                n6 += 1;
            }
            n6 = 0;
            goto L_13957c8;
        }
        slot::iosGetRandom(x16, nd, 0x13956a4u);
        x17 = fin(x16);
        x18 = x6 + x5 + x8 + x7 + 0.0f;
        at<float>(fr) = fdiv(x6, x18);
        at<float>(fr + 4) = fdiv(x5, x18);
        at<float>(fr + 8) = fdiv(x8, x18);
        at<float>(fr + 12) = fdiv(x7, x18);
        at<float>(fr + 16) = fdiv(0.0f, x18);
        n7 = 0;
        x19 = 0.0f;
        for (;;)
        {
            tick(32);
            n8 = n7 << 2;
            if (n7 >= 5)
            {
                n7 = 0;
                break;
            }
            x19 = x19 + fin(at<float>(fr + n8));
            if (x17 <= x19)
                break;
            n7 += 1;
        }
        at<int32_t>(p1 + 16964) = n7;
        return sx64(n8);
    }
    slot::iosGetRandom(x20, nd, 0x13955e4u);
    x21 = fin(x20);
    x22 = x7 - x8;
    x23 = x6 + x5 + x8 + x7 + x22;
    at<float>(fr + 16) = fdiv(x22, x23);
    at<float>(fr) = fdiv(x6, x23);
    at<float>(fr + 4) = fdiv(x5, x23);
    at<float>(fr + 8) = fdiv(x8, x23);
    at<float>(fr + 12) = fdiv(x7, x23);
    x24 = 0.0f;
    x25 = at<float>(fr);
    p5 = fr;
    n6 = 0;
    for (;;)
    {
        tick(32);
        x26 = x24 + fin(x25);
        if (x21 <= x26)
            goto L_1395718;
        if (n6 + 1 >= 5)
            break;
        x24 = x26;
        x25 = at<float>(p5 + 4);
        p5 += 4;
        n6 += 1;
    }
    n6 = 0;
    goto L_13957c8;
L_1395718:;
L_13957c8:;
    at<int32_t>(p1 + 16964) = n6;
    return sx64(n6);
}

// nico_hydeHorseByNearClip (0x1395dc0)
int32_t nico_hydeHorseByNearClip(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x1395dc0u, 0x1395dc8u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return 0;
    tick(8);
    parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 7, fr);
    return 0;
}

// gamecore_sub_01395EF0 (0x1395ef0)
int32_t gamecore_sub_01395EF0(gptr<S7772> p1, gptr<S7773> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = p2->i32_0004;
    const int32_t n2 = p2->i32_0000;
    const gptr<S5281> p3 = p1->p_0024;
    at<int32_t>(fr + 32) = p1->i16_0010;
    int32_t n3 = (n1 < n2 ? n1 : n2) - 1;
    const gptr<S5100> p4 = p2->p_000c;
    if (n3 == -1)
        return 0;
    int32_t n5 = p4;
    int32_t n6 = p3;
    int32_t n4 = 0;
    for (;;)
    {
        if (at<int32_t>(n5) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n7 = slot::GetCollisionDBAttributeAdr(n5, fr, xd, nd, 0x1395f64u);
            if ((at<uint64_t>(n7) & 0xf80000000ull) == 0x780000000ull)
            {
                GetCollisionDBNext3Direct(fr, n5, fr);
                int32_t n8 = fr;
                int32_t n9 = 0;
                int32_t n10 = 2;
                for (;;)
                {
                    if (at<int32_t>(n8) != 0)
                    {
                        const int32_t n11 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x1395fbcu);
                        if ((at<uint64_t>(n11) & 0xf80000000ull) != 0x780000000ull)
                        {
                            MakeCollisionEdgePointer(n6, n5, n9);
                            if (!(n4 + 1 < at<int32_t>(fr + 32)))
                                return n4 + 1;
                            n6 += 20;
                            n4 += 1;
                        }
                    }
                    if (n10 - 1 == -1)
                        break;
                    n8 += 8;
                    n9 += 1;
                    n10 -= 1;
                }
            }
        }
        if (n3 - 1 == -1)
            return n4;
        n5 += 8;
        n3 -= 1;
    }
}

// SCRConditionHorseRiddenOn (0x1396118)
int32_t SCRConditionHorseRiddenOn(uint32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139612cu);
    return (int32_t)((n1 ^ at<int32_t>(p1 + 2400)) != 0);
}

// SCRFuncHorseInterestInit (0x1396148)
int32_t SCRFuncHorseInterestInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139615cu);
    return initInterestWork(n2 + 16816);
}

// SCRFuncHorseInterestMain (0x1396178)
int32_t SCRFuncHorseInterestMain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396194u);
    return updateInterestWork(n1, n3 + 16816, n2, sp);
}

// SCRConditionHorseInterestExec (0x13961b8)
int32_t SCRConditionHorseInterestExec(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13961c8u);
    return getInterestExec(n2 + 16816);
}

// SCRConditionHorseCalled (0x13961d8)
int32_t SCRConditionHorseCalled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13961e8u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return IsHorseCalled_withFlgOff(n2, sp);
}

// getHorseInterpSpeed (0x13961f8)
float getHorseInterpSpeed(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396208u);
    return at<float>(p1 + 15888);
}

// setHorseSemiAutomaticCtrl (0x1396218)
void setHorseSemiAutomaticCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139622cu);
    at<int32_t>(p1 + 16884) = n2;
    if (n2 == 0)
    {
        setWallStopHorseCtrlWork(p1 + 15648, 1);
        return;
    }
    setWallStopHorseCtrlWork(p1 + 15648, 0);
}

// SCRFuncHorseForceScriptKey (0x1396268)
uint64_t SCRFuncHorseForceScriptKey(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396280u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else if (p3 == g::i32_001e0ed4)
        p4 = 0;
    else
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    if (p4 == 0)
        return 1ull;
    const uint64_t w1 = 1ull << (at<int32_t>(p4 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncHorseAdvertisFlag (0x1396300)
uint32_t SCRFuncHorseAdvertisFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396314u);
    at<int32_t>(p1 + 16900) = n2;
    return p1;
}

// SCRConditionOverHorseLife (0x1396338)
int32_t SCRConditionOverHorseLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139634cu);
    const float x2 = at<float>(p1 + 16928);
    int32_t n2{};
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionPlayerNippingHorseAndWall (0x1396370)
int32_t SCRConditionPlayerNippingHorseAndWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396380u);
    const uint32_t n2 = nico_playerCheckNippingWithHorseAndWall(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRFuncHorseEscapeCounterInit (0x1396398)
uint32_t SCRFuncHorseEscapeCounterInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963acu);
    at<float>(p1 + 16940) = x1;
    return p1;
}

// SCRFuncHorseEscapeCounterMain (0x13963c0)
int32_t SCRFuncHorseEscapeCounterMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963d0u);
    const float x1 = fin(at<float>(p1 + 16940));
    if (0.0f >= x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16940) = x2;
    r_f0 = x2;
    return 21364736;
}

// SCRConditionHorseEscapeCounterChack (0x1396400)
int32_t SCRConditionHorseEscapeCounterChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396410u);
    if (0.0f < fin(at<float>(p1 + 16940)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionHorseNeighPermission (0x1396438)
int32_t SCRConditionHorseNeighPermission(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139644cu);
    const float x2 = fin(at<float>(p1 + 16548)) * 1e+01f;
    const int32_t n2 = toint(fin(x1) * 1e+01f);
    if (n2 == 0)
    {
        trap(0x1396474u);
        r_f0 = x2;
        return (int32_t)(irem(toint(x2), n2) == 0);
    }
    r_f0 = x2;
    return (int32_t)(irem(toint(x2), n2) == 0);
}

// SRCConditionHorseBossChackAll (0x1396498)
int32_t SRCConditionHorseBossChackAll(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13964acu);
    r_f0 = x1;
    return (int32_t)(n7 != 0);
}

// SRCConditionHorseAngleFromPlayerToHorse (0x1396688)
int32_t SRCConditionHorseAngleFromPlayerToHorse(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13966a4u);
    const float x3 = fin(at<float>(p1 + 16948));
    if (x3 == -1.0f)
    {
        r_f0 = -1.0f;
        return 0;
    }
    float x4 = fin(x1) * 0.017453292f;
    if (x4 > x3)
    {
        r_f0 = x4;
        return 0;
    }
    x4 = fin(x2) * 0.017453292f;
    const int32_t n2 = x3 <= x4 ? 1 : 0;
    r_f0 = x4;
    return n2;
}

// SRCConditionHorseHitColAttrChack (0x13968b0)
int32_t SRCConditionHorseHitColAttrChack(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13968ccu);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 16952) & w1) < 1ull);
}

// SRCConditionHorseHitColChack (0x13968f8)
int32_t SRCConditionHorseHitColChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396908u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16952));
}

// setHorseForceScriptKey (0x1396920)
uint64_t setHorseForceScriptKey(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396934u);
    if (p1 == 0)
        return sx64(p2);
    const uint64_t w1 = 1ull << (at<int32_t>(p1 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncFromHorceToPlayerSendKey (0x1396968)
uint64_t SCRFuncFromHorceToPlayerSendKey(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396984u);
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1396994u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    float x1 = at<float>(p2 + 16960);
    const float x2 = fin(x1);
    if (0.0f < x2)
    {
        x1 = x2 - fin(g::f32_014657d0);
        at<float>(p2 + 16960) = x1;
        if (x1 < 0.0f)
        {
            at<float>(p2 + 16960) = 0.0f;
            x1 = 0.0f;
        }
    }
    if (fin(x1) > 0.0f || p4 == 0)
    {
        r_f0 = 0.0f;
        return 0x1460000ull;
    }
    float x3{};
    const uint64_t w1 = slot::CharaCtrlSetOutsideScriptCtrlStatus(n2, at<int32_t>(p4 + 4), fr + 32, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// SCRFuncSetPlayerAttainForHorse (0x1396a68)
int32_t SCRFuncSetPlayerAttainForHorse(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396a90u);
    n3 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396a9cu);
    n4 = slot::ColCont2_IsColStatus(n3, w1, w2, xd, nd, 0x1396aacu);
    if (n4 == 0)
    {
        n5 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396ad8u);
        n6 = slot::ColCont2_IsColStatus(n5, 0x3f800000000000ull, 0x25800000000000ull, xd, nd, 0x1396af0u);
        if (n6 != 0)
            p2 = at<int32_t>(p1 + 16508);
        else
        {
            n7 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b00u);
            n8 = slot::ColCont2_IsColStatus(n7, 0x3f800000000000ull, 0x26000000000000ull, xd, nd, 0x1396b18u);
            if (n8 != 0)
                p2 = at<int32_t>(p1 + 16508);
            else
            {
                n9 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b28u);
                n10 = slot::ColCont2_IsColStatus(n9, 0x3f800000000000ull, 0x26800000000000ull, xd, nd, 0x1396b40u);
                if (n10 != 0)
                    p2 = at<int32_t>(p1 + 16508);
                else
                {
                    n11 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b50u);
                    n12 = slot::ColCont2_IsColStatus(n11, 0x3f800000000000ull, 0x27000000000000ull, xd, nd, 0x1396b68u);
                    if (n12 == 0)
                        goto L_1396ba8;
                    p2 = at<int32_t>(p1 + 16508);
                }
            }
        }
        n13 = at<int32_t>(p2 + 308);
        n2 = 32;
    }
    else
        n13 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    n14 = slot::getNearPointPosUserPathWork(p1, fr, n13, 1, n2, fr, xd, nd, 0x1396b90u);
    if (n14 != 0)
    {
        n15 = setAttainmentPos(p1, fr);
        return n15;
    }
L_1396ba8:;
    n15 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return n15;
}

// SCRFuncHorseEscapeFromBoss (0x1396bd0)
int32_t SCRFuncHorseEscapeFromBoss(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1396c00u);
    if (n8 == 0)
        return n8;
    const int32_t n9 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396c14u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c20u);
    const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1396c2cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(p3 + 4);
    const float x4 = at<float>(p3 + 8);
    const float x5 = at<float>(p3 + 12);
    const float x6 = at<float>(p4 + 4);
    const float x7 = at<float>(p4 + 8);
    const float x8 = at<float>(p4 + 12);
    at<float>(fr) = fin(at<float>(p3)) - fin(at<float>(p4));
    at<float>(fr + 4) = fin(x3) - fin(x6);
    at<float>(fr + 8) = fin(x4) - fin(x7);
    at<float>(fr + 12) = fin(x5) - fin(x8);
    tick(8);
    z2c::iosGetStabXZVector(fr, fr);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x2;
    at<float>(fr + 4) = fin(x9) * x2;
    at<float>(fr + 8) = fin(x10) * x2;
    at<float>(fr + 12) = x11;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c6cu);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x12 = at<float>(fr + 4);
    const float x13 = at<float>(fr + 8);
    const float x14 = at<float>(fr + 12);
    const float x15 = at<float>(p6 + 4);
    const float x16 = at<float>(p6 + 8);
    at<float>(fr) = fin(at<float>(fr)) + fin(at<float>(p6));
    at<float>(fr + 4) = fin(x12) + fin(x15);
    at<float>(fr + 8) = fin(x13) + fin(x16);
    at<float>(fr + 12) = x14;
    at<float>(fr + 12) = 1.0f;
    return setAttainmentPos(n9, fr);
}

// SCRFuncHorseBossDetectStop (0x1396cb8)
int32_t SCRFuncHorseBossDetectStop(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1396cd0u);
    int32_t n2 = at<int32_t>(p1 + 4080);
    if (n2 == 0)
        return n2;
    n2 = at<int32_t>(p1 + 4084);
    if (n2 == 0)
        return n2;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396cf4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396d00u);
    const int32_t n4 = at<int32_t>(p2 + 308);
    return setAttainmentPos(n3, n4);
}

// SCRFuncConditionStillnessTimerSet (0x1396d30)
int32_t SCRFuncConditionStillnessTimerSet(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396d60u);
    const int32_t n4 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1396d70u);
    if (n4 == 0)
    {
        at<float>(p1 + 16960) = x1;
        return n4;
    }
    return slot::execSCRBaseFunc(n1, n3, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// SCRConditionHorseForceStandby (0x1396dc8)
int32_t SCRConditionHorseForceStandby()
{
    const int32_t n1 = gameflowGetJumpSekiban();
    gameflowSetJumpSekiban(0);
    return n1;
}

// SCRHorseUnLoad (0x1396e00)
int32_t SCRHorseUnLoad(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013970f8);
}

// nico_setHorseBridleObjToHorseWork (0x1396e20)
void nico_setHorseBridleObjToHorseWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396e34u);
    at<int32_t>(p1 + 16968) = n2;
}

// nico_setHorseRidingStatusForHorse (0x1396e48)
int32_t nico_setHorseRidingStatusForHorse(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x2{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x2, nd, 0x1396e74u);
    const int32_t n5 = at<int32_t>(p1 + 16968);
    if (n5 == 0)
    {
        r_f0 = x2;
        return p1;
    }
    float x3{};
    const int32_t n6 = nico_setHorseBridleTerminalParentPoint(n5, n2, n3, n4, x1, sp, x3);
    r_f0 = x3;
    return n6;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_01380D78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380d78u); nb::gamecore_sub_01380D78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380D78_0x1380d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380D78(m, c, r); }
void lift_d1::gamecore_sub_013810A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13810a8u); nb::gamecore_sub_013810A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013810A8_0x13810a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013810A8(m, c, r); }
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4), e.i(29)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01382FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1382fc8u); nb::gamecore_sub_01382FC8(e.i(4), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01382FC8_0x1382fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01382FC8(m, c, r); }
void lift_d1::gamecore_sub_01384200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384200u); nb::gamecore_sub_01384200(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01384200_0x1384200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384200(m, c, r); }
void lift_d1::CreateDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384c60u); nb::CreateDeathTentacle(e.i(4), e.i(29)); }
void CreateDeathTentacle_0x1384c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateDeathTentacle(m, c, r); }
void lift_d1::CheckDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384de0u); e.si(2, nb::CheckDeathTentacle()); }
void CheckDeathTentacle_0x1384de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDeathTentacle(m, c, r); }
void lift_d1::gamecore_sub_01384E08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e08u); float r1; e.si(2, nb::gamecore_sub_01384E08(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01384E08_0x1384e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384E08(m, c, r); }
void a6ad::AI_GetDeathTentWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e98u); e.si(2, nb::AI_GetDeathTentWorkSize(e.i(4), e.i(5))); }
void AI_GetDeathTentWorkSize_0x1384e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetDeathTentWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384EE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ee0u); e.si(2, nb::gamecore_sub_01384EE0()); }
void gamecore_sub_01384EE0_0x1384ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384EE0(m, c, r); }
void a6ad::GetMeshObjInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ef8u); e.si(2, nb::GetMeshObjInfo(e.i(4), e.i(5), e.i(6))); }
void GetMeshObjInfo_0x1384ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMeshObjInfo(m, c, r); }
void a6ad::AI_GetBaseWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f30u); e.si(2, nb::AI_GetBaseWorkSize(e.i(4), e.i(5))); }
void AI_GetBaseWorkSize_0x1384f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetBaseWorkSize(m, c, r); }
void lift_d1::dischargeInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384fb8u); e.si(2, nb::dischargeInit(e.i(4), e.i(29))); }
void dischargeInit_0x1384fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeInit(m, c, r); }
void lift_d1::setDischargeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385578u); nb::setDischargeParam(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setDischargeParam_0x1385578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDischargeParam(m, c, r); }
void lift_d1::getDischargeSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13855d0u); float r1; e.si(2, nb::getDischargeSize(e.i(4), r1)); e.sf(0, r1); }
void getDischargeSize_0x13855d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDischargeSize(m, c, r); }
void lift_d1::dischargeTerm(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385610u); nb::dischargeTerm(e.i(4), e.i(29)); }
void dischargeTerm_0x1385610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeTerm(m, c, r); }
void a6ad::getDynamicsTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862c0u); e.si(2, nb::getDynamicsTestType()); }
void getDynamicsTestType_0x13862c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDynamicsTestType(m, c, r); }
void a6ad::getPendulumGravityRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862d0u); e.si(2, nb::getPendulumGravityRatio()); }
void getPendulumGravityRatio_0x13862d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumGravityRatio(m, c, r); }
void a6ad::getPendulumAirResistRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862e0u); e.si(2, nb::getPendulumAirResistRatio()); }
void getPendulumAirResistRatio_0x13862e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumAirResistRatio(m, c, r); }
void a6ad::getPendulumSideFriction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862f0u); e.si(2, nb::getPendulumSideFriction()); }
void getPendulumSideFriction_0x13862f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumSideFriction(m, c, r); }
void lift_d1::gamecore_sub_01386308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386308u); e.si(2, nb::gamecore_sub_01386308(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01386308_0x1386308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386308(m, c, r); }
void lift_d1::gamecore_sub_01386B98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386b98u); nb::gamecore_sub_01386B98(); }
void gamecore_sub_01386B98_0x1386b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386B98(m, c, r); }
void lift_d1::gamecore_sub_01386C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386c60u); nb::gamecore_sub_01386C60(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01386C60_0x1386c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386C60(m, c, r); }
void gamecore_sub_01386EF8_0x1386ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386ef8u); nb::gamecore_sub_01386EF8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01387090_0x1387090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387090u); float r1; e.si(2, nb::gamecore_sub_01387090(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01387270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387270u); e.si(2, nb::gamecore_sub_01387270(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01387270_0x1387270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01387270(m, c, r); }
void lift_d1::effect_blood_init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387db8u); e.si(2, nb::effect_blood_init(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void effect_blood_init_0x1387db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_init(m, c, r); }
void lift_d1::effect_blood_free(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387eb8u); e.sf(0, nb::effect_blood_free(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void effect_blood_free_0x1387eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_free(m, c, r); }
void createBossBloodParamMenu_0x1388018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388018u); e.si(2, nb::createBossBloodParamMenu(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::boot_weakpoint_effect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13880a8u); nb::boot_weakpoint_effect(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void boot_weakpoint_effect_0x13880a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boot_weakpoint_effect(m, c, r); }
void boot_weakpoint_hit_effect_0x13881a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13881a8u); nb::boot_weakpoint_hit_effect(e.i(4), e.i(29)); }
void lift_d1::effect_death(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388568u); nb::effect_death(e.i(4), e.i(29)); }
void effect_death_0x1388568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_death(m, c, r); }
void a6ad::gamecore_sub_01388628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388628u); e.si(2, nb::gamecore_sub_01388628()); }
void gamecore_sub_01388628_0x1388628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388628(m, c, r); }
void a6ad::gamecore_sub_01388638(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388638u); e.si(2, nb::gamecore_sub_01388638()); }
void gamecore_sub_01388638_0x1388638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388638(m, c, r); }
void a6ad::gamecore_sub_01388648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388648u); e.si(2, nb::gamecore_sub_01388648()); }
void gamecore_sub_01388648_0x1388648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388648(m, c, r); }
void a6ad::gamecore_sub_01388658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388658u); e.si(2, nb::gamecore_sub_01388658()); }
void gamecore_sub_01388658_0x1388658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388658(m, c, r); }
void a6ad::gamecore_sub_01388668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388668u); e.si(2, nb::gamecore_sub_01388668()); }
void gamecore_sub_01388668_0x1388668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388668(m, c, r); }
void a6ad::gamecore_sub_01388678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388678u); e.si(2, nb::gamecore_sub_01388678()); }
void gamecore_sub_01388678_0x1388678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388678(m, c, r); }
void a6ad::getWeakGlowSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388688u); e.si(2, nb::getWeakGlowSpeed()); }
void getWeakGlowSpeed_0x1388688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeakGlowSpeed(m, c, r); }
void a6ad::getWeakGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388698u); e.si(2, nb::getWeakGlowTime()); }
void getWeakGlowTime_0x1388698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeakGlowTime(m, c, r); }
void a6ad::getTrigGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886a8u); e.si(2, nb::getTrigGlowTime()); }
void getTrigGlowTime_0x13886a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTrigGlowTime(m, c, r); }
void lift_d1::gamecore_sub_013886B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886b8u); float r1; e.si(2, nb::gamecore_sub_013886B8(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013886B8_0x13886b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013886B8(m, c, r); }
void lift_d1::gamecore_sub_013886E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886e8u); e.si(2, nb::gamecore_sub_013886E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013886E8_0x13886e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013886E8(m, c, r); }
void a6ad::gamecore_sub_013888E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13888e0u); e.si(2, nb::gamecore_sub_013888E0(e.i(4))); }
void gamecore_sub_013888E0_0x13888e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013888E0(m, c, r); }
void StartFilmBurn_0x1388908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388908u); float r1; e.si(2, nb::StartFilmBurn(e.i(29), r1)); e.sf(0, r1); }
void demo_end_setHorseBridle_0x1389830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389830u); e.si(2, nb::demo_end_setHorseBridle(e.i(29))); }
void demo_end_resetHorseBridle_0x13899d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13899d8u); e.si(2, nb::demo_end_resetHorseBridle(e.i(29))); }
void a6ad::gamecore_sub_0138B8E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b8e8u); nb::gamecore_sub_0138B8E8(e.i(5), e.i(6)); }
void gamecore_sub_0138B8E8_0x138b8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138B8E8(m, c, r); }
void lift_d1::init_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b960u); nb::init_expression(e.i(4), e.i(5), e.i(29)); }
void init_expression_0x138b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_expression(m, c, r); }
void lift_d1::add_node_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bd40u); nb::add_node_expression(e.i(4), e.i(5)); }
void add_node_expression_0x138bd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_node_expression(m, c, r); }
void lift_d1::update_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bde8u); nb::update_type_expression(e.i(4), e.i(5), e.f(0), e.f(12)); }
void update_type_expression_0x138bde8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_type_expression(m, c, r); }
void a6ad::set_root_node_data_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be08u); nb::set_root_node_data_expression(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void set_root_node_data_expression_0x138be08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::set_root_node_data_expression(m, c, r); }
void lift_d1::set_node_data_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be30u); nb::set_node_data_expression(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14)); }
void set_node_data_expression_0x138be30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_node_data_expression(m, c, r); }
void a6ad::get_cur_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be80u); e.si(2, nb::get_cur_type_expression(e.i(4))); }
void get_cur_type_expression_0x138be80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_cur_type_expression(m, c, r); }
void lift_d1::get_pre_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be98u); e.si(2, nb::get_pre_type_expression(e.i(4))); }
void get_pre_type_expression_0x138be98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_pre_type_expression(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_interp_ratio_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138beb0u); e.sf(0, nb::GAMEUTIL_get_cur_interp_ratio_expression(e.i(4))); }
void GAMEUTIL_get_cur_interp_ratio_expression_0x138beb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_interp_ratio_expression(m, c, r); }
void lift_d1::constructor_expression_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bec8u); nb::constructor_expression_change(e.i(4)); }
void constructor_expression_change_0x138bec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_expression_change(m, c, r); }
void a6ad::add_element_expression_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bf08u); nb::add_element_expression_change(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14)); }
void add_element_expression_change_0x138bf08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::add_element_expression_change(m, c, r); }
void lift_d1::doit_expression_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bf58u); e.si(2, nb::doit_expression_change(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void doit_expression_change_0x138bf58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_expression_change(m, c, r); }
void a6ad::SCRRockFall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c188u); e.si(2, nb::SCRRockFall(e.i(4))); }
void SCRRockFall_0x138c188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRRockFall(m, c, r); }
void a6ad::SCRRockReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1a8u); e.si(2, nb::SCRRockReset(e.i(4))); }
void SCRRockReset_0x138c1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRRockReset(m, c, r); }
void a7ad::gamecore_sub_0138C1C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1c8u); e.si(2, nb::gamecore_sub_0138C1C8(e.i(4))); }
void gamecore_sub_0138C1C8_0x138c1c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138C1C8(m, c, r); }
void a7ad::gamecore_sub_0138C1F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1f0u); e.si(2, nb::gamecore_sub_0138C1F0(e.i(4))); }
void gamecore_sub_0138C1F0_0x138c1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138C1F0(m, c, r); }
void a7ad::gamecore_sub_0138CB48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138cb48u); e.sf(0, nb::gamecore_sub_0138CB48(e.i(4), e.i(5), e.f(0))); }
void gamecore_sub_0138CB48_0x138cb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138CB48(m, c, r); }
void lift_d1::gamecore_sub_0138CCD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ccd8u); e.sf(0, nb::gamecore_sub_0138CCD8(e.i(4), e.i(5))); }
void gamecore_sub_0138CCD8_0x138ccd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138CCD8(m, c, r); }
void gamecore_sub_0138CE88_0x138ce88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ce88u); nb::gamecore_sub_0138CE88(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_0138D910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138d910u); e.sf(0, nb::gamecore_sub_0138D910(e.i(4), e.i(5), e.i(8), e.f(0), e.i(29))); }
void gamecore_sub_0138D910_0x138d910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138D910(m, c, r); }
void lift_d1::fallenLeafMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138dbf8u); float r1; e.sl(2, nb::fallenLeafMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void fallenLeafMain_0x138dbf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fallenLeafMain(m, c, r); }
void lift_d1::arrowWaterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138e768u); float r1; e.si(2, nb::arrowWaterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void arrowWaterMain_0x138e768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowWaterMain(m, c, r); }
void lift_d1::getFallenLeafSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ea10u); e.si(2, nb::getFallenLeafSize(e.i(4))); }
void getFallenLeafSize_0x138ea10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFallenLeafSize(m, c, r); }
void lift_d1::gamecore_sub_0138F138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f138u); e.si(2, nb::gamecore_sub_0138F138(e.i(2), e.i(6), e.i(7))); }
void gamecore_sub_0138F138_0x138f138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138F138(m, c, r); }
void a6ad::gamecore_sub_0138F180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f180u); e.si(2, nb::gamecore_sub_0138F180(e.i(2), e.i(6), e.i(7))); }
void gamecore_sub_0138F180_0x138f180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138F180(m, c, r); }
void gamecore_sub_0138F5B0_0x138f5b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f5b0u); nb::gamecore_sub_0138F5B0(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_0138F730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f730u); e.si(2, nb::gamecore_sub_0138F730(e.i(4), e.i(29))); }
void gamecore_sub_0138F730_0x138f730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138F730(m, c, r); }
void a6ad::SCRGuardSwordPickup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f8d0u); e.si(2, nb::SCRGuardSwordPickup(e.i(4))); }
void SCRGuardSwordPickup_0x138f8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardSwordPickup(m, c, r); }
void a6ad::SCRGuardSwordPickupEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f8f0u); e.si(2, nb::SCRGuardSwordPickupEnd(e.i(4))); }
void SCRGuardSwordPickupEnd_0x138f8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardSwordPickupEnd(m, c, r); }
void gamecore_sub_0138F910_0x138f910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f910u); e.si(2, nb::gamecore_sub_0138F910(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_0138F978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f978u); e.si(2, nb::gamecore_sub_0138F978()); }
void gamecore_sub_0138F978_0x138f978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138F978(m, c, r); }
void a7ad::gamecore_sub_01390218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390218u); e.si(2, nb::gamecore_sub_01390218(e.i(4), e.i(29))); }
void gamecore_sub_01390218_0x1390218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01390218(m, c, r); }
void gamecore_sub_01390238_0x1390238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390238u); nb::gamecore_sub_01390238(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_01390380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390380u); e.si(2, nb::gamecore_sub_01390380(e.i(4), e.i(29))); }
void gamecore_sub_01390380_0x1390380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01390380(m, c, r); }
void a6ad::SCRGuardArrowShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390550u); e.si(2, nb::SCRGuardArrowShoot(e.i(4))); }
void SCRGuardArrowShoot_0x1390550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardArrowShoot(m, c, r); }
void home_sound_0x1390a48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a48u); e.si(2, nb::home_sound(e.i(29))); }
void gamecore_sub_01390A90_0x1390a90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a90u); nb::gamecore_sub_01390A90(e.i(4), e.i(29)); }
void lift_d1::nico_horseBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13917d8u); float r1; e.si(2, nb::nico_horseBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_horseBodyExpression_0x13917d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_horseBodyExpression(m, c, r); }
void lift_d1::SCRFuncHorseStandRundmSendkey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395418u); e.sl(2, nb::SCRFuncHorseStandRundmSendkey(e.i(4), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncHorseStandRundmSendkey_0x1395418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandRundmSendkey(m, c, r); }
void lift_d1::nico_hydeHorseByNearClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395dc0u); e.si(2, nb::nico_hydeHorseByNearClip(e.i(4), e.l(5), e.i(29))); }
void nico_hydeHorseByNearClip_0x1395dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydeHorseByNearClip(m, c, r); }
void lift_d1::setHorseAIStopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e00u); nb::setHorseAIStopFlag(e.i(4)); }
void setHorseAIStopFlag_0x1395e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseAIStopFlag(m, c, r); }
void lift_d1::getHorseStandByMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e10u); e.si(2, nb::getHorseStandByMode()); }
void getHorseStandByMode_0x1395e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseStandByMode(m, c, r); }
void gamecore_sub_01395EF0_0x1395ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395ef0u); e.si(2, nb::gamecore_sub_01395EF0(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRConditionHorseRiddenOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396118u); e.si(2, nb::SCRConditionHorseRiddenOn(e.i(4))); }
void SCRConditionHorseRiddenOn_0x1396118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseRiddenOn(m, c, r); }
void lift_d1::SCRFuncHorseInterestInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396148u); e.si(2, nb::SCRFuncHorseInterestInit(e.i(4), e.i(29))); }
void SCRFuncHorseInterestInit_0x1396148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestInit(m, c, r); }
void lift_d1::SCRFuncHorseInterestMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396178u); e.si(2, nb::SCRFuncHorseInterestMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncHorseInterestMain_0x1396178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestMain(m, c, r); }
void lift_d1::SCRConditionHorseInterestExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961b8u); e.si(2, nb::SCRConditionHorseInterestExec(e.i(4), e.i(29))); }
void SCRConditionHorseInterestExec_0x13961b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseInterestExec(m, c, r); }
void a7ad::SCRConditionHorseCalled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961d8u); e.si(2, nb::SCRConditionHorseCalled(e.i(4), e.i(29))); }
void SCRConditionHorseCalled_0x13961d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseCalled(m, c, r); }
void lift_d1::getHorseInterpSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961f8u); e.sf(0, nb::getHorseInterpSpeed(e.i(4), e.i(29))); }
void getHorseInterpSpeed_0x13961f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseInterpSpeed(m, c, r); }
void lift_d1::setHorseSemiAutomaticCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396218u); nb::setHorseSemiAutomaticCtrl(e.i(4), e.i(5), e.i(29)); }
void setHorseSemiAutomaticCtrl_0x1396218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseSemiAutomaticCtrl(m, c, r); }
void lift_d1::SCRFuncHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396268u); e.sl(2, nb::SCRFuncHorseForceScriptKey(e.i(4), e.i(29))); }
void SCRFuncHorseForceScriptKey_0x1396268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseForceScriptKey(m, c, r); }
void a7ad::SCRFuncHorseAdvertisFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396300u); e.si(2, nb::SCRFuncHorseAdvertisFlag(e.i(4), e.i(5), e.i(29))); }
void SCRFuncHorseAdvertisFlag_0x1396300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseAdvertisFlag(m, c, r); }
void lift_d1::SCRFuncHorseStandByFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396328u); e.si(2, nb::SCRFuncHorseStandByFlag(e.i(5))); }
void SCRFuncHorseStandByFlag_0x1396328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandByFlag(m, c, r); }
void lift_d1::SCRConditionOverHorseLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396338u); float r1; e.si(2, nb::SCRConditionOverHorseLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverHorseLife_0x1396338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverHorseLife(m, c, r); }
void lift_d1::SCRConditionPlayerNippingHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396370u); e.si(2, nb::SCRConditionPlayerNippingHorseAndWall(e.i(4), e.i(29))); }
void SCRConditionPlayerNippingHorseAndWall_0x1396370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerNippingHorseAndWall(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396398u); e.si(2, nb::SCRFuncHorseEscapeCounterInit(e.i(4), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeCounterInit_0x1396398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterInit(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13963c0u); float r1; e.si(2, nb::SCRFuncHorseEscapeCounterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeCounterMain_0x13963c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterMain(m, c, r); }
void a7ad::SCRConditionHorseEscapeCounterChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396400u); float r1; e.si(2, nb::SCRConditionHorseEscapeCounterChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseEscapeCounterChack_0x1396400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseEscapeCounterChack(m, c, r); }
void lift_d1::SCRConditionHorseNeighPermission(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396438u); float r1; e.si(2, nb::SCRConditionHorseNeighPermission(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseNeighPermission_0x1396438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseNeighPermission(m, c, r); }
void lift_d1::SRCConditionHorseBossChackAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396498u); float r1; e.si(2, nb::SRCConditionHorseBossChackAll(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseBossChackAll_0x1396498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseBossChackAll(m, c, r); }
void lift_d1::SRCConditionHorseAngleFromPlayerToHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396688u); float r1; e.si(2, nb::SRCConditionHorseAngleFromPlayerToHorse(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseAngleFromPlayerToHorse_0x1396688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseAngleFromPlayerToHorse(m, c, r); }
void lift_d1::SRCConditionHorseHitColAttrChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968b0u); e.si(2, nb::SRCConditionHorseHitColAttrChack(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SRCConditionHorseHitColAttrChack_0x13968b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColAttrChack(m, c, r); }
void lift_d1::SRCConditionHorseHitColChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968f8u); e.si(2, nb::SRCConditionHorseHitColChack(e.i(4), e.i(29))); }
void SRCConditionHorseHitColChack_0x13968f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColChack(m, c, r); }
void a7ad::setHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396920u); e.sl(2, nb::setHorseForceScriptKey(e.i(4), e.i(5), e.i(29))); }
void setHorseForceScriptKey_0x1396920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setHorseForceScriptKey(m, c, r); }
void SCRFuncFromHorceToPlayerSendKey_0x1396968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396968u); float r1; e.sl(2, nb::SCRFuncFromHorceToPlayerSendKey(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRFuncSetPlayerAttainForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396a68u); e.si(2, nb::SCRFuncSetPlayerAttainForHorse(e.i(4), e.i(5), e.l(7), e.l(8), e.i(29))); }
void SCRFuncSetPlayerAttainForHorse_0x1396a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetPlayerAttainForHorse(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396bd0u); e.si(2, nb::SCRFuncHorseEscapeFromBoss(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeFromBoss_0x1396bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBoss(m, c, r); }
void lift_d1::SCRFuncHorseBossDetectStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396cb8u); e.si(2, nb::SCRFuncHorseBossDetectStop(e.i(4), e.i(29))); }
void SCRFuncHorseBossDetectStop_0x1396cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossDetectStop(m, c, r); }
void SCRFuncConditionStillnessTimerSet_0x1396d30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396d30u); e.si(2, nb::SCRFuncConditionStillnessTimerSet(e.i(4), e.i(10), e.i(11), e.f(12), e.i(29))); }
void lift_d1::SCRConditionHorseForceStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396dc8u); e.si(2, nb::SCRConditionHorseForceStandby()); }
void SCRConditionHorseForceStandby_0x1396dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseForceStandby(m, c, r); }
void a6ad::SCRHorseUnLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e00u); e.si(2, nb::SCRHorseUnLoad(e.i(4))); }
void SCRHorseUnLoad_0x1396e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHorseUnLoad(m, c, r); }
void lift_d1::nico_setHorseBridleObjToHorseWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e20u); nb::nico_setHorseBridleObjToHorseWork(e.i(4), e.i(5), e.i(29)); }
void nico_setHorseBridleObjToHorseWork_0x1396e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleObjToHorseWork(m, c, r); }
void nico_setHorseRidingStatusForHorse_0x1396e48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e48u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorse(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
#endif
