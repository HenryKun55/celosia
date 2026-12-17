// nb_native_14.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010AF7C0 (0x10af7c0)
float manager_sub_010AF7C0(int32_t n1, gptr<S3420> p1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 96;
    const float x3 = fin(x1);
    if ((float)n2 < x3)
    {
        const int32_t n3 = n2 != 1 ? int32_t((n2 - 1) * toint(fdiv(x3, (float)(n2 - 1)))) : int32_t(toint(x1));
        x1 = psub(x3, (float)n3);
    }
    const int32_t n4 = toint(x1);
    const int32_t n5 = p1->i8_0002;
    const int32_t n6 = p1->p_0004;
    const int32_t n7 = n4 + 1;
    at<int32_t>(fr + 32) = n4;
    at<int32_t>(fr + 36) = n7;
    const int32_t n8 = at<int32_t>(fr + 32);
    const float x4 = psub(fin(x1), (float)asint(at<float>(fr + 32)));
    at<float>(fr + 40) = x4;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010AEAF8(n1, n5, n6, n8, n7, x4, fr, xd, nd, 0x10af88cu);
    float x5 = vu.get(21);
    float x6 = vu.get(22);
    float x7 = vu.get(23);
    float x8 = vu.get(27);
    float x9 = vu.get(31);
    float x10 = vu.get(35);
    const int32_t n9 = p1->i8_0001;
    const float x11 = fin(at<float>(fr + 40));
    const int32_t n10 = at<int32_t>(fr + 32);
    const int32_t n11 = at<int32_t>(fr + 36);
    float x12{};
    if (x11 != 0.0f)
    {
        int32_t n12 = p1->i32_0008;
        if (n12 == 0)
            x12 = 0.0f;
        else
        {
            slot::manager_sub_010AC6C8(fr, n9, n12, n10, fr, x12, nd, 0x10af8dcu);
            n12 = p1->i32_0008;
        }
        if (n12 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n9, n12, n11, fr, x12, nd, 0x10af8f4u);
        x5 = at<float>(fr + 20);
        x6 = at<float>(fr + 24);
        x7 = at<float>(fr + 28);
        const uint32_t p2 = fr;
        const float x13 = at<float>(p2 + 4);
        const float x14 = at<float>(p2 + 8);
        x8 = at<float>(p2 + 12);
        x10 = vusub(1.0f, x11);
        x2 = vuadd(vumul(fin(x7), x11), vumul(fin(x8), x10));
        const uint32_t p3 = n1 + 16;
        at<float>(p3) = vuadd(vumul(fin(at<float>(fr + 16)), x11), vumul(fin(at<float>(p2)), x10));
        at<float>(p3 + 4) = vuadd(vumul(fin(x5), x11), vumul(fin(x13), x10));
        at<float>(p3 + 8) = vuadd(vumul(fin(x6), x11), vumul(fin(x14), x10));
        at<float>(p3 + 12) = x2;
        x9 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        const int32_t n13 = p1->i32_0008;
        if (n13 == 0)
            x12 = 0.0f;
        else
        {
            slot::manager_sub_010AC6C8(n1 + 16, n9, n13, n10, fr, x12, nd, 0x10af8c0u);
            x5 = vu.get(21);
            x6 = vu.get(22);
            x7 = vu.get(23);
            x8 = vu.get(27);
            x9 = vu.get(31);
        }
    }
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(27, x8);
    vu.set(31, x9);
    vu.set(35, x10);
    vu.set(39, x2);
    return x12;
}

// manager_sub_010AFAE0 (0x10afae0)
int32_t manager_sub_010AFAE0(int32_t n1, gptr<S3422> p1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x3 = vu.get(39);
    const uint32_t fr = sp - 160;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n3{}, n4{}, n5{}, n8{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n20{}, n21{}, n22{};
    uint32_t nd{}, n6{}, n7{}, n9{}, n10{}, n17{}, n19{}, p2{};
    x4 = fin(x1);
    n3 = p1->i32_0000 << 24 >> 28;
    if (fin(x2) > x4)
    {
        n4 = slot::manager_sub_010AE658(fr, n3, (uint32_t)p1 + 12, (float)(n2 - 1), x2, xd, nd, 0x10afb6cu);
        n5 = slot::manager_sub_010AE658(fr + 16, n3, (uint32_t)p1 + 12, x1, 0.0f, xd, nd, 0x10afb88u);
        x5 = (float)n5;
        n6 = at<uint8_t>(fr + 16);
        if (x5 >= 0.0f)
        {
            n7 = at<uint8_t>(fr);
            n8 = toint(x5);
        }
        else
        {
            n7 = at<uint8_t>(fr);
            n8 = toint((float)n4);
        }
        n9 = at<uint8_t>(fr + 1);
        n10 = at<uint8_t>(fr + 2);
        at<int8_t>(fr) = n7 | n6;
        at<int8_t>(fr + 1) = n9 | at<uint8_t>(fr + 17);
        at<int8_t>(fr + 2) = n10 | at<uint8_t>(fr + 16);
    }
    else
        n8 = slot::manager_sub_010AE658(fr, n3, (uint32_t)p1 + 12, x1, x2, xd, nd, 0x10afb44u);
    if (n8 >= 0)
    {
        at<int32_t>(fr + 64) = n8;
        at<int32_t>(fr + 68) = n8;
        at<int32_t>(fr + 72) = 0;
    }
    else
    {
        if ((float)n2 < x4)
        {
            n11 = n2 != 1 ? int32_t((n2 - 1) * toint(fdiv(x4, (float)(n2 - 1)))) : int32_t(toint(x1));
            x1 = x4 - (float)n11;
        }
        n12 = toint(x1);
        at<int32_t>(fr + 64) = n12;
        at<int32_t>(fr + 68) = n12 + 1;
        at<float>(fr + 72) = fin(x1) - (float)asint(at<float>(fr + 64));
    }
    slot::manager_sub_010AEAF8(n1, p1->i32_0000 << 16 >> 28, p1->p_0004, at<int32_t>(fr + 64), at<int32_t>(fr + 68), at<float>(fr + 72), fr, xd, nd, 0x10afcb4u);
    slot::manager_sub_010AEAF8(n1 + 32, p1->i32_0000 << 28 >> 28, p1->p_0010, at<int32_t>(fr + 64), at<int32_t>(fr + 68), at<float>(fr + 72), fr, xd, nd, 0x10afcd8u);
    x6 = vu.get(21);
    x7 = vu.get(22);
    x8 = vu.get(23);
    x9 = vu.get(27);
    x10 = vu.get(31);
    x11 = vu.get(35);
    x12 = fin(at<float>(fr + 72));
    n13 = p1->i32_0000 << 20 >> 28;
    n14 = at<int32_t>(fr + 64);
    n15 = at<int32_t>(fr + 68);
    if (x12 != 0.0f)
    {
        n16 = p1->i32_0008;
        if (n16 == 0)
        {
            n17 = 0;
            x13 = 0.0f;
        }
        else
        {
            n18 = slot::manager_sub_010AC6C8(fr + 32, n13, n16, n14, fr, x13, nd, 0x10afd34u);
            n16 = p1->i32_0008;
            n17 = n18;
        }
        if (n16 == 0)
            n19 = 0;
        else
        {
            n20 = slot::manager_sub_010AC6C8(fr + 48, n13, n16, n15, fr, x13, nd, 0x10afd58u);
            n19 = n20;
        }
        x6 = at<float>(fr + 52);
        x7 = at<float>(fr + 56);
        x8 = at<float>(fr + 60);
        x14 = at<float>(fr + 36);
        x15 = at<float>(fr + 40);
        x9 = at<float>(fr + 44);
        x11 = vusub(1.0f, x12);
        x3 = vuadd(vumul(fin(x8), x12), vumul(fin(x9), x11));
        p2 = n1 + 16;
        at<float>(p2) = vuadd(vumul(fin(at<float>(fr + 48)), x12), vumul(fin(at<float>(fr + 32)), x11));
        at<float>(p2 + 4) = vuadd(vumul(fin(x6), x12), vumul(fin(x14), x11));
        at<float>(p2 + 8) = vuadd(vumul(fin(x7), x12), vumul(fin(x15), x11));
        at<float>(p2 + 12) = x3;
        x10 = asfloat((uint32_t)(w1 >> 32));
        n21 = n17 | n19;
    }
    else
    {
        n22 = p1->i32_0008;
        if (n22 != 0)
        {
            n21 = slot::manager_sub_010AC6C8(n1 + 16, n13, n22, n14, fr, x13, nd, 0x10afd10u);
            x6 = vu.get(21);
            x7 = vu.get(22);
            x8 = vu.get(23);
            x9 = vu.get(27);
            x10 = vu.get(31);
            goto L_10afd94;
        }
        n21 = 0;
        x13 = 0.0f;
    }
L_10afd94:;
    vu.set(21, x6);
    vu.set(22, x7);
    vu.set(23, x8);
    vu.set(27, x9);
    vu.set(31, x10);
    vu.set(35, x11);
    vu.set(39, x3);
    r_f0 = x13;
    return n21;
}

// manager_sub_010B0F08 (0x10b0f08)
float manager_sub_010B0F08(gptr<S3409> p1, gptr<S3430> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(39);
    const uint32_t fr = sp - 160;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n11{}, n13{}, n14{};
    uint32_t nd{}, n5{}, p3{}, p4{}, n10{}, n12{}, p5{};
    x3 = fin(x1);
    if ((float)n2 < x3)
    {
        n3 = n2 != 1 ? int32_t((n2 - 1) * toint(fdiv(x3, (float)(n2 - 1)))) : int32_t(toint(x1));
        x1 = x3 - (float)n3;
    }
    n4 = toint(x1);
    at<int32_t>(fr + 64) = n4;
    at<int32_t>(fr + 68) = n4 + 1;
    at<float>(fr + 72) = fin(x1) - (float)asint(at<float>(fr + 64));
    slot::manager_sub_010AEAF8(p1, (uint32_t)p2->i32_0000 >> 12 & 0xfu, p2->p_0004, at<int32_t>(fr + 64), at<int32_t>(fr + 68), at<float>(fr + 72), fr, xd, nd, 0x10b0ff0u);
    x4 = vu.get(21);
    x5 = vu.get(22);
    x6 = vu.get(23);
    x7 = vu.get(27);
    x8 = vu.get(31);
    x9 = vu.get(35);
    n5 = p2->i32_0000;
    x10 = at<float>(fr + 72);
    x11 = fin(x10);
    n6 = n5 >> 8 & 0xfu;
    n7 = at<int32_t>(fr + 64);
    n8 = at<int32_t>(fr + 68);
    if (x11 != 0.0f)
    {
        n9 = p2->i32_0008;
        if (n9 != 0)
        {
            slot::manager_sub_010AC6C8(fr, n6, n9, n7, fr, xd, nd, 0x10b104cu);
            n9 = p2->i32_0008;
        }
        if (n9 != 0)
            slot::manager_sub_010AC6C8(fr + 16, n6, n9, n8, fr, xd, nd, 0x10b1064u);
        x4 = at<float>(fr + 20);
        x5 = at<float>(fr + 24);
        x6 = at<float>(fr + 28);
        p3 = fr;
        x12 = at<float>(p3 + 4);
        x13 = at<float>(p3 + 8);
        x7 = at<float>(p3 + 12);
        x9 = vusub(1.0f, x11);
        x2 = vuadd(vumul(fin(x6), x11), vumul(fin(x7), x9));
        p4 = (uint32_t)p1 + 16;
        at<float>(p4) = vuadd(vumul(fin(at<float>(fr + 16)), x11), vumul(fin(at<float>(p3)), x9));
        at<float>(p4 + 4) = vuadd(vumul(fin(x4), x11), vumul(fin(x12), x9));
        at<float>(p4 + 8) = vuadd(vumul(fin(x5), x11), vumul(fin(x13), x9));
        at<float>(p4 + 12) = x2;
        n10 = p2->i32_0000;
        x8 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        n11 = p2->i32_0008;
        if (n11 == 0)
        {
            n12 = n5 >> 4;
            goto L_10b10a4;
        }
        slot::manager_sub_010AC6C8((uint32_t)p1 + 16, n6, n11, n7, fr, xd, nd, 0x10b1030u);
        x4 = vu.get(21);
        x5 = vu.get(22);
        x6 = vu.get(23);
        x7 = vu.get(27);
        x8 = vu.get(31);
        n10 = p2->i32_0000;
    }
    x10 = at<float>(fr + 72);
    n12 = n10 >> 4;
    n7 = at<int32_t>(fr + 64);
    n8 = at<int32_t>(fr + 68);
L_10b10a4:;
    x14 = fin(x10);
    n13 = n12 & 0xfu;
    n14 = p2->p_000c;
    if (x14 != 0.0f)
    {
        if (n14 == 0)
            x15 = 0.0f;
        else
        {
            slot::manager_sub_010ADE08(fr + 32, n13, n14, n7, xd, nd, 0x10b10ecu);
            slot::manager_sub_010ADE08(fr + 48, n13, n14, n8, x15, nd, 0x10b1100u);
        }
        x6 = at<float>(fr + 60);
        x7 = at<float>(fr + 44);
        x9 = vusub(1.0f, x14);
        x4 = vuadd(vumul(fin(at<float>(fr + 52)), x14), vumul(fin(at<float>(fr + 36)), x9));
        x5 = vuadd(vumul(fin(at<float>(fr + 56)), x14), vumul(fin(at<float>(fr + 40)), x9));
        p5 = (uint32_t)p1 + 32;
        at<float>(p5) = vuadd(vumul(fin(at<float>(fr + 48)), x14), vumul(fin(at<float>(fr + 32)), x9));
        at<float>(p5 + 4) = x4;
        at<float>(p5 + 8) = x5;
        at<float>(p5 + 12) = x6;
        x8 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        if (n14 != 0)
        {
            slot::manager_sub_010ADE08((uint32_t)p1 + 32, n13, n14, n7, x15, nd, 0x10b10ccu);
            p1->i32_0030 = n1;
            goto L_10b112c;
        }
        x15 = 0.0f;
    }
    p1->i32_0030 = n1;
L_10b112c:;
    p1->i32_0034 = 0;
    p1->i32_0038 = p2->u8_0003;
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    vu.set(27, x7);
    vu.set(31, x8);
    vu.set(35, x9);
    vu.set(39, x2);
    return x15;
}

// GetInitialInverseMatrix (0x10b20e8)
void GetInitialInverseMatrix(gptr<S1408> p1, gptr<S1409> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    SetCurrentQuaternion(g::a_001e0f40);
    iosUnitCurrentMatrix();
    const gptr<S9601> p3 = p2->p_0008;
    const int32_t n1 = p3->i32_0034;
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b2150u);
    const int32_t n2 = p3->i32_0030;
    slot::MultiCurrentQuaternion((uint32_t)p3 + 32, xd, nd, 0x10b2160u);
    const float x3 = fin(p3->f32_0020);
    const float x4 = fin(p3->f32_0024);
    const float x5 = fin(p3->f32_0028);
    const float x6 = fin(p3->f32_002c);
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x3, x3), vumul(x4, x4)), vumul(x5, x5)), vumul(x6, x6)));
    p3->f32_0020 = vumul(x3, x7);
    p3->f32_0024 = vumul(x4, x7);
    p3->f32_0028 = vumul(x5, x7);
    p3->f32_002c = vumul(x6, x7);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = fin(p3->f32_002c);
    const float x12 = vumul(fin(p3->f32_0024), x10);
    const float x13 = vumul(fin(p3->f32_0028), x8);
    const float x14 = vumul(fin(p3->f32_0020), x9);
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
    at<float>(fr + 64) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
    at<float>(fr + 68) = vusub(x25, vumul(x19, x11));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
    at<float>(fr + 88) = vusub(x26, vumul(x20, x11));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x24, vumul(x18, x11));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    const float x27 = p3->f32_0014;
    const float x28 = p3->f32_0018;
    const float x29 = p3->f32_001c;
    const float x30 = g::f32_001e0fe4;
    const float x31 = g::f32_001e0fe8;
    at<float>(fr + 128) = vumul(fin(p3->f32_0010), fin(g::f32_001e0fe0));
    at<float>(fr + 132) = vumul(fin(x27), fin(x30));
    at<float>(fr + 136) = vumul(fin(x28), fin(x31));
    at<float>(fr + 140) = x29;
    at<float>(fr + 140) = 1.0f;
    iosTransCurrentMatrix(fr + 128);
    iosMulCurrentMatrixR(fr + 64);
    iosGetCurrentMatrix(fr);
    const float x32 = vusub(0.0f, 1.0f);
    const float x33 = vumul(fin(at<float>(fr + 48)), x32);
    const float x34 = vumul(fin(at<float>(fr + 52)), x32);
    const float x35 = vumul(fin(at<float>(fr + 56)), x32);
    float x36 = vusub(x2, x2);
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
    const float x37 = asfloat((uint32_t)w3);
    const float x38 = asfloat((uint32_t)(w3 >> 32));
    const float x39 = asfloat((uint32_t)w7);
    float x40 = asfloat((uint32_t)(w7 >> 32));
    const float x41 = asfloat((uint32_t)w4);
    const float x42 = asfloat((uint32_t)(w4 >> 32));
    const float x43 = asfloat((uint32_t)w8);
    const float x44 = asfloat((uint32_t)(w8 >> 32));
    float x45 = asfloat((uint32_t)w5);
    const float x46 = asfloat((uint32_t)(w5 >> 32));
    const float x47 = asfloat((uint32_t)w9);
    const float x48 = asfloat((uint32_t)(w9 >> 32));
    const float x49 = vuadd(vuadd(vuadd(vumul(fin(x40), x33), vumul(fin(x44), x34)), vumul(fin(x48), x35)), vumul(1.0f, x36));
    p1->f32_0000 = x37;
    p1->f32_0004 = x38;
    p1->f32_0008 = x39;
    p1->f32_000c = x40;
    p1->f32_0010 = x41;
    p1->f32_0014 = x42;
    p1->f32_0018 = x43;
    p1->f32_001c = x44;
    p1->f32_0020 = x45;
    p1->f32_0024 = x46;
    p1->f32_0028 = x47;
    p1->f32_002c = x48;
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x41), x34)), vumul(fin(x45), x35)), vumul(0.0f, x36));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x42), x34)), vumul(fin(x46), x35)), vumul(0.0f, x36));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x43), x34)), vumul(fin(x47), x35)), vumul(0.0f, x36));
    p1->f32_003c = vuadd(vusub(x49, x49), 1.0f);
    uint64_t w11{}, w12{};
    if (n2 == -1)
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
        vu.set(99, x40);
        vu.set(104, x45);
        vu.set(115, x36);
        manager_sub_010B8AB8(n2, p1, p2, fr);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
        x40 = vu.get(99);
        x45 = vu.get(104);
        x36 = vu.get(115);
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    slot::iosPopCurrentMatrix(xd, nd, 0x10b22d0u);
    if (n1 != -1)
    {
        vu.set(99, x40);
        vu.set(104, x45);
        vu.set(115, x36);
        manager_sub_010B8AB8(n1, p1, p2, fr);
        x40 = vu.get(99);
        x45 = vu.get(104);
        x36 = vu.get(115);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
    }
    vu.set(99, x40);
    vu.set(104, x45);
    vu.set(115, x36);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
}

// manager_sub_010B2318 (0x10b2318)
float manager_sub_010B2318(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    lib::memset(fr, 0, 16);
    at<float>(fr + 8) = x2;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    float xd{};
    if (n1 != 2)
    {
        if (n2 == 0)
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        else
            glColor4f(0.0f, 0.19999999f, 0.5f, 1.0f, xd);
    }
    else
        glColor4f(1.0f, 1.0f, 1.0f, 0.099999994f, xd);
    iosGetCurrentMatrix(fr + 16);
    uint32_t nd{};
    slot::iosScaleMatrixV(fr + 16, fr + 16, fr, xd, nd, 0x10b23fcu);
    slot::glLoadMatrixf(fr + 16, fr, xd, nd, 0x10b2404u);
    const int32_t n3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x10b240cu);
    float x3{};
    GetScreenRadius(n3, fr + 64, x1, fr, x3);
    return x3;
}

// DebugDispMotion (0x10b2438)
int32_t DebugDispMotion(gptr<S1408> p1, gptr<S1409> p2, int32_t n1, gptr<S1409> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{};
    gptr<S9602> p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    at<int32_t>(fr) = 0;
    tick(8);
    iosUnitCurrentMatrix();
    slot::glEnable(3, xd, nd, 0x10b2490u);
    slot::glEnable(7, xd, nd, 0x10b2498u);
    slot::glEnable(8, xd, nd, 0x10b24a0u);
    tick(8);
    glBegin(1, fr, xd);
    tick(8);
    glBlendFunc(5, 6);
    p4 = p1->p_0008;
    x2 = p3->f32_0008;
    x3 = fin(x2);
    n2 = p4->i32_0034;
    slot::iosPushCurrentMatrix(xd, nd, 0x10b24d0u);
    n3 = p4->i32_0030;
    if (p4->i32_0038 != -1)
    {
        n4 = slot::dyn(g::a_010b8d28, n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p4->f32_0018) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b24f8u);
        if (n4 == 0)
            goto L_10b250c;
    }
    at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b250c:;
    tick(8);
    iosSetCurrentMatrix(p2);
    if (n3 == -1)
        slot::dyn(g::a_010b8d28, n1, 1, 0, 0, 0, 0, 0, 0, x1, fin(p4->f32_0018) * x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b2560u);
    else
    {
        tick(8);
        manager_sub_010B8E10(n3, p1, p2, g::a_010b8d28, n1, fr, x1, x2, fr);
    }
    slot::iosPopCurrentMatrix(xd, nd, 0x10b2568u);
    if (n2 != -1)
    {
        tick(8);
        manager_sub_010B8E10(n2, p1, p2, g::a_010b8d28, n1, fr, x1, x2, fr);
    }
    slot::glEnd(fr, xd, nd, 0x10b2598u);
    if (!(at<int32_t>(fr) == p1->i32_0004))
    {
        p5 = p1->p_0008;
        x4 = p3->f32_0008;
        x5 = fin(x4);
        n5 = p5->i32_0034;
        slot::iosPushCurrentMatrix(xd, nd, 0x10b25bcu);
        n6 = p5->i32_0030;
        if (p5->i32_0038 != -1)
        {
            n7 = slot::dyn(g::a_010b8db0, n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(p5->f32_0018) * x5, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b25e4u);
            if (n7 == 0)
                goto L_10b25f8;
        }
        at<int32_t>(fr) = at<int32_t>(fr) + 1;
L_10b25f8:;
        tick(8);
        iosSetCurrentMatrix(p2);
        if (n6 == -1)
            slot::dyn(g::a_010b8db0, n1, 1, 0, 0, 0, 0, 0, 0, x1, fin(p5->f32_0018) * x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b2650u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n6, p1, p2, g::a_010b8db0, n1, fr, x1, x4, fr);
        }
        slot::iosPopCurrentMatrix(xd, nd, 0x10b2658u);
        if (n5 != -1)
        {
            tick(8);
            manager_sub_010B8E10(n5, p1, p2, g::a_010b8db0, n1, fr, x1, x4, fr);
        }
    }
    n8 = slot::glDisable(8, xd, nd, 0x10b268cu);
    return n8;
}

// getBlendBaseMotion (0x10b2790)
int32_t getBlendBaseMotion(gptr<S1748> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    uint32_t p3 = n3;
    for (;;)
    {
        const uint32_t n4 = at<int32_t>(p3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n5));
        int32_t n6{};
        if (p4 == 0)
            n6 = 0;
        else if (p4 == at<int32_t>(g::a_001e0ed4))
            n6 = 0;
        else
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        if (n6 == 0)
            break;
        const uint32_t n7 = at<int32_t>(p3 + 8);
        if ((n7 & 1) != 0)
            return n6 + 80;
        p3 += 12;
    }
    const uint32_t n9 = at<int32_t>(n3);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n10));
    int32_t n11{};
    if (p5 == 0)
        n11 = 0;
    else if (p5 == g::i32_001e0ed4)
        n11 = 0;
    else
        n11 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    return n11 + 80;
}

// GetAnimObjResource (0x10b2de8)
int32_t GetAnimObjResource(gptr<S3451> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, p2{}, p3{}, nd{}, n8{}, p4{}, n11{}, p5{}, p6{}, p7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n9{}, n10{}, n12{}, n13{}, n16{}, n17{}, n14{}, n15{};
    float xd{};
    n1 = p1->i32_0000;
    n2 = n1 & 0x3ffffu;
    n3 = n2 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n2));
    p2 = n3 == 0 || n3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n3);
    if (at<int32_t>(p2 + 8) != linked<0x10b2e34u, 0x10b2e3cu>())
    {
        n4 = n1 & 0x3ffffu;
        n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n4));
        p3 = n5 == 0 || n5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n5);
        if (at<int32_t>(p3 + 8) != linked<0x10b2eb4u, 0x10b2ebcu>())
            return 0;
        n7 = slot::getBlendLastMotion(p1, xd, nd, 0x10b2ed0u);
        n8 = at<int32_t>(n7);
        n9 = n8 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n9));
        if (p4 == 0)
        {
            n10 = n8;
            goto L_10b2f30;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = n8;
            goto L_10b2f30;
        }
        n11 = n8 >> 18;
        p5 = at<int32_t>(p4 + 8);
        n10 = n8;
    }
    else
    {
        n12 = n1 & 0x3ffffu;
        p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n12));
        if (p4 == 0)
        {
            n10 = p2;
            n13 = n1;
            goto L_10b2f30;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = p2;
            n13 = n1;
            goto L_10b2f30;
        }
        n11 = n1 >> 18;
        p5 = at<int32_t>(p4 + 8);
        n10 = p2;
        n13 = n1;
    }
    p6 = at<int32_t>(p4 + 16) + (n11 & 0xfffu) * at<int32_t>(p5 + 12);
    goto L_10b2f34;
L_10b2f30:;
    p6 = 0;
L_10b2f34:;
    if (at<int32_t>(p6 + 12) != 0)
        p7 = at<int32_t>(p6 + 12);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), n10, n13, n14, n15, n16, n17, fr, xd, nd, 0x10b2f50u);
        p7 = at<int32_t>(p6 + 12);
    }
    return at<int32_t>(p7 + 32);
}

// DebugGetAnimObjName (0x10b2f68)
int32_t DebugGetAnimObjName(gptr<S3455> p1)
{
    uint32_t n1{}, p2{}, p3{}, nd{}, n8{}, p4{}, n11{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n9{}, n10{}, n12{};
    float xd{};
    n1 = p1->i32_0000;
    n2 = n1 & 0x3ffffu;
    n3 = n2 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n2));
    p2 = n3 == 0 || n3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n3);
    if (at<int32_t>(p2 + 8) != linked<0x10b2facu, 0x10b2fb4u>())
    {
        n4 = n1 & 0x3ffffu;
        n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n4));
        p3 = n5 == 0 || n5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n5);
        if (at<int32_t>(p3 + 8) != linked<0x10b3034u, 0x10b303cu>())
            return 0;
        n7 = slot::getBlendLastMotion(p1, xd, nd, 0x10b3050u);
        n8 = at<int32_t>(n7);
        n9 = n8 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n9));
        if (p4 == 0)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        n11 = n8 >> 18;
        p5 = at<int32_t>(p4 + 8);
    }
    else
    {
        n12 = n1 & 0x3ffffu;
        p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n12));
        if (p4 == 0)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        if (p4 == g::i32_001e0ed4)
        {
            n10 = 0;
            goto L_10b30b0;
        }
        n11 = n1 >> 18;
        p5 = at<int32_t>(p4 + 8);
    }
    n10 = at<int32_t>(p4 + 16) + (n11 & 0xfffu) * at<int32_t>(p5 + 12);
L_10b30b0:;
    return at<int32_t>(n10);
}

// GetMotionOptionNodeNextSwitchFrameDirectResource (0x10b30c0)
int32_t GetMotionOptionNodeNextSwitchFrameDirectResource(gptr<S3457> p1, int32_t n1, int32_t n2, float x1, float &r_f0)
{
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{}, n4{}, n5{}, n9{}, n8{}, n10{}, n13{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n22{}, n23{};
    gptr<S9604> p2{};
    uint32_t p3{}, n6{}, p4{}, p5{}, p6{}, p7{}, p8{}, n18{}, n20{}, n21{}, p9{}, p10{};
    bool b1{};
    x2 = fin(x1);
    n3 = p1->i32_0018;
    p2 = p1->p_0028;
    if (n3 > 0)
    {
        n4 = p2->u8_0000;
        p3 = p2;
        n5 = 0;
        while (n4 != n1)
        {
            if (n5 + 1 >= n3)
                goto L_10b3104;
            n4 = at<uint8_t>(p3 + 1);
            p3 += 1;
            n5 += 1;
        }
        goto L_10b3108;
    }
L_10b3104:;
    n5 = -1;
L_10b3108:;
    n6 = n5 << 4;
    if (n5 < 0)
    {
        r_f0 = -1.0f;
        return n6;
    }
    p4 = p1->i32_001c + n6;
    if (p4 + 12 == 0)
    {
        r_f0 = -1.0f;
        return p4;
    }
    n9 = at<uint8_t>(p4);
    b1 = n9 < 2;
    if (n9 == 1)
    {
        p5 = at<int32_t>(p4 + 12);
        p6 = p5;
        for (;;)
        {
            n8 = at<uint16_t>(p6 + 2);
            if (n8 == 0)
            {
                n10 = 0;
                x3 = -1.0f;
                break;
            }
            n8 = at<uint16_t>(p6);
            if (n2 == 0)
                n8 = n8 + at<uint16_t>(p6 + 2);
            x3 = (float)n8;
            if (x2 < x3)
            {
                n10 = 1;
                break;
            }
            p6 += 4;
        }
        if (n10 != 0)
        {
            r_f0 = x3;
            return n8;
        }
        if (n2 != 0)
        {
            n13 = at<uint16_t>(p5);
            r_f0 = (float)n13;
            return n13;
        }
        n11 = at<uint16_t>(p5 + 2);
        n12 = at<uint16_t>(p5);
    }
    else
    {
        if (!b1)
        {
            if (n9 == 2)
            {
                p7 = at<int32_t>(p4 + 12);
                p8 = p7;
                n8 = 2;
                for (;;)
                {
                    n14 = at<int32_t>(p8 + 4);
                    if (n14 == 0)
                    {
                        n15 = 0;
                        x3 = -1.0f;
                        break;
                    }
                    if (n2 == 0)
                    {
                        n16 = at<int32_t>(p8);
                        n8 = n16 + n14;
                        x3 = (float)n8;
                        if (x2 >= x3)
                        {
                            p8 += 8;
                            continue;
                        }
                    }
                    else
                    {
                        n17 = at<int32_t>(p8);
                        n18 = (uint32_t)n17 >> 1;
                        if (n17 < 0)
                        {
                            x4 = (float)(int32_t)(n17 & 1 | n18);
                            x5 = x4 + x4;
                        }
                        else
                            x5 = (float)n17;
                        if (x2 >= x5)
                        {
                            p8 += 8;
                            n8 = n18;
                            continue;
                        }
                        if (n17 >= 0)
                        {
                            n15 = 1;
                            n8 = n18;
                            x3 = (float)n17;
                            break;
                        }
                        n8 = n17 & 1 | (uint32_t)n17 >> 1;
                        x6 = (float)n8;
                        x3 = x6 + x6;
                    }
                    n15 = 1;
                    break;
                }
                if (n15 != 0)
                {
                    r_f0 = x3;
                    return n8;
                }
                if (n2 == 0)
                {
                    n19 = at<int32_t>(p7 + 4);
                    n20 = at<int32_t>(p7) + n19;
                    if ((int32_t)n20 >= 0)
                    {
                        n13 = n20;
                        r_f0 = (float)n13;
                        return n13;
                    }
                    n8 = n20 & 1 | n20 >> 1;
                    x7 = (float)n8;
                    r_f0 = x7 + x7;
                    return n8;
                }
                n21 = at<int32_t>(p7);
                if ((int32_t)n21 >= 0)
                {
                    n13 = n21;
                    r_f0 = (float)n13;
                    return n13;
                }
                n22 = n21 & 1 | n21 >> 1;
                x8 = (float)n22;
                r_f0 = x8 + x8;
                return n22;
            }
            r_f0 = -1.0f;
            return 2;
        }
        if (n9 != 0)
        {
            r_f0 = -1.0f;
            return (int32_t)(b1);
        }
        p9 = at<int32_t>(p4 + 12);
        p10 = p9;
        for (;;)
        {
            n8 = at<uint8_t>(p10 + 1);
            if (n8 == 0)
            {
                n23 = 0;
                x3 = -1.0f;
                break;
            }
            n8 = at<uint8_t>(p10);
            if (n2 == 0)
                n8 = n8 + at<uint8_t>(p10 + 1);
            x3 = (float)n8;
            if (x2 < x3)
            {
                n23 = 1;
                break;
            }
            p10 += 2;
        }
        if (n23 != 0)
        {
            r_f0 = x3;
            return n8;
        }
        if (n2 != 0)
        {
            n13 = at<uint8_t>(p9);
            r_f0 = (float)n13;
            return n13;
        }
        n11 = at<uint8_t>(p9 + 1);
        n12 = at<uint8_t>(p9);
    }
    n13 = n12 + n11;
    r_f0 = (float)n13;
    return n13;
}

// GetMotionOptionNodeNextSwitchFrame (0x10b3360)
int32_t GetMotionOptionNodeNextSwitchFrame(gptr<S3458> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = linkhi<0x10b336cu>();
    int32_t n7 = p1;
    uint32_t n8{}, p2{};
    int32_t n10{};
    for (;;)
    {
        n8 = at<int32_t>(n7);
        const int32_t n9 = n8 & 0x3ffffu;
        n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n7 - n9));
        p2 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (!(at<int32_t>(p2 + 8) != n6 + linklo<0x10b33d8u>()))
            break;
        const int32_t n11 = n8 & 0x3ffffu;
        const int32_t n12 = n11 == 0 ? int32_t(0) : int32_t(at<int32_t>(n7 - n11));
        const uint32_t p3 = n12 == 0 || n12 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n12);
        const int32_t n13 = linked<0x10b34c4u, 0x10b34ccu>();
        if (at<int32_t>(p3 + 8) != n13)
        {
            r_f0 = 0.0f;
            return n13;
        }
        const int32_t n14 = getBlendBaseMotion(n7);
        n7 = n14;
    }
    const int32_t n15 = n8 & 0x3ffffu;
    const uint32_t p4 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n15));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n16 = at<int32_t>(p5 + 12);
    uint32_t p6{};
    if (n16 != 0)
        p6 = n16;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), n10, p2, n8, n3, n4, n5, fr, xd, nd, 0x10b3458u);
        p6 = at<int32_t>(p5 + 12);
    }
    float x2{};
    const int32_t n17 = GetMotionOptionNodeNextSwitchFrameDirectResource(at<int32_t>(p6 + 32), n1, n2, x1, x2);
    r_f0 = x2;
    return n17;
}

// GetMotionOptionNodeBooleanInfoFloatFrame (0x10b3508)
int32_t GetMotionOptionNodeBooleanInfoFloatFrame(gptr<S3459> p1, gptr<S3460> p2, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n2 = p2->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n3));
    const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
    int32_t n7{};
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(p3 + 8) != linked<0x10b3574u, 0x10b357cu>())
    {
        const int32_t n5 = n2 & 0x3ffffu;
        const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n5));
        const uint32_t p4 = n6 == 0 || n6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n6);
        n7 = linked<0x10b3674u, 0x10b367cu>();
        if (at<int32_t>(p4 + 8) != n7)
            return n7;
        const int32_t n8 = slot::getBlendLastMotion(p2, xd, nd, 0x10b3690u);
        n7 = GetMotionOptionNodeBooleanInfoFloatFrame(p1, n8, n1, x1, x2, fr);
        return n7;
    }
    const int32_t n9 = n2 & 0x3ffffu;
    const uint32_t p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n9));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    uint32_t p7{};
    if (at<int32_t>(p6 + 12) != 0)
        p7 = at<int32_t>(p6 + 12);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), p3, n2, 0, 0, 0, 0, fr, xd, nd, 0x10b35f8u);
        p7 = at<int32_t>(p6 + 12);
    }
    const uint32_t p8 = at<int32_t>(p7 + 32);
    slot::manager_sub_010AEE18(fr, at<int32_t>(p8 + 28) + (n1 << 4), at<int16_t>(p8 + 4), x1, x2, fr, xd, nd, 0x10b3620u);
    n7 = at<int8_t>(fr + 32);
    const int32_t n10 = at<int8_t>(fr + 33);
    const int32_t n11 = at<int8_t>(fr + 34);
    p1->i8_0000 = n7;
    p1->i8_0001 = n10;
    p1->i8_0002 = n11;
    return n7;
}

// GetMotionResourceOriginalFrames (0x10b3af8)
int32_t GetMotionResourceOriginalFrames(gptr<S3465> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n5 = linkhi<0x10b3b04u>();
    int32_t n6 = p1;
    uint32_t n7{}, p2{};
    for (;;)
    {
        n7 = at<int32_t>(n6);
        const int32_t n8 = n7 & 0x3ffffu;
        const int32_t n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>(n6 - n8));
        p2 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p2 + 8) != n5 + linklo<0x10b3b48u>()))
            break;
        const int32_t n10 = n7 & 0x3ffffu;
        const int32_t n11 = n10 == 0 ? int32_t(0) : int32_t(at<int32_t>(n6 - n10));
        const uint32_t p3 = n11 == 0 || n11 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n11);
        if (at<int32_t>(p3 + 8) != linked<0x10b3c0cu, 0x10b3c14u>())
            return 0;
        const int32_t n13 = getBlendBaseMotion(n6);
        n6 = n13;
    }
    const int32_t n14 = n7 & 0x3ffffu;
    const uint32_t p4 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n14));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const uint32_t p6 = at<int32_t>(p5 + 12);
    uint32_t p7{};
    if (p6 != 0)
        p7 = at<int32_t>(p6 + 32);
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), p2, n7, n1, n2, n3, n4, fr, xd, nd, 0x10b3bc8u);
        p7 = at<int32_t>(at<int32_t>(p5 + 12) + 32);
    }
    return at<int16_t>(p7 + 4);
}

// GetMotionStretchRatio (0x10b3c40)
int32_t GetMotionStretchRatio(gptr<S3473> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n10{}, n15{}, n16{};
    uint32_t n5{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{};
    float x1{}, xd{}, x2{}, x3{};
    n3 = linkhi<0x10b3c44u>();
    n4 = p1;
    for (;;)
    {
        n5 = at<int32_t>(n4);
        n6 = n5 & 0x3ffffu;
        n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n6));
        p2 = n7 == 0 || n7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n7);
        if (!(at<int32_t>(p2 + 8) != n3 + linklo<0x10b3c90u>()))
            break;
        n8 = n5 & 0x3ffffu;
        n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n8));
        p3 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p3 + 8) != linked<0x10b3da4u, 0x10b3dacu>()))
        {
            n11 = n5 & 0x3ffffu;
            p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n11));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n12 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n12 = 0;
            n13 = at<int32_t>(n12) & 0x3ffffu;
            p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n12 - n13));
            if (p5 == 0)
                n14 = 0;
            else if (p5 == g::i32_001e0ed4)
                n14 = 0;
            else
                n14 = at<int32_t>(p5 + 16) + ((uint32_t)at<int32_t>(n12) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            n4 = n14 + 80;
            continue;
        }
        n10 = 196608;
        x1 = 0.0f;
L_10b3e84:;
        r_f0 = x1;
        return n10;
    }
    n15 = n5 & 0x3ffffu;
    p6 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n15));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    n16 = at<int32_t>(p7 + 12);
    if (n16 != 0)
        p8 = n16;
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p7), n7, p2, n5, n3, n1, n2, fr, xd, nd, 0x10b3d0cu);
        p8 = at<int32_t>(p7 + 12);
    }
    n10 = (uint32_t)at<int32_t>(at<int32_t>(p8 + 32) + 4) >> 20;
    if (n10 == 0)
    {
        r_f0 = 1.0f;
        return n10;
    }
    if (n10 < 0)
    {
        n10 = n10 & 1 | (uint32_t)n10 >> 1;
        x2 = (float)n10;
        x3 = x2 + x2;
    }
    else
        x3 = (float)n10;
    x1 = x3 * 0.00024414062f;
    goto L_10b3e84;
}

// GetMotionOptionNodeIntFrame (0x10b4218)
float GetMotionOptionNodeIntFrame(int32_t n1, gptr<S3486> p1, int32_t n2, gptr<S3487> p2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n5 = p2->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const int32_t n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n6));
    const uint32_t p3 = n7 == 0 || n7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n7);
    if (at<int32_t>(p3 + 8) != linked<0x10b428cu, 0x10b4294u>())
        return x1;
    const int32_t n8 = n5 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n8));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    uint32_t p6{}, nd{};
    if (at<int32_t>(p5 + 12) != 0)
        p6 = at<int32_t>(p5 + 12);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), n2, p4, n3, n4, n5, 0, fr, x1, nd, 0x10b4318u);
        p6 = at<int32_t>(p5 + 12);
    }
    const uint32_t p7 = (n3 << 4) + at<int32_t>(at<int32_t>(p6 + 32) + 28);
    const uint32_t p8 = at<int32_t>(p7 + 4);
    int32_t n9{};
    if (p8 == 0)
        n9 = at<int32_t>(p7 + 8);
    else
    {
        const int32_t n10 = at<uint8_t>(p7 + 2);
        p1->f32_000c = 1.0f;
        if (n10 == 0)
        {
            p1->f32_0000 = at<float>(p8);
            p1->f32_0004 = at<float>(p8 + 4);
            x1 = at<float>(p8 + 8);
        }
        else if (n10 == 2)
        {
            const uint32_t p9 = at<int32_t>(p8 + 24) + n4 * 6;
            p1->f32_0000 = (float)at<int16_t>(p9) * fin(at<float>(p8 + 4)) * 3.051851e-05f + fin(at<float>(p8));
            p1->f32_0004 = (float)at<int16_t>(p9 + 2) * fin(at<float>(p8 + 12)) * 3.051851e-05f + fin(at<float>(p8 + 8));
            x1 = (float)at<int16_t>(p9 + 4) * fin(at<float>(p8 + 20)) * 3.051851e-05f + fin(at<float>(p8 + 16));
        }
        else
        {
            const uint32_t p10 = p8 + n4 * 12;
            p1->f32_0000 = at<float>(p10);
            p1->f32_0004 = at<float>(p10 + 4);
            x1 = at<float>(p10 + 8);
        }
        p1->f32_0008 = x1;
        n9 = at<int32_t>(p7 + 8);
    }
    if (n9 != 0)
        slot::manager_sub_010AC6C8(n1, at<uint8_t>(p7 + 1), n9, n4, fr, x1, nd, 0x10b4438u);
    const int32_t n11 = at<int32_t>(p7 + 12);
    if (n11 != 0)
        slot::manager_sub_010ADE08(n2, at<uint8_t>(p7), n11, n4, x1, nd, 0x10b4450u);
    return x1;
}

// GetMotionGazeDirInfo (0x10b47e8)
int32_t GetMotionGazeDirInfo(gptr<S1748> p1, gptr<S3495> p2, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = linkhi<0x10b47f4u>();
    int32_t n5 = p2;
    uint32_t n6{}, p3{};
    int32_t n8{};
    for (;;)
    {
        n6 = at<int32_t>(n5);
        const int32_t n7 = n6 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n7));
        p3 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
        if (!(at<int32_t>(p3 + 8) != n4 + linklo<0x10b4850u>()))
            break;
        const int32_t n9 = n6 & 0x3ffffu;
        const int32_t n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n9));
        const uint32_t p4 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (at<int32_t>(p4 + 8) != linked<0x10b492cu, 0x10b4934u>())
            return 0;
        const int32_t n11 = getBlendBaseMotion(n5);
        n5 = n11;
    }
    const int32_t n12 = n6 & 0x3ffffu;
    const uint32_t p5 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n13 = at<int32_t>(p6 + 12);
    uint32_t p7{};
    if (n13 != 0)
        p7 = n13;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), n8, p3, n6, n1, n2, n3, fr, xd, nd, 0x10b48d0u);
        p7 = at<int32_t>(p6 + 12);
    }
    const int32_t n14 = at<int32_t>(p7 + 32);
    return manager_sub_010AD708(p1, n14, x1, fr + 32);
}

// GetMotionColSphereInfo (0x10b4968)
int32_t GetMotionColSphereInfo(gptr<S1748> p1, gptr<S3496> p2, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = linkhi<0x10b4974u>();
    int32_t n5 = p2;
    uint32_t n6{}, p3{};
    int32_t n8{};
    for (;;)
    {
        n6 = at<int32_t>(n5);
        const int32_t n7 = n6 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n7));
        p3 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
        if (!(at<int32_t>(p3 + 8) != n4 + linklo<0x10b49d0u>()))
            break;
        const int32_t n9 = n6 & 0x3ffffu;
        const int32_t n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n9));
        const uint32_t p4 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (at<int32_t>(p4 + 8) != linked<0x10b4aacu, 0x10b4ab4u>())
            return 0;
        const int32_t n11 = getBlendBaseMotion(n5);
        n5 = n11;
    }
    const int32_t n12 = n6 & 0x3ffffu;
    const uint32_t p5 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n13 = at<int32_t>(p6 + 12);
    uint32_t p7{};
    if (n13 != 0)
        p7 = n13;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p6), n8, p3, n6, n1, n2, n3, fr, xd, nd, 0x10b4a50u);
        p7 = at<int32_t>(p6 + 12);
    }
    const int32_t n14 = at<int32_t>(p7 + 32);
    return manager_sub_010ADA10(p1, n14, x1, fr + 32);
}

// manager_sub_010B4AE8 (0x10b4ae8)
int32_t manager_sub_010B4AE8(int32_t n1, gptr<S3502> p1, gptr<S3503> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    uint32_t p3{}, n8{}, p4{}, p5{}, p6{}, n11{}, p7{}, p8{}, p9{}, nd{}, p10{}, n15{}, p11{}, n21{}, n23{}, p12{}, p13{}, p14{}, n35{}, p15{};
    int32_t n7{}, n9{}, n10{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n36{}, n37{};
    x2 = fin(x1);
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 24) = 262143;
    p3 = p1;
    n7 = p2;
    x3 = 1.0f;
    for (;;)
    {
        n8 = at<int32_t>(p3);
        n9 = n8 & at<int32_t>(fr + 24);
        p4 = p3 - n9;
        p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4));
        if (p5 == 0)
            n10 = p4;
        else
        {
            n10 = g::i32_001e0ed4;
            if (p5 != n10)
            {
                n10 = at<int32_t>(at<int32_t>(p5 + 8) + 12);
                p6 = at<int32_t>(p5 + 16) + (n8 >> 18 & 0xfffu) * n10;
                goto L_10b4ba4;
            }
        }
        p6 = 0;
L_10b4ba4:;
        if (p6 == 0)
            return n10;
        n11 = at<int32_t>(p6 + 80);
        n12 = n11 & at<int32_t>(fr + 24);
        p7 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 80 - n12));
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        n13 = at<int32_t>(p8 + 12);
        if (n13 != 0)
            p9 = n13;
        else
        {
            slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p8), n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x10b4c20u);
            p9 = at<int32_t>(p8 + 12);
        }
        p10 = at<int32_t>(p9 + 32);
        n14 = slot::GetSkeletonFocusNode(p3 + 4, fr, xd, nd, 0x10b4c30u);
        if (at<int32_t>(fr + 20) != 0)
        {
            n15 = at<int32_t>(p10 + 4);
            n16 = n15 >> 20;
            if (n16 == 0)
                x4 = 1.0f;
            else
            {
                if (n16 < 0)
                {
                    x5 = (float)(int32_t)(n16 & 1 | (uint32_t)n16 >> 1);
                    x6 = x5 + x5;
                }
                else
                    x6 = (float)n16;
                x4 = x6 * 0.00024414062f;
            }
            n17 = at<int16_t>(p10 + 4);
            n18 = ((uint32_t)at<int32_t>(p3 + 8) >> 1 & 1) != 0 ? fr : (uint32_t)0;
            x7 = x2 * (float)asint(at<float>(p6 + 92)) * x3 * x4;
            if (n17 != 1)
                x8 = x7 - (float)((n17 - 1) * toint(fdiv(x7, (float)(n17 - 1))));
            else
                x8 = x7 - (float)toint(x7);
            n19 = toint(x8);
            p11 = at<int32_t>(fr + 16) + (n14 << 4);
            n20 = n19 + 1;
            x9 = x8 - (float)n19;
            manager_sub_010ADBD0(p11, p10, n14, n19, n20, x9, fr);
            n21 = n14 << 6;
            if (n18 == 0)
                n22 = p2->i32_0008;
            else
            {
                n23 = p2->i32_0008;
                if (at<int32_t>(n21 + n23 + 56) >= 0)
                {
                    p12 = n21 + n23;
                    goto L_10b4f00;
                }
                p13 = n18;
                x10 = fin(at<float>(p13));
                x11 = fin(at<float>(p13 + 4));
                x12 = fin(at<float>(p13 + 8));
                x13 = fin(at<float>(p13 + 12));
                x14 = fin(at<float>(p11));
                x15 = fin(at<float>(p11 + 4));
                x16 = fin(at<float>(p11 + 8));
                x17 = fin(at<float>(p11 + 12));
                at<float>(p11) = vuadd(vuadd(vumul(x14, x13), vumul(x10, x17)), vusub(vumul(x15, x12), vumul(x11, x16)));
                at<float>(p11 + 4) = vuadd(vuadd(vumul(x15, x13), vumul(x11, x17)), vusub(vumul(x16, x10), vumul(x12, x14)));
                at<float>(p11 + 8) = vuadd(vuadd(vumul(x16, x13), vumul(x12, x17)), vusub(vumul(x14, x11), vumul(x10, x15)));
                at<float>(p11 + 12) = vusub(vumul(x13, x17), vuadd(vuadd(vumul(x10, x14), vumul(x11, x15)), vumul(x12, x16)));
                n22 = p2->i32_0008;
            }
            p12 = n21 + n22;
            n23 = n22;
L_10b4f00:;
            n24 = at<int32_t>(p12 + 48);
            p14 = (n24 << 6) + n23;
            n25 = at<int32_t>(p14 + 52);
            n26 = at<int32_t>(p14 + 48);
            if (n25 != -1)
                manager_sub_010B84B0(at<int32_t>(fr + 16), p10, p2, n25, n19, n20, x9, fr);
            n27 = at<int32_t>(fr + 16);
            if (n26 != -1)
                manager_sub_010B84B0(n27, p10, p2, n26, n19, n20, x9, fr);
            manager_sub_010ADBD0(at<int32_t>(fr + 16) + (n24 << 4), p10, n24, n19, n20, x9, fr);
            n28 = at<int32_t>(fr + 20);
        }
        else
        {
            n29 = at<int16_t>(p10 + 4);
            n30 = p2->i32_0004;
            n31 = at<uint16_t>(p10 + 4);
            if (n29 != 1)
                x18 = x2 - (float)((n29 - 1) * toint(fdiv(x2, (float)(n29 - 1))));
            else
                x18 = x2 - (float)toint(x1);
            if (x18 != 0.0f)
                n32 = at<int32_t>(fr + 16);
            else if (0.0f >= x2)
                n32 = at<int32_t>(fr + 16);
            else
            {
                n32 = at<int32_t>(fr + 16);
                x18 = (float)((int16_t)n31 - 1);
            }
            slot::GetMotionFloatFrameNoCaribration(n32, p10, n30, x18, fr, xd, nd, 0x10b4cdcu);
            n33 = at<int32_t>(p6 + 92);
            if (n33 == 0)
            {
                n34 = at<int32_t>(p10 + 4);
                n35 = n34;
                x19 = 0.0f;
            }
            else
            {
                n35 = at<int32_t>(p10 + 4);
                x19 = fdiv(1.0f, (float)n33);
            }
            n36 = n35 >> 20;
            if (n36 == 0)
                x20 = 1.0f;
            else
            {
                if (n36 < 0)
                {
                    x21 = (float)(int32_t)(n36 & 1 | (uint32_t)n36 >> 1);
                    x22 = x21 + x21;
                }
                else
                    x22 = (float)n36;
                x20 = x22 * 0.00024414062f;
            }
            x3 = fdiv(x19, x20);
            n37 = manager_sub_010AD708(fr, p10, x1, fr);
            if (n37 != 0)
                n28 = at<int32_t>(fr + 20);
            else
            {
                p15 = fr;
                at<float>(p15) = 0.0f;
                at<float>(p15 + 4) = 0.0f;
                at<float>(p15 + 8) = 0.0f;
                at<float>(p15 + 12) = 1.0f;
                n28 = at<int32_t>(fr + 20);
            }
        }
        at<int32_t>(fr + 20) = n28 + 1;
        p3 += 12;
    }
}

// manager_sub_010B5238 (0x10b5238)
void manager_sub_010B5238(gptr<S3506> p1, gptr<S3507> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 112;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{};
    q128 q1{}, q2{};
    x4 = fin(x1);
    if (x4 != 0.0f)
    {
        if (x4 >= 0.5f)
        {
            n3 = p2->i32_0008;
            n4 = p2->u8_0001;
            if (n3 == 0)
                n5 = p2->i32_0000;
            else
            {
                slot::manager_sub_010AC6C8(fr, n4, n3, n1, fr, xd, nd, 0x10b533cu);
                n5 = p2->i32_0000;
                n3 = p2->i32_0008;
            }
            if (n3 != 0)
                slot::manager_sub_010AC6C8(fr + 16, (uint8_t)(n5 >> 8), n3, n2, fr, xd, nd, 0x10b535cu);
            q1 = at<q128>(fr);
            at<q128>(fr + 32) = q1;
            x5 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
            x6 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
            x7 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
            at<float>(fr + 52) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x5), x6), x7)) | 0));
            n6 = at<int32_t>(fr + 52);
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x7)) << 32;
            w2 = q1.hi;
        }
        else
        {
            n7 = p2->i32_0008;
            n8 = p2->u8_0001;
            if (n7 == 0)
                n9 = p2->i32_0000;
            else
            {
                slot::manager_sub_010AC6C8(fr, n8, n7, n1, fr, xd, nd, 0x10b52c0u);
                n9 = p2->i32_0000;
                n7 = p2->i32_0008;
            }
            if (n7 != 0)
                slot::manager_sub_010AC6C8(fr + 16, (uint8_t)(n9 >> 8), n7, n2, fr, xd, nd, 0x10b52e0u);
            q2 = at<q128>(fr);
            at<q128>(fr + 32) = q2;
            x8 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
            x9 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
            x10 = vumul(fin(at<float>(fr + 28)), fin(at<float>(fr + 44)));
            at<float>(fr + 48) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32))), x8), x9), x10)) | 0));
            n6 = at<int32_t>(fr + 48);
            w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x10)) << 32;
            w2 = q2.hi;
        }
        if (n6 < 0)
        {
            p3 = fr + 32;
            x11 = at<float>(p3 + 4);
            x12 = at<float>(p3 + 8);
            x13 = at<float>(p3 + 12);
            p4 = fr + 32;
            at<float>(p4) = vumul(fin(at<float>(p3)), -1.0f);
            at<float>(p4 + 4) = vumul(fin(x11), -1.0f);
            at<float>(p4 + 8) = vumul(fin(x12), -1.0f);
            at<float>(p4 + 12) = vumul(fin(x13), -1.0f);
        }
        p5 = fr + 16;
        x14 = at<float>(p5 + 4);
        x15 = at<float>(p5 + 8);
        p6 = fr + 32;
        x16 = at<float>(p6 + 4);
        x17 = at<float>(p6 + 8);
        x18 = vusub(1.0f, x4);
        x3 = vuadd(vumul(fin(at<float>(p5 + 12)), x4), vumul(fin(at<float>(p6 + 12)), x18));
        p1->f32_0000 = vuadd(vumul(fin(at<float>(p5)), x4), vumul(fin(at<float>(p6)), x18));
        p1->f32_0004 = vuadd(vumul(fin(x14), x4), vumul(fin(x16), x18));
        p1->f32_0008 = vuadd(vumul(fin(x15), x4), vumul(fin(x17), x18));
        p1->f32_000c = x3;
        x2 = asfloat((uint32_t)(w3 >> 32));
    }
    else
    {
        n10 = p2->i32_0008;
        n11 = p2->u8_0001;
        if (n10 != 0)
        {
            slot::manager_sub_010AC6C8(p1, n11, n10, n1, fr, xd, nd, 0x10b5288u);
            x2 = vu.get(31);
            w1 = vu.hget(2);
            goto L_10b53dc;
        }
    }
L_10b53dc:;
    vu.set(31, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// manager_sub_010B53F8 (0x10b53f8)
void manager_sub_010B53F8(gptr<S3508> p1, gptr<S3509> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    const uint32_t fr = sp - 32;
    const int32_t n1 = toint(x1);
    const float x4 = fin(x1) - (float)n1;
    const int32_t n2 = n1 + 1;
    if (x4 != 0.0f)
    {
        const gptr<S9605> p3 = p2->p_0004;
        const int32_t n3 = p2->i32_0000;
        const int32_t n4 = p2->u8_0002;
        if (p3 != 0)
        {
            at<float>(fr + 12) = 1.0f;
            float x5{};
            if (n4 == 0)
            {
                at<float>(fr) = p3->f32_0000;
                at<float>(fr + 4) = p3->f32_0004;
                x5 = p3->f32_0008;
            }
            else if (n4 == 2)
            {
                const uint32_t p4 = p3->i32_0018 + n1 * 6;
                at<float>(fr) = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
                at<float>(fr + 4) = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
                x5 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
            }
            else
            {
                const uint32_t p5 = (uint32_t)p3 + n1 * 12;
                at<float>(fr) = at<float>(p5);
                at<float>(fr + 4) = at<float>(p5 + 4);
                x5 = at<float>(p5 + 8);
            }
            at<float>(fr + 8) = x5;
        }
        const int32_t n5 = (uint8_t)(n3 >> 16);
        if (p3 != 0)
        {
            at<float>(fr + 28) = 1.0f;
            float x6{};
            if (n5 == 0)
            {
                at<float>(fr + 16) = p3->f32_0000;
                at<float>(fr + 20) = p3->f32_0004;
                x6 = p3->f32_0008;
            }
            else if (n5 == 2)
            {
                const uint32_t p6 = p3->i32_0018 + n2 * 6;
                at<float>(fr + 16) = (float)at<int16_t>(p6) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
                at<float>(fr + 20) = (float)at<int16_t>(p6 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
                x6 = (float)at<int16_t>(p6 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
            }
            else
            {
                const uint32_t p7 = (uint32_t)p3 + n2 * 12;
                at<float>(fr + 16) = at<float>(p7);
                at<float>(fr + 20) = at<float>(p7 + 4);
                x6 = at<float>(p7 + 8);
            }
            at<float>(fr + 24) = x6;
        }
        const float x7 = at<float>(fr + 20);
        const float x8 = at<float>(fr + 24);
        const float x9 = at<float>(fr + 28);
        const uint32_t p8 = fr;
        const float x10 = at<float>(p8 + 4);
        const float x11 = at<float>(p8 + 8);
        x3 = vusub(1.0f, x4);
        p1->f32_0000 = vuadd(vumul(fin(at<float>(fr + 16)), x4), vumul(fin(at<float>(p8)), x3));
        p1->f32_0004 = vuadd(vumul(fin(x7), x4), vumul(fin(x10), x3));
        p1->f32_0008 = vuadd(vumul(fin(x8), x4), vumul(fin(x11), x3));
        p1->f32_000c = x9;
        x2 = asfloat((uint32_t)(w1 >> 32));
    }
    else
    {
        const gptr<S9605> p9 = p2->p_0004;
        const int32_t n6 = p2->u8_0002;
        if (p9 != 0)
        {
            p1->f32_000c = 1.0f;
            if (n6 == 0)
            {
                p1->f32_0000 = p9->f32_0000;
                p1->f32_0004 = p9->f32_0004;
                p1->f32_0008 = p9->f32_0008;
            }
            else if (n6 == 2)
            {
                const uint32_t p10 = p9->i32_0018 + n1 * 6;
                p1->f32_0000 = (float)at<int16_t>(p10) * fin(p9->f32_0004) * 3.051851e-05f + fin(p9->f32_0000);
                p1->f32_0004 = (float)at<int16_t>(p10 + 2) * fin(p9->f32_000c) * 3.051851e-05f + fin(p9->f32_0008);
                p1->f32_0008 = (float)at<int16_t>(p10 + 4) * fin(p9->f32_0014) * 3.051851e-05f + fin(p9->f32_0010);
            }
            else
            {
                const uint32_t p11 = (uint32_t)p9 + n1 * 12;
                p1->f32_0000 = at<float>(p11);
                p1->f32_0004 = at<float>(p11 + 4);
                p1->f32_0008 = at<float>(p11 + 8);
            }
        }
    }
    p1->f32_000c = 1.0f;
    vu.set(31, x2);
    vu.set(35, x3);
}

// manager_sub_010B5738 (0x10b5738)
void manager_sub_010B5738(gptr<S3515> p1, gptr<S3508> p2, gptr<S3509> p3, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    gptr<S9605> p4{};
    int32_t n2{}, n3{}, n4{};
    uint32_t p5{}, p6{}, p7{}, p8{};
    manager_sub_010B53F8(fr, p3, x2, fr);
    x3 = vu.get(31);
    if (fin(x2) > fin(x1))
    {
        p4 = p3->p_0004;
        n2 = p3->i32_0000;
        n3 = p3->u8_0002;
        if (p4 != 0)
        {
            at<float>(fr + 28) = 1.0f;
            if (n3 == 0)
                x4 = p4->f32_0000;
            else
            {
                if (n3 == 2)
                {
                    p5 = p4->i32_0018;
                    at<float>(fr + 16) = (float)at<int16_t>(p5) * fin(p4->f32_0004) * 3.051851e-05f + fin(p4->f32_0000);
                    at<float>(fr + 20) = (float)at<int16_t>(p5 + 2) * fin(p4->f32_000c) * 3.051851e-05f + fin(p4->f32_0008);
                    x5 = (float)at<int16_t>(p5 + 4) * fin(p4->f32_0014) * 3.051851e-05f + fin(p4->f32_0010);
                    goto L_10b5864;
                }
                x4 = p4->f32_0000;
            }
            at<float>(fr + 16) = x4;
            at<float>(fr + 20) = p4->f32_0004;
            x5 = p4->f32_0008;
L_10b5864:;
            at<float>(fr + 24) = x5;
        }
        n4 = (uint8_t)(n2 >> 16);
        if (p4 != 0)
        {
            at<float>(fr + 44) = 1.0f;
            if (n4 == 0)
            {
                at<float>(fr + 32) = p4->f32_0000;
                at<float>(fr + 36) = p4->f32_0004;
                x6 = p4->f32_0008;
            }
            else if (n4 == 2)
            {
                p6 = p4->i32_0018 + (n1 - 1) * 6;
                at<float>(fr + 32) = (float)at<int16_t>(p6) * fin(p4->f32_0004) * 3.051851e-05f + fin(p4->f32_0000);
                at<float>(fr + 36) = (float)at<int16_t>(p6 + 2) * fin(p4->f32_000c) * 3.051851e-05f + fin(p4->f32_0008);
                x6 = (float)at<int16_t>(p6 + 4) * fin(p4->f32_0014) * 3.051851e-05f + fin(p4->f32_0010);
            }
            else
            {
                p7 = (uint32_t)p4 + (n1 - 1) * 12;
                at<float>(fr + 32) = at<float>(p7);
                at<float>(fr + 36) = at<float>(p7 + 4);
                x6 = at<float>(p7 + 8);
            }
            at<float>(fr + 40) = x6;
        }
        x7 = at<float>(fr + 36);
        x8 = at<float>(fr + 40);
        x9 = at<float>(fr + 44);
        p8 = fr;
        x10 = at<float>(p8 + 4);
        x11 = at<float>(p8 + 8);
        x12 = at<float>(p8 + 12);
        at<float>(fr + 48) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p8)));
        at<float>(fr + 52) = vusub(fin(x7), fin(x10));
        at<float>(fr + 56) = vusub(fin(x8), fin(x11));
        at<float>(fr + 60) = vusub(fin(x9), fin(x12));
        x13 = p2->f32_0004;
        x14 = p2->f32_0008;
        x15 = p2->f32_000c;
        x16 = at<float>(fr + 20);
        x17 = at<float>(fr + 24);
        x18 = at<float>(fr + 28);
        at<float>(fr + 64) = vusub(fin(p2->f32_0000), fin(at<float>(fr + 16)));
        at<float>(fr + 68) = vusub(fin(x13), fin(x16));
        at<float>(fr + 72) = vusub(fin(x14), fin(x17));
        at<float>(fr + 76) = vusub(fin(x15), fin(x18));
        x19 = at<float>(fr + 52);
        x20 = at<float>(fr + 56);
        x21 = at<float>(fr + 68);
        x22 = at<float>(fr + 72);
        x3 = vuadd(fin(at<float>(fr + 60)), fin(at<float>(fr + 76)));
        p1->f32_0000 = vuadd(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)));
        p1->f32_0004 = vuadd(fin(x19), fin(x21));
        p1->f32_0008 = vuadd(fin(x20), fin(x22));
        p1->f32_000c = x3;
        vu.set(31, x3);
        return;
    }
    x23 = p2->f32_0004;
    x24 = p2->f32_0008;
    x25 = p2->f32_000c;
    x26 = at<float>(fr + 4);
    x27 = at<float>(fr + 8);
    p1->f32_0000 = vusub(fin(p2->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vusub(fin(x23), fin(x26));
    p1->f32_0008 = vusub(fin(x24), fin(x27));
    p1->f32_000c = x25;
    vu.set(31, x3);
}

// GetTRS_Onake_From_ObjectAnimation (0x10b59c0)
float GetTRS_Onake_From_ObjectAnimation(gptr<S3516> p1, gptr<S3517> p2, gptr<S3518> p3, gptr<S3519> p4, gptr<S3520> p5, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    int32_t n1{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{}, q21{}, q22{}, q23{}, q24{}, q25{}, q26{}, q27{}, q28{}, q29{}, q30{}, q31{}, q32{}, q33{}, q34{}, q35{}, q36{}, q37{}, q38{}, q39{}, q40{}, q41{}, q42{}, q43{}, q44{}, q45{}, q46{}, q47{}, q48{}, q49{}, q50{}, q51{}, q52{}, q53{}, q54{}, q55{}, q56{};
    float x2{}, x3{}, x4{};
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) < 48u)
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            p2->q_0000 = p1->q_0010;
            q1 = p1->q_0020;
            p3->q_0000 = q1;
            q2 = p1->q_0030;
            p4->q_0000 = q2;
            p5->q_0000 = q128{0, 0};
            x2 = p1->f32_0040;
            p5->f32_0000 = x2;
            vu.hset(2, q2.hi);
            vu.hset(3, q1.hi);
            return x2;
        }
        case 1:
        {
            p2->q_0000 = p1->q_0010;
            q3 = p1->q_0020;
            p3->q_0000 = q3;
            q4 = g::q_001e0fe0;
            p4->q_0000 = q4;
            p5->q_0000 = q128{0, 0};
            w1 = q3.hi;
            w2 = q4.hi;
            goto L_10b5a3c;
        }
        case 2:
        {
            p2->q_0000 = p1->q_0010;
            p3->f32_0000 = 0.0f;
            p3->f32_0004 = 0.0f;
            p3->f32_0008 = 0.0f;
            p3->f32_000c = 1.0f;
            q5 = p1->q_0020;
            p4->q_0000 = q5;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q5.hi);
            return x1;
        }
        case 3: case 47:
        {
            p2->q_0000 = p1->q_0010;
            q6 = p1->q_0020;
            p3->q_0000 = q6;
            q7 = p1->q_0030;
            p4->q_0000 = q7;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q7.hi);
            vu.hset(3, q6.hi);
            return x1;
        }
        case 5:
        {
            q8 = p1->q_0010;
            p2->q_0000 = q8;
            q9 = p1->q_0020;
            p3->q_0000 = q9;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q8.hi;
            w2 = q9.hi;
            goto L_10b5ef8;
        }
        case 6:
        {
            p2->q_0000 = p1->q_0010;
            q10 = p1->q_0020;
            p3->q_0000 = q10;
            q11 = g::q_001e0fe0;
            p4->q_0000 = q11;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q10.hi);
            vu.hset(3, q11.hi);
            return x1;
        }
        case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
        {
            goto L_10b5f04;
        }
        case 8: case 37:
        {
            p2->q_0000 = p1->q_0010;
            q12 = p1->q_0020;
            p3->q_0000 = q12;
            q13 = g::q_001e0fe0;
            p4->q_0000 = q13;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q12.hi);
            vu.hset(3, q13.hi);
            return x1;
        }
        case 9:
        {
            p2->q_0000 = p1->q_0010;
            q14 = p1->q_0020;
            p3->q_0000 = q14;
            q15 = p1->q_0030;
            p4->q_0000 = q15;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q15.hi);
            vu.hset(3, q14.hi);
            return x1;
        }
        case 10:
        {
            p2->q_0000 = p1->q_0010;
            q16 = p1->q_0020;
            p3->q_0000 = q16;
            q17 = g::q_001e0fe0;
            p4->q_0000 = q17;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q16.hi);
            vu.hset(3, q17.hi);
            return x1;
        }
        case 11:
        {
            q18 = p1->q_0010;
            p2->q_0000 = q18;
            p3->q_0000 = q128{0, 0};
            q19 = g::q_001e0fe0;
            p4->q_0000 = q19;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q18.hi);
            vu.hset(3, q19.hi);
            return x1;
        }
        case 13:
        {
            p2->q_0000 = p1->q_0010;
            q20 = p1->q_0020;
            p3->q_0000 = q20;
            q21 = p1->q_0030;
            p4->q_0000 = q21;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q21.hi);
            vu.hset(3, q20.hi);
            return x1;
        }
        case 14:
        {
            p2->q_0000 = p1->q_0010;
            q22 = p1->q_0020;
            p3->q_0000 = q22;
            q23 = p1->q_0030;
            p4->q_0000 = q23;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q23.hi);
            vu.hset(3, q22.hi);
            return x1;
        }
        case 15:
        {
            p2->q_0000 = p1->q_0010;
            q24 = p1->q_0020;
            p3->q_0000 = q24;
            q25 = p1->q_0030;
            p4->q_0000 = q25;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q25.hi);
            vu.hset(3, q24.hi);
            return x1;
        }
        case 16: case 31:
        {
            p2->q_0000 = p1->q_0010;
            q26 = p1->q_0020;
            p3->q_0000 = q26;
            q27 = p1->q_0030;
            p4->q_0000 = q27;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q27.hi);
            vu.hset(3, q26.hi);
            return x1;
        }
        case 17:
        {
            p2->q_0000 = p1->q_0010;
            q28 = p1->q_0020;
            p3->q_0000 = q28;
            q29 = p1->q_0030;
            p4->q_0000 = q29;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q29.hi);
            vu.hset(3, q28.hi);
            return x1;
        }
        case 18:
        {
            p2->q_0000 = p1->q_0010;
            q30 = p1->q_0020;
            p3->q_0000 = q30;
            q31 = p1->q_0030;
            p4->q_0000 = q31;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q31.hi);
            vu.hset(3, q30.hi);
            return x1;
        }
        case 19:
        {
            p2->q_0000 = p1->q_0010;
            q32 = p1->q_0020;
            p3->q_0000 = q32;
            q33 = p1->q_0030;
            p4->q_0000 = q33;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q33.hi);
            vu.hset(3, q32.hi);
            return x1;
        }
        case 20:
        {
            p2->q_0000 = p1->q_0010;
            q34 = p1->q_0020;
            p3->q_0000 = q34;
            q35 = p1->q_0030;
            p4->q_0000 = q35;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q35.hi);
            vu.hset(3, q34.hi);
            return x1;
        }
        case 21:
        {
            p2->q_0000 = p1->q_0010;
            q36 = p1->q_0020;
            p3->q_0000 = q36;
            q37 = p1->q_0030;
            p4->q_0000 = q37;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q37.hi);
            vu.hset(3, q36.hi);
            return x1;
        }
        case 22:
        {
            p2->q_0000 = p1->q_0010;
            q38 = p1->q_0020;
            p3->q_0000 = q38;
            q39 = p1->q_0030;
            p4->q_0000 = q39;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q39.hi);
            vu.hset(3, q38.hi);
            return x1;
        }
        case 23:
        {
            p2->q_0000 = p1->q_0010;
            q40 = p1->q_0020;
            p3->q_0000 = q40;
            q41 = p1->q_0030;
            p4->q_0000 = q41;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q41.hi);
            vu.hset(3, q40.hi);
            return x1;
        }
        case 24:
        {
            p2->q_0000 = p1->q_0010;
            q42 = p1->q_0020;
            p3->q_0000 = q42;
            q43 = p1->q_0030;
            p4->q_0000 = q43;
            p5->q_0000 = q128{0, 0};
            vu.hset(2, q43.hi);
            vu.hset(3, q42.hi);
            return x1;
        }
        case 25:
        {
            q44 = p1->q_0010;
            p3->q_0000 = q44;
            p4->f32_0004 = p1->f32_0020;
            p4->f32_000c = p1->f32_0028;
            p5->q_0000 = q128{0, 0};
            x3 = p1->f32_002c;
            p5->f32_0000 = x3;
            p5->f32_0004 = p1->f32_0030;
            vu.hset(2, q44.hi);
            return x3;
        }
        case 26:
        {
            q45 = p1->q_0010;
            p2->q_0000 = q45;
            q46 = p1->q_0020;
            p3->q_0000 = q46;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q45.hi;
            w2 = q46.hi;
            goto L_10b5ef8;
        }
        case 27:
        {
            q47 = p1->q_0010;
            p2->q_0000 = q47;
            q48 = p1->q_0020;
            p3->q_0000 = q48;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q47.hi;
            w2 = q48.hi;
            goto L_10b5ef8;
        }
        case 32:
        {
            q49 = p1->q_0010;
            p2->q_0000 = q49;
            q50 = p1->q_0020;
            p3->q_0000 = q50;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q49.hi;
            w2 = q50.hi;
            goto L_10b5ef8;
        }
        case 33:
        {
            q51 = p1->q_0010;
            p2->q_0000 = q51;
            q52 = p1->q_0020;
            p3->q_0000 = q52;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q51.hi;
            w2 = q52.hi;
            goto L_10b5ef8;
        }
        case 34:
        {
            q53 = p1->q_0010;
            p2->q_0000 = q53;
            q54 = p1->q_0020;
            p3->q_0000 = q54;
            p4->f32_0000 = p1->f32_0034;
            p4->f32_0004 = p1->f32_0030;
            p4->f32_000c = p1->f32_0038;
            p5->q_0000 = q128{0, 0};
            x1 = p1->f32_003c;
            w1 = q53.hi;
            w2 = q54.hi;
            goto L_10b5ef8;
        }
        case 44:
        {
            p2->q_0000 = p1->q_0010;
            q55 = p1->q_0020;
            p3->q_0000 = q55;
            q56 = g::q_001e0fe0;
            p4->q_0000 = q56;
            p5->q_0000 = q128{0, 0};
            x4 = p1->f32_0050;
            p5->f32_0000 = x4;
            vu.hset(2, q55.hi);
            vu.hset(3, q56.hi);
            return x4;
        }
        default: __builtin_unreachable();
        }
L_10b5ef8:;
        p5->f32_0000 = x1;
        p5->f32_0004 = p1->f32_0040;
L_10b5f04:;
        vu.hset(2, w1);
        vu.hset(3, w2);
        return x1;
    }
L_10b5a3c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x1;
}

// InterPOrObjectAnimation (0x10b5f10)
void InterPOrObjectAnimation(gptr<S3516> p1, gptr<S3524> p2, gptr<S3525> p3, gptr<S3526> p4, gptr<S3527> p5, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 176;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{};
    uint64_t w3{}, w4{}, w5{}, w6{};
    uint32_t p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n1{};
    x3 = fin(x2);
    GetTRS_Onake_From_ObjectAnimation(p1, fr, fr + 16, fr + 32, fr + 48, x1);
    x4 = p2->f32_0004;
    x5 = p2->f32_0008;
    x6 = p2->f32_000c;
    x7 = at<float>(fr + 4);
    x8 = at<float>(fr + 8);
    x9 = at<float>(fr + 12);
    x10 = vusub(1.0f, x3);
    at<float>(fr) = vuadd(vumul(fin(p2->f32_0000), x3), vumul(fin(at<float>(fr)), x10));
    at<float>(fr + 4) = vuadd(vumul(fin(x4), x3), vumul(fin(x7), x10));
    at<float>(fr + 8) = vuadd(vumul(fin(x5), x3), vumul(fin(x8), x10));
    at<float>(fr + 12) = vuadd(vumul(fin(x6), x3), vumul(fin(x9), x10));
    q1 = at<q128>(fr + 16);
    at<q128>(fr + 64) = q1;
    x11 = vumul(fin(p3->f32_0004), fin(at<float>(fr + 68)));
    x12 = vumul(fin(p3->f32_0008), fin(at<float>(fr + 72)));
    x13 = vumul(fin(p3->f32_000c), fin(at<float>(fr + 76)));
    w3 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x13)) << 32;
    at<float>(fr + 80) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p3->f32_0000), fin(at<float>(fr + 64))), x11), x12), x13)) | 0));
    if (at<int32_t>(fr + 80) < 0)
    {
        x14 = at<float>(fr + 68);
        x15 = at<float>(fr + 72);
        x16 = at<float>(fr + 76);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), -1.0f);
        at<float>(fr + 68) = vumul(fin(x14), -1.0f);
        at<float>(fr + 72) = vumul(fin(x15), -1.0f);
        at<float>(fr + 76) = vumul(fin(x16), -1.0f);
    }
    x17 = p3->f32_0004;
    x18 = p3->f32_0008;
    x19 = p3->f32_000c;
    p6 = fr + 64;
    x20 = at<float>(p6 + 4);
    x21 = at<float>(p6 + 8);
    x22 = at<float>(p6 + 12);
    x23 = vusub(1.0f, x3);
    p7 = fr + 16;
    at<float>(p7) = vuadd(vumul(fin(p3->f32_0000), x3), vumul(fin(at<float>(p6)), x23));
    at<float>(p7 + 4) = vuadd(vumul(fin(x17), x3), vumul(fin(x20), x23));
    at<float>(p7 + 8) = vuadd(vumul(fin(x18), x3), vumul(fin(x21), x23));
    at<float>(p7 + 12) = vuadd(vumul(fin(x19), x3), vumul(fin(x22), x23));
    x24 = p4->f32_0004;
    x25 = p4->f32_0008;
    x26 = p4->f32_000c;
    p8 = fr + 32;
    x27 = at<float>(p8 + 4);
    x28 = at<float>(p8 + 8);
    x29 = at<float>(p8 + 12);
    x30 = vusub(1.0f, x3);
    p9 = fr + 32;
    at<float>(p9) = vuadd(vumul(fin(p4->f32_0000), x3), vumul(fin(at<float>(p8)), x30));
    at<float>(p9 + 4) = vuadd(vumul(fin(x24), x3), vumul(fin(x27), x30));
    at<float>(p9 + 8) = vuadd(vumul(fin(x25), x3), vumul(fin(x28), x30));
    at<float>(p9 + 12) = vuadd(vumul(fin(x26), x3), vumul(fin(x29), x30));
    x31 = p5->f32_0004;
    x32 = p5->f32_0008;
    p10 = fr + 48;
    x33 = at<float>(p10 + 4);
    x34 = at<float>(p10 + 8);
    x35 = vusub(1.0f, x3);
    x36 = vuadd(vumul(fin(p5->f32_000c), x3), vumul(fin(at<float>(p10 + 12)), x35));
    p11 = fr + 48;
    at<float>(p11) = vuadd(vumul(fin(p5->f32_0000), x3), vumul(fin(at<float>(p10)), x35));
    at<float>(p11 + 4) = vuadd(vumul(fin(x31), x3), vumul(fin(x33), x35));
    at<float>(p11 + 8) = vuadd(vumul(fin(x32), x3), vumul(fin(x34), x35));
    at<float>(p11 + 12) = x36;
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) >= 48u)
        w4 = q1.hi;
    else
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            q2 = at<q128>(fr);
            q3 = at<q128>(fr + 16);
            q4 = at<q128>(fr + 32);
            x37 = at<float>(fr + 48);
            p1->q_0010 = q2;
            p1->f32_0040 = x37;
            p1->q_0020 = q3;
            p1->q_0030 = q4;
            w3 = q2.hi;
            w4 = q3.hi;
            w1 = q4.hi;
            goto L_10b6180;
        }
        case 1: case 6: case 8: case 10: case 37:
        {
            q5 = at<q128>(fr);
            q6 = at<q128>(fr + 16);
            w5 = q5.lo;
            w3 = q5.hi;
            w6 = q6.lo;
            w4 = q6.hi;
            goto L_10b60e8;
        }
        case 2:
        {
            q7 = at<q128>(fr);
            q8 = at<q128>(fr + 32);
            w5 = q7.lo;
            w3 = q7.hi;
            w6 = q8.lo;
            w4 = q8.hi;
            goto L_10b60e8;
        }
        case 3: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 31: case 47:
        {
            q9 = at<q128>(fr);
            q10 = at<q128>(fr + 16);
            q11 = at<q128>(fr + 32);
            p1->q_0010 = q9;
            p1->q_0030 = q11;
            p1->q_0020 = q10;
            w3 = q9.hi;
            w4 = q11.hi;
            w1 = q10.hi;
            goto L_10b6180;
        }
        case 5: case 26: case 27: case 32: case 33: case 34:
        {
            q12 = at<q128>(fr);
            q13 = at<q128>(fr + 16);
            x38 = at<float>(fr + 32);
            x39 = at<float>(fr + 36);
            x40 = at<float>(fr + 44);
            x41 = at<float>(fr + 48);
            x42 = at<float>(fr + 52);
            p1->q_0010 = q12;
            p1->f32_0040 = x42;
            p1->q_0020 = q13;
            p1->f32_0034 = x38;
            p1->f32_0030 = x39;
            p1->f32_0038 = x40;
            p1->f32_003c = x41;
            w3 = q12.hi;
            w4 = q13.hi;
            goto L_10b6180;
        }
        case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
        {
            w4 = q1.hi;
            goto L_10b6180;
        }
        case 11:
        {
            q14 = at<q128>(fr);
            p1->q_0010 = q14;
            w3 = q14.hi;
            w4 = q1.hi;
            goto L_10b6180;
        }
        case 25:
        {
            q15 = at<q128>(fr + 16);
            x43 = at<float>(fr + 36);
            x44 = at<float>(fr + 44);
            x45 = at<float>(fr + 48);
            x46 = at<float>(fr + 52);
            p1->q_0010 = q15;
            p1->f32_0030 = x46;
            p1->f32_0020 = x43;
            p1->f32_0028 = x44;
            p1->f32_002c = x45;
            w3 = q15.hi;
            w4 = q1.hi;
            goto L_10b6180;
        }
        case 44:
        {
            q16 = at<q128>(fr);
            q17 = at<q128>(fr + 16);
            x47 = at<float>(fr + 48);
            p1->q_0010 = q16;
            p1->f32_0050 = x47;
            p1->q_0020 = q17;
            w3 = q16.hi;
            w4 = q17.hi;
            goto L_10b6180;
        }
        default: __builtin_unreachable();
        }
L_10b60e8:;
        p1->q_0010 = q128{w5, w3};
        p1->q_0020 = q128{w6, w4};
L_10b6180:;
    }
    vu.set(31, asfloat((uint32_t)(w2 >> 32)));
    vu.set(35, x35);
    vu.set(39, x36);
    vu.hset(2, w3);
    vu.hset(3, w4);
    vu.hset(4, w1);
}

// SetTRS_Onake_From_ObjectAnimation (0x10b61b0)
void SetTRS_Onake_From_ObjectAnimation(gptr<S3528> p1, gptr<S3529> p2, gptr<S3530> p3, gptr<S3531> p4, gptr<S3532> p5)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    int32_t n1{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{};
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) < 48u)
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            p1->q_0010 = p2->q_0000;
            q1 = p3->q_0000;
            p1->q_0010 = q1;
            q2 = p4->q_0000;
            p1->q_0030 = q2;
            p1->f32_0040 = p5->f32_0000;
            vu.hset(2, q2.hi);
            vu.hset(3, q1.hi);
            return;
        }
        case 1: case 6: case 8: case 10: case 37:
        {
            q3 = p2->q_0000;
            p1->q_0010 = q3;
            q4 = p3->q_0000;
            p1->q_0020 = q4;
            vu.hset(2, q3.hi);
            vu.hset(3, q4.hi);
            return;
        }
        case 2:
        {
            q5 = p2->q_0000;
            p1->q_0010 = q5;
            q6 = p4->q_0000;
            p1->q_0020 = q6;
            vu.hset(2, q5.hi);
            vu.hset(3, q6.hi);
            return;
        }
        case 3: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 31: case 47:
        {
            p1->q_0010 = p2->q_0000;
            q7 = p3->q_0000;
            p1->q_0020 = q7;
            q8 = p4->q_0000;
            p1->q_0030 = q8;
            vu.hset(2, q8.hi);
            vu.hset(3, q7.hi);
            return;
        }
        case 5: case 26: case 27: case 32: case 33: case 34:
        {
            q9 = p2->q_0000;
            p1->q_0010 = q9;
            q10 = p3->q_0000;
            p1->q_0020 = q10;
            p1->f32_0034 = p4->f32_0000;
            p1->f32_0030 = p4->f32_0004;
            p1->f32_0038 = p4->f32_000c;
            p1->f32_003c = p5->f32_0000;
            p1->f32_0040 = p5->f32_0004;
            w1 = q9.hi;
            w2 = q10.hi;
            goto L_10b62e8;
        }
        case 7: case 12: case 28: case 29: case 30: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46:
        {
            goto L_10b62e8;
        }
        case 11:
        {
            q11 = p2->q_0000;
            p1->q_0010 = q11;
            vu.hset(2, q11.hi);
            return;
        }
        case 25:
        {
            q12 = p3->q_0000;
            p1->q_0010 = q12;
            p1->f32_0020 = p4->f32_0004;
            p1->f32_0028 = p4->f32_000c;
            p1->f32_002c = p5->f32_0000;
            p1->f32_0030 = p5->f32_0004;
            vu.hset(2, q12.hi);
            return;
        }
        case 44:
        {
            q13 = p2->q_0000;
            p1->q_0010 = q13;
            q14 = p3->q_0000;
            p1->q_0020 = q14;
            p1->f32_0050 = p5->f32_0000;
            vu.hset(2, q13.hi);
            vu.hset(3, q14.hi);
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_10b62e8:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GetMotionFrameDirectResource (0x10b62f0)
int32_t GetMotionFrameDirectResource(gptr<S3533> p1, gptr<S3534> p2, gptr<S3535> p3, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2) * fin(x1);
    const int32_t n1 = p3->i16_0004;
    const float x4 = (float)(n1 - 1);
    p1->f32_0000 = fin(p1->f32_0000) + x3;
    p2->f32_0000 = fin(p2->f32_0000) + x3;
    float x5 = p1->f32_0000;
    const float x6 = fin(x5);
    const int32_t n2 = x4 <= x6 ? 1 : 0;
    if (n2 == 0)
    {
        r_f0 = x5;
        return 0;
    }
    if (n1 - 1 == 0)
        p1->i32_0000 = 0;
    else if (n1 - 1 >= 0)
    {
        if (x4 >= x6)
        {
            r_f0 = x5;
            return 1;
        }
        float x7{};
        for (;;)
        {
            x7 = fin(x5) - x4;
            if (x4 >= x7)
                break;
            x5 = x7;
        }
        p1->f32_0000 = x7;
        x5 = x7;
    }
    else
        p1->i32_0000 = 0;
    r_f0 = x5;
    return 1;
}

// GetMotionOptionNodeFloatFrameDirectResource (0x10b6398)
int32_t GetMotionOptionNodeFloatFrameDirectResource(int32_t n1, int32_t n2, int32_t n3, gptr<S3541> p1, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x2{};
    const int32_t n5 = slot::manager_sub_010AE128(n1, n2, n3, p1->i32_001c + (n4 << 4), p1->i16_0004, x1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n5;
}

// GetMotionNodePos (0x10b6470)
float GetMotionNodePos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::manager_sub_010AC4A0(fr, n1, 0, n2, n3, n4, fr, x1, nd, 0x10b649cu);
    return x1;
}

// GetMotionNodeGeoToolCoord (0x10b64a8)
void GetMotionNodeGeoToolCoord(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010AC4A0(n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// GetMotionFloatFrameWithLimitCaribration (0x10b64f0)
void GetMotionFloatFrameWithLimitCaribration(int32_t n1, gptr<S3551> p1, gptr<S1409> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n3));
    const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
    if (at<int32_t>(p3 + 8) != linked<0x10b6554u, 0x10b655cu>())
        return;
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const uint32_t p6 = at<int32_t>(p5 + 12);
    uint32_t p7{}, nd{};
    float xd{};
    if (p6 != 0)
        p7 = at<int32_t>(p6 + 32);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), p3, n2, 0, 0, 0, 0, fr, xd, nd, 0x10b65e0u);
        p7 = at<int32_t>(at<int32_t>(p5 + 12) + 32);
    }
    const int32_t n6 = at<int16_t>(p7 + 4);
    const int32_t n7 = p2->i32_0004;
    if ((float)n6 > fin(x1))
    {
        slot::GetMotionFloatFrameNoCaribration(n1, p7, n7, x1, fr, xd, nd, 0x10b6630u);
        return;
    }
    slot::manager_sub_010B81F8(n1, p7, n6, n7, fr + 48, xd, nd, 0x0u);
}

// GetMotionRootShiftInfo (0x10b68c8)
float GetMotionRootShiftInfo(gptr<S3371> p1, gptr<S3558> p2, int32_t n1, int32_t n2, gptr<S3488> p3, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    slot::GetMotionRootFloatFrame(p1, n1, x1, fr, xd, nd, 0x10b6928u);
    slot::GetMotionRootFloatFrame(fr + 32, n1, x2, fr, xd, nd, 0x10b6938u);
    float x7 = vu.get(31);
    float x20{}, x21{}, x22{}, x25{};
    if (fin(x2) > fin(x1))
    {
        slot::GetMotionRootIntFrame(fr + 48, n1, 0, fr, xd, nd, 0x10b6970u);
        const int32_t n3 = slot::GetMotionResourceFrames(n1, fr, xd, nd, 0x10b6978u);
        slot::GetMotionRootIntFrame(fr + 64, n1, n3, fr, xd, nd, 0x10b6988u);
        const float x8 = at<float>(fr + 68);
        const float x9 = at<float>(fr + 72);
        const float x10 = at<float>(fr + 76);
        const float x11 = at<float>(fr + 36);
        const float x12 = at<float>(fr + 40);
        const float x13 = at<float>(fr + 44);
        at<float>(fr + 80) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 32)));
        at<float>(fr + 84) = vusub(fin(x8), fin(x11));
        at<float>(fr + 88) = vusub(fin(x9), fin(x12));
        at<float>(fr + 92) = vusub(fin(x10), fin(x13));
        const float x14 = p1->f32_0004;
        const float x15 = p1->f32_0008;
        const float x16 = p1->f32_000c;
        const float x17 = at<float>(fr + 52);
        const float x18 = at<float>(fr + 56);
        const float x19 = at<float>(fr + 60);
        at<float>(fr + 96) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 48)));
        at<float>(fr + 100) = vusub(fin(x14), fin(x17));
        at<float>(fr + 104) = vusub(fin(x15), fin(x18));
        at<float>(fr + 108) = vusub(fin(x16), fin(x19));
        x20 = at<float>(fr + 84);
        x21 = at<float>(fr + 88);
        x22 = at<float>(fr + 92);
        const float x23 = at<float>(fr + 100);
        const float x24 = at<float>(fr + 104);
        x25 = at<float>(fr + 108);
        x7 = vuadd(fin(x22), fin(x25));
        p2->f32_0000 = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
        p2->f32_0004 = vuadd(fin(x20), fin(x23));
        p2->f32_0008 = vuadd(fin(x21), fin(x24));
        p2->f32_000c = x7;
    }
    else
    {
        x22 = p1->f32_000c;
        x25 = at<float>(fr + 44);
        x20 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 36)));
        x21 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 40)));
        p2->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 32)));
        p2->f32_0004 = x20;
        p2->f32_0008 = x21;
        p2->f32_000c = x22;
    }
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x22);
    vu.set(27, x25);
    vu.set(31, x7);
    slot::GetMotionRootFloatFrame(fr, n2, x3, fr, xd, nd, 0x10b69dcu);
    slot::GetMotionRootFloatFrame(fr + 112, n2, x4, fr, xd, nd, 0x10b69f4u);
    float x26 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    if (fin(x4) > fin(x3))
    {
        slot::GetMotionRootIntFrame(fr + 128, n2, 0, fr, xd, nd, 0x10b6a30u);
        const int32_t n4 = slot::GetMotionResourceFrames(n2, fr, xd, nd, 0x10b6a38u);
        slot::GetMotionRootIntFrame(fr + 144, n2, n4, fr, xd, nd, 0x10b6a48u);
        w1 = vu.hget(2);
        const float x27 = at<float>(fr + 148);
        const float x28 = at<float>(fr + 152);
        const float x29 = at<float>(fr + 156);
        const float x30 = at<float>(fr + 116);
        const float x31 = at<float>(fr + 120);
        const float x32 = at<float>(fr + 124);
        at<float>(fr + 160) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 112)));
        at<float>(fr + 164) = vusub(fin(x27), fin(x30));
        at<float>(fr + 168) = vusub(fin(x28), fin(x31));
        at<float>(fr + 172) = vusub(fin(x29), fin(x32));
        const uint32_t p4 = fr;
        const float x33 = at<float>(p4 + 4);
        const float x34 = at<float>(p4 + 8);
        const float x35 = at<float>(p4 + 12);
        const float x36 = at<float>(fr + 132);
        const float x37 = at<float>(fr + 136);
        const float x38 = at<float>(fr + 140);
        at<float>(fr + 176) = vusub(fin(at<float>(p4)), fin(at<float>(fr + 128)));
        at<float>(fr + 180) = vusub(fin(x33), fin(x36));
        at<float>(fr + 184) = vusub(fin(x34), fin(x37));
        at<float>(fr + 188) = vusub(fin(x35), fin(x38));
        const float x39 = at<float>(fr + 164);
        const float x40 = at<float>(fr + 168);
        const float x41 = at<float>(fr + 180);
        const float x42 = at<float>(fr + 184);
        x26 = vuadd(fin(at<float>(fr + 172)), fin(at<float>(fr + 188)));
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)));
        at<float>(fr + 20) = vuadd(fin(x39), fin(x41));
        at<float>(fr + 24) = vuadd(fin(x40), fin(x42));
        at<float>(fr + 28) = x26;
    }
    else
    {
        const uint32_t p5 = fr;
        const float x43 = at<float>(p5 + 4);
        const float x44 = at<float>(p5 + 8);
        const float x45 = at<float>(p5 + 12);
        const float x46 = at<float>(fr + 116);
        const float x47 = at<float>(fr + 120);
        at<float>(fr + 16) = vusub(fin(at<float>(p5)), fin(at<float>(fr + 112)));
        at<float>(fr + 20) = vusub(fin(x43), fin(x46));
        at<float>(fr + 24) = vusub(fin(x44), fin(x47));
        at<float>(fr + 28) = x45;
    }
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = vuadd(0.0f, 1.0f);
    const float x50 = vuadd(0.0f, 1.0f);
    const float x51 = fin(p3->f32_000c);
    const float x52 = vumul(fin(p3->f32_0004), x50);
    const float x53 = vumul(fin(p3->f32_0008), x48);
    const float x54 = vumul(fin(p3->f32_0000), x49);
    const float x55 = vuadd(x52, vumul(0.0f, 0.0f));
    const float x56 = vuadd(x53, vumul(0.0f, 0.0f));
    const float x57 = vuadd(x54, vumul(0.0f, 0.0f));
    const float x58 = vuadd(x52, vumul(x55, x48));
    const float x59 = vuadd(x53, vumul(x56, x49));
    const float x60 = vuadd(x54, vumul(x57, x50));
    const float x61 = vumul(x55, x58);
    const float x62 = vumul(x56, x59);
    const float x63 = vumul(x57, x60);
    const float x64 = vumul(x56, x60);
    const float x65 = vumul(x57, x58);
    const float x66 = vumul(x55, x59);
    const uint32_t p6 = fr + 192;
    at<float>(p6) = vusub(x48, vuadd(vumul(x62, x50), vumul(x61, x48)));
    at<float>(p6 + 4) = vusub(x65, vumul(x59, x51));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x64, vumul(x58, x51)), x49), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 192 + 16) = vuadd(vumul(vuadd(x65, vumul(x59, x51)), x50), vumul(0.0f, 0.0f));
    at<float>(fr + 192 + 20) = vusub(x49, vuadd(vumul(x63, x48), vumul(x62, x49)));
    at<float>(fr + 192 + 24) = vusub(x66, vumul(x60, x51));
    at<float>(fr + 192 + 28) = 0.0f;
    at<float>(fr + 192 + 32) = vusub(x64, vumul(x58, x51));
    at<float>(fr + 192 + 36) = vuadd(vumul(vuadd(x66, vumul(x60, x51)), x48), vumul(0.0f, 0.0f));
    at<float>(fr + 192 + 40) = vusub(x50, vuadd(vumul(x61, x49), vumul(x63, x50)));
    at<float>(fr + 192 + 44) = 0.0f;
    at<float>(fr + 240) = 0.0f;
    at<float>(fr + 244) = 0.0f;
    at<float>(fr + 248) = 0.0f;
    at<float>(fr + 252) = 1.0f;
    iosSetCurrentMatrix(fr + 192);
    vu.set(41, x59);
    vu.set(42, x60);
    iosApplyCurrentMatrix(fr, fr);
    iosApplyCurrentMatrix(fr + 16, fr + 16);
    at<int32_t>(fr + 28) = 0;
    at<float>(fr + 12) = 1.0f;
    const float x67 = p2->f32_0004;
    const float x68 = p2->f32_0008;
    const float x69 = p2->f32_000c;
    const uint32_t p7 = fr + 16;
    const float x70 = at<float>(p7 + 4);
    const float x71 = at<float>(p7 + 8);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p7)));
    p2->f32_0004 = vuadd(fin(x67), fin(x70));
    p2->f32_0008 = vuadd(fin(x68), fin(x71));
    p2->f32_000c = x69;
    const float x72 = p2->f32_000c;
    const float x73 = vumul(fin(p2->f32_0004), x6);
    const float x74 = vumul(fin(p2->f32_0008), x6);
    p2->f32_0000 = vumul(fin(p2->f32_0000), x6);
    p2->f32_0004 = x73;
    p2->f32_0008 = x74;
    p2->f32_000c = x72;
    p2->i32_000c = 0;
    vu.set(21, x73);
    vu.set(22, x74);
    vu.set(23, x72);
    vu.set(27, asfloat((uint32_t)(w1 >> 32)));
    vu.set(31, x26);
    return 1.0f;
}

// GetMotionFrameWithOutsideLimit (0x10b6c78)
int32_t GetMotionFrameWithOutsideLimit(gptr<S3566> p1, gptr<S3567> p2, int32_t n1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2) * fin(x1);
    const float x4 = (float)n1;
    p1->f32_0000 = fin(p1->f32_0000) + x3;
    p2->f32_0000 = fin(p2->f32_0000) + x3;
    float x5 = p1->f32_0000;
    const float x6 = fin(x5);
    const int32_t n2 = x4 <= x6 ? 1 : 0;
    if (n2 == 0)
    {
        r_f0 = x5;
        return 0;
    }
    if (n1 == 0)
        p1->i32_0000 = 0;
    else if (n1 >= 0)
    {
        if (x4 >= x6)
        {
            r_f0 = x5;
            return 1;
        }
        float x7{};
        for (;;)
        {
            x7 = fin(x5) - x4;
            if (x4 >= x7)
                break;
            x5 = x7;
        }
        p1->f32_0000 = x7;
        x5 = x7;
    }
    else
        p1->i32_0000 = 0;
    r_f0 = x5;
    return 1;
}

// GetMotionBasePos (0x10b6d18)
int32_t GetMotionBasePos(gptr<S1408> p1, gptr<S1409> p2, gptr<S1409> p3, gptr<S1409> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    iosUnitCurrentMatrix();
    iosTransCurrentMatrix(p2);
    const gptr<S9601> p5 = p3->p_0008;
    const int32_t n1 = p5->i32_0034;
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b6d70u);
    const int32_t n2 = p5->i32_0030;
    iosTransCurrentMatrix((uint32_t)p5 + 16);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vumul(fin(p4->f32_0004), x3);
    const float x6 = vumul(fin(p4->f32_0008), x1);
    const float x7 = vumul(fin(p4->f32_0000), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    uint64_t w1{};
    if (n2 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n2, p1, p3, p4, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n3 = slot::iosPopCurrentMatrix(xd, nd, 0x10b6e38u);
    if (n1 == -1)
    {
        vu.hset(2, w1);
        return n3;
    }
    n3 = manager_sub_010B8958(n1, p1, p3, p4, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n3;
}

// GetMotionNodeParentBaseQuaternion (0x10b6fd0)
void GetMotionNodeParentBaseQuaternion(gptr<S3585> p1, gptr<S1409> p2, uint32_t n1, int32_t n2)
{
    const uint32_t n3 = p2->p_0008;
    int32_t n4 = at<int32_t>((n2 << 6) + n3 + 56);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    if (n4 == -1)
        return;
    uint32_t n5 = n4 << 4;
    for (;;)
    {
        const uint32_t p3 = n5 + n1;
        const float x1 = fin(p1->f32_0000);
        const float x2 = fin(p1->f32_0004);
        const float x3 = fin(p1->f32_0008);
        const float x4 = fin(p1->f32_000c);
        const float x5 = fin(at<float>(p3));
        const float x6 = fin(at<float>(p3 + 4));
        const float x7 = fin(at<float>(p3 + 8));
        const float x8 = fin(at<float>(p3 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
        p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
        p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
        p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
        const int32_t n6 = at<int32_t>((n4 << 6) + n3 + 56);
        if (n6 == -1)
            return;
        n5 = n6 << 4;
        n4 = n6;
    }
}

// GetMotionNodeExistNodeAnimationData (0x10b7050)
int32_t GetMotionNodeExistNodeAnimationData(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 <= 0 || (n2 & 0x10000u) == 0)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10b707cu);
    const uint32_t n5 = GetCharacterClassMotionPhysicalNodeID(n4, n2 & 0xfffeffffu, fr);
    return ~n5 >> 31;
}

// getAnimObjResource (0x10b70b8)
int32_t getAnimObjResource(gptr<S3466> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->p_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t p4{};
    if (at<int32_t>(p3 + 12) != 0)
    {
        p4 = at<int32_t>(p3 + 12);
        return at<int32_t>(p4 + 32);
    }
    uint32_t nd{};
    float xd{};
    slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p3), n1, 0, 0, 0, 0, 0, fr, xd, nd, 0x10b7140u);
    p4 = at<int32_t>(p3 + 12);
    return at<int32_t>(p4 + 32);
}

// GetMotionNS_RootInfo (0x10b7240)
void GetMotionNS_RootInfo(gptr<S3508> p1, gptr<S3515> p2, gptr<S3509> p3, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x4 = fin(x3);
    const int32_t n2 = p3->i16_0004;
    const int32_t n3 = at<int32_t>(p3->i32_0010 + n1 * 12 + 8);
    manager_sub_010B53F8(p1, n3, x1, fr);
    manager_sub_010B5738(p2, p1, n3, n2, x1, x2, fr);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x4);
    p2->f32_0004 = vumul(fin(x5), x4);
    p2->f32_0008 = vumul(fin(x6), x4);
    p2->f32_000c = x7;
    p2->i32_000c = 0;
}

// GetMotionNS_RootShiftInfo (0x10b72f8)
void GetMotionNS_RootShiftInfo(gptr<S3508> p1, gptr<S3515> p2, gptr<S3509> p3, gptr<S3510> p4, int32_t n1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const float x6 = fin(x5);
    const uint32_t n2 = n1 * 12;
    const int32_t n3 = p3->i16_0004;
    const int32_t n4 = at<int32_t>(p3->i32_0010 + n2 + 8);
    const int32_t n5 = at<int32_t>(p4->i32_0010 + n2 + 8);
    const int32_t n6 = p4->i16_0004;
    manager_sub_010B53F8(p1, n4, x1, fr);
    manager_sub_010B5738(p2, p1, n4, n3, x1, x2, fr);
    manager_sub_010B53F8(fr, n5, x3, fr);
    manager_sub_010B5738(fr + 16, fr, n5, n6, x3, x4, fr);
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = at<float>(fr + 20);
    const float x11 = at<float>(fr + 24);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 16)));
    p2->f32_0004 = vuadd(fin(x7), fin(x10));
    p2->f32_0008 = vuadd(fin(x8), fin(x11));
    p2->f32_000c = x9;
    const float x12 = p2->f32_0004;
    const float x13 = p2->f32_0008;
    const float x14 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x6);
    p2->f32_0004 = vumul(fin(x12), x6);
    p2->f32_0008 = vumul(fin(x13), x6);
    p2->f32_000c = x14;
    p2->i32_000c = 0;
}

// GetMotionNS_RootDirInfo (0x10b7428)
void GetMotionNS_RootDirInfo(int32_t n1, gptr<S3588> p1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const int32_t n3 = p1->i16_0004;
    const uint32_t n4 = p1->i32_0010;
    const int32_t n5 = n3 == 1 ? int32_t(toint(x1)) : int32_t((n3 - 1) * toint(fdiv(x2, (float)(n3 - 1))));
    const float x3 = x2 - (float)n5;
    const int32_t n6 = toint(x3);
    manager_sub_010B5238(n1, at<int32_t>(n4 + n2 * 12 + 8), n6, n6 + 1, x3 - (float)n6, fr + 16);
}

// getPosPQSAnimIntFrame (0x10b74d8)
void getPosPQSAnimIntFrame(gptr<S3593> p1, gptr<S3594> p2, int32_t n1)
{
    const gptr<S9606> p3 = p2->p_0004;
    const int32_t n2 = p2->u8_0002;
    if (p3 == 0)
        return;
    p1->f32_000c = 1.0f;
    if (n2 == 0)
    {
        p1->f32_0000 = p3->f32_0000;
        p1->f32_0004 = p3->f32_0004;
        p1->f32_0008 = p3->f32_0008;
        return;
    }
    if (n2 == 2)
    {
        const uint32_t p4 = p3->i32_0018 + n1 * 6;
        p1->f32_0000 = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
        p1->f32_0004 = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
        p1->f32_0008 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
        return;
    }
    const uint32_t p5 = (uint32_t)p3 + n1 * 12;
    p1->f32_0000 = at<float>(p5);
    p1->f32_0004 = at<float>(p5 + 4);
    p1->f32_0008 = at<float>(p5 + 8);
}

// getQuatPQSAnimIntFrame (0x10b75e0)
int32_t getQuatPQSAnimIntFrame(int32_t n1, gptr<S3595> p1, int32_t n2, uint32_t sp)
{
    const int32_t n3 = p1->i32_0008;
    const int32_t n4 = p1->u8_0001;
    if (n3 == 0)
        return n3;
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_010AC6C8(n1, n4, n3, n2, sp, xd, nd, 0x0u);
}

// GetMotionMatrixOfTargetFromRoot (0x10b77b0)
int32_t GetMotionMatrixOfTargetFromRoot(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S1409> p2, gptr<S1457> p3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 256;
    int32_t n5{};
    if (n4 > 0)
    {
        n5 = n4 & 0x10000u;
        if (n5 != 0)
        {
            vu.hset(3, w1);
            return n5;
        }
    }
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 64) = 0.0f;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 72) = 0.0f;
    at<float>(fr + 76) = 1.0f;
    iosUnitMatrix(fr);
    const uint32_t n6 = p1->p_0008;
    if (n4 != -1)
    {
        int32_t n7 = n4;
        uint32_t n8 = n4 << 6;
        for (;;)
        {
            const uint32_t p4 = n6 + n8;
            const uint32_t p5 = n3 + (n7 << 4);
            const float x1 = at<float>(p4 + 20);
            const float x2 = at<float>(p4 + 24);
            const float x3 = at<float>(p4 + 28);
            const float x4 = p3->f32_0004;
            const float x5 = p3->f32_0008;
            const uint32_t p6 = fr + 160;
            at<float>(p6) = vumul(fin(at<float>(p4 + 16)), fin(p3->f32_0000));
            at<float>(p6 + 4) = vumul(fin(x1), fin(x4));
            at<float>(p6 + 8) = vumul(fin(x2), fin(x5));
            at<float>(p6 + 12) = x3;
            at<float>(fr + 172) = 1.0f;
            const float x6 = vuadd(0.0f, 1.0f);
            const float x7 = vuadd(0.0f, 1.0f);
            const float x8 = vuadd(0.0f, 1.0f);
            const float x9 = fin(at<float>(p5 + 12));
            const float x10 = vumul(fin(at<float>(p5 + 4)), x8);
            const float x11 = vumul(fin(at<float>(p5 + 8)), x6);
            const float x12 = vumul(fin(at<float>(p5)), x7);
            const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
            const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
            const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
            const float x16 = vuadd(x10, vumul(x13, x6));
            const float x17 = vuadd(x11, vumul(x14, x7));
            const float x18 = vuadd(x12, vumul(x15, x8));
            const float x19 = vumul(x13, x16);
            const float x20 = vumul(x14, x17);
            const float x21 = vumul(x15, x18);
            const float x22 = vumul(x14, x18);
            const float x23 = vumul(x15, x16);
            const float x24 = vumul(x13, x17);
            const uint32_t p7 = fr + 96;
            at<float>(p7) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
            at<float>(p7 + 4) = vusub(x23, vumul(x17, x9));
            at<float>(p7 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
            at<float>(p7 + 12) = 0.0f;
            at<float>(fr + 96 + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
            at<float>(fr + 96 + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
            at<float>(fr + 96 + 24) = vusub(x24, vumul(x18, x9));
            at<float>(fr + 96 + 28) = 0.0f;
            at<float>(fr + 96 + 32) = vusub(x22, vumul(x16, x9));
            at<float>(fr + 96 + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
            at<float>(fr + 96 + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
            at<float>(fr + 96 + 44) = 0.0f;
            const uint32_t p8 = fr + 160;
            const float x25 = at<float>(p8 + 4);
            const float x26 = at<float>(p8 + 8);
            at<float>(fr + 96 + 48) = at<float>(p8);
            at<float>(fr + 96 + 52) = x25;
            at<float>(fr + 96 + 56) = x26;
            at<float>(fr + 96 + 60) = 1.0f;
            const uint32_t p9 = fr + 96;
            const float x27 = fin(at<float>(p9));
            const float x28 = fin(at<float>(p9 + 4));
            const float x29 = fin(at<float>(p9 + 8));
            const float x30 = fin(at<float>(p9 + 12));
            const float x31 = fin(at<float>(fr + 96 + 16));
            const float x32 = fin(at<float>(fr + 96 + 20));
            const float x33 = fin(at<float>(fr + 96 + 24));
            const float x34 = fin(at<float>(fr + 96 + 28));
            const float x35 = fin(at<float>(fr + 96 + 32));
            const float x36 = fin(at<float>(fr + 96 + 36));
            const float x37 = fin(at<float>(fr + 96 + 40));
            const float x38 = fin(at<float>(fr + 96 + 44));
            const float x39 = fin(at<float>(fr + 96 + 48));
            const float x40 = fin(at<float>(fr + 96 + 52));
            const float x41 = fin(at<float>(fr + 96 + 56));
            const float x42 = fin(at<float>(fr + 96 + 60));
            const uint32_t p10 = fr;
            const float x43 = fin(at<float>(p10));
            const float x44 = fin(at<float>(p10 + 4));
            const float x45 = fin(at<float>(p10 + 8));
            const float x46 = fin(at<float>(p10 + 12));
            const float x47 = fin(at<float>(fr + 16));
            const float x48 = fin(at<float>(fr + 20));
            const float x49 = fin(at<float>(fr + 24));
            const float x50 = fin(at<float>(fr + 28));
            const float x51 = fin(at<float>(fr + 32));
            const float x52 = fin(at<float>(fr + 36));
            const float x53 = fin(at<float>(fr + 40));
            const float x54 = fin(at<float>(fr + 44));
            const float x55 = fin(at<float>(fr + 48));
            const float x56 = fin(at<float>(fr + 52));
            const float x57 = fin(at<float>(fr + 56));
            const float x58 = fin(at<float>(fr + 60));
            const uint32_t p11 = fr;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(x27, x43), vumul(x31, x44)), vumul(x35, x45)), vumul(x39, x46));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x32, x44)), vumul(x36, x45)), vumul(x40, x46));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x33, x44)), vumul(x37, x45)), vumul(x41, x46));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(x42, x46));
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x27, x47), vumul(x31, x48)), vumul(x35, x49)), vumul(x39, x50));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x28, x47), vumul(x32, x48)), vumul(x36, x49)), vumul(x40, x50));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x29, x47), vumul(x33, x48)), vumul(x37, x49)), vumul(x41, x50));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x30, x47), vumul(x34, x48)), vumul(x38, x49)), vumul(x42, x50));
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x27, x51), vumul(x31, x52)), vumul(x35, x53)), vumul(x39, x54));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x28, x51), vumul(x32, x52)), vumul(x36, x53)), vumul(x40, x54));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x29, x51), vumul(x33, x52)), vumul(x37, x53)), vumul(x41, x54));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x30, x51), vumul(x34, x52)), vumul(x38, x53)), vumul(x42, x54));
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x27, x55), vumul(x31, x56)), vumul(x35, x57)), vumul(x39, x58));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x28, x55), vumul(x32, x56)), vumul(x36, x57)), vumul(x40, x58));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x29, x55), vumul(x33, x56)), vumul(x37, x57)), vumul(x41, x58));
            at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x30, x55), vumul(x34, x56)), vumul(x38, x57)), vumul(x42, x58));
            const float x59 = fin(at<float>(p5));
            const float x60 = fin(at<float>(p5 + 4));
            const float x61 = fin(at<float>(p5 + 8));
            const float x62 = fin(at<float>(p5 + 12));
            const uint32_t p12 = fr + 64;
            const float x63 = fin(at<float>(p12));
            const float x64 = fin(at<float>(p12 + 4));
            const float x65 = fin(at<float>(p12 + 8));
            const float x66 = fin(at<float>(p12 + 12));
            const uint32_t p13 = fr + 64;
            at<float>(p13) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
            at<float>(p13 + 4) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
            at<float>(p13 + 8) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
            at<float>(p13 + 12) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
            const int32_t n9 = at<int32_t>(p4 + 56);
            if (n9 == -1)
                break;
            n7 = n9;
            n8 = n9 << 6;
        }
    }
    q128 q1 = p2->q_0000;
    g::q_0118c4c0 = q1;
    const float x67 = fin(g::f32_0118c490);
    const float x68 = fin(g::f32_0118c494);
    const float x69 = fin(g::f32_0118c498);
    const float x70 = fin(g::f32_0118c49c);
    const float x71 = fin(g::f32_0118c4a0);
    const float x72 = fin(g::f32_0118c4a4);
    const float x73 = fin(g::f32_0118c4a8);
    const float x74 = fin(g::f32_0118c4ac);
    const float x75 = fin(g::f32_0118c4b0);
    const float x76 = fin(g::f32_0118c4b4);
    const float x77 = fin(g::f32_0118c4b8);
    const float x78 = fin(g::f32_0118c4bc);
    const float x79 = fin(g::f32_0118c4c0);
    const float x80 = fin(g::f32_0118c4c4);
    const float x81 = fin(g::f32_0118c4c8);
    const float x82 = fin(g::f32_0118c4cc);
    const uint32_t p14 = fr;
    const float x83 = fin(at<float>(p14));
    const float x84 = fin(at<float>(p14 + 4));
    const float x85 = fin(at<float>(p14 + 8));
    const float x86 = fin(at<float>(p14 + 12));
    const float x87 = fin(at<float>(fr + 16));
    const float x88 = fin(at<float>(fr + 20));
    const float x89 = fin(at<float>(fr + 24));
    const float x90 = fin(at<float>(fr + 28));
    const float x91 = fin(at<float>(fr + 32));
    const float x92 = fin(at<float>(fr + 36));
    const float x93 = fin(at<float>(fr + 40));
    const float x94 = fin(at<float>(fr + 44));
    const float x95 = fin(at<float>(fr + 48));
    const float x96 = fin(at<float>(fr + 52));
    const float x97 = fin(at<float>(fr + 56));
    const float x98 = fin(at<float>(fr + 60));
    const uint32_t p15 = fr;
    at<float>(p15) = vuadd(vuadd(vuadd(vumul(x67, x83), vumul(x71, x84)), vumul(x75, x85)), vumul(x79, x86));
    at<float>(p15 + 4) = vuadd(vuadd(vuadd(vumul(x68, x83), vumul(x72, x84)), vumul(x76, x85)), vumul(x80, x86));
    at<float>(p15 + 8) = vuadd(vuadd(vuadd(vumul(x69, x83), vumul(x73, x84)), vumul(x77, x85)), vumul(x81, x86));
    at<float>(p15 + 12) = vuadd(vuadd(vuadd(vumul(x70, x83), vumul(x74, x84)), vumul(x78, x85)), vumul(x82, x86));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x67, x87), vumul(x71, x88)), vumul(x75, x89)), vumul(x79, x90));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x68, x87), vumul(x72, x88)), vumul(x76, x89)), vumul(x80, x90));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x69, x87), vumul(x73, x88)), vumul(x77, x89)), vumul(x81, x90));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x70, x87), vumul(x74, x88)), vumul(x78, x89)), vumul(x82, x90));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x67, x91), vumul(x71, x92)), vumul(x75, x93)), vumul(x79, x94));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x68, x91), vumul(x72, x92)), vumul(x76, x93)), vumul(x80, x94));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x69, x91), vumul(x73, x92)), vumul(x77, x93)), vumul(x81, x94));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x70, x91), vumul(x74, x92)), vumul(x78, x93)), vumul(x82, x94));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x67, x95), vumul(x71, x96)), vumul(x75, x97)), vumul(x79, x98));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x68, x95), vumul(x72, x96)), vumul(x76, x97)), vumul(x80, x98));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x69, x95), vumul(x73, x96)), vumul(x77, x97)), vumul(x81, x98));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x70, x95), vumul(x74, x96)), vumul(x78, x97)), vumul(x82, x98));
    const uint32_t p16 = fr + 64;
    const float x99 = fin(at<float>(p16));
    const float x100 = fin(at<float>(p16 + 4));
    const float x101 = fin(at<float>(p16 + 8));
    const float x102 = fin(at<float>(p16 + 12));
    const float x103 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x99, x99), vumul(x100, x100)), vumul(x101, x101)), vumul(x102, x102)));
    const uint32_t p17 = fr + 64;
    at<float>(p17) = vumul(x99, x103);
    at<float>(p17 + 4) = vumul(x100, x103);
    at<float>(p17 + 8) = vumul(x101, x103);
    at<float>(p17 + 12) = vumul(x102, x103);
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(n1 + (n4 << 6), fr, xd, nd, 0x10b7a60u);
    q128 q2 = at<q128>(fr + 64);
    const uint32_t p18 = (n4 << 4) + n2;
    at<q128>(p18) = q2;
    w1 = q2.hi;
    n5 = p18;
    vu.hset(3, w1);
    return n5;
}

// GetMotionMatrixOfTargetFromParent (0x10b7aa0)
float GetMotionMatrixOfTargetFromParent(uint32_t n1, uint32_t n2, gptr<S1409> p1, int32_t n3, gptr<S1409> p2, gptr<S3600> p3, int32_t n4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    const uint32_t n5 = n4 << 6;
    const int32_t n6 = n4 << 4;
    const uint32_t p4 = (uint32_t)p1->p_0008 + n5;
    const int32_t n7 = n3 + n6;
    const uint32_t p5 = n1 + n5;
    const int32_t n8 = n2 + n6;
    if (n4 <= 0 || (n4 & 0x10000u) == 0)
    {
        const uint32_t p6 = p4 + 16;
        const float x2 = at<float>(p6 + 4);
        const float x3 = at<float>(p6 + 8);
        const float x4 = at<float>(p6 + 12);
        const float x5 = p3->f32_0004;
        const float x6 = p3->f32_0008;
        at<float>(fr + 64) = vumul(fin(at<float>(p6)), fin(p3->f32_0000));
        at<float>(fr + 68) = vumul(fin(x2), fin(x5));
        at<float>(fr + 72) = vumul(fin(x3), fin(x6));
        at<float>(fr + 76) = x4;
        at<float>(fr + 76) = 1.0f;
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const uint32_t p7 = n7;
        const float x10 = fin(at<float>(p7 + 12));
        const float x11 = vumul(fin(at<float>(p7 + 4)), x9);
        const float x12 = vumul(fin(at<float>(p7 + 8)), x7);
        const float x13 = vumul(fin(at<float>(p7)), x8);
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x15, x19);
        const float x24 = vumul(x16, x17);
        const float x25 = vumul(x14, x18);
        const uint32_t p8 = fr;
        at<float>(p8) = vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7)));
        at<float>(p8 + 4) = vusub(x24, vumul(x18, x10));
        at<float>(p8 + 8) = vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f));
        at<float>(p8 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8)));
        at<float>(fr + 24) = vusub(x25, vumul(x19, x10));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x23, vumul(x17, x10));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9)));
        at<float>(fr + 44) = 0.0f;
        const float x26 = at<float>(fr + 68);
        const float x27 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x26;
        at<float>(fr + 56) = x27;
        at<float>(fr + 60) = 1.0f;
        const int32_t n9 = at<int32_t>(p4 + 56);
        const uint32_t p9 = (n9 << 6) + n1;
        if (n9 >= 0)
        {
            const float x28 = fin(at<float>(p9));
            const float x29 = fin(at<float>(p9 + 4));
            const float x30 = fin(at<float>(p9 + 8));
            const float x31 = fin(at<float>(p9 + 12));
            const float x32 = fin(at<float>(p9 + 16));
            const float x33 = fin(at<float>(p9 + 20));
            const float x34 = fin(at<float>(p9 + 24));
            const float x35 = fin(at<float>(p9 + 28));
            const float x36 = fin(at<float>(p9 + 32));
            const float x37 = fin(at<float>(p9 + 36));
            const float x38 = fin(at<float>(p9 + 40));
            const float x39 = fin(at<float>(p9 + 44));
            const float x40 = fin(at<float>(p9 + 48));
            const float x41 = fin(at<float>(p9 + 52));
            const float x42 = fin(at<float>(p9 + 56));
            const float x43 = fin(at<float>(p9 + 60));
            const uint32_t p10 = fr;
            const float x44 = fin(at<float>(p10));
            const float x45 = fin(at<float>(p10 + 4));
            const float x46 = fin(at<float>(p10 + 8));
            const float x47 = fin(at<float>(p10 + 12));
            const float x48 = fin(at<float>(fr + 16));
            const float x49 = fin(at<float>(fr + 20));
            const float x50 = fin(at<float>(fr + 24));
            const float x51 = fin(at<float>(fr + 28));
            const float x52 = fin(at<float>(fr + 32));
            const float x53 = fin(at<float>(fr + 36));
            const float x54 = fin(at<float>(fr + 40));
            const float x55 = fin(at<float>(fr + 44));
            const float x56 = fin(at<float>(fr + 48));
            const float x57 = fin(at<float>(fr + 52));
            const float x58 = fin(at<float>(fr + 56));
            const float x59 = fin(at<float>(fr + 60));
            const uint32_t p11 = p5;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(x28, x44), vumul(x32, x45)), vumul(x36, x46)), vumul(x40, x47));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(x29, x44), vumul(x33, x45)), vumul(x37, x46)), vumul(x41, x47));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(x30, x44), vumul(x34, x45)), vumul(x38, x46)), vumul(x42, x47));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(x31, x44), vumul(x35, x45)), vumul(x39, x46)), vumul(x43, x47));
            at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x28, x48), vumul(x32, x49)), vumul(x36, x50)), vumul(x40, x51));
            at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x29, x48), vumul(x33, x49)), vumul(x37, x50)), vumul(x41, x51));
            at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x30, x48), vumul(x34, x49)), vumul(x38, x50)), vumul(x42, x51));
            at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x31, x48), vumul(x35, x49)), vumul(x39, x50)), vumul(x43, x51));
            at<float>(p5 + 32) = vuadd(vuadd(vuadd(vumul(x28, x52), vumul(x32, x53)), vumul(x36, x54)), vumul(x40, x55));
            at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x29, x52), vumul(x33, x53)), vumul(x37, x54)), vumul(x41, x55));
            at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x30, x52), vumul(x34, x53)), vumul(x38, x54)), vumul(x42, x55));
            at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x31, x52), vumul(x35, x53)), vumul(x39, x54)), vumul(x43, x55));
            at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x28, x56), vumul(x32, x57)), vumul(x36, x58)), vumul(x40, x59));
            at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x29, x56), vumul(x33, x57)), vumul(x37, x58)), vumul(x41, x59));
            at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x30, x56), vumul(x34, x57)), vumul(x38, x58)), vumul(x42, x59));
            at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x31, x56), vumul(x35, x57)), vumul(x39, x58)), vumul(x43, x59));
            const uint32_t p12 = (n9 << 4) + n2;
            const float x60 = fin(at<float>(p12));
            const float x61 = fin(at<float>(p12 + 4));
            const float x62 = fin(at<float>(p12 + 8));
            const float x63 = fin(at<float>(p12 + 12));
            const uint32_t p13 = n7;
            const float x64 = fin(at<float>(p13));
            const float x65 = fin(at<float>(p13 + 4));
            const float x66 = fin(at<float>(p13 + 8));
            const float x67 = fin(at<float>(p13 + 12));
            const uint32_t p14 = n8;
            at<float>(p14) = vuadd(vuadd(vumul(x64, x63), vumul(x60, x67)), vusub(vumul(x65, x62), vumul(x61, x66)));
            at<float>(p14 + 4) = vuadd(vuadd(vumul(x65, x63), vumul(x61, x67)), vusub(vumul(x66, x60), vumul(x62, x64)));
            at<float>(p14 + 8) = vuadd(vuadd(vumul(x66, x63), vumul(x62, x67)), vusub(vumul(x64, x61), vumul(x60, x65)));
            at<float>(p14 + 12) = vusub(vumul(x63, x67), vuadd(vuadd(vumul(x60, x64), vumul(x61, x65)), vumul(x62, x66)));
        }
        else
        {
            g::q_0118c4c0 = p2->q_0000;
            const float x68 = fin(g::f32_0118c490);
            const float x69 = fin(g::f32_0118c494);
            const float x70 = fin(g::f32_0118c498);
            const float x71 = fin(g::f32_0118c49c);
            const float x72 = fin(g::f32_0118c4a0);
            const float x73 = fin(g::f32_0118c4a4);
            const float x74 = fin(g::f32_0118c4a8);
            const float x75 = fin(g::f32_0118c4ac);
            const float x76 = fin(g::f32_0118c4b0);
            const float x77 = fin(g::f32_0118c4b4);
            const float x78 = fin(g::f32_0118c4b8);
            const float x79 = fin(g::f32_0118c4bc);
            const float x80 = fin(g::f32_0118c4c0);
            const float x81 = fin(g::f32_0118c4c4);
            const float x82 = fin(g::f32_0118c4c8);
            const float x83 = fin(g::f32_0118c4cc);
            const uint32_t p15 = fr;
            const float x84 = fin(at<float>(p15));
            const float x85 = fin(at<float>(p15 + 4));
            const float x86 = fin(at<float>(p15 + 8));
            const float x87 = fin(at<float>(p15 + 12));
            const float x88 = fin(at<float>(fr + 16));
            const float x89 = fin(at<float>(fr + 20));
            const float x90 = fin(at<float>(fr + 24));
            const float x91 = fin(at<float>(fr + 28));
            const float x92 = fin(at<float>(fr + 32));
            const float x93 = fin(at<float>(fr + 36));
            const float x94 = fin(at<float>(fr + 40));
            const float x95 = fin(at<float>(fr + 44));
            const float x96 = fin(at<float>(fr + 48));
            const float x97 = fin(at<float>(fr + 52));
            const float x98 = fin(at<float>(fr + 56));
            const float x99 = fin(at<float>(fr + 60));
            const uint32_t p16 = p5;
            at<float>(p16) = vuadd(vuadd(vuadd(vumul(x68, x84), vumul(x72, x85)), vumul(x76, x86)), vumul(x80, x87));
            at<float>(p16 + 4) = vuadd(vuadd(vuadd(vumul(x69, x84), vumul(x73, x85)), vumul(x77, x86)), vumul(x81, x87));
            at<float>(p16 + 8) = vuadd(vuadd(vuadd(vumul(x70, x84), vumul(x74, x85)), vumul(x78, x86)), vumul(x82, x87));
            at<float>(p16 + 12) = vuadd(vuadd(vuadd(vumul(x71, x84), vumul(x75, x85)), vumul(x79, x86)), vumul(x83, x87));
            at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x68, x88), vumul(x72, x89)), vumul(x76, x90)), vumul(x80, x91));
            at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x69, x88), vumul(x73, x89)), vumul(x77, x90)), vumul(x81, x91));
            at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x70, x88), vumul(x74, x89)), vumul(x78, x90)), vumul(x82, x91));
            at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x71, x88), vumul(x75, x89)), vumul(x79, x90)), vumul(x83, x91));
            at<float>(p5 + 32) = vuadd(vuadd(vuadd(vumul(x68, x92), vumul(x72, x93)), vumul(x76, x94)), vumul(x80, x95));
            at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x69, x92), vumul(x73, x93)), vumul(x77, x94)), vumul(x81, x95));
            at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x70, x92), vumul(x74, x93)), vumul(x78, x94)), vumul(x82, x95));
            at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x71, x92), vumul(x75, x93)), vumul(x79, x94)), vumul(x83, x95));
            at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x68, x96), vumul(x72, x97)), vumul(x76, x98)), vumul(x80, x99));
            at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x69, x96), vumul(x73, x97)), vumul(x77, x98)), vumul(x81, x99));
            at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x70, x96), vumul(x74, x97)), vumul(x78, x98)), vumul(x82, x99));
            at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x71, x96), vumul(x75, x97)), vumul(x79, x98)), vumul(x83, x99));
            q128 q1 = at<q128>(n7);
            at<q128>(n8) = q1;
            w1 = q1.hi;
        }
        const uint32_t p17 = n8;
        const float x100 = fin(at<float>(p17));
        const float x101 = fin(at<float>(p17 + 4));
        const float x102 = fin(at<float>(p17 + 8));
        const float x103 = fin(at<float>(p17 + 12));
        const float x104 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x100, x100), vumul(x101, x101)), vumul(x102, x102)), vumul(x103, x103)));
        const uint32_t p18 = n8;
        at<float>(p18) = vumul(x100, x104);
        at<float>(p18 + 4) = vumul(x101, x104);
        at<float>(p18 + 8) = vumul(x102, x104);
        at<float>(p18 + 12) = vumul(x103, x104);
        x1 = 1.0f;
        vu.hset(2, w1);
        return x1;
    }
    vu.hset(2, w1);
    return x1;
}

// GetMotionMatrixOfChildsFromTarget (0x10b7cf0)
int32_t GetMotionMatrixOfChildsFromTarget(uint32_t n1, uint32_t n2, gptr<S3602> p1, uint32_t n3, gptr<S3603> p2, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t n5 = p1->i32_0008;
    const uint32_t n6 = n4 << 6;
    const int32_t n7 = n2 + (n4 << 4);
    const uint32_t p3 = n1 + n6;
    if (n4 > 0)
    {
        const int32_t n8 = n4 & 0x10000u;
        if (n8 != 0)
            return n8;
    }
    int32_t n9 = at<int32_t>(n5 + n6 + 48);
    if (n9 == -1)
        return -1;
    uint32_t n10 = n9 << 6;
    for (;;)
    {
        const uint32_t p4 = n5 + n10;
        const uint32_t p5 = n3 + (n9 << 4);
        const float x1 = at<float>(p4 + 20);
        const float x2 = at<float>(p4 + 24);
        const float x3 = at<float>(p4 + 28);
        const float x4 = p2->f32_0004;
        const float x5 = p2->f32_0008;
        const uint32_t p6 = fr + 64;
        at<float>(p6) = vumul(fin(at<float>(p4 + 16)), fin(p2->f32_0000));
        at<float>(p6 + 4) = vumul(fin(x1), fin(x4));
        at<float>(p6 + 8) = vumul(fin(x2), fin(x5));
        at<float>(p6 + 12) = x3;
        at<float>(fr + 76) = 1.0f;
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = fin(at<float>(p5 + 12));
        const float x10 = vumul(fin(at<float>(p5 + 4)), x8);
        const float x11 = vumul(fin(at<float>(p5 + 8)), x6);
        const float x12 = vumul(fin(at<float>(p5)), x7);
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x14, x18);
        const float x23 = vumul(x15, x16);
        const float x24 = vumul(x13, x17);
        const uint32_t p7 = fr;
        at<float>(p7) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
        at<float>(p7 + 4) = vusub(x23, vumul(x17, x9));
        at<float>(p7 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
        at<float>(p7 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
        at<float>(fr + 24) = vusub(x24, vumul(x18, x9));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
        at<float>(fr + 44) = 0.0f;
        const uint32_t p8 = fr + 64;
        const float x25 = at<float>(p8 + 4);
        const float x26 = at<float>(p8 + 8);
        at<float>(fr + 48) = at<float>(p8);
        at<float>(fr + 52) = x25;
        at<float>(fr + 56) = x26;
        at<float>(fr + 60) = 1.0f;
        const uint32_t p9 = (n9 << 6) + n1;
        const uint32_t p10 = p3;
        const float x27 = fin(at<float>(p10));
        const float x28 = fin(at<float>(p10 + 4));
        const float x29 = fin(at<float>(p10 + 8));
        const float x30 = fin(at<float>(p10 + 12));
        const float x31 = fin(at<float>(p3 + 16));
        const float x32 = fin(at<float>(p3 + 20));
        const float x33 = fin(at<float>(p3 + 24));
        const float x34 = fin(at<float>(p3 + 28));
        const float x35 = fin(at<float>(p3 + 32));
        const float x36 = fin(at<float>(p3 + 36));
        const float x37 = fin(at<float>(p3 + 40));
        const float x38 = fin(at<float>(p3 + 44));
        const float x39 = fin(at<float>(p3 + 48));
        const float x40 = fin(at<float>(p3 + 52));
        const float x41 = fin(at<float>(p3 + 56));
        const float x42 = fin(at<float>(p3 + 60));
        const uint32_t p11 = fr;
        const float x43 = fin(at<float>(p11));
        const float x44 = fin(at<float>(p11 + 4));
        const float x45 = fin(at<float>(p11 + 8));
        const float x46 = fin(at<float>(p11 + 12));
        const float x47 = fin(at<float>(fr + 16));
        const float x48 = fin(at<float>(fr + 20));
        const float x49 = fin(at<float>(fr + 24));
        const float x50 = fin(at<float>(fr + 28));
        const float x51 = fin(at<float>(fr + 32));
        const float x52 = fin(at<float>(fr + 36));
        const float x53 = fin(at<float>(fr + 40));
        const float x54 = fin(at<float>(fr + 44));
        const float x55 = fin(at<float>(fr + 48));
        const float x56 = fin(at<float>(fr + 52));
        const float x57 = fin(at<float>(fr + 56));
        const float x58 = fin(at<float>(fr + 60));
        at<float>(p9) = vuadd(vuadd(vuadd(vumul(x27, x43), vumul(x31, x44)), vumul(x35, x45)), vumul(x39, x46));
        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x32, x44)), vumul(x36, x45)), vumul(x40, x46));
        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x33, x44)), vumul(x37, x45)), vumul(x41, x46));
        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(x42, x46));
        at<float>(p9 + 16) = vuadd(vuadd(vuadd(vumul(x27, x47), vumul(x31, x48)), vumul(x35, x49)), vumul(x39, x50));
        at<float>(p9 + 20) = vuadd(vuadd(vuadd(vumul(x28, x47), vumul(x32, x48)), vumul(x36, x49)), vumul(x40, x50));
        at<float>(p9 + 24) = vuadd(vuadd(vuadd(vumul(x29, x47), vumul(x33, x48)), vumul(x37, x49)), vumul(x41, x50));
        at<float>(p9 + 28) = vuadd(vuadd(vuadd(vumul(x30, x47), vumul(x34, x48)), vumul(x38, x49)), vumul(x42, x50));
        at<float>(p9 + 32) = vuadd(vuadd(vuadd(vumul(x27, x51), vumul(x31, x52)), vumul(x35, x53)), vumul(x39, x54));
        at<float>(p9 + 36) = vuadd(vuadd(vuadd(vumul(x28, x51), vumul(x32, x52)), vumul(x36, x53)), vumul(x40, x54));
        at<float>(p9 + 40) = vuadd(vuadd(vuadd(vumul(x29, x51), vumul(x33, x52)), vumul(x37, x53)), vumul(x41, x54));
        at<float>(p9 + 44) = vuadd(vuadd(vuadd(vumul(x30, x51), vumul(x34, x52)), vumul(x38, x53)), vumul(x42, x54));
        at<float>(p9 + 48) = vuadd(vuadd(vuadd(vumul(x27, x55), vumul(x31, x56)), vumul(x35, x57)), vumul(x39, x58));
        at<float>(p9 + 52) = vuadd(vuadd(vuadd(vumul(x28, x55), vumul(x32, x56)), vumul(x36, x57)), vumul(x40, x58));
        at<float>(p9 + 56) = vuadd(vuadd(vuadd(vumul(x29, x55), vumul(x33, x56)), vumul(x37, x57)), vumul(x41, x58));
        at<float>(p9 + 60) = vuadd(vuadd(vuadd(vumul(x30, x55), vumul(x34, x56)), vumul(x38, x57)), vumul(x42, x58));
        const uint32_t p12 = (n9 << 4) + n2;
        const uint32_t p13 = n7;
        const float x59 = fin(at<float>(p13));
        const float x60 = fin(at<float>(p13 + 4));
        const float x61 = fin(at<float>(p13 + 8));
        const float x62 = fin(at<float>(p13 + 12));
        const float x63 = fin(at<float>(p5));
        const float x64 = fin(at<float>(p5 + 4));
        const float x65 = fin(at<float>(p5 + 8));
        const float x66 = fin(at<float>(p5 + 12));
        at<float>(p12) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
        at<float>(p12 + 4) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
        at<float>(p12 + 8) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
        at<float>(p12 + 12) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
        const int32_t n11 = at<int32_t>(p4 + 52);
        if (n11 == -1)
            return p9;
        n9 = n11;
        n10 = n11 << 6;
    }
}

// GetMotionRootDirInfoIntFrame (0x10b8348)
int32_t GetMotionRootDirInfoIntFrame(int32_t n1, gptr<S3607> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i16_0000 >= 4)
    {
        const int32_t n3 = p1->i32_0024;
        if (n3 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_010AC6C8(n1, p1->i32_0020, n3, n2, fr, xd, nd, 0x10b8374u);
            return 1;
        }
    }
    return 0;
}

// GetMotionGazeDirInfoIntFrame (0x10b8390)
int32_t GetMotionGazeDirInfoIntFrame(int32_t n1, gptr<S3608> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i16_0000 >= 9)
    {
        const int32_t n3 = p1->i32_003c;
        if (n3 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_010AC6C8(n1, p1->i32_0038, n3, n2, fr, xd, nd, 0x10b83bcu);
            return 1;
        }
    }
    return 0;
}

// GetBlendedMotion (0x10b83d8)
int32_t GetBlendedMotion(int32_t n1, int32_t n2, uint32_t n3, uint32_t n4, int32_t n5, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    const float x3 = fin(x2);
    if (n5 > 0)
    {
        uint32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            q128 q1 = at<q128>(n6 + n4);
            const uint32_t p1 = n6 + n3;
            at<q128>(fr) = q1;
            const uint32_t p2 = fr;
            const float x4 = vumul(fin(at<float>(p1 + 4)), fin(at<float>(p2 + 4)));
            const float x5 = vumul(fin(at<float>(p1 + 8)), fin(at<float>(p2 + 8)));
            const float x6 = vumul(fin(at<float>(p1 + 12)), fin(at<float>(p2 + 12)));
            x1 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p1)), fin(at<float>(p2))), x4), x5), x6)) | 0));
            at<float>(fr + 16) = x1;
            if (at<int32_t>(fr + 16) < 0)
            {
                const uint32_t p3 = fr;
                const float x7 = at<float>(p3 + 4);
                const float x8 = at<float>(p3 + 8);
                const float x9 = at<float>(p3 + 12);
                const float x10 = fin(asfloat((uint32_t)-1082130432));
                const uint32_t p4 = fr;
                at<float>(p4) = vumul(fin(at<float>(p3)), x10);
                at<float>(p4 + 4) = vumul(fin(x7), x10);
                at<float>(p4 + 8) = vumul(fin(x8), x10);
                at<float>(p4 + 12) = vumul(fin(x9), x10);
            }
            const uint32_t p5 = p1;
            const float x11 = at<float>(p5 + 4);
            const float x12 = at<float>(p5 + 8);
            const float x13 = at<float>(p5 + 12);
            const uint32_t p6 = fr;
            const float x14 = at<float>(p6 + 4);
            const float x15 = at<float>(p6 + 8);
            const float x16 = at<float>(p6 + 12);
            const float x17 = vusub(1.0f, x3);
            const uint32_t p7 = n6 + n2;
            at<float>(p7) = vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p6)), x17));
            at<float>(p7 + 4) = vuadd(vumul(fin(x11), x3), vumul(fin(x14), x17));
            at<float>(p7 + 8) = vuadd(vumul(fin(x12), x3), vumul(fin(x15), x17));
            at<float>(p7 + 12) = vuadd(vumul(fin(x13), x3), vumul(fin(x16), x17));
            n1 = n7 + 1 << 4;
            if (n7 + 1 >= n5)
            {
                w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(x6)) << 32;
                w2 = q1.hi;
                break;
            }
            n6 = n1;
            n7 += 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n1;
}

// GetBlendedMotionRoot (0x10b8488)
void GetBlendedMotionRoot(gptr<S3609> p1, gptr<S3610> p2, gptr<S3611> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    const float x8 = vusub(1.0f, x2);
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x2), vumul(fin(p3->f32_0000), x8));
    p1->f32_0004 = vuadd(vumul(fin(x3), x2), vumul(fin(x6), x8));
    p1->f32_0008 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x8));
    p1->f32_000c = x5;
}

// manager_sub_010B84B0 (0x10b84b0)
void manager_sub_010B84B0(int32_t n1, int32_t n2, gptr<S3503> p1, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p2 = (n3 << 6) + p1->i32_0008;
    const int32_t n6 = at<int32_t>(p2 + 52);
    const int32_t n7 = at<int32_t>(p2 + 48);
    if (n6 != -1)
        manager_sub_010B84B0(n1, n2, p1, n6, n4, n5, x1, fr);
    if (n7 != -1)
        manager_sub_010B84B0(n1, n2, p1, n7, n4, n5, x1, fr);
    manager_sub_010ADBD0(n1 + (n3 << 4), n2, n3, n4, n5, x1, fr + 80);
}

// manager_sub_010B8798 (0x10b8798)
int32_t manager_sub_010B8798(int32_t n1, int32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S1409> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const uint32_t p3 = (n1 << 4) + n3;
    const uint32_t p4 = (uint32_t)p1->p_0008 + (n1 << 6);
    at<int32_t>(fr + 80) = at<int32_t>(p4 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b87fcu);
    const int32_t n4 = at<int32_t>(p4 + 48);
    slot::MultiCurrentQuaternion(p3, xd, nd, 0x10b8808u);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
    at<float>(p3) = vumul(x1, x5);
    at<float>(p3 + 4) = vumul(x2, x5);
    at<float>(p3 + 8) = vumul(x3, x5);
    at<float>(p3 + 12) = vumul(x4, x5);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = fin(at<float>(p3 + 12));
    const float x10 = vumul(fin(at<float>(p3 + 4)), x8);
    const float x11 = vumul(fin(at<float>(p3 + 8)), x6);
    const float x12 = vumul(fin(at<float>(p3)), x7);
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x10, vumul(x13, x6));
    float x17 = vuadd(x11, vumul(x14, x7));
    float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x14, x18);
    const float x23 = vumul(x15, x16);
    const float x24 = vumul(x13, x17);
    const float x25 = vusub(x24, vumul(x18, x9));
    const float x26 = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
    const float x27 = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
    at<float>(fr) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
    at<float>(fr + 4) = vusub(x23, vumul(x17, x9));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x26;
    at<float>(fr + 20) = x27;
    at<float>(fr + 24) = x25;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    float x28 = at<float>(p4 + 28);
    float x29 = p2->f32_000c;
    float x30 = vumul(fin(at<float>(p4 + 20)), fin(p2->f32_0004));
    float x31 = vumul(fin(at<float>(p4 + 24)), fin(p2->f32_0008));
    at<float>(fr + 64) = vumul(fin(at<float>(p4 + 16)), fin(p2->f32_0000));
    at<float>(fr + 68) = x30;
    at<float>(fr + 72) = x31;
    at<float>(fr + 76) = x28;
    at<float>(fr + 76) = 1.0f;
    iosTransCurrentMatrix(fr + 64);
    vu.set(60, x26);
    vu.set(61, x27);
    vu.set(62, x25);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(n2 + (n1 << 6));
    if (n4 != -1)
    {
        vu.set(21, x30);
        vu.set(22, x31);
        vu.set(23, x28);
        vu.set(27, x29);
        vu.set(41, x17);
        vu.set(42, x18);
        manager_sub_010B8798(n4, n2, p1, n3, p2, fr, xd);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x28 = vu.get(23);
        x29 = vu.get(27);
        x17 = vu.get(41);
        x18 = vu.get(42);
    }
    float x32{};
    slot::iosPopCurrentMatrix(x32, nd, 0x10b8904u);
    int32_t n5 = at<int32_t>(fr + 80);
    if (n5 != -1)
    {
        vu.set(21, x30);
        vu.set(22, x31);
        vu.set(23, x28);
        vu.set(27, x29);
        vu.set(41, x17);
        vu.set(42, x18);
        const int32_t n6 = manager_sub_010B8798(n5, n2, p1, n3, p2, fr, x32);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x28 = vu.get(23);
        x29 = vu.get(27);
        x17 = vu.get(41);
        x18 = vu.get(42);
        n5 = n6;
    }
    vu.set(21, x30);
    vu.set(22, x31);
    vu.set(23, x28);
    vu.set(27, x29);
    vu.set(41, x17);
    vu.set(42, x18);
    r_f0 = x32;
    return n5;
}

// manager_sub_010B8958 (0x10b8958)
int32_t manager_sub_010B8958(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const uint32_t p2 = (uint32_t)p1->p_0008 + (n1 << 6);
    const int32_t n4 = at<int32_t>(p2 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b89a0u);
    const int32_t n5 = at<int32_t>(p2 + 48);
    iosTransCurrentMatrix(p2 + 16);
    const uint32_t p3 = (n1 << 4) + n3;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vumul(fin(at<float>(p3 + 4)), x3);
    const float x6 = vumul(fin(at<float>(p3 + 8)), x1);
    const float x7 = vumul(fin(at<float>(p3)), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    const float x20 = vusub(x19, vumul(x13, x4));
    const float x21 = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    const float x22 = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x21;
    at<float>(fr + 20) = x22;
    at<float>(fr + 24) = x20;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    vu.set(60, x21);
    vu.set(61, x22);
    vu.set(62, x20);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    q128 q1 = at<q128>(fr + 48);
    at<q128>((n1 << 4) + n2) = q1;
    uint64_t w1{};
    if (n5 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n5, n2, p1, n3, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n6 = slot::iosPopCurrentMatrix(xd, nd, 0x10b8a74u);
    if (n4 == -1)
    {
        vu.hset(2, w1);
        return n6;
    }
    n6 = manager_sub_010B8958(n4, n2, p1, n3, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n6;
}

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
    iosTransCurrentMatrix(fr + 128);
    vu.set(60, x28);
    vu.set(61, x29);
    vu.set(62, x27);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr + 64);
    iosGetCurrentMatrix(fr);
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
    x40 = GAMEUTIL_increase_yaw(0, at<float>(fr + 304), x33);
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

// InitCharacterObj (0x10bdbf8)
float InitCharacterObj(gptr<S1105> p1, gptr<S1114> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x9 = vu.get(20);
    float x10 = vu.get(21);
    float x11 = vu.get(22);
    float x12 = vu.get(23);
    float x13 = vu.get(24);
    float x14 = vu.get(25);
    float x15 = vu.get(26);
    float x16 = vu.get(27);
    float x17 = vu.get(32);
    float x18 = vu.get(33);
    float x19 = vu.get(34);
    float x20 = vu.get(35);
    float x21 = vu.get(40);
    float x22 = vu.get(41);
    float x23 = vu.get(42);
    float x24 = vu.get(43);
    float x25 = vu.get(44);
    float x26 = vu.get(45);
    float x27 = vu.get(46);
    float x28 = vu.get(47);
    float x29 = vu.get(48);
    float x30 = vu.get(49);
    float x31 = vu.get(50);
    float x32 = vu.get(52);
    float x33 = vu.get(53);
    float x34 = vu.get(54);
    float x35 = vu.get(56);
    float x36 = vu.get(57);
    float x37 = vu.get(58);
    float x38 = vu.get(59);
    float x39 = vu.get(60);
    float x40 = vu.get(61);
    float x41 = vu.get(62);
    float x42 = vu.get(63);
    float x43 = vu.get(64);
    float x44 = vu.get(65);
    float x45 = vu.get(66);
    float x46 = vu.get(67);
    float x47 = vu.get(68);
    float x48 = vu.get(69);
    float x49 = vu.get(70);
    float x50 = vu.get(71);
    float x51 = vu.get(96);
    float x52 = vu.get(97);
    float x53 = vu.get(98);
    float x54 = vu.get(99);
    float x55 = vu.get(100);
    float x56 = vu.get(101);
    float x57 = vu.get(102);
    float x58 = vu.get(103);
    float x59 = vu.get(104);
    float x60 = vu.get(105);
    float x61 = vu.get(106);
    float x62 = vu.get(107);
    float x63 = vu.get(108);
    float x64 = vu.get(109);
    float x65 = vu.get(110);
    float x66 = vu.get(111);
    float x67 = vu.get(128);
    float x68 = vu.get(129);
    float x69 = vu.get(130);
    float x70 = vu.get(131);
    const uint32_t fr = sp - 192;
    gptr<S9618> p3{}, p8{};
    int32_t n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n9{}, n26{}, n27{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n46{}, n45{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n94{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n106{}, n107{}, n110{}, n112{}, n113{}, n116{}, n117{}, n118{}, n119{}, n121{}, n122{}, n123{}, n124{}, n125{}, n126{}, n127{}, n129{}, n130{}, n131{}, n132{}, n133{}, n135{}, n137{}, n138{}, n140{}, n141{}, n142{}, n143{}, n144{}, n145{}, n147{}, n148{}, n149{}, n150{}, n151{}, n152{}, n153{}, n154{}, n155{}, n158{}, n156{}, n160{}, n159{}, n157{};
    uint32_t p4{}, p7{}, nd{}, p9{}, p10{}, n19{}, p11{}, p12{}, p13{}, p14{}, n28{}, p15{}, p16{}, p17{}, p18{}, n44{}, p19{}, p20{}, p21{}, p22{}, n54{}, n55{}, n56{}, p23{}, p24{}, p25{}, p26{}, p27{}, n63{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p40{}, n79{}, p41{}, n93{}, p42{}, p43{}, p44{}, p45{}, p46{}, n105{}, n108{}, n109{}, p47{}, p48{}, p49{}, n111{}, n114{}, n115{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, n120{}, p56{}, p57{}, n128{}, p58{}, n134{}, p59{}, p60{}, p61{}, n136{}, p62{}, p63{}, n139{}, p64{}, n146{}, p65{}, p66{};
    gptr<S9700> p5{};
    gptr<S4375> p6{};
    float x71{}, xd{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{}, w23{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{}, q21{}, q22{}, q23{}, q24{}, q25{}, q26{};
    gptr<S9619> p28{};
    gptr<S3466> p39{};
    p3 = p2->p_0084;
    at<int32_t>(fr + 68) = p1->p_0000;
    at<int32_t>(fr + 64) = (int32_t)(p3 != 0);
    if (p3 == 0)
        at<int32_t>(fr + 72) = p2->i32_0004;
    else
        at<int32_t>(fr + 72) = at<int32_t>(p3->i32_0020 + 4);
    n5 = p3 == 0 ? int32_t(-1) : int32_t(at<int32_t>(p3->i32_0020 + 32));
    n6 = p1->u8_0008;
    if (n6 == 9)
        p4 = (uint32_t)p1 + 144;
    else
        p4 = n6 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n7 = p2->i32_002c;
    at<int32_t>(fr + 76) = n7;
    if (n7 == 0)
        at<int32_t>(fr + 76) = g::a_001e0fd0;
    p5 = p2->p_0034;
    p6 = p2->p_0118;
    p7 = p5 != 0 ? uint32_t(p5) : uint32_t(g::a_001e0fe0);
    at<int32_t>(p4 + 820) = 0;
    at<int32_t>(p4 + 4416) = p6;
    n8 = at<int32_t>(fr + 68);
    if (p2->p_0084 != 0)
    {
        tick(8);
        n10 = CharacterClassMalloc(n8, p4, at<int32_t>(fr + 72), n5, n1, n2, n3, n4, fr);
        if (n10 != 0)
        {
            p8 = p2->p_0084;
            n11 = at<int32_t>(fr + 72);
            n12 = at<int32_t>(fr + 68);
            at<int32_t>(p4 + 852) = p8;
            at<int32_t>(p4 + 856) = p8->i32_0020;
            n13 = slot::iosMallocAlign(n12, n11 << 1, 2, n11, 0, 0, 0, 0, fr, x71, nd, 0x10bdd10u);
            x24 = vu.get(43);
            x63 = vu.get(108);
            x64 = vu.get(109);
            x65 = vu.get(110);
            x66 = vu.get(111);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            at<int32_t>(p4 + 768) = n13;
            if (n13 != 0)
            {
                n14 = at<int32_t>(p4 + 728);
                at<int32_t>(fr + 88) = (uint32_t)p6 + 308;
                tick(8);
                GetInitialInverseMatrix(n14, at<int32_t>(p4 + 856), fr);
                x9 = vu.get(20);
                x10 = vu.get(21);
                x11 = vu.get(22);
                x12 = vu.get(23);
                x13 = vu.get(24);
                x14 = vu.get(25);
                x15 = vu.get(26);
                x16 = vu.get(27);
                x17 = vu.get(32);
                x18 = vu.get(33);
                x19 = vu.get(34);
                x20 = vu.get(35);
                x21 = vu.get(40);
                x22 = vu.get(41);
                x23 = vu.get(42);
                x25 = vu.get(44);
                x26 = vu.get(45);
                x27 = vu.get(46);
                x28 = vu.get(47);
                x29 = vu.get(48);
                x30 = vu.get(49);
                x31 = vu.get(50);
                x32 = vu.get(52);
                x33 = vu.get(53);
                x34 = vu.get(54);
                x35 = vu.get(56);
                x36 = vu.get(57);
                x37 = vu.get(58);
                x38 = vu.get(59);
                x39 = vu.get(60);
                x40 = vu.get(61);
                x41 = vu.get(62);
                x42 = vu.get(63);
                x43 = vu.get(64);
                x44 = vu.get(65);
                x45 = vu.get(66);
                x46 = vu.get(67);
                x47 = vu.get(68);
                x48 = vu.get(69);
                x49 = vu.get(70);
                x50 = vu.get(71);
                x51 = vu.get(96);
                x52 = vu.get(97);
                x53 = vu.get(98);
                x54 = vu.get(99);
                x55 = vu.get(100);
                x56 = vu.get(101);
                x57 = vu.get(102);
                x58 = vu.get(103);
                x59 = vu.get(104);
                x60 = vu.get(105);
                x61 = vu.get(106);
                x62 = vu.get(107);
                x67 = vu.get(128);
                x68 = vu.get(129);
                x69 = vu.get(130);
                x70 = vu.get(131);
                p9 = at<int32_t>(fr + 88);
                n15 = at<int32_t>(p9) & 0x3ffffu;
                p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n15));
                if (p10 == 0)
                    n16 = 0;
                else
                    n16 = p10 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p10 + 12));
                n17 = at<int32_t>(fr + 68);
                if (n16 == 0)
                    goto L_10bde78;
                n18 = slot::iosMallocAlign(n17, n16 << 4, 4, 0, 0, 0, 0, 0, fr, xd, nd, 0x10bdd88u);
                x9 = vu.get(20);
                x10 = vu.get(21);
                x11 = vu.get(22);
                x12 = vu.get(23);
                x13 = vu.get(24);
                x14 = vu.get(25);
                x15 = vu.get(26);
                x16 = vu.get(27);
                x17 = vu.get(32);
                x18 = vu.get(33);
                x19 = vu.get(34);
                x20 = vu.get(35);
                x21 = vu.get(40);
                x22 = vu.get(41);
                x23 = vu.get(42);
                x24 = vu.get(43);
                x25 = vu.get(44);
                x26 = vu.get(45);
                x27 = vu.get(46);
                x28 = vu.get(47);
                x29 = vu.get(48);
                x30 = vu.get(49);
                x31 = vu.get(50);
                x32 = vu.get(52);
                x33 = vu.get(53);
                x34 = vu.get(54);
                x35 = vu.get(56);
                x36 = vu.get(57);
                x37 = vu.get(58);
                x38 = vu.get(59);
                x39 = vu.get(60);
                x40 = vu.get(61);
                x41 = vu.get(62);
                x42 = vu.get(63);
                x43 = vu.get(64);
                x44 = vu.get(65);
                x45 = vu.get(66);
                x46 = vu.get(67);
                x47 = vu.get(68);
                x48 = vu.get(69);
                x49 = vu.get(70);
                x50 = vu.get(71);
                x51 = vu.get(96);
                x52 = vu.get(97);
                x53 = vu.get(98);
                x54 = vu.get(99);
                x55 = vu.get(100);
                x56 = vu.get(101);
                x57 = vu.get(102);
                x58 = vu.get(103);
                x59 = vu.get(104);
                x60 = vu.get(105);
                x61 = vu.get(106);
                x62 = vu.get(107);
                x63 = vu.get(108);
                x64 = vu.get(109);
                x65 = vu.get(110);
                x66 = vu.get(111);
                x67 = vu.get(128);
                x68 = vu.get(129);
                x69 = vu.get(130);
                x70 = vu.get(131);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                at<int32_t>(p4 + 820) = n18;
                n19 = at<int32_t>(p9);
                n20 = n19 & 0x3ffffu;
                p11 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n20));
                if (p11 == 0)
                    n7 = 0;
                else
                    n7 = p11 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p11 + 12));
                if (n7 == 0)
                {
                    n5 = n19;
                    goto L_10bde78;
                }
                n21 = n19 & 0x3ffffu;
                p12 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n21));
                if (p12 != 0 && p12 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p12 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                else
                    n22 = 0;
                if (n7 == 0)
                {
                    n5 = n19;
                    goto L_10bde78;
                }
                n23 = n7 - 1;
                n24 = n18;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    tick(8);
                    InitGazeAddChannelDef(n24, n22, fr);
                    w3 = vu.hget(2);
                    w4 = vu.hget(3);
                    if (n23 - 1 == -1)
                        break;
                    n22 += 20;
                    n23 -= 1;
                    w1 = w3;
                    w2 = w4;
                    n24 = n18 + 16;
                    n18 += 16;
                }
                n25 = at<int32_t>(p4 + 760);
                goto L_10bde7c;
            }
        }
        return x71;
    }
    at<int32_t>(fr + 88) = (uint32_t)p6 + 308;
    n9 = (uint32_t)p6 + 308;
L_10bde78:;
    n25 = at<int32_t>(p4 + 760);
    w3 = w1;
    w4 = w2;
L_10bde7c:;
    n26 = at<int32_t>(p4 + 756);
    at<int32_t>(p4 + 844) = n25;
    at<int8_t>(p4 + 4400) = 1;
    at<int32_t>(fr + 84) = p4 + 12;
    at<int32_t>(p4 + 848) = n26;
    n27 = 0;
    p13 = p4 + 4364;
    for (;;)
    {
        tick(32);
        p14 = (uint32_t)p2->p_0118 + (n27 << 2);
        n28 = at<int32_t>(p14 + 316);
        n29 = n28 & 0x3ffffu;
        p15 = n29 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p14 + 316 - n29));
        if (p15 != 0 && p15 != g::i32_001e0ed4)
        {
            p16 = at<int32_t>(p15 + 8);
            p17 = at<int32_t>(p15 + 16) + (n28 >> 18 & 0xfffu) * at<int32_t>(p16 + 12);
            n30 = p16;
        }
        else
        {
            p17 = 0;
            n30 = 1966080;
        }
        at<int32_t>(p13 - 16) = p17;
        if (p17 == 0)
            at<int32_t>(p13) = 0;
        else
        {
            n31 = at<int32_t>(p17);
            n32 = at<int32_t>(p17 + 4);
            if (n31 == 0)
            {
                at<int32_t>(p13) = 0;
                n7 = 0;
            }
            else
            {
                vu.set(20, x9);
                vu.set(21, x10);
                vu.set(22, x11);
                vu.set(23, x12);
                vu.set(24, x13);
                vu.set(25, x14);
                vu.set(26, x15);
                vu.set(27, x16);
                vu.set(32, x17);
                vu.set(33, x18);
                vu.set(34, x19);
                vu.set(35, x20);
                vu.set(40, x21);
                vu.set(41, x22);
                vu.set(42, x23);
                vu.set(43, x24);
                vu.set(44, x25);
                vu.set(45, x26);
                vu.set(46, x27);
                vu.set(47, x28);
                vu.set(48, x29);
                vu.set(49, x30);
                vu.set(50, x31);
                vu.set(52, x32);
                vu.set(53, x33);
                vu.set(54, x34);
                vu.set(56, x35);
                vu.set(57, x36);
                vu.set(58, x37);
                vu.set(59, x38);
                vu.set(60, x39);
                vu.set(61, x40);
                vu.set(62, x41);
                vu.set(63, x42);
                vu.set(64, x43);
                vu.set(65, x44);
                vu.set(66, x45);
                vu.set(67, x46);
                vu.set(68, x47);
                vu.set(69, x48);
                vu.set(70, x49);
                vu.set(71, x50);
                vu.set(96, x51);
                vu.set(97, x52);
                vu.set(98, x53);
                vu.set(99, x54);
                vu.set(100, x55);
                vu.set(101, x56);
                vu.set(102, x57);
                vu.set(103, x58);
                vu.set(104, x59);
                vu.set(105, x60);
                vu.set(106, x61);
                vu.set(107, x62);
                vu.set(108, x63);
                vu.set(109, x64);
                vu.set(110, x65);
                vu.set(111, x66);
                vu.set(128, x67);
                vu.set(129, x68);
                vu.set(130, x69);
                vu.set(131, x70);
                vu.hset(2, w3);
                vu.hset(3, w4);
                n33 = slot::dyn(n31, p2, n30, n7, n5, n1, n9, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10bdf28u);
                n7 = slot::iosMallocAlign(at<int32_t>(fr + 68), n33, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bdf38u);
                x9 = vu.get(20);
                x10 = vu.get(21);
                x11 = vu.get(22);
                x12 = vu.get(23);
                x13 = vu.get(24);
                x14 = vu.get(25);
                x15 = vu.get(26);
                x16 = vu.get(27);
                x17 = vu.get(32);
                x18 = vu.get(33);
                x19 = vu.get(34);
                x20 = vu.get(35);
                x21 = vu.get(40);
                x22 = vu.get(41);
                x23 = vu.get(42);
                x24 = vu.get(43);
                x25 = vu.get(44);
                x26 = vu.get(45);
                x27 = vu.get(46);
                x28 = vu.get(47);
                x29 = vu.get(48);
                x30 = vu.get(49);
                x31 = vu.get(50);
                x32 = vu.get(52);
                x33 = vu.get(53);
                x34 = vu.get(54);
                x35 = vu.get(56);
                x36 = vu.get(57);
                x37 = vu.get(58);
                x38 = vu.get(59);
                x39 = vu.get(60);
                x40 = vu.get(61);
                x41 = vu.get(62);
                x42 = vu.get(63);
                x43 = vu.get(64);
                x44 = vu.get(65);
                x45 = vu.get(66);
                x46 = vu.get(67);
                x47 = vu.get(68);
                x48 = vu.get(69);
                x49 = vu.get(70);
                x50 = vu.get(71);
                x51 = vu.get(96);
                x52 = vu.get(97);
                x53 = vu.get(98);
                x54 = vu.get(99);
                x55 = vu.get(100);
                x56 = vu.get(101);
                x57 = vu.get(102);
                x58 = vu.get(103);
                x59 = vu.get(104);
                x60 = vu.get(105);
                x61 = vu.get(106);
                x62 = vu.get(107);
                x63 = vu.get(108);
                x64 = vu.get(109);
                x65 = vu.get(110);
                x66 = vu.get(111);
                x67 = vu.get(128);
                x68 = vu.get(129);
                x69 = vu.get(130);
                x70 = vu.get(131);
                w3 = vu.hget(2);
                w4 = vu.hget(3);
                at<int32_t>(p13) = n7;
            }
            if (n32 != 0)
            {
                vu.set(20, x9);
                vu.set(21, x10);
                vu.set(22, x11);
                vu.set(23, x12);
                vu.set(24, x13);
                vu.set(25, x14);
                vu.set(26, x15);
                vu.set(27, x16);
                vu.set(32, x17);
                vu.set(33, x18);
                vu.set(34, x19);
                vu.set(35, x20);
                vu.set(40, x21);
                vu.set(41, x22);
                vu.set(42, x23);
                vu.set(43, x24);
                vu.set(44, x25);
                vu.set(45, x26);
                vu.set(46, x27);
                vu.set(47, x28);
                vu.set(48, x29);
                vu.set(49, x30);
                vu.set(50, x31);
                vu.set(52, x32);
                vu.set(53, x33);
                vu.set(54, x34);
                vu.set(56, x35);
                vu.set(57, x36);
                vu.set(58, x37);
                vu.set(59, x38);
                vu.set(60, x39);
                vu.set(61, x40);
                vu.set(62, x41);
                vu.set(63, x42);
                vu.set(64, x43);
                vu.set(65, x44);
                vu.set(66, x45);
                vu.set(67, x46);
                vu.set(68, x47);
                vu.set(69, x48);
                vu.set(70, x49);
                vu.set(71, x50);
                vu.set(96, x51);
                vu.set(97, x52);
                vu.set(98, x53);
                vu.set(99, x54);
                vu.set(100, x55);
                vu.set(101, x56);
                vu.set(102, x57);
                vu.set(103, x58);
                vu.set(104, x59);
                vu.set(105, x60);
                vu.set(106, x61);
                vu.set(107, x62);
                vu.set(108, x63);
                vu.set(109, x64);
                vu.set(110, x65);
                vu.set(111, x66);
                vu.set(128, x67);
                vu.set(129, x68);
                vu.set(130, x69);
                vu.set(131, x70);
                vu.hset(2, w3);
                vu.hset(3, w4);
                slot::dyn(n32, p1, p2, n7, n5, n1, n9, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10bdf5cu);
                w3 = vu.hget(2);
                w4 = vu.hget(3);
                x9 = vu.get(20);
                x10 = vu.get(21);
                x11 = vu.get(22);
                x12 = vu.get(23);
                x13 = vu.get(24);
                x14 = vu.get(25);
                x15 = vu.get(26);
                x16 = vu.get(27);
                x17 = vu.get(32);
                x18 = vu.get(33);
                x19 = vu.get(34);
                x20 = vu.get(35);
                x21 = vu.get(40);
                x22 = vu.get(41);
                x23 = vu.get(42);
                x24 = vu.get(43);
                x25 = vu.get(44);
                x26 = vu.get(45);
                x27 = vu.get(46);
                x28 = vu.get(47);
                x29 = vu.get(48);
                x30 = vu.get(49);
                x31 = vu.get(50);
                x32 = vu.get(52);
                x33 = vu.get(53);
                x34 = vu.get(54);
                x35 = vu.get(56);
                x36 = vu.get(57);
                x37 = vu.get(58);
                x38 = vu.get(59);
                x39 = vu.get(60);
                x40 = vu.get(61);
                x41 = vu.get(62);
                x42 = vu.get(63);
                x43 = vu.get(64);
                x44 = vu.get(65);
                x45 = vu.get(66);
                x46 = vu.get(67);
                x47 = vu.get(68);
                x48 = vu.get(69);
                x49 = vu.get(70);
                x50 = vu.get(71);
                x51 = vu.get(96);
                x52 = vu.get(97);
                x53 = vu.get(98);
                x54 = vu.get(99);
                x55 = vu.get(100);
                x56 = vu.get(101);
                x57 = vu.get(102);
                x58 = vu.get(103);
                x59 = vu.get(104);
                x60 = vu.get(105);
                x61 = vu.get(106);
                x62 = vu.get(107);
                x63 = vu.get(108);
                x64 = vu.get(109);
                x65 = vu.get(110);
                x66 = vu.get(111);
                x67 = vu.get(128);
                x68 = vu.get(129);
                x69 = vu.get(130);
                x70 = vu.get(131);
                goto L_10bdf70;
            }
        }
L_10bdf70:;
        if (n27 + 1 >= 4)
            break;
        n27 += 1;
        p13 += 4;
    }
    n34 = 3;
    n35 = p4 + 1456;
    for (;;)
    {
        tick(32);
        at<int32_t>(n35) = 0;
        if (n34 - 1 == -1)
            break;
        n34 -= 1;
        n35 += 4;
    }
    at<int8_t>(p4 + 1331) = 0;
    n36 = at<int32_t>(fr + 68);
    if (at<int32_t>(fr + 64) != 0)
    {
        n37 = slot::iosMallocAlign(n36, 768, 4, n5, n1, n9, n3, n4, fr, xd, nd, 0x10bdfc0u);
        tick(8);
        _isysCreateSubMsgQueue(p4 + 4304, n37, 96, 8);
    }
    x72 = p2->f32_00a0;
    x73 = at<float>(p7 + 8);
    n38 = p1->u8_0008;
    n39 = 0 - (int32_t)((uint32_t)p2->p_0118->i32_0050 << 31 != 0);
    n40 = p2->i32_0094;
    if (n38 == 9)
        p18 = (uint32_t)p1 + 144;
    else
        p18 = n38 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<float>(p18 + 3636) = fin(x72) * fin(x73);
    at<int32_t>(p18 + 3644) = n40;
    n41 = p1->p_0000;
    if (n39 == 0)
        n42 = n40;
    else
        n42 = n40 != 0 ? n40 << 2 : 0;
    tick(8);
    n43 = InitCollisionFinderWithRelyNumber(p18 + 3616, n41, n42, n39 != 0 ? n40 << 1 : -1, n39, n9, n3, n4, fr);
    if (n43 != 0)
        n44 = p6->i32_0050;
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193660, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10be068u);
        n44 = p6->i32_0050;
    }
    if ((n44 & 2) == 0)
        at<int32_t>(p4 + 3648) = 0;
    else
    {
        tick(8);
        n50 = InitCollisionEdgeLinkDB(p1->p_0000, p2->i32_0094, n45, n46, n47, n48, n49, fr);
        at<int32_t>(p4 + 3648) = n50;
    }
    at<int8_t>(p4 + 3136) = 0;
    at<int32_t>(p4 + 1072) = 0;
    at<int32_t>(p4 + 1076) = 0;
    p19 = at<int32_t>(p4 + 856);
    at<q128>(p4 + 1744) = g::q_001e0fd0;
    if (p19 != 0)
        at<float>(p4 + 1748) = at<float>(p19 + 20);
    at<q128>(p4 + 1792) = at<q128>(g::a_001e0fd0);
    q1 = at<q128>(g::a_001e0fd0);
    at<q128>(p4 + 1760) = q1;
    q2 = g::q_001e0f90;
    at<int32_t>(p4 + 1300) = 0;
    at<q128>(p4 + 1776) = q2;
    at<int32_t>(p4 + 1304) = 0;
    at<float>(p4 + 1840) = p2->f32_00bc;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    slot::InitTwoWayLink(p4 + 3332, 0, xd, nd, 0x10be0fcu);
    slot::InitTwoWayLink(p4 + 3344, p1, xd, nd, 0x10be108u);
    at<int8_t>(p4 + 3472) = 0;
    at<int32_t>(p4 + 3328) = 0;
    at<int8_t>(p4 + 3473) = 0;
    at<int32_t>(p4 + 1824) = 0;
    at<float>(p4 + 1828) = 1.0f;
    at<int32_t>(p4 + 1832) = 0;
    at<int32_t>(p4 + 1836) = 0;
    at<float>(p4 + 1852) = 1.0f;
    x74 = at<float>(at<int32_t>(p4 + 4416) + 312);
    at<float>(p4 + 1396) = 1.0f;
    at<float>(p4 + 1856) = x74;
    at<int8_t>(p4 + 2596) = 1;
    at<float>(p4 + 1860) = 1.0f;
    at<int8_t>(p4 + 864) = 0;
    at<int8_t>(p4 + 3136) = 0;
    at<int8_t>(p4 + 3148) = 0;
    at<int32_t>(p4 + 3152) = 0;
    at<int8_t>(p4 + 3222) = 0;
    at<int8_t>(p4 + 4260) = 0;
    at<int8_t>(p4 + 4259) = 0;
    at<int8_t>(p4 + 4257) = 0;
    at<int8_t>(p4 + 4258) = 0;
    at<int8_t>(p4 + 4262) = 0;
    at<int8_t>(p4 + 2600) = 0;
    at<float>(p4 + 1392) = 1.0f;
    at<int8_t>(p4 + 2597) = 0;
    n51 = p1->u8_0008;
    if (n51 == 9)
        p20 = (uint32_t)p1 + 144;
    else
        p20 = n51 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p20 + 3120) = 0;
    tick(8);
    SetCharacterObjDemoCutFinishFlag(p1, 0);
    n52 = p1->u8_0008;
    if (n52 == 9)
        p21 = (uint32_t)p1 + 144;
    else
        p21 = n52 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    at<int32_t>(p21 + 1408) = 0;
    at<int32_t>(p21 + 1412) = 0;
    at<int8_t>(p4 + 2720) = 0;
    at<int8_t>(p4 + 2832) = 0;
    at<int8_t>(p4 + 2833) = 0;
    at<int8_t>(p4 + 2848) = 0;
    at<int32_t>(p4 + 2828) = 0;
    slot::InitTwoWayLink(p4 + 2816, p4 + 2828, xd, nd, 0x10be1f8u);
    at<int8_t>(p4 + 1337) = 1;
    n53 = p6->i32_0010 & 0x3ffffu;
    p22 = n53 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 + 16 - n53));
    if (p22 == 0)
        n54 = 0;
    else
        n54 = p22 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p22 + 12));
    at<int8_t>(p4 + 3220) = 0;
    at<int8_t>(p4 + 4261) = (int32_t)(n54 != 0);
    at<float>(p4 + 1316) = 1.0f;
    at<int32_t>(p4 + 3156) = 0;
    at<int32_t>(p4 + 3216) = 0;
    at<int8_t>(p4 + 1322) = 0;
    at<int32_t>(p4 + 1400) = 0;
    at<int8_t>(p4 + 1327) = 1;
    at<int8_t>(p4 + 1323) = 1;
    at<int8_t>(p4 + 1324) = 1;
    n55 = at<int32_t>(p4 + 728);
    n56 = p6->i32_0038;
    at<int8_t>(p4 + 1334) = 1;
    at<int8_t>(p4 + 1333) = 0;
    at<int8_t>(p4 + 1335) = 0;
    at<int8_t>(p4 + 1330) = n56 >> 1 & 1;
    at<int8_t>(p4 + 1336) = 0;
    at<int8_t>(p4 + 1339) = 0;
    at<int8_t>(p4 + 1338) = 0;
    at<int8_t>(p4 + 1340) = 0;
    at<int32_t>(p4 + 3640) = p2->i32_0090;
    n57 = p2->i32_008c;
    at<int32_t>(p4 + 888) = n57;
    at<int16_t>(p4 + 880) = p2->u16_0080;
    at<int16_t>(p4 + 882) = p6->u16_000a;
    if (n55 == 0)
    {
        at<float>(p4 + 896) = 0.0f;
        at<float>(p4 + 900) = 0.0f;
        at<float>(p4 + 904) = 0.0f;
        at<float>(p4 + 908) = 1.0f;
        x75 = p6->f32_0068;
    }
    else
    {
        p23 = (n57 << 6) + n55;
        x76 = g::f32_001e0fb0;
        x77 = g::f32_001e0fb4;
        x78 = g::f32_001e0fb8;
        x79 = g::f32_001e0fbc;
        x80 = at<float>(p23 + 4);
        x81 = at<float>(p23 + 8);
        x82 = at<float>(p23 + 12);
        x83 = at<float>(p23 + 20);
        x84 = at<float>(p23 + 24);
        x85 = at<float>(p23 + 28);
        x86 = at<float>(p23 + 36);
        x87 = at<float>(p23 + 40);
        x88 = at<float>(p23 + 44);
        x89 = at<float>(p23 + 52);
        x90 = at<float>(p23 + 56);
        x91 = at<float>(p23 + 60);
        p24 = fr;
        at<float>(p24) = vx::add(vx::add(vx::add(vx::mul(at<float>(p23), x76), vx::mul(at<float>(p23 + 16), x77)), vx::mul(at<float>(p23 + 32), x78)), vx::mul(at<float>(p23 + 48), x79));
        at<float>(p24 + 4) = vx::add(vx::add(vx::add(vx::mul(x80, x76), vx::mul(x83, x77)), vx::mul(x86, x78)), vx::mul(x89, x79));
        at<float>(p24 + 8) = vx::add(vx::add(vx::add(vx::mul(x81, x76), vx::mul(x84, x77)), vx::mul(x87, x78)), vx::mul(x90, x79));
        at<float>(p24 + 12) = vx::add(vx::add(vx::add(vx::mul(x82, x76), vx::mul(x85, x77)), vx::mul(x88, x78)), vx::mul(x91, x79));
        p25 = (at<int32_t>(p4 + 888) << 6) + at<int32_t>(p4 + 728);
        x92 = g::f32_001e0fc0;
        x93 = g::f32_001e0fc4;
        x94 = g::f32_001e0fc8;
        x95 = g::f32_001e0fcc;
        x96 = at<float>(p25 + 4);
        x97 = at<float>(p25 + 8);
        x98 = at<float>(p25 + 12);
        x99 = at<float>(p25 + 20);
        x100 = at<float>(p25 + 24);
        x101 = at<float>(p25 + 28);
        x102 = at<float>(p25 + 36);
        x103 = at<float>(p25 + 40);
        x104 = at<float>(p25 + 44);
        x105 = at<float>(p25 + 52);
        x106 = at<float>(p25 + 56);
        x107 = at<float>(p25 + 60);
        at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(at<float>(p25), x92), vx::mul(at<float>(p25 + 16), x93)), vx::mul(at<float>(p25 + 32), x94)), vx::mul(at<float>(p25 + 48), x95));
        at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(x96, x92), vx::mul(x99, x93)), vx::mul(x102, x94)), vx::mul(x105, x95));
        at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(x97, x92), vx::mul(x100, x93)), vx::mul(x103, x94)), vx::mul(x106, x95));
        at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(x98, x92), vx::mul(x101, x93)), vx::mul(x104, x94)), vx::mul(x107, x95));
        slot::GetDifferencialQuaternionWithNoRegularize(p4 + 896, g::a_001e0fc0, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x10be35cu);
        x75 = p6->f32_0068;
    }
    at<float>(fr + 48) = x75;
    at<float>(fr + 52) = p6->f32_006c;
    x108 = p6->f32_0070;
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 56) = x108;
    w5 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w5;
    q3 = at<q128>(fr + 32);
    at<q128>(p4 + 960) = q3;
    n58 = at<int32_t>(at<int32_t>(fr + 88)) & 0x3ffffu;
    n59 = at<int32_t>(fr + 88);
    p26 = n58 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n59 - n58));
    if (p26 == 0)
        n60 = 0;
    else
        n60 = p26 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p26 + 12));
    at<int32_t>(p4 + 1052) = n60;
    at<int32_t>(fr + 80) = (uint32_t)p6 + 304;
    n61 = p6->i32_0130 & 0x3ffffu;
    p27 = n61 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 + 304 - n61));
    if (p27 == 0)
        n62 = 0;
    else
        n62 = p27 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p27 + 12));
    at<int32_t>(p4 + 1056) = n62;
    at<int32_t>(p4 + 1020) = p2->i32_0098;
    at<float>(p4 + 976) = fin(p2->f32_00a8) * fin(at<float>(p7 + 4));
    at<float>(p4 + 980) = p2->f32_00b8;
    at<float>(p4 + 984) = fin(p2->f32_00ac) * fin(at<float>(p7 + 4));
    at<float>(p4 + 884) = p2->f32_009c;
    at<float>(p4 + 1000) = p2->f32_00c0;
    at<float>(p4 + 1004) = p2->f32_00c4;
    at<float>(p4 + 1008) = p2->f32_00c8;
    if (at<int32_t>(fr + 64) == 0)
        x109 = p2->f32_00b0;
    else
    {
        x109 = p2->f32_00b0;
        if (fin(x109) < 0.0f)
            x109 = at<float>(at<int32_t>(p4 + 856) + 20);
    }
    at<float>(p4 + 988) = x109;
    at<float>(p4 + 992) = p2->f32_00b4;
    at<float>(p4 + 1024) = fin(p2->f32_00cc) * 0.017453292f;
    at<float>(p4 + 1028) = p2->f32_00d0;
    p28 = p2->p_00d8;
    n63 = p28->i32_0000;
    n64 = n63 & 0x3ffffu;
    p29 = n64 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p28 - n64));
    if (p29 != 0 && p29 != g::i32_001e0ed4)
        n65 = at<int32_t>(p29 + 16) + (n63 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p29 + 8) + 12);
    else
        n65 = 0;
    at<int32_t>(p4 + 1032) = n65;
    at<int32_t>(p4 + 1044) = p2->i32_00e8;
    at<float>(p4 + 1036) = p2->f32_00dc;
    at<int32_t>(p4 + 1048) = p2->i32_00d4;
    at<float>(p4 + 1040) = p2->f32_00e0;
    x110 = fin(p2->f32_00a4) * fin(at<float>(p7 + 4));
    at<float>(p4 + 996) = x110;
    at<float>(p4 + 944) = p6->f32_007c;
    at<float>(p4 + 948) = p6->f32_0080;
    x111 = p6->f32_0084;
    at<float>(p4 + 956) = x110;
    at<float>(p4 + 952) = x111;
    x112 = p6->f32_00a0;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    tick(8);
    iosGetTableCos((int16_t)toint(fdiv(fin(x112) * 32768.0f, 1.8e+02f)), x113);
    at<float>(p4 + 1060) = x113;
    tick(8);
    iosGetTableCos((int16_t)toint(fdiv(fin(p6->f32_00a4) * 32768.0f, 1.8e+02f)), x114);
    at<float>(p4 + 1064) = x114;
    tick(8);
    iosGetTableCos((int16_t)toint(fdiv(fin(p6->f32_00a8) * 32768.0f, 1.8e+02f)), x115);
    at<int32_t>(p4 + 3072) = 0;
    at<float>(p4 + 1068) = x115;
    at<float>(p4 + 1712) = 1.0f;
    at<int8_t>(p4 + 1332) = 1;
    x116 = at<float>(p4 + 944);
    x117 = at<float>(p4 + 948);
    x118 = at<float>(p4 + 952);
    x119 = at<float>(p4 + 956);
    x120 = vx::add(0.0f, 1.0f);
    x121 = vx::add(0.0f, 1.0f);
    x122 = vx::add(0.0f, 1.0f);
    x123 = g::f32_001e0f4c;
    x124 = vx::mul(g::f32_001e0f44, x122);
    x125 = vx::mul(g::f32_001e0f48, x120);
    x126 = vx::mul(g::f32_001e0f40, x121);
    x127 = vx::add(x124, vx::mul(0.0f, 0.0f));
    x128 = vx::add(x125, vx::mul(0.0f, 0.0f));
    x129 = vx::add(x126, vx::mul(0.0f, 0.0f));
    x130 = vx::add(x124, vx::mul(x127, x120));
    x131 = vx::add(x125, vx::mul(x128, x121));
    x132 = vx::add(x126, vx::mul(x129, x122));
    x133 = vx::mul(x127, x130);
    x134 = vx::mul(x128, x131);
    x135 = vx::mul(x129, x132);
    x136 = vx::mul(x128, x132);
    x137 = vx::mul(x129, x130);
    x138 = vx::mul(x127, x131);
    x139 = vx::add(vx::add(vx::add(vx::mul(vx::sub(x137, vx::mul(x131, x123)), x116), vx::mul(vx::sub(x121, vx::add(vx::mul(x135, x120), vx::mul(x134, x121))), x117)), vx::mul(vx::add(vx::mul(vx::add(x138, vx::mul(x132, x123)), x120), vx::mul(0.0f, 0.0f)), x118)), vx::mul(0.0f, x119));
    x140 = vx::add(vx::add(vx::add(vx::mul(vx::add(vx::mul(vx::add(x136, vx::mul(x130, x123)), x121), vx::mul(0.0f, 0.0f)), x116), vx::mul(vx::sub(x138, vx::mul(x132, x123)), x117)), vx::mul(vx::sub(x122, vx::add(vx::mul(x133, x121), vx::mul(x135, x122))), x118)), vx::mul(0.0f, x119));
    x141 = vx::add(vx::add(vx::add(vx::mul(0.0f, x116), vx::mul(0.0f, x117)), vx::mul(0.0f, x118)), vx::mul(1.0f, x119));
    at<float>(p4 + 3600) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x120, vx::add(vx::mul(x134, x122), vx::mul(x133, x120))), x116), vx::mul(vx::add(vx::mul(vx::add(x137, vx::mul(x131, x123)), x122), vx::mul(0.0f, 0.0f)), x117)), vx::mul(vx::sub(x136, vx::mul(x130, x123)), x118)), vx::mul(0.0f, x119));
    at<float>(p4 + 3604) = x139;
    at<float>(p4 + 3608) = x140;
    at<float>(p4 + 3612) = x141;
    at<float>(p4 + 3612) = fin(at<float>(p4 + 3612)) * 0.099999994f;
    q4 = at<q128>(p4 + 3600);
    at<q128>(p4 + 3584) = q4;
    q5 = g::q_001e0f90;
    at<q128>(p4 + 2736) = q5;
    if (at<int32_t>(fr + 64) == 0)
    {
        p30 = at<int32_t>(fr + 76);
        x142 = at<float>(p30 + 12);
        x143 = at<float>(p7 + 12);
        x144 = vx::mul(at<float>(p30 + 4), at<float>(p7 + 4));
        x145 = vx::mul(at<float>(p30 + 8), at<float>(p7 + 8));
        at<float>(p4 + 912) = vx::mul(at<float>(p30), at<float>(p7));
        at<float>(p4 + 916) = x144;
        at<float>(p4 + 920) = x145;
        at<float>(p4 + 924) = x142;
        n66 = p2->i32_00e4;
    }
    else
    {
        p31 = at<int32_t>(p4 + 856);
        x142 = at<float>(p31 + 28);
        x143 = at<float>(p7 + 12);
        x144 = vx::mul(at<float>(p31 + 20), at<float>(p7 + 4));
        x145 = vx::mul(at<float>(p31 + 24), at<float>(p7 + 8));
        at<float>(p4 + 912) = vx::mul(at<float>(p31 + 16), at<float>(p7));
        at<float>(p4 + 916) = x144;
        at<float>(p4 + 920) = x145;
        at<float>(p4 + 924) = x142;
        n66 = p2->i32_00e4;
    }
    at<int32_t>(p4 + 1012) = n66;
    at<q128>(p4 + 2528) = q128{0, 0};
    at<q128>(p4 + 2544) = q128{0, 0};
    at<int32_t>(p4 + 2592) = 0;
    at<int8_t>(p4 + 3221) = 0;
    at<q128>(p4 + 2512) = q128{0, 0};
    at<int32_t>(p4 + 1080) = 0;
    at<int8_t>(p4 + 863) = 1;
    at<int32_t>(p4 + 1084) = 0;
    at<int32_t>(p4 + 1088) = 0;
    at<int8_t>(p4 + 1321) = 0;
    at<int8_t>(p4 + 1329) = 0;
    at<int8_t>(p4 + 4288) = 0;
    at<int32_t>(p4 + 3264) = 0;
    n67 = p1->u8_0008;
    if (n67 == 9)
        p32 = (uint32_t)p1 + 144;
    else
        p32 = n67 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p32 + 2700) = 0;
    at<int8_t>(p32 + 2704) = 0;
    at<float>(p4 + 2688) = g::f32_001e0fd0;
    at<float>(p4 + 2692) = g::f32_001e0fd4;
    at<float>(p4 + 2696) = g::f32_001e0fd8;
    at<float>(p4 + 2576) = 0.0f;
    at<float>(p4 + 2580) = 0.0f;
    at<float>(p4 + 2584) = 0.0f;
    at<float>(p4 + 2588) = 1.0f;
    at<float>(p4 + 2672) = 0.0f;
    at<float>(p4 + 2676) = 0.0f;
    at<float>(p4 + 2680) = 0.0f;
    at<float>(p4 + 2684) = 1.0f;
    at<int8_t>(p4 + 2598) = 0;
    at<int8_t>(p4 + 2601) = 0;
    at<int8_t>(p4 + 1341) = 0;
    n68 = 7;
    n69 = p4 + 1388;
    for (;;)
    {
        tick(32);
        at<int32_t>(n69) = 0;
        if (n68 - 1 < 0)
            break;
        n68 -= 1;
        n69 -= 4;
    }
    n70 = p2->i32_010c;
    at<int32_t>(p4 + 4204) = 0;
    at<int32_t>(p4 + 1404) = n70;
    vu.hset(2, q4.hi);
    vu.hset(3, q5.hi);
    slot::InitTwoWayLink(p4 + 4192, p4 + 4204, xd, nd, 0x10be84cu);
    at<int8_t>(p4 + 865) = 0;
    at<int8_t>(p4 + 866) = 0;
    at<int32_t>(p4 + 4296) = 0;
    at<int32_t>(p4 + 4292) = 0;
    at<int32_t>(p4 + 4300) = 0;
    at<float>(p4 + 2560) = 0.0f;
    at<float>(p4 + 2564) = 0.0f;
    at<float>(p4 + 2568) = 0.0f;
    at<float>(p4 + 2572) = 1.0f;
    at<q128>(p4 + 1200) = g::q_001e0f40;
    at<q128>(p4 + 3200) = g::q_001e0f90;
    q6 = g::q_001e0f90;
    at<q128>(p4 + 1120) = q6;
    q7 = g::q_001e0f40;
    at<int32_t>(p4 + 2496) = 0;
    at<q128>(p4 + 1104) = q7;
    vu.hset(2, q7.hi);
    vu.hset(3, q6.hi);
    tick(8);
    InitScriptControlButtonCallBack(p4 + 3224);
    tick(8);
    InitScriptControlButtonCallBack(p4 + 3268);
    n71 = p1->u8_0008;
    if (n71 == 9)
        p33 = (uint32_t)p1 + 144;
    else
        p33 = n71 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    at<int32_t>(p33 + 2504) = 0;
    n72 = p1->u8_0008;
    if (n72 == 9)
        p34 = (uint32_t)p1 + 144;
    else
        p34 = n72 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    at<int32_t>(p34 + 2508) = 0;
    at<int32_t>(p4 + 1716) = 0;
    at<int32_t>(p4 + 1720) = 0;
    at<uint64_t>(p4 + 1680) = 0ull;
    at<uint64_t>(p4 + 1688) = 0ull;
    q8 = g::q_001e0fb0;
    at<q128>(p4 + 1696) = q8;
    vu.hset(3, q8.hi);
    tick(8);
    resetExpressionLocalHeightDiff(p4);
    p35 = g::a_0118c500;
    p36 = p4 + 3664;
    for (;;)
    {
        tick(32);
        w6 = at<uint64_t>(p35 + 8);
        w7 = at<uint64_t>(p35 + 16);
        w8 = at<uint64_t>(p35 + 24);
        at<uint64_t>(p36) = at<uint64_t>(p35);
        at<uint64_t>(p36 + 8) = w6;
        at<uint64_t>(p36 + 16) = w7;
        at<uint64_t>(p36 + 24) = w8;
        if (p35 + 32 == g::a_0118c600)
            break;
        p35 += 32;
        p36 += 32;
    }
    w9 = at<uint64_t>(p35 + 40);
    at<uint64_t>(p36 + 32) = at<uint64_t>(p35 + 32);
    at<uint64_t>(p36 + 40) = w9;
    vu.hset(2, q7.hi);
    vu.hset(3, q8.hi);
    slot::InitTwoWayLink(p4 + 3888, p4 + 3900, xd, nd, 0x10be96cu);
    slot::InitTwoWayLink(p4 + 3936, p4 + 3696, xd, nd, 0x10be978u);
    p37 = g::a_0118c610;
    p38 = p4 + 3952;
    for (;;)
    {
        tick(32);
        w10 = at<uint64_t>(p37 + 8);
        w11 = at<uint64_t>(p37 + 16);
        w12 = at<uint64_t>(p37 + 24);
        at<uint64_t>(p38) = at<uint64_t>(p37);
        at<uint64_t>(p38 + 8) = w10;
        at<uint64_t>(p38 + 16) = w11;
        at<uint64_t>(p38 + 24) = w12;
        if (p37 + 32 == g::a_0118c670)
            break;
        p37 += 32;
        p38 += 32;
    }
    at<int32_t>(p4 + 3952 + 76) = 0;
    vu.hset(2, q7.hi);
    vu.hset(3, q8.hi);
    slot::InitTwoWayLink(p4 + 4016, p4 + 4028, xd, nd, 0x10be9d0u);
    at<uint64_t>(p4 + 4048) = g::u64_0118c670;
    at<uint64_t>(p4 + 4056) = g::u64_0118c678;
    at<uint64_t>(p4 + 4064) = g::u64_0118c680;
    w13 = g::u64_0118c688;
    at<int8_t>(p4 + 1328) = 0;
    at<uint64_t>(p4 + 4072) = w13;
    at<int32_t>(p4 + 4080) = 0;
    at<int32_t>(p4 + 4084) = 0;
    slot::InitTwoWayLink(p4 + 4112, p4 + 4080, xd, nd, 0x10bea10u);
    n73 = p2->i32_0108;
    at<int32_t>(p4 + 3564) = 0;
    at<int32_t>(p4 + 3568) = n73;
    slot::InitTwoWayLink(p4 + 3552, p4 + 3564, xd, nd, 0x10bea28u);
    at<int8_t>(p4 + 2500) = 1;
    n74 = p2->i32_0088;
    at<int8_t>(p4 + 1326) = 1;
    at<int32_t>(p4 + 1876) = n74;
    at<int32_t>(p4 + 1872) = n74;
    at<float>(p4 + 1508) = 1.0f;
    at<int32_t>(p4 + 2384) = p1;
    at<int32_t>(p4 + 2400) = p1;
    at<int8_t>(p4 + 2501) = 0;
    at<int8_t>(p4 + 1325) = 0;
    at<int8_t>(p4 + 1320) = 0;
    at<int8_t>(p4 + 1506) = 0;
    tick(8);
    InitDamageClass(p4 + 512);
    p39 = p2->p_007c;
    n75 = p2->i32_00ec;
    if (p39 == 0 || n75 == 0)
    {
        x146 = 0.0f;
        w14 = q8.hi;
        n76 = p39;
    }
    else
    {
        n77 = p39->i32_005c;
        tick(8);
        n78 = GetMotionResourceOriginalFrames((uint32_t)p39 + 80, 0, 0, 0, 0, fr);
        w14 = vu.hget(3);
        tick(8);
        x146 = iosFloatModulo((float)(n75 * n77 * 3) * 0.03333333f, (float)n78);
        n76 = p2->p_007c;
    }
    vu.hset(3, w14);
    tick(8);
    InitAnimationClassWithFrame(p4 + 448, n76, 0, 0, x146, fr);
    p40 = at<int32_t>(p4 + 448);
    if (p40 != 0)
    {
        n79 = at<int32_t>(p40 + 8);
        n80 = n79 & 0x3ffffu;
        p41 = n80 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p40 + 8 - n80));
        if (p41 != 0 && p41 != g::i32_001e0ed4)
        {
            n81 = at<int32_t>(p41 + 16) + (n79 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p41 + 8) + 12);
            goto L_10beb4c;
        }
    }
    n81 = 0;
L_10beb4c:;
    at<int32_t>(p4 + 1296) = n81;
    at<int8_t>(p4 + 2599) = 0;
    tick(8);
    CharaCtrlResetCtrlStatus(p1, fr);
    tick(8);
    InitAnimationClass(p4 + 3360, 0, 0, 0, fr);
    at<int8_t>(p4 + 3456) = 0;
    n82 = at<int32_t>(p4 + 1020);
    at<float>(p4 + 4448) = 1.0f;
    if (n82 != 0)
    {
        n83 = at<int32_t>(fr + 68);
        n84 = at<int32_t>(fr + 72) << 4;
        vu.set(21, x144);
        vu.set(22, x145);
        vu.set(23, x142);
        vu.set(27, x143);
        vu.set(35, x119);
        vu.set(41, x139);
        vu.set(42, x140);
        vu.set(43, x141);
        n85 = slot::iosMallocAlign(n83, n82 << 3, 4, 0, 0, 0, 0, 0, fr, xd, nd, 0x10beb9cu);
        n86 = at<int32_t>(p4 + 1020);
        at<int32_t>(p4 + 776) = n85;
        n87 = at<int32_t>(fr + 68);
        at<int32_t>(p4 + 772) = n85 + (n86 << 2);
        n88 = slot::iosMallocAlign(n87, (n84 + 128) * n86, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bebc8u);
        x144 = vu.get(21);
        x145 = vu.get(22);
        x142 = vu.get(23);
        x143 = vu.get(27);
        x119 = vu.get(35);
        x139 = vu.get(41);
        x140 = vu.get(42);
        x141 = vu.get(43);
        w15 = vu.hget(2);
        w16 = vu.hget(3);
        n89 = at<int32_t>(p4 + 1020);
        at<int32_t>(p4 + 780) = n88;
        if (n89 > 0)
        {
            n90 = 0;
            n91 = at<int32_t>(p4 + 780);
            n92 = n88 + (n89 << 7);
            for (;;)
            {
                tick(32);
                n93 = n90 << 7;
                vu.hset(2, w15);
                vu.hset(3, w16);
                tick(8);
                InitAnimationClass(n91 + n93 + 4, 0, n94, n95, fr);
                w17 = vu.hget(2);
                w18 = vu.hget(3);
                at<int32_t>(n93 + at<int32_t>(p4 + 780) + 68) = -2;
                at<int32_t>((n90 << 2) + at<int32_t>(p4 + 772)) = n92;
                tick(8);
                isysInitGroup(at<int32_t>(p4 + 780) + n93);
                if (!(n90 + 1 < at<int32_t>(p4 + 1020)))
                    break;
                n90 += 1;
                n91 = at<int32_t>(p4 + 780);
                w15 = w17;
                w16 = w18;
                n92 += n84;
            }
        }
    }
    n96 = at<int32_t>(fr + 72);
    if (at<int32_t>(fr + 64) != 0)
        p2->i32_0004 = n96;
    vu.set(21, x144);
    vu.set(22, x145);
    vu.set(23, x142);
    vu.set(27, x143);
    vu.set(35, x119);
    vu.set(41, x139);
    vu.set(42, x140);
    vu.set(43, x141);
    tick(8);
    InitLayoutObj(p1, p2, fr);
    if (at<int32_t>(p4 + 1296) != at<int32_t>(linked<0x10bec58u, 0x10bec5cu>()))
    {
        q9 = at<q128>(p4 + 912);
        w19 = q9.lo;
        w20 = q9.hi;
    }
    else
    {
        tick(8);
        SetLayoutObjCollisionEnableFlag(p1, 0, fr);
        q10 = at<q128>(p4 + 912);
        w19 = q10.lo;
        w20 = q10.hi;
    }
    at<q128>(p4 + 1248) = q128{w19, w20};
    q11 = g::q_001e0f90;
    at<q128>(p4 + 1264) = q11;
    vu.hset(2, q11.hi);
    vu.hset(3, w20);
    p42 = slot::GetLayoutClass(p1, fr, xd, nd, 0x10bec98u);
    slot::charrootdyn_getRegularColFinderPosition(p4 + 1216, p4, at<int32_t>(p42 + 316), at<int32_t>(p42 + 308), fr, xd, nd, 0x10becb0u);
    p43 = at<int32_t>(p4 + 308);
    q12 = at<q128>(at<int32_t>(p42 + 312));
    at<int32_t>(p4 + 4404) = 0;
    at<q128>(p4 + 1280) = q12;
    at<int32_t>(p4 + 4408) = 0;
    at<int32_t>(p4 + 4412) = 0;
    q13 = at<q128>(p43);
    at<q128>(p4 + 4432) = q13;
    if (p2->p_0084 == 0)
    {
        n97 = at<int32_t>(fr + 72);
        w21 = q13.hi;
    }
    else
    {
        at<float>(p4 + 4436) = fin(at<float>(p4 + 4436)) - fin(at<float>(at<int32_t>(p4 + 856) + 20));
        p44 = at<int32_t>(fr + 80);
        n98 = at<int32_t>(p44) & 0x3ffffu;
        p45 = n98 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p44 - n98));
        if (p45 == 0)
            n99 = 0;
        else
            n99 = p45 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p45 + 12));
        n100 = at<int32_t>(fr + 68);
        if (n99 == 0)
            w21 = q13.hi;
        else
        {
            vu.hset(2, q13.hi);
            n101 = slot::iosMallocAlign(n100, n99 << 4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bed58u);
            w20 = vu.hget(3);
            p46 = at<int32_t>(p4 + 308);
            at<int32_t>(p4 + 824) = n101;
            q14 = at<q128>(p46);
            at<q128>(fr + 48) = q14;
            at<int32_t>(fr + 52) = 0;
            if (n99 - 1 == -1)
                w21 = q14.hi;
            else
            {
                n102 = n99 - 1;
                for (;;)
                {
                    tick(32);
                    q15 = at<q128>(fr + 48);
                    at<q128>(n101) = q15;
                    if (n102 - 1 == -1)
                    {
                        w21 = q15.hi;
                        break;
                    }
                    n102 -= 1;
                    n101 += 16;
                }
            }
        }
        n97 = at<int32_t>(fr + 72);
    }
    if (1 < n97)
    {
        n103 = 1;
        n104 = at<int32_t>(p4 + 344);
        for (;;)
        {
            tick(32);
            vu.hset(2, w21);
            vu.hset(3, w20);
            slot::iosCopyMatrix(n104 + (n103 << 6), n104, xd, nd, 0x10bedc8u);
            if (!(n103 + 1 < at<int32_t>(fr + 72)))
                break;
            n103 += 1;
            n104 = at<int32_t>(p4 + 344);
        }
    }
    vu.hset(2, w21);
    vu.hset(3, w20);
    slot::UpdateLayoutClassGeometry(p4, fr, xd, nd, 0x10bede0u);
    x147 = vu.get(99);
    x148 = vu.get(104);
    n105 = at<uint8_t>(p4 + 444);
    if ((n105 & 8) == 0)
        n106 = n105 & 1;
    else
    {
        if (at<int16_t>(p4 + 436) > 0)
        {
            n107 = 0;
            n108 = at<int32_t>(p4 + 352);
            for (;;)
            {
                tick(32);
                n109 = n107 << 6;
                p47 = n109 + n108;
                p48 = n109 + at<int32_t>(p4 + 348);
                p49 = n109 + at<int32_t>(p4 + 728);
                x149 = at<float>(p48);
                x150 = at<float>(p48 + 4);
                x151 = at<float>(p48 + 8);
                x152 = at<float>(p48 + 12);
                x153 = at<float>(p48 + 16);
                x154 = at<float>(p48 + 20);
                x155 = at<float>(p48 + 24);
                x156 = at<float>(p48 + 28);
                x157 = at<float>(p48 + 32);
                x158 = at<float>(p48 + 36);
                x159 = at<float>(p48 + 40);
                x160 = at<float>(p48 + 44);
                x161 = at<float>(p48 + 48);
                x162 = at<float>(p48 + 52);
                x163 = at<float>(p48 + 56);
                x164 = at<float>(p48 + 60);
                x165 = at<float>(p49);
                x166 = at<float>(p49 + 4);
                x167 = at<float>(p49 + 8);
                x168 = at<float>(p49 + 12);
                x169 = at<float>(p49 + 16);
                x170 = at<float>(p49 + 20);
                x171 = at<float>(p49 + 24);
                x172 = at<float>(p49 + 28);
                x173 = at<float>(p49 + 32);
                x174 = at<float>(p49 + 36);
                x175 = at<float>(p49 + 40);
                x176 = at<float>(p49 + 44);
                x177 = at<float>(p49 + 48);
                x178 = at<float>(p49 + 52);
                x179 = at<float>(p49 + 56);
                x180 = at<float>(p49 + 60);
                x147 = vx::add(vx::add(vx::add(vx::mul(x152, x165), vx::mul(x156, x166)), vx::mul(x160, x167)), vx::mul(x164, x168));
                x148 = vx::add(vx::add(vx::add(vx::mul(x149, x173), vx::mul(x153, x174)), vx::mul(x157, x175)), vx::mul(x161, x176));
                at<float>(p47) = vx::add(vx::add(vx::add(vx::mul(x149, x165), vx::mul(x153, x166)), vx::mul(x157, x167)), vx::mul(x161, x168));
                at<float>(p47 + 4) = vx::add(vx::add(vx::add(vx::mul(x150, x165), vx::mul(x154, x166)), vx::mul(x158, x167)), vx::mul(x162, x168));
                at<float>(p47 + 8) = vx::add(vx::add(vx::add(vx::mul(x151, x165), vx::mul(x155, x166)), vx::mul(x159, x167)), vx::mul(x163, x168));
                at<float>(p47 + 12) = x147;
                at<float>(p47 + 16) = vx::add(vx::add(vx::add(vx::mul(x149, x169), vx::mul(x153, x170)), vx::mul(x157, x171)), vx::mul(x161, x172));
                at<float>(p47 + 20) = vx::add(vx::add(vx::add(vx::mul(x150, x169), vx::mul(x154, x170)), vx::mul(x158, x171)), vx::mul(x162, x172));
                at<float>(p47 + 24) = vx::add(vx::add(vx::add(vx::mul(x151, x169), vx::mul(x155, x170)), vx::mul(x159, x171)), vx::mul(x163, x172));
                at<float>(p47 + 28) = vx::add(vx::add(vx::add(vx::mul(x152, x169), vx::mul(x156, x170)), vx::mul(x160, x171)), vx::mul(x164, x172));
                at<float>(p47 + 32) = x148;
                at<float>(p47 + 36) = vx::add(vx::add(vx::add(vx::mul(x150, x173), vx::mul(x154, x174)), vx::mul(x158, x175)), vx::mul(x162, x176));
                at<float>(p47 + 40) = vx::add(vx::add(vx::add(vx::mul(x151, x173), vx::mul(x155, x174)), vx::mul(x159, x175)), vx::mul(x163, x176));
                at<float>(p47 + 44) = vx::add(vx::add(vx::add(vx::mul(x152, x173), vx::mul(x156, x174)), vx::mul(x160, x175)), vx::mul(x164, x176));
                at<float>(p47 + 48) = vx::add(vx::add(vx::add(vx::mul(x149, x177), vx::mul(x153, x178)), vx::mul(x157, x179)), vx::mul(x161, x180));
                at<float>(p47 + 52) = vx::add(vx::add(vx::add(vx::mul(x150, x177), vx::mul(x154, x178)), vx::mul(x158, x179)), vx::mul(x162, x180));
                at<float>(p47 + 56) = vx::add(vx::add(vx::add(vx::mul(x151, x177), vx::mul(x155, x178)), vx::mul(x159, x179)), vx::mul(x163, x180));
                at<float>(p47 + 60) = vx::add(vx::add(vx::add(vx::mul(x152, x177), vx::mul(x156, x178)), vx::mul(x160, x179)), vx::mul(x164, x180));
                if (!(n107 + 1 < at<int16_t>(p4 + 436)))
                    break;
                n107 += 1;
                n108 = at<int32_t>(p4 + 352);
            }
            n105 = at<uint8_t>(p4 + 444);
        }
        n106 = n105 & 1;
    }
    if ((uint8_t)n106 == 0)
        n110 = at<int32_t>(p4 + 312);
    else
    {
        at<q128>(p4 + 1104) = at<q128>(at<int32_t>(p4 + 340));
        n110 = at<int32_t>(p4 + 312);
    }
    q16 = at<q128>(n110);
    at<q128>(p4 + 1280) = q16;
    vu.hset(2, q16.hi);
    vu.hset(3, w20);
    tick(8);
    UpdateLayoutClassPastGeometry(p4, fr);
    q17 = at<q128>(p4 + 1216);
    at<q128>(p4 + 1232) = q17;
    vu.hset(2, q17.hi);
    vu.set(99, x147);
    vu.set(104, x148);
    slot::UpdateLayoutClassGeometry(p4, fr, xd, nd, 0x10beee0u);
    x181 = vu.get(99);
    x182 = vu.get(104);
    n111 = at<uint8_t>(p4 + 444);
    if ((n111 & 8) == 0)
        n112 = n111 & 1;
    else
    {
        if (at<int16_t>(p4 + 436) > 0)
        {
            n113 = 0;
            n114 = at<int32_t>(p4 + 352);
            for (;;)
            {
                tick(32);
                n115 = n113 << 6;
                p50 = n115 + n114;
                p51 = n115 + at<int32_t>(p4 + 348);
                p52 = n115 + at<int32_t>(p4 + 728);
                x183 = at<float>(p51);
                x184 = at<float>(p51 + 4);
                x185 = at<float>(p51 + 8);
                x186 = at<float>(p51 + 12);
                x187 = at<float>(p51 + 16);
                x188 = at<float>(p51 + 20);
                x189 = at<float>(p51 + 24);
                x190 = at<float>(p51 + 28);
                x191 = at<float>(p51 + 32);
                x192 = at<float>(p51 + 36);
                x193 = at<float>(p51 + 40);
                x194 = at<float>(p51 + 44);
                x195 = at<float>(p51 + 48);
                x196 = at<float>(p51 + 52);
                x197 = at<float>(p51 + 56);
                x198 = at<float>(p51 + 60);
                x199 = at<float>(p52);
                x200 = at<float>(p52 + 4);
                x201 = at<float>(p52 + 8);
                x202 = at<float>(p52 + 12);
                x203 = at<float>(p52 + 16);
                x204 = at<float>(p52 + 20);
                x205 = at<float>(p52 + 24);
                x206 = at<float>(p52 + 28);
                x207 = at<float>(p52 + 32);
                x208 = at<float>(p52 + 36);
                x209 = at<float>(p52 + 40);
                x210 = at<float>(p52 + 44);
                x211 = at<float>(p52 + 48);
                x212 = at<float>(p52 + 52);
                x213 = at<float>(p52 + 56);
                x214 = at<float>(p52 + 60);
                x181 = vx::add(vx::add(vx::add(vx::mul(x186, x199), vx::mul(x190, x200)), vx::mul(x194, x201)), vx::mul(x198, x202));
                x182 = vx::add(vx::add(vx::add(vx::mul(x183, x207), vx::mul(x187, x208)), vx::mul(x191, x209)), vx::mul(x195, x210));
                at<float>(p50) = vx::add(vx::add(vx::add(vx::mul(x183, x199), vx::mul(x187, x200)), vx::mul(x191, x201)), vx::mul(x195, x202));
                at<float>(p50 + 4) = vx::add(vx::add(vx::add(vx::mul(x184, x199), vx::mul(x188, x200)), vx::mul(x192, x201)), vx::mul(x196, x202));
                at<float>(p50 + 8) = vx::add(vx::add(vx::add(vx::mul(x185, x199), vx::mul(x189, x200)), vx::mul(x193, x201)), vx::mul(x197, x202));
                at<float>(p50 + 12) = x181;
                at<float>(p50 + 16) = vx::add(vx::add(vx::add(vx::mul(x183, x203), vx::mul(x187, x204)), vx::mul(x191, x205)), vx::mul(x195, x206));
                at<float>(p50 + 20) = vx::add(vx::add(vx::add(vx::mul(x184, x203), vx::mul(x188, x204)), vx::mul(x192, x205)), vx::mul(x196, x206));
                at<float>(p50 + 24) = vx::add(vx::add(vx::add(vx::mul(x185, x203), vx::mul(x189, x204)), vx::mul(x193, x205)), vx::mul(x197, x206));
                at<float>(p50 + 28) = vx::add(vx::add(vx::add(vx::mul(x186, x203), vx::mul(x190, x204)), vx::mul(x194, x205)), vx::mul(x198, x206));
                at<float>(p50 + 32) = x182;
                at<float>(p50 + 36) = vx::add(vx::add(vx::add(vx::mul(x184, x207), vx::mul(x188, x208)), vx::mul(x192, x209)), vx::mul(x196, x210));
                at<float>(p50 + 40) = vx::add(vx::add(vx::add(vx::mul(x185, x207), vx::mul(x189, x208)), vx::mul(x193, x209)), vx::mul(x197, x210));
                at<float>(p50 + 44) = vx::add(vx::add(vx::add(vx::mul(x186, x207), vx::mul(x190, x208)), vx::mul(x194, x209)), vx::mul(x198, x210));
                at<float>(p50 + 48) = vx::add(vx::add(vx::add(vx::mul(x183, x211), vx::mul(x187, x212)), vx::mul(x191, x213)), vx::mul(x195, x214));
                at<float>(p50 + 52) = vx::add(vx::add(vx::add(vx::mul(x184, x211), vx::mul(x188, x212)), vx::mul(x192, x213)), vx::mul(x196, x214));
                at<float>(p50 + 56) = vx::add(vx::add(vx::add(vx::mul(x185, x211), vx::mul(x189, x212)), vx::mul(x193, x213)), vx::mul(x197, x214));
                at<float>(p50 + 60) = vx::add(vx::add(vx::add(vx::mul(x186, x211), vx::mul(x190, x212)), vx::mul(x194, x213)), vx::mul(x198, x214));
                if (!(n113 + 1 < at<int16_t>(p4 + 436)))
                    break;
                n113 += 1;
                n114 = at<int32_t>(p4 + 352);
            }
            n111 = at<uint8_t>(p4 + 444);
        }
        n112 = n111 & 1;
    }
    if ((uint8_t)n112 == 0)
        n116 = at<int32_t>(p4 + 316);
    else
    {
        at<q128>(p4 + 1104) = at<q128>(at<int32_t>(p4 + 340));
        n116 = at<int32_t>(p4 + 316);
    }
    at<q128>(p4 + 1136) = at<q128>(n116);
    at<q128>(p4 + 1152) = at<q128>(n116);
    q18 = at<q128>(n116);
    at<q128>(p4 + 1424) = q18;
    at<float>(p4 + 1168) = 0.0f;
    at<float>(p4 + 1172) = 0.0f;
    at<float>(p4 + 1176) = 0.0f;
    at<float>(p4 + 1180) = 1.0f;
    at<float>(p4 + 1184) = 0.0f;
    at<float>(p4 + 1188) = 0.0f;
    at<float>(p4 + 1192) = 0.0f;
    at<float>(p4 + 1196) = 1.0f;
    at<float>(p4 + 1808) = 0.0f;
    at<float>(p4 + 1812) = 0.0f;
    at<float>(p4 + 1816) = 0.0f;
    at<float>(p4 + 1820) = 1.0f;
    at<int8_t>(p4 + 867) = 0;
    at<float>(p4 + 1440) = 0.0f;
    at<float>(p4 + 1444) = 0.0f;
    at<float>(p4 + 1448) = 0.0f;
    at<float>(p4 + 1452) = 1.0f;
    p53 = at<int32_t>(p4 + 308);
    at<int8_t>(p4 + 861) = 0;
    at<int8_t>(p4 + 860) = 0;
    at<int8_t>(p4 + 4263) = 0;
    at<int32_t>(p4 + 1308) = 0;
    q19 = at<q128>(p53);
    at<int32_t>(p4 + 1312) = 0;
    at<q128>(p4 + 4272) = q19;
    vu.hset(2, q18.hi);
    vu.hset(3, q19.hi);
    tick(8);
    isysInitGroup(p4 + 4324);
    tick(8);
    isysInitGroup(p4 + 3474);
    tick(8);
    isysInitGroup(p4 + 3478);
    n117 = p1->u8_0008;
    if (n117 == 9)
        p54 = (uint32_t)p1 + 144;
    else
        p54 = n117 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (p54 == 0)
        w22 = q18.hi;
    else
    {
        at<int32_t>(p54 + 4208) = 0;
        p55 = at<int32_t>(p54 + 856);
        q20 = g::q_001e0fd0;
        at<q128>(p54 + 1744) = q20;
        if (p55 == 0)
            w22 = q20.hi;
        else
        {
            at<float>(p54 + 1748) = at<float>(p55 + 20);
            w22 = q20.hi;
        }
    }
    at<int32_t>(p4 + 4328) = p2->i32_00f4;
    at<int32_t>(p4 + 4332) = p2->i32_00f8;
    at<int32_t>(p4 + 4336) = p2->i32_00fc;
    at<int32_t>(p4 + 4340) = p2->i32_0100;
    at<int32_t>(p4 + 4344) = p2->i32_0104;
    vu.hset(2, w22);
    tick(8);
    InitViewIntervalClip(p4);
    n118 = 4;
    n119 = at<int32_t>(fr + 84) + 4384;
    for (;;)
    {
        tick(32);
        at<int32_t>(n119) = 0;
        if (n118 - 1 < 0)
            break;
        n118 -= 1;
        n119 -= 4;
    }
    n120 = p6->i32_00ec;
    n121 = n120 & 0x3ffffu;
    p56 = n121 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 + 236 - n121));
    if (p56 != 0 && p56 != g::i32_001e0ed4)
        n122 = at<int32_t>(p56 + 16) + (n120 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p56 + 8) + 12);
    else
        n122 = 0;
    if (n122 == 0)
        n122 = p2->i32_0088;
    at<int32_t>(p4 + 688) = n122;
    n123 = p2->i32_0110;
    at<int8_t>(p4 + 692) = 0;
    at<int32_t>(p4 + 684) = n123;
    at<int32_t>(p4 + 696) = 0;
    at<int32_t>(p4 + 700) = 0;
    at<int32_t>(p4 + 708) = 0;
    at<int32_t>(p4 + 704) = 0;
    if (p2->p_0084 == 0)
    {
        n124 = at<uint8_t>(p4 + 4400);
        w23 = q19.hi;
    }
    else
    {
        p57 = at<int32_t>(p4 + 856);
        if (p57 == 0)
            n125 = p1->u8_0008;
        else
        {
            n126 = at<int32_t>(p57 + 4);
            if (n126 > 0)
            {
                n127 = 0;
                for (;;)
                {
                    tick(32);
                    n128 = n127 << 2;
                    at<int32_t>(n128 + at<int32_t>(p4 + 800)) = 0;
                    at<int32_t>(n128 + at<int32_t>(p4 + 804)) = 0;
                    if (n127 + 1 >= n126)
                        break;
                    n127 += 1;
                }
                p57 = at<int32_t>(p4 + 856);
            }
            if (p57 != 0)
            {
                n129 = at<int32_t>(p57 + 32);
                n130 = at<int32_t>(p4 + 796);
                if (n129 - 1 != -1)
                {
                    n131 = n129 - 1;
                    p58 = n130;
                    for (;;)
                    {
                        tick(32);
                        at<int8_t>(p58 + 196) = 0;
                        at<int32_t>(p58 + 176) = 0;
                        at<float>(p58 + 184) = 1.0f;
                        at<int32_t>(p58 + 180) = 0;
                        at<int8_t>(p58 + 197) = 0;
                        at<float>(p58 + 188) = 1e+02f;
                        at<int32_t>(p58 + 192) = 0;
                        if (n131 - 1 == -1)
                            break;
                        n131 -= 1;
                        p58 += 208;
                    }
                    p57 = at<int32_t>(p4 + 856);
                }
                if (p57 == 0)
                {
                    n125 = p1->u8_0008;
                    goto L_10bf258;
                }
                n132 = at<int32_t>(p57 + 32);
                if (n132 > 0)
                {
                    n133 = 0;
                    for (;;)
                    {
                        tick(32);
                        n134 = n133 << 4;
                        p59 = n134 + at<int32_t>(p4 + 740);
                        at<float>(p59) = 0.0f;
                        at<float>(p59 + 4) = 0.0f;
                        at<float>(p59 + 8) = 0.0f;
                        at<float>(p59 + 12) = 1.0f;
                        q21 = at<q128>(g::a_001e0fd0);
                        at<q128>(n134 + at<int32_t>(p4 + 844)) = q21;
                        if (n133 + 1 >= n132)
                        {
                            w22 = q21.hi;
                            break;
                        }
                        n133 += 1;
                    }
                }
            }
            n125 = p1->u8_0008;
        }
L_10bf258:;
        if (n125 == 9)
            p60 = (uint32_t)p1 + 144;
        else
            p60 = n125 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        n135 = at<int32_t>(at<int32_t>(p60 + 856) + 32);
        if (n135 <= 0)
        {
            p61 = at<int32_t>(p4 + 856);
            w23 = q19.hi;
        }
        else
        {
            n136 = 0;
            for (;;)
            {
                tick(32);
                q22 = at<q128>(p60 + 1120);
                p62 = at<int32_t>(p60 + 796) + n136;
                at<q128>(p62 + 64) = q22;
                q23 = at<q128>(g::a_001e0f40);
                at<q128>(p62 + 160) = q23;
                if (n135 - 1 == 0)
                    break;
                n135 -= 1;
                n136 += 208;
            }
            p61 = at<int32_t>(p4 + 856);
            w22 = q23.hi;
            w23 = q22.hi;
        }
        p63 = at<int32_t>(p4 + 812);
        n137 = at<int32_t>(p61 + 32);
        if (p63 != 0)
        {
            if (n137 <= 0)
                goto L_10bf344;
            n138 = n137;
            for (;;)
            {
                tick(32);
                at<q128>(p63) = at<q128>(g::a_001e0fd0);
                at<q128>(p63 + 16) = at<q128>(g::a_001e0f90);
                q24 = at<q128>(g::a_001e0f90);
                at<q128>(p63 + 32) = q24;
                q25 = at<q128>(g::a_001e0fd0);
                at<float>(p63 + 64) = -1.0f;
                at<q128>(p63 + 48) = q25;
                if (n138 - 1 == 0)
                {
                    w22 = q25.hi;
                    w23 = q24.hi;
                    break;
                }
                n138 -= 1;
            }
        }
        if (n137 > 0)
        {
            n139 = 0;
            for (;;)
            {
                tick(32);
                at<int8_t>(at<int32_t>(p4 + 816) + n139) = -1;
                if ((int32_t)(n139 + 1) >= n137)
                    break;
                n139 += 1;
            }
        }
L_10bf344:;
        n124 = at<uint8_t>(p4 + 4400);
    }
    n140 = n124 + 1 & 1;
    at<int8_t>(p4 + 4400) = n140;
    if (n140 == 0)
    {
        n141 = at<int32_t>(p4 + 756);
        n142 = at<int32_t>(p4 + 760);
    }
    else
    {
        n141 = at<int32_t>(p4 + 760);
        n142 = at<int32_t>(p4 + 756);
    }
    at<int32_t>(p4 + 844) = n141;
    at<int32_t>(p4 + 848) = n142;
    p64 = at<int32_t>(p4 + 856);
    if (p2->p_0084 != 0)
    {
        if (p64 == 0)
        {
            n143 = at<int32_t>(p4 + 4332);
            goto L_10bf40c;
        }
        n144 = at<int32_t>(p64 + 32);
        if (n144 > 0)
        {
            n145 = 0;
            for (;;)
            {
                tick(32);
                n146 = n145 << 4;
                p65 = n146 + at<int32_t>(p4 + 740);
                at<float>(p65) = 0.0f;
                at<float>(p65 + 4) = 0.0f;
                at<float>(p65 + 8) = 0.0f;
                at<float>(p65 + 12) = 1.0f;
                q26 = at<q128>(g::a_001e0fd0);
                at<q128>(n146 + at<int32_t>(p4 + 844)) = q26;
                if (n145 + 1 >= n144)
                    break;
                n145 += 1;
            }
            p64 = at<int32_t>(p4 + 856);
            w22 = q26.hi;
        }
    }
    if (p64 == 0)
        n143 = at<int32_t>(p4 + 4332);
    else
    {
        n147 = at<int32_t>(p64 + 32);
        if (n147 <= 0)
            n143 = at<int32_t>(p4 + 4332);
        else
        {
            n148 = at<int32_t>(p4 + 764);
            n149 = 0;
            for (;;)
            {
                tick(32);
                vu.hset(2, w22);
                vu.hset(3, w23);
                tick(8);
                InitMotionBoolInfo(n148 + n149);
                if (n147 - 1 == 0)
                    break;
                n147 -= 1;
                n148 = at<int32_t>(p4 + 764);
                n149 += 3;
            }
            n143 = at<int32_t>(p4 + 4332);
        }
    }
L_10bf40c:;
    vu.hset(2, w22);
    vu.hset(3, w23);
    tick(8);
    OptimizeMotionOrient(n143);
    tick(8);
    OptimizeMotionOrient(at<int32_t>(p4 + 4336));
    n150 = p6->i32_0154;
    at<int32_t>(p4 + 712) = n150;
    if (n150 == 0)
        at<int32_t>(p4 + 716) = 0;
    else
    {
        n151 = at<int32_t>(fr + 68);
        vu.set(99, x181);
        vu.set(104, x182);
        n152 = slot::iosMallocAlign(n151, n150 << 4, 4, 0, 0, 0, 0, 0, fr, x215, nd, 0x10bf438u);
        x181 = vu.get(99);
        x182 = vu.get(104);
        w22 = vu.hget(2);
        w23 = vu.hget(3);
        n153 = at<int32_t>(p4 + 712);
        at<int32_t>(p4 + 716) = n152;
        if (n153 > 0)
        {
            n154 = 0;
            p66 = n152;
            for (;;)
            {
                tick(32);
                at<int32_t>(p66) = 0;
                at<int32_t>(p66 + 4) = 0;
                at<int32_t>(p66 + 8) = 0;
                at<int32_t>(p66 + 12) = 0;
                if (n154 + 1 >= n153)
                    break;
                n154 += 1;
                p66 += 16;
            }
            n155 = at<int32_t>(fr + 68);
            goto L_10bf480;
        }
    }
    n155 = at<int32_t>(fr + 68);
L_10bf480:;
    vu.hset(2, w22);
    vu.hset(3, w23);
    vu.set(99, x181);
    vu.set(104, x182);
    tick(8);
    x71 = InitJudgeVolumeClass(p4 + 672, (uint32_t)p6 + 344, n155, n156, n157, n158, n159, n160, x215, fr);
    at<int8_t>(p4 + 3308) = 0;
    at<int32_t>(p4 + 4464) = 1;
    return x71;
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010AF7C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10af7c0u); e.sf(0, nb::manager_sub_010AF7C0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010AF7C0_0x10af7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AF7C0(m, c, r); }
void lift_d1::manager_sub_010AFAE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10afae0u); float r1; e.si(2, nb::manager_sub_010AFAE0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010AFAE0_0x10afae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010AFAE0(m, c, r); }
void lift_d1::manager_sub_010B0F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b0f08u); e.sf(0, nb::manager_sub_010B0F08(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void manager_sub_010B0F08_0x10b0f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B0F08(m, c, r); }
void lift_d1::GetInitialInverseMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b20e8u); nb::GetInitialInverseMatrix(e.i(4), e.i(5), e.i(29)); }
void GetInitialInverseMatrix_0x10b20e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetInitialInverseMatrix(m, c, r); }
void a8ad::manager_sub_010B2318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2318u); e.sf(0, nb::manager_sub_010B2318(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010B2318_0x10b2318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B2318(m, c, r); }
void DebugDispMotion_0x10b2438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2438u); e.si(2, nb::DebugDispMotion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::getBlendBaseMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2790u); e.si(2, nb::getBlendBaseMotion(e.i(4))); }
void getBlendBaseMotion_0x10b2790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBlendBaseMotion(m, c, r); }
void lift_d1::GetAnimObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2de8u); e.si(2, nb::GetAnimObjResource(e.i(4), e.i(29))); }
void GetAnimObjResource_0x10b2de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimObjResource(m, c, r); }
void DebugGetAnimObjName_0x10b2f68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b2f68u); e.si(2, nb::DebugGetAnimObjName(e.i(4))); }
void lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b30c0u); float r1; e.si(2, nb::GetMotionOptionNodeNextSwitchFrameDirectResource(e.i(5), e.i(6), e.i(7), e.f(12), r1)); e.sf(0, r1); }
void GetMotionOptionNodeNextSwitchFrameDirectResource_0x10b30c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeNextSwitchFrameDirectResource(m, c, r); }
void GetMotionOptionNodeNextSwitchFrame_0x10b3360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3360u); float r1; e.si(2, nb::GetMotionOptionNodeNextSwitchFrame(e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetMotionOptionNodeBooleanInfoFloatFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3508u); e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrame(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void GetMotionOptionNodeBooleanInfoFloatFrame_0x10b3508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeBooleanInfoFloatFrame(m, c, r); }
void lift_d1::GetMotionResourceOriginalFrames(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3af8u); e.si(2, nb::GetMotionResourceOriginalFrames(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetMotionResourceOriginalFrames_0x10b3af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionResourceOriginalFrames(m, c, r); }
void lift_d1::GetMotionStretchRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b3c40u); float r1; e.si(2, nb::GetMotionStretchRatio(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GetMotionStretchRatio_0x10b3c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionStretchRatio(m, c, r); }
void lift_d1::GetMotionOptionNodeIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4218u); e.sf(0, nb::GetMotionOptionNodeIntFrame(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.i(29))); }
void GetMotionOptionNodeIntFrame_0x10b4218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeIntFrame(m, c, r); }
void lift_d1::GetMotionGazeDirInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b47e8u); e.si(2, nb::GetMotionGazeDirInfo(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void GetMotionGazeDirInfo_0x10b47e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionGazeDirInfo(m, c, r); }
void lift_d1::GetMotionColSphereInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4968u); e.si(2, nb::GetMotionColSphereInfo(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void GetMotionColSphereInfo_0x10b4968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionColSphereInfo(m, c, r); }
void lift_d1::manager_sub_010B4AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b4ae8u); e.si(2, nb::manager_sub_010B4AE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void manager_sub_010B4AE8_0x10b4ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B4AE8(m, c, r); }
void lift_d1::manager_sub_010B5238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b5238u); nb::manager_sub_010B5238(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void manager_sub_010B5238_0x10b5238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B5238(m, c, r); }
void lift_d1::manager_sub_010B53F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b53f8u); nb::manager_sub_010B53F8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void manager_sub_010B53F8_0x10b53f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B53F8(m, c, r); }
void lift_d1::manager_sub_010B5738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b5738u); nb::manager_sub_010B5738(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29)); }
void manager_sub_010B5738_0x10b5738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B5738(m, c, r); }
void lift_d1::GetTRS_Onake_From_ObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b59c0u); e.sf(0, nb::GetTRS_Onake_From_ObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0))); }
void GetTRS_Onake_From_ObjectAnimation_0x10b59c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetTRS_Onake_From_ObjectAnimation(m, c, r); }
void lift_d1::InterPOrObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b5f10u); nb::InterPOrObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.f(12), e.i(29)); }
void InterPOrObjectAnimation_0x10b5f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InterPOrObjectAnimation(m, c, r); }
void a6ad::SetTRS_Onake_From_ObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b61b0u); nb::SetTRS_Onake_From_ObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetTRS_Onake_From_ObjectAnimation_0x10b61b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTRS_Onake_From_ObjectAnimation(m, c, r); }
void lift_d1::GetMotionFrameDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b62f0u); float r1; e.si(2, nb::GetMotionFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameDirectResource_0x10b62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFrameDirectResource(m, c, r); }
void GetMotionOptionNodeFloatFrameDirectResource_0x10b6398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6398u); float r1; e.si(2, nb::GetMotionOptionNodeFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetMotionOptionNodeParentId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b63c0u); e.si(2, nb::GetMotionOptionNodeParentId(e.i(4), e.i(5))); }
void GetMotionOptionNodeParentId_0x10b63c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionOptionNodeParentId(m, c, r); }
void lift_d1::GetMotionNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6470u); e.sf(0, nb::GetMotionNodePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionNodePos_0x10b6470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodePos(m, c, r); }
void lift_d1::GetMotionNodeGeoToolCoord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64a8u); nb::GetMotionNodeGeoToolCoord(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetMotionNodeGeoToolCoord_0x10b64a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodeGeoToolCoord(m, c, r); }
void lift_d1::GetMotionFloatFrameWithLimitCaribration(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64f0u); nb::GetMotionFloatFrameWithLimitCaribration(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionFloatFrameWithLimitCaribration_0x10b64f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFloatFrameWithLimitCaribration(m, c, r); }
void lift_d1::GetObjectAnimationParentNodeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6788u); e.si(2, nb::GetObjectAnimationParentNodeId(e.i(4), e.i(5))); }
void GetObjectAnimationParentNodeId_0x10b6788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetObjectAnimationParentNodeId(m, c, r); }
void lift_d1::GetMotionRootShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b68c8u); e.sf(0, nb::GetMotionRootShiftInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29))); }
void GetMotionRootShiftInfo_0x10b68c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionRootShiftInfo(m, c, r); }
void a6ad::GetMotionFrameWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6c78u); float r1; e.si(2, nb::GetMotionFrameWithOutsideLimit(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameWithOutsideLimit_0x10b6c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionFrameWithOutsideLimit(m, c, r); }
void a11ad::GetMotionBasePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6d18u); e.si(2, nb::GetMotionBasePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionBasePos_0x10b6d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::GetMotionBasePos(m, c, r); }
void a6ad::GetMotionNodeParentBaseQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6fd0u); nb::GetMotionNodeParentBaseQuaternion(e.i(4), e.i(5), e.i(6), e.i(7)); }
void GetMotionNodeParentBaseQuaternion_0x10b6fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionNodeParentBaseQuaternion(m, c, r); }
void GetMotionNodeExistNodeAnimationData_0x10b7050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7050u); e.si(2, nb::GetMotionNodeExistNodeAnimationData(e.i(4), e.i(5), e.i(29))); }
void lift_d1::getAnimObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b70b8u); e.si(2, nb::getAnimObjResource(e.i(4), e.i(29))); }
void getAnimObjResource_0x10b70b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAnimObjResource(m, c, r); }
void lift_d1::GetMotionNS_RootInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7240u); nb::GetMotionNS_RootInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetMotionNS_RootInfo_0x10b7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootInfo(m, c, r); }
void lift_d1::GetMotionNS_RootShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b72f8u); nb::GetMotionNS_RootShiftInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29)); }
void GetMotionNS_RootShiftInfo_0x10b72f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootShiftInfo(m, c, r); }
void lift_d1::GetMotionNS_RootDirInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7428u); nb::GetMotionNS_RootDirInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionNS_RootDirInfo_0x10b7428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootDirInfo(m, c, r); }
void a6ad::DebugDumpMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74b8u); nb::DebugDumpMotion(); }
void DebugDumpMotion_0x10b74b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugDumpMotion(m, c, r); }
void lift_d1::IsFullFixFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74c0u); e.si(2, nb::IsFullFixFormat(e.i(4))); }
void IsFullFixFormat_0x10b74c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsFullFixFormat(m, c, r); }
void a6ad::getPosPQSAnimIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74d8u); nb::getPosPQSAnimIntFrame(e.i(4), e.i(5), e.i(6)); }
void getPosPQSAnimIntFrame_0x10b74d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPosPQSAnimIntFrame(m, c, r); }
void getQuatPQSAnimIntFrame_0x10b75e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b75e0u); e.si(2, nb::getQuatPQSAnimIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::InitMotionBoolInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7618u); nb::InitMotionBoolInfo(e.i(4)); }
void InitMotionBoolInfo_0x10b7618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitMotionBoolInfo(m, c, r); }
void a6ad::SetMotionDynamicCallFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7640u); nb::SetMotionDynamicCallFunc(e.i(4), e.i(5), e.i(6)); }
void SetMotionDynamicCallFunc_0x10b7640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMotionDynamicCallFunc(m, c, r); }
void lift_d1::GetMotionMatrixOfTargetFromRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b77b0u); e.si(2, nb::GetMotionMatrixOfTargetFromRoot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GetMotionMatrixOfTargetFromRoot_0x10b77b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionMatrixOfTargetFromRoot(m, c, r); }
void lift_d1::GetMotionMatrixOfTargetFromParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7aa0u); e.sf(0, nb::GetMotionMatrixOfTargetFromParent(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(0), e.i(29))); }
void GetMotionMatrixOfTargetFromParent_0x10b7aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionMatrixOfTargetFromParent(m, c, r); }
void a6ad::GetMotionMatrixOfChildsFromTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7cf0u); e.si(2, nb::GetMotionMatrixOfChildsFromTarget(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(29))); }
void GetMotionMatrixOfChildsFromTarget_0x10b7cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionMatrixOfChildsFromTarget(m, c, r); }
void GetMotionRootDirInfoIntFrame_0x10b8348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8348u); e.si(2, nb::GetMotionRootDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionGazeDirInfoIntFrame_0x10b8390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8390u); e.si(2, nb::GetMotionGazeDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a6ad::GetBlendedMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b83d8u); float r1; e.si(2, nb::GetBlendedMotion(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetBlendedMotion_0x10b83d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBlendedMotion(m, c, r); }
void a6ad::GetBlendedMotionRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8488u); nb::GetBlendedMotionRoot(e.i(4), e.i(5), e.i(6), e.f(12)); }
void GetBlendedMotionRoot_0x10b8488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBlendedMotionRoot(m, c, r); }
void lift_d1::manager_sub_010B84B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b84b0u); nb::manager_sub_010B84B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void manager_sub_010B84B0_0x10b84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B84B0(m, c, r); }
void lift_d1::manager_sub_010B8798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8798u); float r1; e.si(2, nb::manager_sub_010B8798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8798_0x10b8798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B8798(m, c, r); }
void a11ad::manager_sub_010B8958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8958u); e.si(2, nb::manager_sub_010B8958(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_010B8958_0x10b8958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_010B8958(m, c, r); }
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
void lift_d1::InitCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bdbf8u); e.sf(0, nb::InitCharacterObj(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void InitCharacterObj_0x10bdbf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCharacterObj(m, c, r); }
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
#endif
