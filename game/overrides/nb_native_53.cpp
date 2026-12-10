// nb_native_53.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// initBuriesIKWork (0x145f9e0)
int32_t initBuriesIKWork(gptr<S3757> p1, gptr<S3758> p2)
{
    p2->i32_0000 = (uint32_t)p2 + 16;
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    p2->i32_0004 = n1;
    if (n1 <= 0)
        return n1;
    int32_t n2 = 0;
    uint32_t n3 = p2->i32_0000;
    for (;;)
    {
        const uint32_t n4 = n2 << 5;
        at<int32_t>(n4 + n3 + 16) = 0;
        at<int32_t>(n4 + p2->i32_0000 + 24) = 0;
        at<int32_t>(n4 + p2->i32_0000 + 20) = 0;
        const bool b1 = n2 + 1 < p2->i32_0004;
        if (!b1)
            return (int32_t)(b1);
        n2 += 1;
        n3 = p2->i32_0000;
    }
}

// gamecore_sub_0145FA68 (0x145fa68)
int32_t gamecore_sub_0145FA68(gptr<S5508> p1, gptr<S9412> p2, int32_t n1, gptr<S5510> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = gamecore_sub_01461878(n1, p3);
    uint32_t nd{};
    float xd{};
    int32_t n4{};
    uint64_t w2{};
    if (n3 != -1)
    {
        const uint32_t p4 = slot::GetCharacterClass(n2, xd, nd, 0x145fb08u);
        if (at<int32_t>(p4 + 888) == n3)
        {
            const uint32_t p10 = slot::GetCharacterClass(n2, xd, nd, 0x145fb1cu);
            const uint32_t p11 = (n3 << 6) + (uint32_t)p3->p_0010->p_0008;
            const float x26 = fin(at<float>(p10 + 1152));
            const float x27 = fin(at<float>(p10 + 1156));
            const float x28 = fin(at<float>(p10 + 1160));
            const float x29 = fin(at<float>(p10 + 1164));
            const float x30 = fin(at<float>(p11 + 32));
            const float x31 = fin(at<float>(p11 + 36));
            const float x32 = fin(at<float>(p11 + 40));
            const float x33 = fin(at<float>(p11 + 44));
            p1->f32_0000 = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
            p1->f32_0004 = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
            p1->f32_0008 = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
            p1->f32_000c = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
            const float x34 = fin(p1->f32_0000);
            const float x35 = fin(p1->f32_0004);
            const float x36 = fin(p1->f32_0008);
            const float x37 = fin(p1->f32_000c);
            const float x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
            p1->f32_0000 = vumul(x34, x38);
            p1->f32_0004 = vumul(x35, x38);
            p1->f32_0008 = vumul(x36, x38);
            p1->f32_000c = vumul(x37, x38);
            const uint32_t p12 = slot::GetLayoutClass(n2, fr, xd, nd, 0x145fb94u);
            gamecore_sub_014618F8(p2, at<int32_t>(p12 + 308), p1, n3, p3, fr);
            n4 = 1;
            vu.hset(3, w1);
            return n4;
        }
        if (n3 < 0)
        {
            n4 = 0;
            vu.hset(3, w1);
            return n4;
        }
        uint32_t n5{};
        if (n3 <= 0)
            n5 = p3->p_0004;
        else
        {
            if ((n3 & 0x10000u) != 0)
            {
                n4 = 0;
                vu.hset(3, w1);
                return n4;
            }
            n5 = p3->p_0004;
        }
        const uint32_t n6 = n3 << 4;
        const uint32_t p5 = n6 + n5;
        const float x1 = at<float>(p5 + 4);
        const float x2 = at<float>(p5 + 8);
        const float x3 = at<float>(p5 + 12);
        const float x4 = vusub(0.0f, 1.0f);
        const uint32_t p6 = fr;
        at<float>(p6) = vumul(fin(at<float>(p5)), x4);
        at<float>(p6 + 4) = vumul(fin(x1), x4);
        at<float>(p6 + 8) = vumul(fin(x2), x4);
        at<float>(p6 + 12) = x3;
        const uint32_t p7 = n6 + (uint32_t)p3->p_000c;
        const float x5 = fin(at<float>(p7));
        const float x6 = fin(at<float>(p7 + 4));
        const float x7 = fin(at<float>(p7 + 8));
        const float x8 = fin(at<float>(p7 + 12));
        const uint32_t p8 = fr;
        const float x9 = fin(at<float>(p8));
        const float x10 = fin(at<float>(p8 + 4));
        const float x11 = fin(at<float>(p8 + 8));
        const float x12 = fin(at<float>(p8 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
        const uint32_t n7 = n3 << 6;
        const uint32_t p9 = n7 + (uint32_t)p3->p_0010->p_0008;
        const float x13 = fin(p1->f32_0000);
        const float x14 = fin(p1->f32_0004);
        const float x15 = fin(p1->f32_0008);
        const float x16 = fin(p1->f32_000c);
        const float x17 = fin(at<float>(p9 + 32));
        const float x18 = fin(at<float>(p9 + 36));
        const float x19 = fin(at<float>(p9 + 40));
        const float x20 = fin(at<float>(p9 + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
        p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
        p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
        p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        const float x24 = fin(p1->f32_000c);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23)), vumul(x24, x24)));
        p1->f32_0000 = vumul(x21, x25);
        p1->f32_0004 = vumul(x22, x25);
        p1->f32_0008 = vumul(x23, x25);
        p1->f32_000c = vumul(x24, x25);
        q128 q1 = at<q128>(n7 + (uint32_t)p3->p_0008 + 48);
        w2 = q1.lo;
        w1 = q1.hi;
    }
    else
    {
        const int32_t n8 = gamecore_sub_01461878(n1 - 1, p3);
        if (n8 < 0)
        {
            n4 = 0;
            vu.hset(3, w1);
            return n4;
        }
        if (n1 - 1 < 0)
        {
            n4 = 0;
            vu.hset(3, w1);
            return n4;
        }
        const uint32_t p13 = slot::GetCharacterClass(n2, xd, nd, 0x145fadcu);
        q128 q2 = at<q128>(p13 + 1152);
        p1->q_0000 = q2;
        vu.hset(3, q2.hi);
        const uint32_t p14 = slot::GetLayoutClass(n2, fr, xd, nd, 0x145faecu);
        q128 q3 = at<q128>(at<int32_t>(p14 + 308));
        w2 = q3.lo;
        w1 = q3.hi;
    }
    p2->q_0000 = q128{w2, w1};
    n4 = 1;
    vu.hset(3, w1);
    return n4;
}

// gamecore_sub_0145FCD8 (0x145fcd8)
int32_t gamecore_sub_0145FCD8(gptr<S9418> p1, gptr<S5510> p2, int32_t n1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const gptr<S10156> p3 = p2->p_0018;
    const uint32_t n2 = p3->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const gptr<S10155> p4 = p1->p_110c;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n3));
    int32_t n4{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const uint32_t p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n5));
    uint32_t p7{};
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    p4->f32_00b8 = x2;
    p4->f32_00b4 = x1;
    float x5{}, x6{};
    bool b1{};
    if (0.0f > x4)
    {
        x5 = fdiv(x4 * 57.295776f, fin(at<float>(p7 + 12)));
        b1 = x5 < -1.0f;
        x6 = -1.0f;
    }
    else
    {
        x5 = fdiv(x4 * 57.295776f, fin(at<float>(p7 + 16)));
        b1 = 1.0f < x5;
        x6 = 1.0f;
    }
    if (b1)
        x5 = x6;
    float x8{}, x9{};
    bool b2{};
    if (0.0f > x3)
    {
        const float x7 = at<float>(p7 + 8);
        x8 = fdiv(x3 * 57.295776f, fin(x7));
        b2 = x8 < -1.0f;
        x9 = -1.0f;
    }
    else
    {
        x8 = fdiv(x3 * 57.295776f, fin(at<float>(p7 + 4)));
        b2 = 1.0f < x8;
        x9 = 1.0f;
    }
    if (b2)
        x8 = x9;
    if (n1 == 0)
    {
        x5 = -x5;
        x8 = -x8;
    }
    return SetCharacterClassGazeAdditionChannelInfo(p1, n4, x5, x8);
}

// setRatioGazeIKWork (0x1461758)
float setRatioGazeIKWork(gptr<S9419> p1, float x1, float x2, float x3, float x4)
{
    gptr<S10157> p2{};
    p2 = p1->p_110c;
    if (p2 == 0)
        return x1;
    if (fin(p2->f32_0034) == fin(x2) && fin(p2->f32_0038) == fin(x3))
    {
        x1 = p2->f32_003c;
        if (fin(x1) == fin(x4))
        {
            p2->f32_003c = x4;
            goto L_14617a4;
        }
    }
    p2->f32_0070 = 1.0f;
    p2->f32_003c = x4;
    x1 = 1.0f;
L_14617a4:;
    p2->f32_0034 = x2;
    p2->f32_0038 = x3;
    return x1;
}

// setGazeDirGazeIKWork (0x14617d0)
void setGazeDirGazeIKWork(gptr<S9421> p1, gptr<S9422> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const gptr<S10159> p3 = p1->p_110c;
    if (p3 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    q128 q1 = p2->q_0000;
    p3->q_0050 = q1;
    w1 = q1.hi;
    vu.hset(2, w1);
}

// updateGazeIKWork (0x1461850)
void updateGazeIKWork(gptr<S9427> p1, gptr<S8303> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const gptr<S10164> p3 = p1->p_110c;
    if (p3 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    q128 q1 = p2->q_0000;
    p3->q_0000 = q1;
    p3->f32_000c = 1.0f;
    w1 = q1.hi;
    vu.hset(2, w1);
}

// gamecore_sub_01461878 (0x1461878)
int32_t gamecore_sub_01461878(int32_t n1, gptr<S5510> p1)
{
    int32_t n2{}, n3{};
    gptr<S1409> p2{};
    n2 = p1->i32_0014;
    if (n1 != 0)
    {
        n3 = 0;
        for (;;)
        {
            if (n2 < 0)
                return -2;
            if (n2 <= 0)
                p2 = p1->p_0010;
            else
            {
                p2 = p1->p_0010;
                if ((n2 & 0x10000u) != 0)
                {
                    n2 = at<int32_t>(((n2 & 0xfffeffffu) << 6) + p2->i32_0024 + 48);
                    goto L_14618e0;
                }
            }
            n2 = at<int32_t>((n2 << 6) + (uint32_t)p2->p_0008 + 56);
L_14618e0:;
            if (n3 + 1 == n1)
                break;
            n3 += 1;
        }
    }
    return n2;
}

// gamecore_sub_014618F8 (0x14618f8)
float gamecore_sub_014618F8(gptr<S9412> p1, gptr<S9428> p2, int32_t n1, int32_t n2, gptr<S5510> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    int32_t n3{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    gptr<S1409> p4{};
    q128 q1{};
    n3 = p3->i32_0000;
    slot::ExchangeLWQuaternion(fr, n1, fr, xd, nd, 0x1461938u);
    x1 = fin(at<float>(fr));
    x2 = fin(at<float>(fr + 4));
    x3 = fin(at<float>(fr + 8));
    x4 = fin(at<float>(fr + 12));
    x5 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 20) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    if (n2 <= 0)
        p4 = p3->p_0010;
    else
    {
        if ((n2 & 0x10000u) != 0)
        {
            at<q128>(fr + 16) = p2->q_0000;
            goto L_1461a14;
        }
        p4 = p3->p_0010;
    }
    p5 = (n2 << 6) + (uint32_t)p4->p_0008;
    x6 = fin(at<float>(p5 + 16));
    x7 = fin(at<float>(p5 + 20));
    x8 = fin(at<float>(p5 + 24));
    x9 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
    p6 = fr + 16;
    x10 = at<float>(p6 + 4);
    x11 = at<float>(p6 + 8);
    x12 = at<float>(p6 + 12);
    p7 = fr + 16;
    at<float>(p7) = vumul(fin(at<float>(p6)), x9);
    at<float>(p7 + 4) = vumul(fin(x10), x9);
    at<float>(p7 + 8) = vumul(fin(x11), x9);
    at<float>(p7 + 12) = x12;
    p8 = slot::GetLayoutClass(n3, fr, xd, nd, 0x14619f0u);
    p9 = fr + 16;
    x13 = at<float>(p9 + 4);
    x14 = at<float>(p9 + 8);
    x15 = at<float>(p9 + 12);
    x16 = at<float>(p8 + 148);
    x17 = at<float>(p8 + 152);
    p10 = fr + 16;
    at<float>(p10) = vumul(fin(at<float>(p9)), fin(at<float>(p8 + 144)));
    at<float>(p10 + 4) = vumul(fin(x13), fin(x16));
    at<float>(p10 + 8) = vumul(fin(x14), fin(x17));
    at<float>(p10 + 12) = x15;
    p11 = fr + 16;
    x18 = at<float>(p11 + 4);
    x19 = at<float>(p11 + 8);
    x20 = at<float>(p11 + 12);
    x21 = p2->f32_0004;
    x22 = p2->f32_0008;
    p12 = fr + 16;
    at<float>(p12) = vuadd(fin(at<float>(p11)), fin(p2->f32_0000));
    at<float>(p12 + 4) = vuadd(fin(x18), fin(x21));
    at<float>(p12 + 8) = vuadd(fin(x19), fin(x22));
    at<float>(p12 + 12) = x20;
L_1461a14:;
    q1 = at<q128>(fr + 16);
    p1->q_0000 = q1;
    p1->f32_000c = 1.0f;
    vu.hset(2, q1.hi);
    return 1.0f;
}

// nico_calcTailGenealogicalNodeHead (0x1461a50)
int32_t nico_calcTailGenealogicalNodeHead(gptr<S9429> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1461a7cu);
    const uint32_t p3 = at<int32_t>(p2 + 4376);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x1461a88u);
    g::i32_01467404 = 0;
    q128 q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
    at<q128>(p3 + 640) = q1;
    at<q128>((g::i32_01467404 << 4) + p3) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
    q128 q2 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    at<q128>((g::i32_01467404 << 4) + p3 + 320) = q2;
    const int32_t n2 = p1->i32_0014;
    const int32_t n3 = p1->p_0008;
    const int32_t n4 = p1->p_000c;
    const gptr<S1409> p5 = p1->p_0010;
    const int32_t n5 = p1->p_0004;
    const gptr<S1409> p6 = p1->p_00b4;
    const int32_t n6 = p1->i32_00b8;
    vu.hset(2, q1.hi);
    vu.hset(4, q2.hi);
    GetMotionMatrixOfTargetFromRoot(n3, n4, p5, n5, p6, n6, n2, fr);
    if (((uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 3 & 1) == 0)
    {
        const float x1 = fin(at<float>(p3 + 968));
        if (0.0f >= x1)
            at<int32_t>(p3 + 964) = 0;
        else
        {
            float x2 = x1 - fdiv(fin(g::f32_014657e0), 3.0f);
            at<float>(p3 + 968) = x2;
            if (0.0f > x2)
                x2 = 0.0f;
            at<float>(p3 + 968) = x2;
            at<int32_t>(p3 + 964) = 0;
        }
    }
    else
    {
        at<int32_t>(p3 + 964) = 1;
        at<float>(p3 + 968) = 1.0f;
    }
    const int32_t n7 = at<int32_t>(g::a_01467404);
    at<int32_t>(g::a_01467404) = n7 + 1;
    vu.hset(2, q1.hi);
    vu.hset(4, q2.hi);
    return n7 + 1;
}

// nico_calcTailGenealogicalNodeNext (0x1461bc0)
float nico_calcTailGenealogicalNodeNext(gptr<S9430> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(5));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    float x2{}, x3{}, x4{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, xd{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n1{}, n3{}, n4{}, n5{}, n12{}, n13{}, n14{}, n15{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t nd{}, p2{}, p4{}, n2{}, p5{}, p6{}, p19{}, p20{}, p21{}, p22{}, p23{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    gptr<S10165> p3{};
    q128 q1{}, q4{}, q5{}, q6{}, q7{}, q8{}, q2{}, q3{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{};
    gptr<S1409> p24{}, p25{}, p16{}, p17{};
    gptr<S3600> p26{}, p18{};
    x2 = fin(x1);
    n1 = p1->i32_0000;
    p2 = slot::GetCharacterClass(n1, x3, nd, 0x1461becu);
    p3 = p1->p_0018;
    p4 = at<int32_t>(p2 + 4376);
    n2 = p3->i32_0000;
    n3 = n2 & 0x3ffffu;
    p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n3));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    if (at<int32_t>(p4 + 960) == 0)
    {
        n5 = p1->i32_0014;
        at<q128>((g::i32_01467404 << 4) + p4 + 640) = at<q128>((n5 << 6) + (uint32_t)p1->p_0008 + 48);
        at<q128>((g::i32_01467404 << 4) + p4) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        q1 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
        at<q128>((g::i32_01467404 << 4) + p4 + 320) = q1;
        w11 = q1.hi;
    }
    else
    {
        p6 = slot::GetCharacterClass(n1, x4, nd, 0x1461c68u);
        if (((uint32_t)at<int32_t>(at<int32_t>(p6 + 448) + 104) >> 3 & 1) != 0)
        {
            GetMotionMatrixOfTargetFromParent(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->p_00b8, p1->i32_0014, x4, fr);
            p19 = p4 + (g::i32_01467404 << 4);
            q4 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
            x25 = at<float>(n4);
            at<q128>(p19 + 640) = q4;
            at<float>(p19 + 652) = 1.0f;
            x26 = vuadd(0.0f, 1.0f);
            x27 = vuadd(0.0f, 1.0f);
            x28 = vuadd(0.0f, 1.0f);
            x29 = fin(at<float>(p19 - 4));
            x30 = vumul(fin(at<float>(p19 - 12)), x28);
            x31 = vumul(fin(at<float>(p19 - 8)), x26);
            x32 = vumul(fin(at<float>(p19 - 16)), x27);
            x33 = vuadd(x30, vumul(0.0f, 0.0f));
            x34 = vuadd(x31, vumul(0.0f, 0.0f));
            x35 = vuadd(x32, vumul(0.0f, 0.0f));
            x36 = vuadd(x30, vumul(x33, x26));
            x37 = vuadd(x31, vumul(x34, x27));
            x38 = vuadd(x32, vumul(x35, x28));
            x39 = vumul(x33, x36);
            x40 = vumul(x34, x37);
            x41 = vumul(x35, x38);
            x42 = vumul(x34, x38);
            x43 = vumul(x35, x36);
            x44 = vumul(x33, x37);
            p20 = fr;
            at<float>(p20) = vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26)));
            at<float>(p20 + 4) = vusub(x43, vumul(x37, x29));
            at<float>(p20 + 8) = vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f));
            at<float>(p20 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27)));
            at<float>(fr + 24) = vusub(x44, vumul(x38, x29));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x42, vumul(x36, x29));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28)));
            at<float>(fr + 44) = 0.0f;
            x45 = at<float>(p19 + 644);
            x46 = at<float>(p19 + 648);
            at<float>(fr + 48) = at<float>(p19 + 640);
            at<float>(fr + 52) = x45;
            at<float>(fr + 56) = x46;
            at<float>(fr + 60) = 1.0f;
            x47 = vusub(0.0f, 1.0f);
            x48 = vumul(fin(at<float>(fr + 48)), x47);
            x49 = vumul(fin(at<float>(fr + 52)), x47);
            x50 = vumul(fin(at<float>(fr + 56)), x47);
            x51 = vusub(x2, x2);
            q5 = at<q128>(fr);
            q6 = at<q128>(fr + 16);
            q7 = at<q128>(fr + 32);
            w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w14 = (uint64_t)(uint32_t)q5.lo | q6.lo << 32;
            w7 = q5.lo >> 32 | q6.lo >> 32 << 32;
            w15 = (uint64_t)(uint32_t)q5.hi | q6.hi << 32;
            w8 = q5.hi >> 32 | q6.hi >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q7.lo | w12 << 32;
            w4 = q7.lo >> 32 | w12 >> 32 << 32;
            w5 = (uint64_t)(uint32_t)q7.hi | w13 << 32;
            w6 = q7.hi >> 32 | w13 >> 32 << 32;
            x52 = asfloat((uint32_t)w14);
            x53 = asfloat((uint32_t)(w14 >> 32));
            x54 = asfloat((uint32_t)w3);
            x55 = asfloat((uint32_t)(w3 >> 32));
            x56 = asfloat((uint32_t)w7);
            x57 = asfloat((uint32_t)(w7 >> 32));
            x58 = asfloat((uint32_t)w4);
            x59 = asfloat((uint32_t)(w4 >> 32));
            x60 = asfloat((uint32_t)w15);
            x61 = asfloat((uint32_t)(w15 >> 32));
            x62 = asfloat((uint32_t)w5);
            x63 = asfloat((uint32_t)(w5 >> 32));
            x64 = vuadd(vuadd(vuadd(vumul(fin(x55), x48), vumul(fin(x59), x49)), vumul(fin(x63), x50)), vumul(1.0f, x51));
            at<float>(fr + 64) = x52;
            at<float>(fr + 68) = x53;
            at<float>(fr + 72) = x54;
            at<float>(fr + 76) = x55;
            at<float>(fr + 80) = x56;
            at<float>(fr + 84) = x57;
            at<float>(fr + 88) = x58;
            at<float>(fr + 92) = x59;
            at<float>(fr + 96) = x60;
            at<float>(fr + 100) = x61;
            at<float>(fr + 104) = x62;
            at<float>(fr + 108) = x63;
            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x52), x48), vumul(fin(x56), x49)), vumul(fin(x60), x50)), vumul(0.0f, x51));
            at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x53), x48), vumul(fin(x57), x49)), vumul(fin(x61), x50)), vumul(0.0f, x51));
            at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x54), x48), vumul(fin(x58), x49)), vumul(fin(x62), x50)), vumul(0.0f, x51));
            at<float>(fr + 124) = vuadd(vusub(x64, x64), 1.0f);
            x65 = fin(at<float>(p19 + 656));
            x66 = fin(at<float>(p19 + 660));
            x67 = fin(at<float>(p19 + 664));
            x68 = fin(at<float>(p19 + 668));
            x69 = at<float>(fr + 68);
            x70 = at<float>(fr + 72);
            x71 = at<float>(fr + 76);
            x72 = at<float>(fr + 84);
            x73 = at<float>(fr + 88);
            x74 = at<float>(fr + 92);
            x75 = at<float>(fr + 100);
            x76 = at<float>(fr + 104);
            x77 = at<float>(fr + 108);
            x78 = at<float>(fr + 116);
            x79 = at<float>(fr + 120);
            x80 = at<float>(fr + 124);
            at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x65), vumul(fin(at<float>(fr + 80)), x66)), vumul(fin(at<float>(fr + 96)), x67)), vumul(fin(at<float>(fr + 112)), x68));
            at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x69), x65), vumul(fin(x72), x66)), vumul(fin(x75), x67)), vumul(fin(x78), x68));
            at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x70), x65), vumul(fin(x73), x66)), vumul(fin(x76), x67)), vumul(fin(x79), x68));
            at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x71), x65), vumul(fin(x74), x66)), vumul(fin(x77), x67)), vumul(fin(x80), x68));
            x81 = fin(at<float>(fr + 128));
            x82 = fin(at<float>(fr + 132));
            x83 = fin(at<float>(fr + 136));
            x84 = at<float>(fr + 140);
            x85 = vuadd(vuadd(vumul(1.0f, vumul(x81, x81)), vumul(1.0f, vumul(x82, x82))), vumul(1.0f, vumul(x83, x83)));
            x86 = vursqrt(1.0f, x85);
            at<float>(fr + 128) = vumul(x81, x86);
            at<float>(fr + 132) = vumul(x82, x86);
            at<float>(fr + 136) = vumul(x83, x86);
            at<float>(fr + 140) = x84;
            x87 = at<float>(fr + 132);
            x88 = at<float>(fr + 136);
            x89 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), -1.0f);
            at<float>(fr + 132) = vumul(fin(x87), -1.0f);
            at<float>(fr + 136) = vumul(fin(x88), -1.0f);
            at<float>(fr + 140) = x89;
            at<float>(fr + 140) = 1.0f;
            vu.hset(5, q4.hi);
            vu.hset(8, w3);
            vu.hset(9, w4);
            vu.hset(10, w5);
            vu.hset(11, w6);
            vu.hset(12, w7);
            vu.hset(13, w8);
            vu.hset(14, w4);
            vu.hset(15, w6);
            vu.set(31, x85);
            slot::GetDifferencialQuaternionWithNoRegularize(fr + 144, fr + 128, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x1461e64u);
            x90 = fin(at<float>(fr + 144));
            x91 = fin(at<float>(fr + 148));
            x92 = fin(at<float>(fr + 152));
            x93 = fin(at<float>(fr + 156));
            x94 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x90, x90), vumul(x91, x91)), vumul(x92, x92)), vumul(x93, x93)));
            at<float>(fr + 144) = vumul(x90, x94);
            at<float>(fr + 148) = vumul(x91, x94);
            at<float>(fr + 152) = vumul(x92, x94);
            at<float>(fr + 156) = vumul(x93, x94);
            x95 = fin(x25) * 0.017453292f;
            GetLimitationQuaternion((uint32_t)p1->p_0004 + (p1->i32_0014 << 4), fr + 144, x95 + x95, fr, x96);
            w1 = vu.hget(3);
            p21 = p4 + (g::i32_01467404 << 4);
            p22 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
            x97 = fin(at<float>(p21 - 16));
            x98 = fin(at<float>(p21 - 12));
            x99 = fin(at<float>(p21 - 8));
            x100 = fin(at<float>(p21 - 4));
            x101 = fin(at<float>(p22));
            x102 = fin(at<float>(p22 + 4));
            x103 = fin(at<float>(p22 + 8));
            x104 = fin(at<float>(p22 + 12));
            at<float>(p21) = vuadd(vuadd(vumul(x101, x100), vumul(x97, x104)), vusub(vumul(x102, x99), vumul(x98, x103)));
            at<float>(p21 + 4) = vuadd(vuadd(vumul(x102, x100), vumul(x98, x104)), vusub(vumul(x103, x97), vumul(x99, x101)));
            at<float>(p21 + 8) = vuadd(vuadd(vumul(x103, x100), vumul(x99, x104)), vusub(vumul(x101, x98), vumul(x97, x102)));
            at<float>(p21 + 12) = vusub(vumul(x100, x104), vuadd(vuadd(vumul(x97, x101), vumul(x98, x102)), vumul(x99, x103)));
            p23 = (g::i32_01467404 << 4) + p4;
            x105 = fin(at<float>(p23));
            x106 = fin(at<float>(p23 + 4));
            x107 = fin(at<float>(p23 + 8));
            x108 = fin(at<float>(p23 + 12));
            x109 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x105, x105), vumul(x106, x106)), vumul(x107, x107)), vumul(x108, x108)));
            at<float>(p23) = vumul(x105, x109);
            at<float>(p23 + 4) = vumul(x106, x109);
            at<float>(p23 + 8) = vumul(x107, x109);
            at<float>(p23 + 12) = vumul(x108, x109);
            q8 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
            at<q128>((g::i32_01467404 << 4) + p4 + 320) = q8;
            n12 = p1->i32_0014;
            n13 = p1->p_0008;
            n14 = p1->p_000c;
            p24 = p1->p_0010;
            n15 = p1->p_0004;
            p25 = p1->p_00b4;
            p26 = p1->p_00b8;
            vu.hset(4, q8.hi);
            x3 = GetMotionMatrixOfTargetFromParent(n13, n14, p24, n15, p25, p26, n12, x96, fr);
            w11 = q8.hi;
            w2 = q4.hi;
            w9 = w4;
            w10 = w6;
            goto L_1462184;
        }
        x5 = fin(at<float>(p4 + 968));
        if (0.0f >= x5)
        {
            n6 = p1->i32_0014;
            q2 = at<q128>((n6 << 4) + (uint32_t)p1->p_0004);
            at<q128>((g::i32_01467404 << 4) + p4 + 320) = q2;
            n7 = p1->i32_0014;
            w1 = q2.hi;
            x3 = 0.0f;
        }
        else
        {
            p7 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
            p8 = (g::i32_01467404 << 4) + p4;
            at<q128>(fr) = at<q128>(p7);
            p9 = fr;
            x6 = vumul(fin(at<float>(p8 + 324)), fin(at<float>(p9 + 4)));
            x7 = vumul(fin(at<float>(p8 + 328)), fin(at<float>(p9 + 8)));
            x8 = vumul(fin(at<float>(p8 + 332)), fin(at<float>(p9 + 12)));
            x9 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 320)), fin(at<float>(p9))), x6), x7), x8)) | 0));
            at<float>(fr + 160) = x9;
            if (at<int32_t>(fr + 160) < 0)
            {
                p10 = fr;
                x10 = at<float>(p10 + 4);
                x11 = at<float>(p10 + 8);
                x12 = at<float>(p10 + 12);
                p11 = fr;
                at<float>(p11) = vumul(fin(at<float>(p10)), -1.0f);
                at<float>(p11 + 4) = vumul(fin(x10), -1.0f);
                at<float>(p11 + 8) = vumul(fin(x11), -1.0f);
                at<float>(p11 + 12) = vumul(fin(x12), -1.0f);
                x9 = -1.0f;
            }
            p12 = p8 + 320;
            x13 = at<float>(p12 + 4);
            x14 = at<float>(p12 + 8);
            x15 = at<float>(p12 + 12);
            p13 = fr;
            x16 = at<float>(p13 + 4);
            x17 = at<float>(p13 + 8);
            x18 = at<float>(p13 + 12);
            x19 = vusub(1.0f, x5);
            p14 = p7;
            at<float>(p14) = vuadd(vumul(fin(at<float>(p12)), x5), vumul(fin(at<float>(p13)), x19));
            at<float>(p14 + 4) = vuadd(vumul(fin(x13), x5), vumul(fin(x16), x19));
            at<float>(p14 + 8) = vuadd(vumul(fin(x14), x5), vumul(fin(x17), x19));
            at<float>(p14 + 12) = vuadd(vumul(fin(x15), x5), vumul(fin(x18), x19));
            p15 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
            x20 = fin(at<float>(p15));
            x21 = fin(at<float>(p15 + 4));
            x22 = fin(at<float>(p15 + 8));
            x23 = fin(at<float>(p15 + 12));
            x24 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x20, x20), vumul(x21, x21)), vumul(x22, x22)), vumul(x23, x23)));
            at<float>(p15) = vumul(x20, x24);
            at<float>(p15 + 4) = vumul(x21, x24);
            at<float>(p15 + 8) = vumul(x22, x24);
            at<float>(p15 + 12) = vumul(x23, x24);
            n8 = p1->p_0008;
            n9 = p1->p_000c;
            p16 = p1->p_0010;
            n10 = p1->p_0004;
            p17 = p1->p_00b4;
            p18 = p1->p_00b8;
            n11 = p1->i32_0014;
            vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x8)) << 32);
            x3 = GetMotionMatrixOfTargetFromParent(n8, n9, p16, n10, p17, p18, n11, x9, fr);
            n7 = p1->i32_0014;
        }
        at<q128>((g::i32_01467404 << 4) + p4 + 640) = at<q128>((n7 << 6) + (uint32_t)p1->p_0008 + 48);
        q3 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        at<q128>((g::i32_01467404 << 4) + p4) = q3;
        w11 = q3.hi;
    }
L_1462184:;
    at<int32_t>(g::a_01467404) = at<int32_t>(g::a_01467404) + 1;
    vu.hset(3, w1);
    vu.hset(4, w11);
    vu.hset(5, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    return x3;
}

// nico_calcTailGenealogicalNodeTail (0x14621c8)
int32_t nico_calcTailGenealogicalNodeTail(gptr<S9432> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x14621e4u);
    const uint32_t p3 = at<int32_t>(p2 + 4376);
    const uint64_t w1 = g::u64_0146cbb0;
    const uint32_t p4 = (g::i32_01467404 << 4) + p3;
    at<uint64_t>(fr + 72) = g::u64_0146cbb8;
    at<uint64_t>(fr + 64) = w1;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(fin(at<float>(p4 + 4)), x3);
    const float x6 = vumul(fin(at<float>(p4 + 8)), x1);
    const float x7 = vumul(fin(at<float>(p4)), x2);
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
    const float x20 = at<float>(p4 + 644);
    const float x21 = at<float>(p4 + 648);
    const uint32_t p5 = (g::i32_01467404 << 4) + p3;
    const float x22 = fin(at<float>(fr + 64));
    const float x23 = fin(at<float>(fr + 68));
    const float x24 = fin(at<float>(fr + 72));
    const float x25 = fin(at<float>(fr + 76));
    at<float>(p5 + 656) = vuadd(vuadd(vuadd(vumul(vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1))), x22), vumul(vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x17, vumul(x11, x4)), x24)), vumul(fin(at<float>(p4 + 640)), x25));
    at<float>(p5 + 660) = vuadd(vuadd(vuadd(vumul(vusub(x18, vumul(x12, x4)), x22), vumul(vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2))), x23)), vumul(vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f)), x24)), vumul(fin(x20), x25));
    at<float>(p5 + 664) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f)), x22), vumul(vusub(x19, vumul(x13, x4)), x23)), vumul(vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3))), x24)), vumul(fin(x21), x25));
    at<float>(p5 + 668) = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
    const uint32_t p6 = (g::i32_01467404 << 4) + p3;
    at<float>(p6 + 16) = 0.0f;
    at<float>(p6 + 20) = 0.0f;
    at<float>(p6 + 24) = 0.0f;
    at<float>(p6 + 28) = 1.0f;
    nico_calcTailGenealogicalNodeNext(p1, fr);
    at<int32_t>(p3 + 960) = 1;
    return 1;
}

// ReflectIK_initWormDynamics (0x1462310)
void ReflectIK_initWormDynamics(gptr<S9433> p1, gptr<S9434> p2, gptr<S9435> p3, gptr<S9436> p4, float x1)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0010 = p2->q_0000;
    p1->q_0020 = g::q_001e0f90;
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    q128 q2 = p4->q_0000;
    p1->f32_0040 = x1;
    p1->q_0030 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// gamecore_sub_01462340 (0x1462340)
int32_t gamecore_sub_01462340(gptr<S9437> p1, gptr<S9438> p2, gptr<S9439> p3, gptr<S1479> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    const int32_t n1 = p3->i32_0604;
    int32_t n2 = p3->i32_0608;
    const int32_t n3 = n1 - n2;
    const int32_t n4 = n3 + 32;
    const int32_t n5 = n4 - (((n4 < 0 ? n3 + 63 : n4) >> 5) << 5);
    const uint32_t p5 = n5 * 48 + (uint32_t)p3;
    const float x3 = vusub(fin(at<float>(p5)), fin(p4->f32_0000));
    const float x4 = vusub(fin(at<float>(p5 + 4)), fin(p4->f32_0004));
    const float x5 = vusub(fin(at<float>(p5 + 8)), fin(p4->f32_0008));
    const float x6 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
    const float x7 = p3->f32_0600;
    const float x8 = fin(x7);
    if (at<int8_t>(n5 + (uint32_t)p3 + 1549) != 0 || n2 >= 31)
        return 0;
    float x9 = x6;
    int32_t n7{}, n8{};
    for (;;)
    {
        n7 = n1 - n2;
        n8 = n7 + 32;
        if (x2 < x9)
            break;
        p3->i32_0608 = n2 + 1;
        if (n2 + 1 >= 31)
            return 0;
        n2 += 1;
        x9 += x8;
    }
    const float x10 = iosFloatModulo(x8 - x6 + x2, x7);
    const float x11 = fin(p3->f32_0600);
    float x12 = fdiv(fin(x10), x11);
    if (x12 > 1.0f)
        x12 = 1.0f;
    if (0.0f > x12)
        x12 = 0.0f;
    const float x13 = x12 * x12;
    const int32_t n9 = p3->i32_0604 - p3->i32_0608;
    const float x14 = x12 * x13;
    const int32_t n10 = n9 + 65;
    const float x15 = x14 + x14 - x13 * 3.0f;
    at<float>(fr + 12) = x14 - x13;
    const uint32_t p6 = (n10 - (((n10 < 0 ? n9 + 96 : n10) >> 5) << 5)) * 48 + (uint32_t)p3;
    const float x16 = x15 + 1.0f;
    at<float>(fr + 8) = x14 - (x13 + x13) + x12;
    at<float>(fr + 4) = -x15;
    at<float>(fr) = x16;
    const float x17 = at<float>(p6 + 4);
    const float x18 = at<float>(p6 + 8);
    const float x19 = at<float>(p6 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p6)), x16);
    p1->f32_0004 = vumul(fin(x17), x16);
    p1->f32_0008 = vumul(fin(x18), x16);
    p1->f32_000c = vumul(fin(x19), x16);
    const float x20 = fin(at<float>(fr + 4));
    const uint32_t p7 = (n8 - (((n8 < 0 ? n7 + 63 : n8) >> 5) << 5)) * 48 + (uint32_t)p3;
    const float x21 = at<float>(p7 + 4);
    const float x22 = at<float>(p7 + 8);
    const float x23 = at<float>(p7 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(p7)), x20);
    at<float>(fr + 20) = vumul(fin(x21), x20);
    at<float>(fr + 24) = vumul(fin(x22), x20);
    at<float>(fr + 28) = vumul(fin(x23), x20);
    const float x24 = p1->f32_0004;
    const float x25 = p1->f32_0008;
    const float x26 = p1->f32_000c;
    const float x27 = at<float>(fr + 20);
    const float x28 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x24), fin(x27));
    p1->f32_0008 = vuadd(fin(x25), fin(x28));
    p1->f32_000c = x26;
    const float x29 = fin(at<float>(fr + 8)) * x11;
    const float x30 = at<float>(p6 + 36);
    const float x31 = at<float>(p6 + 40);
    const float x32 = at<float>(p6 + 44);
    at<float>(fr + 16) = vumul(fin(at<float>(p6 + 32)), x29);
    at<float>(fr + 20) = vumul(fin(x30), x29);
    at<float>(fr + 24) = vumul(fin(x31), x29);
    at<float>(fr + 28) = vumul(fin(x32), x29);
    const float x33 = p1->f32_0004;
    const float x34 = p1->f32_0008;
    const float x35 = p1->f32_000c;
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x33), fin(x36));
    p1->f32_0008 = vuadd(fin(x34), fin(x37));
    p1->f32_000c = x35;
    const float x38 = fin(at<float>(fr + 12)) * x11;
    const float x39 = at<float>(p7 + 36);
    const float x40 = at<float>(p7 + 40);
    const float x41 = at<float>(p7 + 44);
    at<float>(fr + 16) = vumul(fin(at<float>(p7 + 32)), x38);
    at<float>(fr + 20) = vumul(fin(x39), x38);
    at<float>(fr + 24) = vumul(fin(x40), x38);
    at<float>(fr + 28) = vumul(fin(x41), x38);
    const float x42 = p1->f32_0004;
    const float x43 = p1->f32_0008;
    const float x44 = p1->f32_000c;
    const float x45 = at<float>(fr + 20);
    const float x46 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x42), fin(x45));
    p1->f32_0008 = vuadd(fin(x43), fin(x46));
    p1->f32_000c = x44;
    p1->f32_000c = 1.0f;
    const float x47 = at<float>(p7 + 20);
    const float x48 = at<float>(p7 + 24);
    const float x49 = at<float>(p7 + 28);
    const float x50 = at<float>(p6 + 20);
    const float x51 = at<float>(p6 + 24);
    const float x52 = vusub(1.0f, x12);
    p2->f32_0000 = vuadd(vumul(fin(at<float>(p7 + 16)), x12), vumul(fin(at<float>(p6 + 16)), x52));
    p2->f32_0004 = vuadd(vumul(fin(x47), x12), vumul(fin(x50), x52));
    p2->f32_0008 = vuadd(vumul(fin(x48), x12), vumul(fin(x51), x52));
    p2->f32_000c = x49;
    const float x53 = fin(p2->f32_0000);
    const float x54 = fin(p2->f32_0004);
    const float x55 = fin(p2->f32_0008);
    const float x56 = p2->f32_000c;
    const float x57 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x53, x53)), vumul(1.0f, vumul(x54, x54))), vumul(1.0f, vumul(x55, x55))));
    p2->f32_0000 = vumul(x53, x57);
    p2->f32_0004 = vumul(x54, x57);
    p2->f32_0008 = vumul(x55, x57);
    p2->f32_000c = x56;
    return 1;
}

// gamecore_sub_01462628 (0x1462628)
float gamecore_sub_01462628(gptr<S9440> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, n8{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{};
    n1 = p1->i32_0604;
    n2 = 0;
    for (;;)
    {
        n3 = n1 - n2;
        n4 = n3 + 33;
        n5 = n3 + 32;
        n6 = n3 + 63;
        n7 = n5 - (((n5 < 0 ? n6 : n5) >> 5) << 5);
        p2 = n7 * 48 + (uint32_t)p1;
        p3 = (n4 - (((n4 < 0 ? n3 + 64 : n4) >> 5) << 5)) * 48 + (uint32_t)p1;
        x1 = at<float>(p2 + 4);
        x2 = at<float>(p2 + 8);
        x3 = at<float>(p2 + 12);
        x4 = at<float>(p3 + 4);
        x5 = at<float>(p3 + 8);
        x6 = at<float>(p3 + 12);
        p4 = fr;
        at<float>(p4) = vusub(fin(at<float>(p2)), fin(at<float>(p3)));
        at<float>(p4 + 4) = vusub(fin(x1), fin(x4));
        at<float>(p4 + 8) = vusub(fin(x2), fin(x5));
        at<float>(p4 + 12) = vusub(fin(x3), fin(x6));
        p5 = (n6 - (((n6 < 0 ? n3 + 94 : n6) >> 5) << 5)) * 48 + (uint32_t)p1;
        x7 = at<float>(p5 + 4);
        x8 = at<float>(p5 + 8);
        x9 = at<float>(p5 + 12);
        x10 = at<float>(p2 + 4);
        x11 = at<float>(p2 + 8);
        x12 = at<float>(p2 + 12);
        p6 = fr + 16;
        at<float>(p6) = vusub(fin(at<float>(p5)), fin(at<float>(p2)));
        at<float>(p6 + 4) = vusub(fin(x7), fin(x10));
        at<float>(p6 + 8) = vusub(fin(x8), fin(x11));
        at<float>(p6 + 12) = vusub(fin(x9), fin(x12));
        if (n2 != 0)
        {
            if (n2 != 31)
            {
                n8 = n7 * 48;
                goto L_146272c;
            }
            at<q128>(fr + 16) = at<q128>(fr);
        }
        else
            at<q128>(fr) = at<q128>(fr + 16);
        n8 = n7 * 3 << 4;
L_146272c:;
        p7 = n8 + (uint32_t)p1;
        p8 = fr;
        x13 = at<float>(p8 + 4);
        x14 = at<float>(p8 + 8);
        x15 = at<float>(p8 + 12);
        p9 = fr + 16;
        x16 = at<float>(p9 + 4);
        x17 = at<float>(p9 + 8);
        at<float>(p7 + 32) = vuadd(fin(at<float>(p8)), fin(at<float>(p9)));
        at<float>(p7 + 36) = vuadd(fin(x13), fin(x16));
        at<float>(p7 + 40) = vuadd(fin(x14), fin(x17));
        at<float>(p7 + 44) = x15;
        x18 = fin(at<float>(p7 + 32));
        x19 = fin(at<float>(p7 + 36));
        x20 = fin(at<float>(p7 + 40));
        x21 = at<float>(p7 + 44);
        x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
        at<float>(p7 + 32) = vumul(x18, x22);
        at<float>(p7 + 36) = vumul(x19, x22);
        at<float>(p7 + 40) = vumul(x20, x22);
        at<float>(p7 + 44) = x21;
        p10 = fr + 16;
        x23 = fin(at<float>(p10));
        x24 = fin(at<float>(p10 + 4));
        x25 = fin(at<float>(p10 + 8));
        x26 = at<float>(p10 + 12);
        x27 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
        p11 = fr + 16;
        at<float>(p11) = vumul(x23, x27);
        at<float>(p11 + 4) = vumul(x24, x27);
        at<float>(p11 + 8) = vumul(x25, x27);
        at<float>(p11 + 12) = x26;
        p12 = fr + 16;
        x28 = at<float>(p7 + 44);
        x29 = vuadd(0.0f, 1.0f);
        x30 = vumul(fin(at<float>(p12 + 4)), fin(at<float>(p7 + 36)));
        x31 = vumul(fin(at<float>(p12 + 8)), fin(at<float>(p7 + 40)));
        x32 = fdiv(1.0f, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p12)), fin(at<float>(p7 + 32)))), vumul(x29, x30)), vumul(x29, x31))) | 0))));
        x33 = at<float>(p7 + 36);
        x34 = at<float>(p7 + 40);
        x35 = at<float>(p7 + 44);
        at<float>(p7 + 32) = vumul(fin(at<float>(p7 + 32)), x32);
        at<float>(p7 + 36) = vumul(fin(x33), x32);
        at<float>(p7 + 40) = vumul(fin(x34), x32);
        at<float>(p7 + 44) = x35;
        if (n2 + 1 >= 32)
        {
            vu.hset(2, (uint64_t)(uint32_t)asint(x31) | sx64(asint(x28)) << 32);
            return x32;
        }
        n1 = p1->i32_0604;
        n2 += 1;
    }
}

// gamecore_sub_014627E8 (0x14627e8)
float gamecore_sub_014627E8(gptr<S9440> p1, gptr<S9442> p2, gptr<S9443> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    if (p1->i8_060c != 0)
    {
        int32_t n1 = 31;
        uint32_t p4 = p1;
        int32_t n2 = (uint32_t)p1 + 1549;
        q128 q1{};
        for (;;)
        {
            q1 = p2->q_0000;
            at<q128>(p4) = q1;
            at<q128>(p4 + 16) = p3->q_0000;
            at<int8_t>(n2) = 1;
            if (n1 - 1 < 0)
                break;
            n1 -= 1;
            p4 += 48;
            n2 += 1;
        }
        p1->i8_060c = 0;
        w1 = q1.hi;
    }
    int32_t n3 = p1->i32_0604;
    const uint32_t p5 = n3 * 48 + (uint32_t)p1;
    const uint32_t p6 = (n3 + 31 - (((n3 + 31 < 0 ? n3 + 62 : n3 + 31) >> 5) << 5)) * 48 + (uint32_t)p1;
    const float x1 = at<float>(p6 + 12);
    const float x2 = at<float>(p5 + 12);
    const float x3 = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
    const float x4 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p5 + 4)));
    const float x5 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p5 + 8)));
    const float x6 = vumul(x4, x4);
    const float x7 = vumul(x5, x5);
    const float x8 = fin(p1->f32_0600);
    int32_t n4{};
    if (!(x8 * x8 < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0)))))
        n4 = n3 << 1;
    else
    {
        p1->i32_0604 = n3 + 1;
        if (n3 + 1 == 32)
            p1->i32_0604 = 0;
        at<int8_t>(p1->i32_0604 + (uint32_t)p1 + 1549) = 0;
        n3 = p1->i32_0604;
        n4 = n3 << 1;
    }
    at<q128>((n4 + n3 << 4) + (uint32_t)p1) = p2->q_0000;
    q128 q2 = p3->q_0000;
    at<q128>(p1->i32_0604 * 48 + (uint32_t)p1 + 16) = q2;
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(vusub(fin(x1), fin(x2)))) << 32);
    vu.hset(3, w1);
    vu.hset(5, q2.hi);
    const float x9 = gamecore_sub_01462628(p1, fr);
    p1->i32_0608 = 1;
    return x9;
}

// initWormIKWork (0x1462930)
void initWormIKWork(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1462974u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1462988u);
    const uint32_t p3 = at<int32_t>(p2 + 856);
    lib::memset(p1, 0, 6352);
    at<int8_t>(p1 + 4760) = 0;
    int32_t n3 = p1;
    int32_t n4 = 31;
    int32_t n5 = p1 + 3744;
    for (;;)
    {
        ReflectIK_initWormDynamics(n3, g::a_001e0f90, g::a_001e0fb0, g::a_001e0f90, x1);
        at<int8_t>(n5) = 0;
        if (n4 - 1 < 0)
            break;
        n3 += 80;
        n4 -= 1;
        n5 += 1;
    }
    const int32_t n6 = at<int32_t>(p3 + 4);
    at<int32_t>(p1 + 4756) = n6;
    float x3{};
    if (n6 <= 0)
        x3 = 0.0f;
    else
    {
        int32_t n7 = at<int32_t>(p3 + 8) + 16;
        int32_t n8 = n6;
        float x4 = 0.0f;
        for (;;)
        {
            const float x5 = fin(at<float>(n7));
            const float x6 = fin(at<float>(n7 + 4));
            const float x7 = fin(at<float>(n7 + 8));
            x2 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
            x3 = x4 + vusqrt(x2);
            if (n8 - 1 == 0)
                break;
            n7 += 64;
            n8 -= 1;
            x4 = x3;
        }
    }
    const float x8 = fdiv(x3, (float)(n6 - 1));
    at<float>(p1 + 4736) = 1e+01f;
    at<float>(p1 + 4740) = -7.3499994f;
    at<float>(p1 + 4744) = 0.5f;
    at<int8_t>(p1 + 4763) = 1;
    at<float>(p1 + 4752) = x8 * 6.0f;
    int32_t n9 = 31;
    uint32_t p4 = p1 + 3840;
    for (;;)
    {
        at<int32_t>(p4 + 8) = 0;
        at<int32_t>(p4 + 12) = 0;
        at<int32_t>(p4 + 16) = 0;
        at<int32_t>(p4 + 20) = 0;
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        p4 += 28;
    }
    at<float>(p1 + 4748) = 2.0f;
    const float x9 = at<float>(p2 + 144);
    at<int8_t>(p1 + 6316) = 1;
    at<int32_t>(p1 + 6308) = 0;
    at<int32_t>(p1 + 6312) = 0;
    at<float>(p1 + 6304) = x8 * fin(x9);
    vu.set(31, x2);
}

// gamecore_sub_01462B30 (0x1462b30)
float gamecore_sub_01462B30(gptr<S9446> p1, gptr<S9447> p2, gptr<S9448> p3, gptr<S9449> p4, gptr<S9450> p5, gptr<S9451> p6, gptr<S9452> p7, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 336;
    const float x4 = fin(x3);
    const int32_t n1 = p2->i32_0000;
    GetMotionMatrixOfTargetFromParent(p2->p_0008, p2->p_000c, p2->p_0010, p2->p_0004, p2->p_00b4, p2->p_00b8, p2->i32_0014, x1, fr);
    const float x5 = p4->f32_0004;
    const float x6 = p4->f32_0008;
    const float x7 = p4->f32_000c;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    at<float>(fr) = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
    at<float>(fr + 4) = vusub(fin(x5), fin(x8));
    at<float>(fr + 8) = vusub(fin(x6), fin(x9));
    at<float>(fr + 12) = x7;
    const gptr<S1409> p8 = p2->p_0010;
    const int32_t n2 = p2->i32_0014;
    uint32_t nd{};
    float xd{};
    const uint32_t p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1462bc4u);
    const uint32_t p10 = (n2 << 6) + (uint32_t)p8->p_0008;
    const float x10 = at<float>(p10 + 20);
    const float x11 = at<float>(p10 + 24);
    const float x12 = at<float>(p10 + 28);
    const float x13 = at<float>(p9 + 148);
    const float x14 = at<float>(p9 + 152);
    at<float>(fr + 16) = vumul(fin(at<float>(p10 + 16)), fin(at<float>(p9 + 144)));
    at<float>(fr + 20) = vumul(fin(x10), fin(x13));
    at<float>(fr + 24) = vumul(fin(x11), fin(x14));
    at<float>(fr + 28) = x12;
    const float x15 = fin(at<float>(fr + 16));
    const float x16 = fin(at<float>(fr + 20));
    const float x17 = fin(at<float>(fr + 24));
    const float x18 = vumul(x16, x16);
    const float x19 = fin(at<float>(fr));
    const float x20 = fin(at<float>(fr + 4));
    const float x21 = fin(at<float>(fr + 8));
    const float x22 = at<float>(fr + 12);
    const float x23 = vumul(x20, x20);
    const float x24 = vumul(x21, x21);
    const float x25 = fsqrt(fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x15, x15), x18), vumul(x17, x17))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x19, x19), x23), x24)) | 0)))));
    const float x26 = at<float>(fr + 4);
    const float x27 = at<float>(fr + 8);
    const float x28 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x25);
    at<float>(fr + 4) = vumul(fin(x26), x25);
    at<float>(fr + 8) = vumul(fin(x27), x25);
    at<float>(fr + 12) = x28;
    const float x29 = p3->f32_0004;
    const float x30 = p3->f32_0008;
    const float x31 = p3->f32_000c;
    const float x32 = at<float>(fr + 4);
    const float x33 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x29), fin(x32));
    p1->f32_0008 = vuadd(fin(x30), fin(x33));
    p1->f32_000c = x31;
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = fin(p5->f32_000c);
    const float x38 = vumul(fin(p5->f32_0004), x36);
    const float x39 = vumul(fin(p5->f32_0008), x34);
    const float x40 = vumul(fin(p5->f32_0000), x35);
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vuadd(x40, vumul(x43, x36));
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x43, x46);
    const float x50 = vumul(x42, x46);
    const float x51 = vumul(x43, x44);
    const float x52 = vumul(x41, x45);
    at<float>(fr + 32) = vusub(x34, vuadd(vumul(x48, x36), vumul(x47, x34)));
    at<float>(fr + 36) = vusub(x51, vumul(x45, x37));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x50, vumul(x44, x37)), x35), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x51, vumul(x45, x37)), x36), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x35, vuadd(vumul(x49, x34), vumul(x48, x35)));
    at<float>(fr + 56) = vusub(x52, vumul(x46, x37));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x50, vumul(x44, x37));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x52, vumul(x46, x37)), x34), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x36, vuadd(vumul(x47, x35), vumul(x49, x36)));
    at<float>(fr + 76) = 0.0f;
    const float x53 = p1->f32_0004;
    const float x54 = p1->f32_0008;
    at<float>(fr + 80) = p1->f32_0000;
    at<float>(fr + 84) = x53;
    at<float>(fr + 88) = x54;
    at<float>(fr + 92) = 1.0f;
    const float x55 = vusub(0.0f, 1.0f);
    const float x56 = vumul(fin(at<float>(fr + 80)), x55);
    const float x57 = vumul(fin(at<float>(fr + 84)), x55);
    const float x58 = vumul(fin(at<float>(fr + 88)), x55);
    const float x59 = vusub(x4, x4);
    q128 q1 = at<q128>(fr + 32);
    q128 q2 = at<q128>(fr + 48);
    q128 q3 = at<q128>(fr + 64);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x60 = asfloat((uint32_t)w3);
    const float x61 = asfloat((uint32_t)(w3 >> 32));
    const float x62 = asfloat((uint32_t)w6);
    const float x63 = asfloat((uint32_t)(w6 >> 32));
    const float x64 = asfloat((uint32_t)w4);
    const float x65 = asfloat((uint32_t)(w4 >> 32));
    const float x66 = asfloat((uint32_t)w7);
    const float x67 = asfloat((uint32_t)(w7 >> 32));
    const float x68 = asfloat((uint32_t)w5);
    const float x69 = asfloat((uint32_t)(w5 >> 32));
    const float x70 = asfloat((uint32_t)w8);
    const float x71 = asfloat((uint32_t)(w8 >> 32));
    const float x72 = vuadd(vuadd(vuadd(vumul(fin(x63), x56), vumul(fin(x67), x57)), vumul(fin(x71), x58)), vumul(1.0f, x59));
    at<float>(fr + 96) = x60;
    at<float>(fr + 100) = x61;
    at<float>(fr + 104) = x62;
    at<float>(fr + 108) = x63;
    at<float>(fr + 112) = x64;
    at<float>(fr + 116) = x65;
    at<float>(fr + 120) = x66;
    at<float>(fr + 124) = x67;
    at<float>(fr + 128) = x68;
    at<float>(fr + 132) = x69;
    at<float>(fr + 136) = x70;
    at<float>(fr + 140) = x71;
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x60), x56), vumul(fin(x64), x57)), vumul(fin(x68), x58)), vumul(0.0f, x59));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x61), x56), vumul(fin(x65), x57)), vumul(fin(x69), x58)), vumul(0.0f, x59));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x62), x56), vumul(fin(x66), x57)), vumul(fin(x70), x58)), vumul(0.0f, x59));
    at<float>(fr + 156) = vuadd(vusub(x72, x72), 1.0f);
    const float x73 = fin(p6->f32_0000);
    const float x74 = fin(p6->f32_0004);
    const float x75 = fin(p6->f32_0008);
    const float x76 = fin(p6->f32_000c);
    const float x77 = at<float>(fr + 100);
    const float x78 = at<float>(fr + 104);
    const float x79 = at<float>(fr + 108);
    const float x80 = at<float>(fr + 116);
    const float x81 = at<float>(fr + 120);
    const float x82 = at<float>(fr + 124);
    const float x83 = at<float>(fr + 132);
    const float x84 = at<float>(fr + 136);
    const float x85 = at<float>(fr + 140);
    const float x86 = at<float>(fr + 148);
    const float x87 = at<float>(fr + 152);
    const float x88 = at<float>(fr + 156);
    at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x73), vumul(fin(at<float>(fr + 112)), x74)), vumul(fin(at<float>(fr + 128)), x75)), vumul(fin(at<float>(fr + 144)), x76));
    at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x77), x73), vumul(fin(x80), x74)), vumul(fin(x83), x75)), vumul(fin(x86), x76));
    at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x78), x73), vumul(fin(x81), x74)), vumul(fin(x84), x75)), vumul(fin(x87), x76));
    at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x79), x73), vumul(fin(x82), x74)), vumul(fin(x85), x75)), vumul(fin(x88), x76));
    const float x89 = fin(at<float>(fr + 160));
    const float x90 = fin(at<float>(fr + 164));
    const float x91 = fin(at<float>(fr + 168));
    const float x92 = at<float>(fr + 172);
    const float x93 = vuadd(vuadd(vumul(1.0f, vumul(x89, x89)), vumul(1.0f, vumul(x90, x90))), vumul(1.0f, vumul(x91, x91)));
    const float x94 = vursqrt(1.0f, x93);
    at<float>(fr + 160) = vumul(x89, x94);
    at<float>(fr + 164) = vumul(x90, x94);
    at<float>(fr + 168) = vumul(x91, x94);
    at<float>(fr + 172) = x92;
    const float x95 = at<float>(fr + 164);
    const float x96 = at<float>(fr + 168);
    const float x97 = at<float>(fr + 172);
    at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), -1.0f);
    at<float>(fr + 164) = vumul(fin(x95), -1.0f);
    at<float>(fr + 168) = vumul(fin(x96), -1.0f);
    at<float>(fr + 172) = x97;
    vu.hset(2, (uint64_t)(uint32_t)asint(x24) | sx64(asint(x22)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    vu.set(31, x93);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 176, fr + 160, g::a_001e0fc0, g::a_001e0fc0, fr, xd, nd, 0x1462dd0u);
    float x99{};
    uint64_t w10{};
    int32_t n3{};
    if (p7 == 0)
    {
        const float x98 = fin(x2) * 0.017453292f;
        GetLimitationQuaternion(fr + 176, fr + 176, x98 + x98, fr, x99);
        q128 q4 = at<q128>(fr + 176);
        at<q128>((p2->i32_0014 << 4) + (uint32_t)p2->p_0004) = q4;
        w10 = q4.hi;
        n3 = p2->i32_0014;
    }
    else
    {
        const float x100 = fin(p7->f32_0000);
        const float x101 = fin(p7->f32_0004);
        const float x102 = fin(p7->f32_0008);
        const float x103 = fin(p7->f32_000c);
        const float x104 = at<float>(fr + 100);
        const float x105 = at<float>(fr + 104);
        const float x106 = at<float>(fr + 108);
        const float x107 = at<float>(fr + 116);
        const float x108 = at<float>(fr + 120);
        const float x109 = at<float>(fr + 124);
        const float x110 = at<float>(fr + 132);
        const float x111 = at<float>(fr + 136);
        const float x112 = at<float>(fr + 140);
        const float x113 = at<float>(fr + 148);
        const float x114 = at<float>(fr + 152);
        const float x115 = at<float>(fr + 156);
        at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x100), vumul(fin(at<float>(fr + 112)), x101)), vumul(fin(at<float>(fr + 128)), x102)), vumul(fin(at<float>(fr + 144)), x103));
        at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
        at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
        at<float>(fr + 204) = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
        slot::GetQuaternionByAxisDirZY(fr + 208, fr + 160, fr + 192, fr, xd, nd, 0x1462e18u);
        w10 = vu.hget(2);
        slot::DivQuaternion(fr + 224, fr + 208, fr + 176, fr, xd, nd, 0x1462e2cu);
        GetLimitationQuaternion(fr + 224, fr + 224, 0.26179937f, fr, x99);
        const uint32_t p11 = (p2->i32_0014 << 4) + (uint32_t)p2->p_0004;
        const float x116 = fin(at<float>(fr + 176));
        const float x117 = fin(at<float>(fr + 180));
        const float x118 = fin(at<float>(fr + 184));
        const float x119 = fin(at<float>(fr + 188));
        const float x120 = fin(at<float>(fr + 224));
        const float x121 = fin(at<float>(fr + 228));
        const float x122 = fin(at<float>(fr + 232));
        const float x123 = fin(at<float>(fr + 236));
        at<float>(p11) = vuadd(vuadd(vumul(x120, x119), vumul(x116, x123)), vusub(vumul(x121, x118), vumul(x117, x122)));
        at<float>(p11 + 4) = vuadd(vuadd(vumul(x121, x119), vumul(x117, x123)), vusub(vumul(x122, x116), vumul(x118, x120)));
        at<float>(p11 + 8) = vuadd(vuadd(vumul(x122, x119), vumul(x118, x123)), vusub(vumul(x120, x117), vumul(x116, x121)));
        at<float>(p11 + 12) = vusub(vumul(x119, x123), vuadd(vuadd(vumul(x116, x120), vumul(x117, x121)), vumul(x118, x122)));
        n3 = p2->i32_0014;
    }
    const int32_t n4 = p2->p_0008;
    const int32_t n5 = p2->p_000c;
    const gptr<S1409> p12 = p2->p_0010;
    const int32_t n6 = p2->p_0004;
    const gptr<S1409> p13 = p2->p_00b4;
    const gptr<S3600> p14 = p2->p_00b8;
    vu.hset(2, w10);
    const float x124 = GetMotionMatrixOfTargetFromParent(n4, n5, p12, n6, p13, p14, n3, x99, fr);
    return x124;
}

// nico_calcWormGenealogicalNodeHeadBase (0x1462f18)
void nico_calcWormGenealogicalNodeHeadBase(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x45{}, x46{}, x47{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w2{}, w3{}, w4{};
    gptr<S1409> p18{}, p19{};
    gptr<S3600> p20{};
    n1 = p1->i32_0000;
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1462f5cu);
    g::i32_01467408 = 0;
    p2 = n2 + 16819 & 0xfffffff0u;
    n3 = at<int8_t>(p2 + 4760);
    q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
    at<q128>(p2 + 16) = q1;
    if (n3 == 0)
    {
        at<float>(p2 + 2576) = 0.0f;
        at<float>(p2 + 2580) = 0.0f;
        at<float>(p2 + 2584) = 0.0f;
        at<float>(p2 + 2588) = 1.0f;
        at<int32_t>(p2 + 2560) = 0;
        w2 = q1.hi;
    }
    else
    {
        p3 = g::i32_01467408 * 80 + p2;
        x1 = at<float>(p3 + 20);
        x2 = at<float>(p3 + 24);
        x3 = at<float>(p3 + 28);
        x4 = at<float>(p3 + 100);
        x5 = at<float>(p3 + 104);
        at<float>(fr) = vusub(fin(at<float>(p3 + 16)), fin(at<float>(p3 + 96)));
        at<float>(fr + 4) = vusub(fin(x1), fin(x4));
        at<float>(fr + 8) = vusub(fin(x2), fin(x5));
        at<float>(fr + 12) = x3;
        x6 = fin(at<float>(fr));
        x7 = fin(at<float>(fr + 4));
        x8 = fin(at<float>(fr + 8));
        x9 = at<float>(fr + 12);
        x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
        at<float>(fr) = vumul(x6, x10);
        at<float>(fr + 4) = vumul(x7, x10);
        at<float>(fr + 8) = vumul(x8, x10);
        at<float>(fr + 12) = x9;
        if (!(0.0f <= fin(at<float>(p2 + 4748))))
        {
            n4 = g::i32_01467408;
            w3 = q1.hi;
        }
        else
        {
            vu.hset(2, q1.hi);
            p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1462ff8u);
            x11 = at<float>(p2 + 4748);
            x12 = fin(x11);
            x13 = fin(at<float>(p4 + 48));
            x14 = fin(at<float>(p4 + 52));
            x15 = fin(at<float>(p4 + 56));
            x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
            p5 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
            x17 = fin(at<float>(p5 + 16));
            x18 = fin(at<float>(p5 + 20));
            x19 = fin(at<float>(p5 + 24));
            if (0.0f < x16)
                x20 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)))) * fin(at<float>(p4 + 152)), x16);
            else
                x20 = x12 * 1e+01f;
            p6 = (at<int32_t>(g::a_01467408) << 4) + p2;
            x21 = fin(at<float>(p6 + 2592));
            x22 = fin(at<float>(p6 + 2596));
            x23 = fin(at<float>(p6 + 2600));
            x24 = fin(at<float>(p6 + 2604));
            x25 = vumul(x21, x24);
            x26 = vuadd(1.0f, 1.0f);
            at<float>(fr + 16) = vumul(vusub(vumul(x23, x21), vumul(x24, x22)), x26);
            at<float>(fr + 20) = vumul(vuadd(vumul(x23, x22), x25), x26);
            at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x21, x21)), vumul(x22, x22)), x26), 1.0f);
            at<float>(fr + 28) = vusub(1.0f, 1.0f);
            if (x12 < x20)
                x11 = x20;
            if (at<int32_t>(p2 + 2560) == 0)
            {
                p7 = fr + 16;
                x27 = vuadd(0.0f, 1.0f);
                x28 = vumul(fin(at<float>(p7 + 4)), fin(g::f32_001e0fb4));
                x29 = vumul(fin(at<float>(p7 + 8)), fin(g::f32_001e0fb8));
                w4 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(g::f32_001e0fbc)) << 32;
                if (0.97999996f < fin(fabs_(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p7)), fin(g::f32_001e0fb0))), vumul(x27, x28)), vumul(x27, x29))) | 0)))))
                {
                    n6 = at<int32_t>(g::a_01467408);
                    vu.hset(2, w4);
                    slot::GetEulerYXZFromQuaternion(fr + 48, p2 + (n6 << 4) + 2592, fr, xd, nd, 0x1463210u);
                    w3 = vu.hget(2);
                    slot::getValueInterp(at<float>(fr + 56), 0.0f, x11, g::f32_014657e0, fr, x45, nd, 0x1463228u);
                    n7 = at<int32_t>(g::a_01467408);
                    x46 = at<float>(fr + 48);
                    x47 = at<float>(fr + 52);
                    at<float>(fr + 56) = x45;
                    slot::GetQuaternionByEulerYXZ(p2 + (n7 << 4) + 2592, x46, x47, x45, fr, xd, nd, 0x146324cu);
                    n4 = g::i32_01467408;
                    goto L_146332c;
                }
                x30 = g::f32_014657e0;
                vu.hset(2, w4);
                x31 = fin(getRatioFromInterp(x11, x30));
                vu.set(31, x25);
                slot::GetQuaternionByAxisDirZY(fr + 64, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x146327cu);
                p8 = (at<int32_t>(g::a_01467408) << 4) + p2;
                n5 = p8 + 2592;
                q2 = at<q128>(p8 + 2592);
                at<q128>(fr + 80) = q2;
                x32 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
                x33 = vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)));
                x34 = vumul(fin(at<float>(fr + 76)), fin(at<float>(fr + 92)));
                at<float>(fr + 100) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 80))), x32), x33), x34)) | 0));
                if (at<int32_t>(fr + 100) < 0)
                {
                    x35 = at<float>(fr + 84);
                    x36 = at<float>(fr + 88);
                    x37 = at<float>(fr + 92);
                    at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), -1.0f);
                    at<float>(fr + 84) = vumul(fin(x35), -1.0f);
                    at<float>(fr + 88) = vumul(fin(x36), -1.0f);
                    at<float>(fr + 92) = vumul(fin(x37), -1.0f);
                }
                p9 = fr + 64;
                x38 = at<float>(p9 + 4);
                x39 = at<float>(p9 + 8);
                x40 = at<float>(p9 + 12);
                p10 = fr + 80;
                x41 = at<float>(p10 + 4);
                x42 = at<float>(p10 + 8);
                x43 = at<float>(p10 + 12);
                x44 = vusub(1.0f, x31);
                p11 = n5;
                at<float>(p11) = vuadd(vumul(fin(at<float>(p9)), x31), vumul(fin(at<float>(p10)), x44));
                at<float>(p11 + 4) = vuadd(vumul(fin(x38), x31), vumul(fin(x41), x44));
                at<float>(p11 + 8) = vuadd(vumul(fin(x39), x31), vumul(fin(x42), x44));
                at<float>(p11 + 12) = vuadd(vumul(fin(x40), x31), vumul(fin(x43), x44));
                w3 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x34)) << 32;
                w1 = q2.hi;
            }
            else
            {
                x48 = g::f32_014657e0;
                x49 = fin(getRatioFromInterp(x11, x48));
                vu.set(31, x25);
                slot::GetQuaternionByAxisDirZX(fr + 32, fr + 16, p2 + 2576, fr, xd, nd, 0x146311cu);
                p12 = (at<int32_t>(g::a_01467408) << 4) + p2;
                n5 = p12 + 2592;
                q3 = at<q128>(p12 + 2592);
                at<q128>(fr + 48) = q3;
                x50 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 52)));
                x51 = vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 56)));
                x52 = vumul(fin(at<float>(fr + 44)), fin(at<float>(fr + 60)));
                at<float>(fr + 96) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 48))), x50), x51), x52)) | 0));
                if (at<int32_t>(fr + 96) < 0)
                {
                    x53 = at<float>(fr + 52);
                    x54 = at<float>(fr + 56);
                    x55 = at<float>(fr + 60);
                    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), -1.0f);
                    at<float>(fr + 52) = vumul(fin(x53), -1.0f);
                    at<float>(fr + 56) = vumul(fin(x54), -1.0f);
                    at<float>(fr + 60) = vumul(fin(x55), -1.0f);
                }
                p13 = fr + 32;
                x56 = at<float>(p13 + 4);
                x57 = at<float>(p13 + 8);
                x58 = at<float>(p13 + 12);
                p14 = fr + 48;
                x59 = at<float>(p14 + 4);
                x60 = at<float>(p14 + 8);
                x61 = at<float>(p14 + 12);
                x62 = vusub(1.0f, x49);
                p15 = n5;
                at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x49), vumul(fin(at<float>(p14)), x62));
                at<float>(p15 + 4) = vuadd(vumul(fin(x56), x49), vumul(fin(x59), x62));
                at<float>(p15 + 8) = vuadd(vumul(fin(x57), x49), vumul(fin(x60), x62));
                at<float>(p15 + 12) = vuadd(vumul(fin(x58), x49), vumul(fin(x61), x62));
                w3 = (uint64_t)(uint32_t)asint(x51) | sx64(asint(x52)) << 32;
                w1 = q3.hi;
            }
            x63 = fin(at<float>(n5));
            x64 = fin(at<float>(n5 + 4));
            x65 = fin(at<float>(n5 + 8));
            x66 = fin(at<float>(n5 + 12));
            x67 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x63, x63), vumul(x64, x64)), vumul(x65, x65)), vumul(x66, x66)));
            at<float>(n5) = vumul(x63, x67);
            at<float>(n5 + 4) = vumul(x64, x67);
            at<float>(n5 + 8) = vumul(x65, x67);
            at<float>(n5 + 12) = vumul(x66, x67);
            n4 = g::i32_01467408;
        }
L_146332c:;
        p16 = (n4 << 4) + p2;
        x68 = fin(at<float>(p16 + 2592));
        x69 = fin(at<float>(p16 + 2596));
        x70 = fin(at<float>(p16 + 2600));
        x71 = fin(at<float>(p16 + 2604));
        x72 = vumul(x68, x71);
        x73 = vuadd(1.0f, 1.0f);
        g::f32_01201430 = vumul(vuadd(vumul(x69, x68), vumul(x71, x70)), x73);
        g::f32_01201434 = vuadd(vumul(vusub(vusub(0.0f, vumul(x68, x68)), vumul(x70, x70)), x73), 1.0f);
        g::f32_01201438 = vumul(vusub(vuadd(0.0f, vumul(x70, x69)), x72), x73);
        g::f32_0120143c = vusub(1.0f, 1.0f);
        n8 = p1->i32_0014;
        n9 = p1->p_0004;
        vu.hset(2, w3);
        vu.hset(3, w1);
        vu.set(31, x72);
        slot::GetQuaternionByAxisDirZY(n9 + (n8 << 4), fr, 18879536, fr, xd, nd, 0x1463390u);
        w2 = vu.hget(2);
        at<int32_t>(p2 + 2560) = 0;
    }
    q4 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    at<q128>((g::i32_01467408 << 4) + p2 + 2592) = q4;
    p17 = (g::i32_01467408 << 4) + p2;
    x74 = fin(at<float>(p17 + 2592));
    x75 = fin(at<float>(p17 + 2596));
    x76 = fin(at<float>(p17 + 2600));
    x77 = fin(at<float>(p17 + 2604));
    x78 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x74, x74), vumul(x75, x75)), vumul(x76, x76)), vumul(x77, x77)));
    at<float>(p17 + 2592) = vumul(x74, x78);
    at<float>(p17 + 2596) = vumul(x75, x78);
    at<float>(p17 + 2600) = vumul(x76, x78);
    at<float>(p17 + 2604) = vumul(x77, x78);
    n10 = p1->i32_0014;
    n11 = p1->p_0008;
    n12 = p1->p_000c;
    p18 = p1->p_0010;
    n13 = p1->p_0004;
    p19 = p1->p_00b4;
    p20 = p1->p_00b8;
    vu.hset(2, w2);
    vu.hset(3, w1);
    vu.hset(4, q4.hi);
    GetMotionMatrixOfTargetFromRoot(n11, n12, p18, n13, p19, p20, n10, fr);
}

// nico_restartWormGenealogicalNodeFromOtherIK (0x1463450)
int32_t nico_restartWormGenealogicalNodeFromOtherIK(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(n1), fr, xd, nd, 0x1463460u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    const uint32_t p2 = p1 + 4768;
    int32_t n3 = p1 + 3104;
    int32_t n4 = p1 + 2576;
    int32_t n5 = 31;
    float x6{}, x7{}, x8{}, x11{}, x12{};
    q128 q2{}, q3{};
    for (;;)
    {
        const float x1 = fin(at<float>(n3));
        const float x2 = fin(at<float>(n3 + 4));
        const float x3 = fin(at<float>(n3 + 8));
        const float x4 = fin(at<float>(n3 + 12));
        const float x5 = vuadd(1.0f, 1.0f);
        const uint32_t p3 = fr;
        at<float>(p3) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x5);
        at<float>(p3 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x5), 1.0f);
        at<float>(p3 + 8) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x5);
        at<float>(p3 + 12) = vusub(1.0f, 1.0f);
        if (at<int8_t>(p2 + 1548) != 0)
        {
            int32_t n6 = 31;
            uint32_t p4 = p2;
            int32_t n7 = p2 + 1549;
            q128 q1{};
            for (;;)
            {
                q1 = at<q128>(n4);
                at<q128>(p4) = q1;
                at<q128>(p4 + 16) = at<q128>(fr);
                at<int8_t>(n7) = 1;
                if (n6 - 1 < 0)
                    break;
                n6 -= 1;
                p4 += 48;
                n7 += 1;
            }
            at<int8_t>(p2 + 1548) = 0;
            w1 = q1.hi;
        }
        const int32_t n8 = at<int32_t>(p2 + 1540);
        const uint32_t p5 = n8 * 48 + p2;
        const uint32_t p6 = (n8 + 31 - (((n8 + 31 < 0 ? n8 + 62 : n8 + 31) >> 5) << 5)) * 48 + p2;
        x6 = at<float>(p6 + 12);
        x7 = at<float>(p5 + 12);
        x8 = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
        const float x9 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p5 + 4)));
        const float x10 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p5 + 8)));
        x11 = vumul(x9, x9);
        x12 = vumul(x10, x10);
        const uint32_t n9 = n8 + 1 == 32 ? 0 : n8 + 1;
        at<int32_t>(p2 + 1540) = n9;
        at<int8_t>(n9 + (p2 + 13) + 1536) = 0;
        q2 = at<q128>(n4);
        at<q128>(at<int32_t>(p2 + 1540) * 48 + p2) = q2;
        q3 = at<q128>(fr);
        at<q128>(at<int32_t>(p2 + 1540) * 48 + p2 + 16) = q3;
        if (n5 - 1 < 0)
            break;
        n3 -= 16;
        n4 -= 80;
        n5 -= 1;
    }
    at<int8_t>(p1 + 4760) = 1;
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(vusub(fin(x6), fin(x7)))) << 32);
    vu.hset(3, w1);
    vu.hset(4, q3.hi);
    vu.hset(5, q2.hi);
    r_f0 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x8, x8), x11), x12)) | 0));
    return 1;
}

// nico_calcWormGenealogicalNodeNextBase (0x14635e0)
float nico_calcWormGenealogicalNodeNextBase(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1463610u);
    const uint32_t p2 = n2 + 16819 & 0xfffffff0u;
    if (at<int8_t>(p2 + 4760) == 0)
    {
        at<q128>(g::i32_01467408 * 80 + p2 + 16) = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        q128 q1 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        at<q128>((g::i32_01467408 << 4) + p2 + 2592) = q1;
        w1 = q1.hi;
        vu.hset(4, w1);
        return x1;
    }
    const uint32_t p3 = (p1->i32_0014 << 6) + (uint32_t)p1->p_0010->p_0008;
    const float x2 = fin(at<float>(p3 + 16));
    const float x3 = fin(at<float>(p3 + 20));
    const float x4 = fin(at<float>(p3 + 24));
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1463674u);
    const int32_t n3 = gamecore_sub_01462340(fr, fr + 16, p2 + 4768, p2 + g::i32_01467408 * 80 + 16, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)))) * fin(at<float>(p4 + 152)), fr);
    if (n3 == 0)
    {
        const int32_t n4 = g::i32_01467408;
        const uint32_t p5 = p2 + n4 * 80;
        x1 = gamecore_sub_01462B30(p5 + 16, p1, p5 - 64, (uint32_t)p1->p_0008 + (p1->i32_0014 << 6) + 48, p2 + (n4 << 4) + 2576, p5 + 96, 0, 0.0f, at<float>(p5 + 64), fr);
    }
    else
    {
        const int32_t n5 = g::i32_01467408;
        const int32_t n6 = p2 + n5 * 80;
        x1 = gamecore_sub_01462B30(n6 + 16, p1, n6 - 64, (uint32_t)p1->p_0008 + (p1->i32_0014 << 6) + 48, p2 + (n5 << 4) + 2576, fr, fr + 16, 0.0f, 1.8e+02f, fr);
    }
    const uint32_t p6 = (at<int32_t>(g::a_01467408) << 4) + p2;
    const uint32_t p7 = (p1->i32_0014 << 4) + (uint32_t)p1->p_0004;
    const float x5 = fin(at<float>(p6 + 2576));
    const float x6 = fin(at<float>(p6 + 2580));
    const float x7 = fin(at<float>(p6 + 2584));
    const float x8 = fin(at<float>(p6 + 2588));
    const float x9 = fin(at<float>(p7));
    const float x10 = fin(at<float>(p7 + 4));
    const float x11 = fin(at<float>(p7 + 8));
    const float x12 = fin(at<float>(p7 + 12));
    at<float>(p6 + 2592) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(p6 + 2596) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    at<float>(p6 + 2600) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(p6 + 2604) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    const uint32_t p8 = (at<int32_t>(g::a_01467408) << 4) + p2;
    const float x13 = fin(at<float>(p8 + 2592));
    const float x14 = fin(at<float>(p8 + 2596));
    const float x15 = fin(at<float>(p8 + 2600));
    const float x16 = fin(at<float>(p8 + 2604));
    const float x17 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x13, x13), vumul(x14, x14)), vumul(x15, x15)), vumul(x16, x16)));
    at<float>(p8 + 2592) = vumul(x13, x17);
    at<float>(p8 + 2596) = vumul(x14, x17);
    at<float>(p8 + 2600) = vumul(x15, x17);
    at<float>(p8 + 2604) = vumul(x16, x17);
    vu.hset(4, w1);
    return x1;
}

// nico_calcWormGenealogicalNodeHead (0x1463868)
int32_t nico_calcWormGenealogicalNodeHead(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1463884u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    uint64_t w3{}, w4{};
    if (at<int8_t>(p2 + 4760) == 0)
    {
        g::i32_01467408 = 0;
        q128 q1 = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        at<q128>(p2 + 16) = q1;
        q128 q2 = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
        at<q128>((g::i32_01467408 << 4) + p2 + 2592) = q2;
        w3 = q1.hi;
        w4 = q2.hi;
    }
    else
    {
        nico_calcWormGenealogicalNodeHeadBase(p1, fr);
        w4 = vu.hget(4);
        w2 = vu.hget(6);
        gamecore_sub_014627E8(p2 + 4768, p2 + 96, 18879536, fr);
        w3 = vu.hget(2);
        w1 = vu.hget(3);
    }
    const int32_t n2 = g::i32_01467408;
    if (at<int8_t>(p2 + 4763) != 0)
    {
        const uint32_t p3 = n2 + p2;
        q128 q3 = g::q_001e0f90;
        const uint32_t p4 = n2 * 80 + p2;
        q128 q4 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q3;
        at<q128>((n2 << 4) + p2 + 3104) = q4;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        int32_t n3 = 31;
        uint32_t p5 = p2 + 3840;
        for (;;)
        {
            at<int32_t>(p5 + 8) = 0;
            at<int32_t>(p5 + 12) = 0;
            at<int32_t>(p5 + 16) = 0;
            at<int32_t>(p5 + 20) = 0;
            if (n3 - 1 < 0)
                break;
            n3 -= 1;
            p5 += 28;
        }
        at<int8_t>(p2 + 4761) = 0;
        w1 = q4.hi;
        w2 = q3.hi;
    }
    const int32_t n4 = g::i32_01467408;
    g::i32_01467408 = n4 + 1;
    vu.hset(2, w3);
    vu.hset(3, w1);
    vu.hset(4, w4);
    vu.hset(6, w2);
    return n4 + 1;
}

// nico_calcWormGenealogicalNodeTailBase (0x14639a8)
float nico_calcWormGenealogicalNodeTailBase(gptr<S9453> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 144;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14639d4u);
    const uint32_t p2 = n2 + 16819 & 0xfffffff0u;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14639e8u);
    const int32_t n3 = g::i32_01467408;
    const uint64_t w2 = g::u64_0146cbc8;
    const uint32_t p4 = (n3 << 4) + p2;
    const uint32_t p5 = n3 * 80 + p2;
    at<uint64_t>(fr + 64) = g::u64_0146cbc0;
    at<uint64_t>(fr + 72) = w2;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p4 + 2604));
    const float x5 = vumul(fin(at<float>(p4 + 2596)), x3);
    const float x6 = vumul(fin(at<float>(p4 + 2600)), x1);
    const float x7 = vumul(fin(at<float>(p4 + 2592)), x2);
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
    const float x20 = at<float>(p5 + 20);
    const float x21 = at<float>(p5 + 24);
    at<float>(fr + 48) = at<float>(p5 + 16);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    const uint32_t p6 = g::i32_01467408 * 80 + p2;
    const float x22 = fin(at<float>(fr + 64));
    const float x23 = fin(at<float>(fr + 68));
    const float x24 = fin(at<float>(fr + 72));
    const float x25 = fin(at<float>(fr + 76));
    const float x26 = at<float>(fr + 4);
    const float x27 = at<float>(fr + 8);
    const float x28 = at<float>(fr + 12);
    const float x29 = at<float>(fr + 20);
    const float x30 = at<float>(fr + 24);
    const float x31 = at<float>(fr + 28);
    const float x32 = at<float>(fr + 36);
    const float x33 = at<float>(fr + 40);
    const float x34 = at<float>(fr + 44);
    const float x35 = at<float>(fr + 52);
    const float x36 = at<float>(fr + 56);
    const float x37 = at<float>(fr + 60);
    at<float>(p6 + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x22), vumul(fin(at<float>(fr + 16)), x23)), vumul(fin(at<float>(fr + 32)), x24)), vumul(fin(at<float>(fr + 48)), x25));
    at<float>(p6 + 100) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(p6 + 104) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(p6 + 108) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    const uint32_t p7 = (g::i32_01467408 << 4) + p2;
    at<float>(p7 + 2608) = 0.0f;
    at<float>(p7 + 2612) = 0.0f;
    at<float>(p7 + 2616) = 0.0f;
    at<float>(p7 + 2620) = 1.0f;
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1463b14u);
    const uint32_t p8 = n4 + 16819 & 0xfffffff0u;
    float x38 = nico_calcWormGenealogicalNodeNextBase(p1, fr);
    uint64_t w3 = vu.hget(3);
    if (at<int8_t>(p8 + 4763) != 0)
    {
        const int32_t n5 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p9 = n5 + p8;
        const uint32_t p10 = n5 * 80 + p8;
        q128 q2 = at<q128>(p10 + 16);
        at<q128>(p10 + 32) = q1;
        at<q128>((n5 << 4) + p8 + 3104) = q2;
        at<int8_t>(p9 + 3744) = 0;
        at<int8_t>(p9 + 3776) = 0;
        at<int8_t>(p9 + 3808) = 0;
        w3 = q2.hi;
        w1 = q1.hi;
    }
    at<int32_t>(g::a_01467408) = at<int32_t>(g::a_01467408) + 1;
    int32_t n6{};
    if (at<int8_t>(p2 + 4760) != 0)
        n6 = at<int32_t>(p3 + 316);
    else
    {
        const uint32_t p11 = p2 + 16;
        const float x39 = at<float>(p11 + 4);
        const float x40 = at<float>(p11 + 8);
        const float x41 = at<float>(p11 + 12);
        const uint32_t p12 = p2 + 96;
        const float x42 = at<float>(p12 + 4);
        const float x43 = at<float>(p12 + 8);
        const float x44 = at<float>(p12 + 12);
        const uint32_t p13 = fr + 80;
        at<float>(p13) = vusub(fin(at<float>(p11)), fin(at<float>(p12)));
        at<float>(p13 + 4) = vusub(fin(x39), fin(x42));
        at<float>(p13 + 8) = vusub(fin(x40), fin(x43));
        at<float>(p13 + 12) = vusub(fin(x41), fin(x44));
        const uint32_t p14 = fr + 80;
        const float x45 = fin(at<float>(p14));
        const float x46 = fin(at<float>(p14 + 4));
        const float x47 = fin(at<float>(p14 + 8));
        const float x48 = at<float>(p14 + 12);
        const float x49 = vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47)));
        const float x50 = vursqrt(1.0f, x49);
        const uint32_t p15 = fr + 80;
        at<float>(p15) = vumul(x45, x50);
        at<float>(p15 + 4) = vumul(x46, x50);
        at<float>(p15 + 8) = vumul(x47, x50);
        at<float>(p15 + 12) = x48;
        at<float>(fr + 92) = 1.0f;
        const int32_t n7 = at<int32_t>(p3 + 316);
        vu.hset(3, w3);
        vu.hset(7, w1);
        vu.set(31, x49);
        slot::GetQuaternionByAxisDirZY(n7, fr + 80, g::a_001e0fb0, fr, x38, nd, 0x1463bf4u);
        n6 = at<int32_t>(p3 + 316);
    }
    const float x51 = fin(at<float>(n6));
    const float x52 = fin(at<float>(n6 + 4));
    const float x53 = fin(at<float>(n6 + 8));
    const float x54 = fin(at<float>(n6 + 12));
    const float x55 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x51, x51), vumul(x52, x52)), vumul(x53, x53)), vumul(x54, x54)));
    at<float>(n6) = vumul(x51, x55);
    at<float>(n6 + 4) = vumul(x52, x55);
    at<float>(n6 + 8) = vumul(x53, x55);
    at<float>(n6 + 12) = vumul(x54, x55);
    vu.hset(3, w3);
    vu.hset(7, w1);
    return x38;
}

// gamecore_sub_01463D10 (0x1463d10)
uint32_t gamecore_sub_01463D10(int32_t n1, int32_t n2, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t n3, uint32_t p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{}, w2{}, w3{};
    n4 = at<int32_t>(n2);
    n5 = at<int8_t>(p3 + 4761);
    at<int32_t>(sp + 364) = at<int8_t>(n4 + p3 + 3744);
    if (n5 != 0)
    {
        if (n1 != 0)
            goto L_1463e0c;
        if (at<int32_t>(sp + 364) != 0)
            goto L_1463e20;
        p5 = n4 * 80 + n3;
        at<float>(p5 + 100) = fin(at<float>(p5 + 100)) + fin(at<float>(at<int32_t>(sp + 360) + 900)) * fin(x1);
    }
    else
    {
        p6 = n4 * 80 + n3;
        x2 = at<float>(p6 + 20);
        x3 = fin(at<float>(p6 + 100));
        x4 = x3 - fin(x2);
        x5 = fin(at<float>(p1 + 400)) * 9.799999f;
        if (x4 >= 0.0f)
        {
            if (x5 >= x4)
                goto L_1463da4;
        }
        else if (x5 >= -x4)
            goto L_1463da4;
        if (x4 < 0.0f)
            x5 = -x5;
        x2 = x3 - x5;
L_1463da4:;
        at<float>(g::i32_01467408 * 80 + n3 + 100) = x2;
    }
L_1463e0c:;
    if (at<int8_t>(g::i32_01467408 + p3 + 3744) == 0)
        goto L_1463eec;
L_1463e20:;
    x6 = fin(g::f32_014657e0);
    x7 = fin(at<float>(at<int32_t>(sp + 360) + 900)) * x6;
    if (n1 == 0)
        x8 = x7;
    else
    {
        at<float>(p2 + 16) = 0.0f;
        at<float>(p2 + 12) = 0.0f;
        x8 = 0.0f;
    }
    if (at<int32_t>(p2 + 24) > 0)
    {
        x9 = at<float>(p2 + 16);
        x10 = at<float>(p2 + 8);
        x11 = fin(x9) * x6 + x8;
        at<float>(p2 + 12) = fin(at<float>(p2 + 12)) * x6;
        at<float>(p2 + 8) = fin(x10) * x6;
        at<float>(p2 + 16) = x11;
        if (x11 < x7)
            at<float>(p2 + 16) = x7;
        at<float>(p2 + 16) = fin(at<float>(p2 + 16)) * 0.98999995f;
    }
    else
    {
        x12 = at<float>(p2 + 20);
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 8) = 0;
        at<float>(p2 + 12) = x7 * fin(x12);
    }
    if (n1 != 0)
        goto L_1463ef0;
    p7 = g::i32_01467408 * 80 + n3;
    at<float>(p7 + 100) = fin(at<float>(p7 + 100)) + fin(at<float>(p2 + 12));
L_1463eec:;
L_1463ef0:;
    p8 = g::i32_01467408 * 80 + n3;
    x13 = at<float>(p8 + 100);
    x14 = at<float>(p8 + 104);
    x15 = at<float>(p8 + 108);
    x16 = at<float>(p8 + 20);
    x17 = at<float>(p8 + 24);
    x18 = at<float>(p8 + 28);
    at<float>(sp + 64) = vusub(fin(at<float>(p8 + 96)), fin(at<float>(p8 + 16)));
    at<float>(sp + 68) = vusub(fin(x13), fin(x16));
    at<float>(sp + 72) = vusub(fin(x14), fin(x17));
    at<float>(sp + 76) = vusub(fin(x15), fin(x18));
    p9 = at<int32_t>(sp + 352);
    p10 = at<int32_t>(p9 + 16);
    n6 = at<int32_t>(p9 + 20);
    p11 = slot::GetLayoutClass(at<int32_t>(sp + 356), sp, xd, nd, 0x1463f38u);
    p12 = (n6 << 6) + at<int32_t>(p10 + 8);
    x19 = at<float>(p12 + 20);
    x20 = at<float>(p12 + 24);
    x21 = at<float>(p12 + 28);
    x22 = at<float>(p11 + 148);
    x23 = at<float>(p11 + 152);
    at<float>(sp + 48) = vumul(fin(at<float>(p12 + 16)), fin(at<float>(p11 + 144)));
    at<float>(sp + 52) = vumul(fin(x19), fin(x22));
    at<float>(sp + 56) = vumul(fin(x20), fin(x23));
    at<float>(sp + 60) = x21;
    x24 = fin(at<float>(sp + 48));
    x25 = fin(at<float>(sp + 52));
    x26 = fin(at<float>(sp + 56));
    x27 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    x28 = fin(at<float>(sp + 64));
    x29 = fin(at<float>(sp + 68));
    x30 = fin(at<float>(sp + 72));
    x31 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30))));
    x32 = x27 + (x31 - x27) * 0.14999999f;
    if (x31 >= x32)
        n7 = g::i32_01467408;
    else
    {
        x33 = fdiv(x31, x32);
        x34 = at<float>(sp + 68);
        x35 = at<float>(sp + 72);
        x36 = at<float>(sp + 76);
        at<float>(sp + 64) = vumul(fin(at<float>(sp + 64)), x33);
        at<float>(sp + 68) = vumul(fin(x34), x33);
        at<float>(sp + 72) = vumul(fin(x35), x33);
        at<float>(sp + 76) = x36;
        p13 = g::i32_01467408 * 80 + n3;
        x37 = at<float>(p13 + 20);
        x38 = at<float>(p13 + 24);
        x39 = at<float>(p13 + 28);
        x40 = at<float>(sp + 68);
        x41 = at<float>(sp + 72);
        at<float>(p13 + 96) = vuadd(fin(at<float>(p13 + 16)), fin(at<float>(sp + 64)));
        at<float>(p13 + 100) = vuadd(fin(x37), fin(x40));
        at<float>(p13 + 104) = vuadd(fin(x38), fin(x41));
        at<float>(p13 + 108) = x39;
        n7 = g::i32_01467408;
    }
    p14 = (n7 << 4) + p3;
    p15 = n7 * 80 + n3;
    q1 = at<q128>(p15 + 96);
    at<q128>(sp + 16) = q1;
    q2 = at<q128>(p14 + 3120);
    at<q128>(sp + 32) = q2;
    if (6 == 0)
        trap(0x1464050u);
    if (n7 % 6 != 0)
    {
        w1 = q1.hi;
        w2 = q2.hi;
    }
    else
    {
        n8 = at<int16_t>(p4 + 880);
        n9 = at<int32_t>(p4 + 3640);
        n10 = at<int32_t>(sp + 356);
        x42 = at<float>(p3 + 4752);
        n11 = at<int32_t>(p4 + 448);
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::charrootdyn_getCollisionDB(p4 + 3616, n9 + (n8 << 2), n10, p15 + 16, p14 + 3104, n11, x42, sp, xd, nd, 0x146408cu);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    at<int32_t>(sp) = 0;
    vu.hset(2, w1);
    vu.hset(3, w2);
    n12 = slot::ClipCollisionDirectCallBack(sp + 144, sp + 32, sp + 16, g::a_01465888, 0, 0, 0, g::a_01464840, sp, x43, nd, 0x14640bcu);
    w3 = vu.hget(5);
    if (n12 == 0)
    {
        if (n1 == 0)
            goto L_1464100;
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3744) = 1;
        at<int8_t>(p3 + 4761) = 1;
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3808) = 1;
    }
    else
    {
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3744) = 1;
        at<int8_t>(p3 + 4761) = 1;
    }
L_1464100:;
    if (at<int8_t>(g::i32_01467408 + p3 + 3744) != 0)
    {
        if (n1 != 0)
            x44 = at<float>(p2 + 16);
        else
        {
            n13 = slot::SlideCollisionFinder4DCB(sp + 224, sp + 32, sp + 16, p4 + 3616, 0, g::a_01464840, 0, 0.02f, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x146415cu);
            w3 = vu.hget(5);
            if (n13 == 0)
                at<int8_t>(g::i32_01467408 + p3 + 3776) = 0;
            else
            {
                q3 = at<q128>(sp + 224);
                at<int8_t>(g::i32_01467408 + p3 + 3776) = 1;
                at<q128>(g::i32_01467408 * 80 + n3 + 96) = q3;
                p16 = p3 + ((g::i32_01467408 << 2) + 3616);
                at<float>(p16) = fin(at<float>(p16)) * 0.75f;
                if (at<int32_t>(sp + 364) != 0)
                {
                    n14 = g::i32_01467408;
                    x45 = at<float>(sp + 244);
                    x46 = at<float>(p2);
                    x47 = g::f32_014657e0;
                    x48 = at<float>(n14 * 80 + n3 + 100);
                    if (fin(x45) < 0.0f)
                        x45 = 0.0f;
                    x49 = at<float>(p2 + 4);
                    x50 = fin(at<float>(p2 + 20));
                    n15 = at<int32_t>(p2 + 24);
                    at<float>(p2 + 12) = 0.0f;
                    at<float>(p2 + 8) = 0.0f;
                    at<int32_t>(p2 + 24) = n15 - 1;
                    at<float>(p2 + 20) = x50 * x50;
                    at<float>(p2 + 16) = (fin(x49) * fin(x47) + (fin(x48) - fin(x46))) * x50 * fin(x45);
                    w3 = q3.hi;
                }
                else
                {
                    x51 = at<float>(sp + 244);
                    p17 = at<int32_t>(sp + 360);
                    x52 = at<float>(p17 + 904);
                    x53 = g::f32_014657e0;
                    x54 = at<float>(g::i32_01467408 * 80 + n3 + 100);
                    x55 = at<float>(p17 + 896);
                    if (fin(x51) < 0.0f)
                        x51 = 0.0f;
                    at<float>(p2) = x54;
                    at<float>(p2 + 12) = 0.0f;
                    at<float>(p2 + 20) = x52;
                    at<int32_t>(p2 + 24) = 6;
                    at<float>(p2 + 8) = 0.0f;
                    at<float>(p2 + 4) = x55;
                    at<float>(p2 + 16) = fin(x55) * fin(x53) * fin(x51);
                    at<float>((at<int32_t>(g::a_01467408) << 2) + p3 + 3616) = 0.95f;
                    w3 = q3.hi;
                }
            }
            n16 = g::i32_01467408;
            p18 = (n16 << 4) + p3;
            p19 = n16 * 80 + n3;
            x56 = vusub(fin(at<float>(p19 + 96)), fin(at<float>(p18 + 3120)));
            x57 = vusub(fin(at<float>(p19 + 100)), fin(at<float>(p18 + 3124)));
            x58 = vusub(fin(at<float>(p19 + 104)), fin(at<float>(p18 + 3128)));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58)))) * fin(g::f32_014657e4) >= 0.39999998f)
                at<int8_t>(n16 + p3 + 3808) = 0;
            else
                at<int8_t>(n16 + p3 + 3808) = 1;
            x44 = at<float>(p2 + 16);
        }
        x59 = fin(x44);
        x60 = fin(g::f32_014657e4);
        x43 = (fin(at<float>(p2 + 12)) + x59) * x60;
        at<float>(p2 + 16) = x59 * x60;
        at<float>(p2 + 8) = x43;
        at<float>(p2 + 12) = x43;
    }
    n17 = g::i32_01467408;
    p20 = n17 * 80 + n3;
    q4 = at<q128>(p20 + 96);
    at<q128>((n17 << 4) + p3 + 3120) = q4;
    vu.hset(3, q4.hi);
    vu.hset(5, w3);
    r_f0 = x43;
    return p20;
}

// getWormIKWork (0x14647b8)
int32_t getWormIKWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14647c8u);
    return n2 + 16819 & 0xfffffff0u;
}

// setWormIKNodeLimit (0x14647f0)
void setWormIKNodeLimit(int32_t n1, float x1)
{
    int32_t n2 = 31;
    int32_t n3 = n1 + 2544;
    for (;;)
    {
        at<float>(n3) = x1;
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 -= 80;
    }
}

// nico_restartWormGenealogicalNodeFromDemo (0x1464870)
uint32_t nico_restartWormGenealogicalNodeFromDemo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(n1), fr, xd, nd, 0x1464880u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    at<int8_t>(p1 + 4760) = 0;
    return p1;
}

// nico_calcWormGenealogicalNodeNext (0x14648a0)
int32_t nico_calcWormGenealogicalNodeNext(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x14648b8u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    nico_calcWormGenealogicalNodeNextBase(p1, fr);
    uint64_t w2 = vu.hget(4);
    if (at<int8_t>(p2 + 4763) != 0)
    {
        const int32_t n2 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p3 = n2 + p2;
        const uint32_t p4 = n2 * 80 + p2;
        q128 q2 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q1;
        at<q128>((n2 << 4) + p2 + 3104) = q2;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        w2 = q2.hi;
        w1 = q1.hi;
    }
    const int32_t n3 = g::i32_01467408;
    g::i32_01467408 = n3 + 1;
    vu.hset(4, w2);
    vu.hset(7, w1);
    return n3 + 1;
}

// nico_calcWormGenealogicalNodeTail (0x1464948)
int32_t nico_calcWormGenealogicalNodeTail(gptr<S9453> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1464964u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    const int32_t n2 = at<int8_t>(p2 + 4763);
    nico_calcWormGenealogicalNodeTailBase(p1, fr);
    uint64_t w2 = vu.hget(2);
    at<int8_t>(p2 + 4763) = 0;
    int32_t n3{};
    if (n2 == 0)
        n3 = 21364736;
    else
    {
        const int32_t n4 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p3 = n4 + p2;
        const uint32_t p4 = n4 * 80 + p2;
        q128 q2 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q1;
        at<q128>((n4 << 4) + p2 + 3104) = q2;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        at<int8_t>(p2 + 4760) = 1;
        const int32_t n5 = g::i32_01467408;
        at<int8_t>(p2 + 4762) = 0;
        at<int32_t>(p2 + 4756) = n5;
        w2 = q2.hi;
        w1 = q1.hi;
        n3 = 1;
    }
    vu.hset(2, w2);
    vu.hset(6, w1);
    return n3;
}

// nico_calcWormGenealogicalNodeDownTail (0x1464a00)
int32_t nico_calcWormGenealogicalNodeDownTail(gptr<S9453> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1464a18u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    nico_calcWormGenealogicalNodeTailBase(p1, fr);
    const int32_t n2 = at<int32_t>(p2 + 4756);
    int32_t n3{};
    if (1 >= n2 - 2)
        n3 = 1;
    else
    {
        int32_t n4 = p2 + 3809;
        int32_t n5 = n2 - 3;
        int32_t n6 = 1;
        for (;;)
        {
            n3 = at<int8_t>(n4) == 0 ? 0 : n6;
            if (n5 - 1 == 0)
                break;
            n4 += 1;
            n5 -= 1;
            n6 = n3;
        }
    }
    if (n3 == 0)
        return 1;
    at<int8_t>(p2 + 4762) = 1;
    return 1;
}

// nico_calcWormGenealogicalNodeDownNextLast (0x1464a88)
int32_t nico_calcWormGenealogicalNodeDownNextLast(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::nico_calcWormGenealogicalNodeDownNext(n1, sp, xd, nd, 0x0u);
}

// flushEventScriptObjImmediate (0x1464ac0)
int32_t flushEventScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// flushEventScriptObj (0x1464ad8)
int32_t flushEventScriptObj(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// initEventScriptObj (0x1464af0)
int32_t initEventScriptObj(gptr<S1105> p1, gptr<S9461> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_01467420 = p2->i32_0000;
    tick(8);
    initScriptObj(p1, g::a_01467410, fr);
    const uint32_t p3 = p1->u8_0008 != 32 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 112) = p2->i32_0004;
    const int32_t n1 = p2->i32_0008;
    at<int32_t>(p3 + 116) = n1;
    return n1;
}

// getEventScriptObjWorkSize (0x1464b58)
int32_t getEventScriptObjWorkSize(gptr<S9462> p1)
{
    g::i32_01467420 = p1->i32_0000;
    const int32_t n1 = GetScriptObjWorkSize(g::a_01467410);
    return n1;
}

// createEventScriptObj (0x1464b88)
uint32_t createEventScriptObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    g::i32_01467420 = p1->i32_0000;
    tick(8);
    const int32_t n3 = GetScriptObjWorkSize(g::a_01467410);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 32, 160, n2 + n3 + 51, g::a_01464c70, 4, 0, 0, fr, xd, nd, 0x1464be8u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01464c58);
    g::i32_01467420 = p1->i32_0000;
    tick(8);
    const float x1 = initScriptObj(p2, g::a_01467410, fr);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 32 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 112) = p1->p_0004;
    at<int32_t>(p3 + 116) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// gamecore_sub_01464C58 (0x1464c58)
int32_t gamecore_sub_01464C58(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_01464C70 (0x1464c70)
int32_t gamecore_sub_01464C70(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// SCRFuncActiveDemoStandby (0x1464cb8)
int32_t SCRFuncActiveDemoStandby(gptr<S9470> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoStandby(n3, fr + 16);
}

// SCRFuncActiveDemoCancel (0x1464d28)
int32_t SCRFuncActiveDemoCancel(gptr<S9471> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoCancel(n3);
}

// SCRFuncActiveDemoStart (0x1464d98)
uint64_t SCRFuncActiveDemoStart(gptr<S9472> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoStart(n3, fr + 16);
}

// gamecore_sub_01464E90 (0x1464e90)
int32_t gamecore_sub_01464E90(int32_t n1)
{
    return z2c::bgmStop(n1, 0, 1e+02f);
}

// SCREventConditionPlayerRidingHorse (0x1464fe8)
int32_t SCREventConditionPlayerRidingHorse()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getSScriptWork(xd, nd, 0x1464ff8u);
    const int32_t n2 = at<int32_t>(n1);
    if (n2 == 0)
        return 0;
    const uint32_t n4 = nico_GetPlayerCharacterRidingHorseObject(n2);
    return (int32_t)(n4 != 0);
}

// SCREventConditionOverDistanceToPlayerWorldXZ (0x1465020)
int32_t SCREventConditionOverDistanceToPlayerWorldXZ(gptr<S9469> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSScriptWork(xd, nd, 0x1465040u);
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    int32_t n2{};
    if (at<int32_t>(p2) == 0)
        n2 = 0;
    else
    {
        if (p4 == 0)
            return 0;
        const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(p4 + 8), fr, xd, nd, 0x14650a8u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = at<int32_t>(at<int32_t>(p2 + 4) + 308);
        const float x2 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        const float x3 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
        n2 = fin(x1) <= vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) ? 1 : 0;
    }
    return n2;
}

// SCREventConditionLessDistanceToPlayerWorldXZ (0x1465100)
int32_t SCREventConditionLessDistanceToPlayerWorldXZ(gptr<S9469> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSScriptWork(xd, nd, 0x1465120u);
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    int32_t n2{};
    if (at<int32_t>(p2) == 0)
        n2 = 0;
    else
    {
        if (p4 == 0)
            return 0;
        const int32_t n3 = at<int32_t>(p4 + 8);
        if (n3 == 0)
            return 0;
        const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1465194u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = at<int32_t>(at<int32_t>(p2 + 4) + 308);
        const float x2 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        const float x3 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
        n2 = vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) <= fin(x1) ? 1 : 0;
    }
    return n2;
}

// SCREventConditionVolumeCheckByGameObj (0x14651f0)
int32_t SCREventConditionVolumeCheckByGameObj(gptr<S9469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const int32_t n1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSScriptWork(xd, nd, 0x146520cu);
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 4) + 308));
    at<q128>(fr + 96) = q1;
    uint64_t w1{};
    int32_t n8{};
    if (p4 == 0)
        w1 = q1.hi;
    else
    {
        const int32_t n3 = at<int32_t>(p4 + 8);
        if (n3 == 0)
            w1 = q1.hi;
        else
        {
            const uint32_t n4 = at<int32_t>(n1);
            const int32_t n5 = n4 & 0x3ffffu;
            const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n1 - n5));
            int32_t n6{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n6 = 0;
            if (n6 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(3, q1.hi);
                tick(8);
                const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n3, n1, fr + 96, slot::reg(8), slot::reg(9), slot::reg(10), n3, fr);
                w1 = vu.hget(3);
                if (n7 != 0)
                {
                    n8 = 1;
                    vu.hset(3, w1);
                    return n8;
                }
            }
        }
    }
    n8 = 0;
    vu.hset(3, w1);
    return n8;
}

// initSScriptSystem (0x1465318)
void initSScriptSystem(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::scrRunM(1, sp, xd, nd, 0x0u);
}

// updateSScriptSystem (0x1465330)
void updateSScriptSystem(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1465358u);
    g::i32_01201440 = n8;
    if (n8 == 0)
        return;
    float x1{};
    const int32_t n9 = slot::GetLayoutClass(n8, fr, x1, nd, 0x146536cu);
    g::i32_01201444 = n9;
    soundScriptTickProc(n1, x1, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp);
}

// difftime (0x14653a0)
uint64_t difftime(uint64_t w1, uint64_t w2)
{
    const uint64_t w3 = __floatdidf(w1);
    const uint64_t w4 = __floatdidf(w2);
    return asbits(asdouble(w3) - asdouble(w4));
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::initBuriesIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f9e0u); e.si(2, nb::initBuriesIKWork(e.i(5), e.i(6))); }
void initBuriesIKWork_0x145f9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBuriesIKWork(m, c, r); }
void lift_d1::gamecore_sub_0145FA68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145fa68u); e.si(2, nb::gamecore_sub_0145FA68(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0145FA68_0x145fa68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145FA68(m, c, r); }
void lift_d1::gamecore_sub_0145FCD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145fcd8u); e.si(2, nb::gamecore_sub_0145FCD8(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13))); }
void gamecore_sub_0145FCD8_0x145fcd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145FCD8(m, c, r); }
void lift_d1::setRatioGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461758u); e.sf(0, nb::setRatioGazeIKWork(e.i(4), e.f(0), e.f(12), e.f(13), e.f(14))); }
void setRatioGazeIKWork_0x1461758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRatioGazeIKWork(m, c, r); }
void lift_d1::setGoingAngleGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617b8u); nb::setGoingAngleGazeIKWork(e.i(4), e.f(12)); }
void setGoingAngleGazeIKWork_0x14617b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGoingAngleGazeIKWork(m, c, r); }
void a6ad::setGazeDirGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617d0u); nb::setGazeDirGazeIKWork(e.i(4), e.i(5)); }
void setGazeDirGazeIKWork_0x14617d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setGazeDirGazeIKWork(m, c, r); }
void lift_d1::setSubParamGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617f0u); nb::setSubParamGazeIKWork(e.i(4), e.i(5)); }
void setSubParamGazeIKWork_0x14617f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSubParamGazeIKWork(m, c, r); }
void lift_d1::setGazeModeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461808u); nb::setGazeModeGazeIKWork(e.i(4), e.i(5)); }
void setGazeModeGazeIKWork_0x1461808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeModeGazeIKWork(m, c, r); }
void lift_d1::setExecRootQuatGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461820u); nb::setExecRootQuatGazeIKWork(e.i(4), e.i(5)); }
void setExecRootQuatGazeIKWork_0x1461820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecRootQuatGazeIKWork(m, c, r); }
void lift_d1::setExecGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461838u); nb::setExecGazeIKWork(e.i(4), e.i(5)); }
void setExecGazeIKWork_0x1461838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeIKWork(m, c, r); }
void lift_d1::updateGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461850u); nb::updateGazeIKWork(e.i(4), e.i(5)); }
void updateGazeIKWork_0x1461850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateGazeIKWork(m, c, r); }
void lift_d1::gamecore_sub_01461878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461878u); e.si(2, nb::gamecore_sub_01461878(e.i(4), e.i(5))); }
void gamecore_sub_01461878_0x1461878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01461878(m, c, r); }
void lift_d1::gamecore_sub_014618F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14618f8u); e.sf(0, nb::gamecore_sub_014618F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_014618F8_0x14618f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014618F8(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461a50u); e.si(2, nb::nico_calcTailGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeHead_0x1461a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeHead(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461bc0u); e.sf(0, nb::nico_calcTailGenealogicalNodeNext(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeNext_0x1461bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeNext(m, c, r); }
void lift_d1::getSizeTailIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621b0u); e.si(2, nb::getSizeTailIKWork()); }
void getSizeTailIKWork_0x14621b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeTailIKWork(m, c, r); }
void lift_d1::initTailIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621b8u); nb::initTailIKWork(e.i(6)); }
void initTailIKWork_0x14621b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initTailIKWork(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621c8u); e.si(2, nb::nico_calcTailGenealogicalNodeTail(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeTail_0x14621c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeTail(m, c, r); }
void lift_d1::ReflectIK_initWormDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462310u); nb::ReflectIK_initWormDynamics(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void ReflectIK_initWormDynamics_0x1462310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReflectIK_initWormDynamics(m, c, r); }
void lift_d1::gamecore_sub_01462340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462340u); e.si(2, nb::gamecore_sub_01462340(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_01462340_0x1462340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462340(m, c, r); }
void lift_d1::gamecore_sub_01462628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462628u); e.sf(0, nb::gamecore_sub_01462628(e.i(4), e.i(29))); }
void gamecore_sub_01462628_0x1462628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462628(m, c, r); }
void lift_d1::gamecore_sub_014627E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14627e8u); e.sf(0, nb::gamecore_sub_014627E8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014627E8_0x14627e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014627E8(m, c, r); }
void lift_d1::initWormIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462930u); nb::initWormIKWork(e.i(4), e.f(12), e.i(29)); }
void initWormIKWork_0x1462930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWormIKWork(m, c, r); }
void lift_d1::gamecore_sub_01462B30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462b30u); e.sf(0, nb::gamecore_sub_01462B30(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(0), e.f(12), e.i(29))); }
void gamecore_sub_01462B30_0x1462b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462B30(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeHeadBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462f18u); nb::nico_calcWormGenealogicalNodeHeadBase(e.i(4), e.i(29)); }
void nico_calcWormGenealogicalNodeHeadBase_0x1462f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeHeadBase(m, c, r); }
void lift_d1::nico_restartWormGenealogicalNodeFromOtherIK(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463450u); float r1; e.si(2, nb::nico_restartWormGenealogicalNodeFromOtherIK(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_restartWormGenealogicalNodeFromOtherIK_0x1463450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_restartWormGenealogicalNodeFromOtherIK(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeNextBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14635e0u); e.sf(0, nb::nico_calcWormGenealogicalNodeNextBase(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeNextBase_0x14635e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeNextBase(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463868u); e.si(2, nb::nico_calcWormGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeHead_0x1463868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeHead(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeTailBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14639a8u); e.sf(0, nb::nico_calcWormGenealogicalNodeTailBase(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeTailBase_0x14639a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeTailBase(m, c, r); }
void gamecore_sub_01463D10_0x1463d10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463d10u); float r1; e.si(2, nb::gamecore_sub_01463D10(e.i(2), e.i(16), e.i(17), e.i(18), e.i(20), e.i(21), e.i(30), e.f(20), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::getWormIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647b8u); e.si(2, nb::getWormIKWork(e.i(4), e.i(29))); }
void getWormIKWork_0x14647b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getWormIKWork(m, c, r); }
void lift_d1::setWormIKBoundDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647e0u); nb::setWormIKBoundDynamics(e.i(4), e.f(12), e.f(13), e.f(14)); }
void setWormIKBoundDynamics_0x14647e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBoundDynamics(m, c, r); }
void lift_d1::setWormIKNodeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647f0u); nb::setWormIKNodeLimit(e.i(4), e.f(12)); }
void setWormIKNodeLimit_0x14647f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKNodeLimit(m, c, r); }
void lift_d1::setWormIKBankInterpSec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464820u); nb::setWormIKBankInterpSec(e.i(4), e.f(12)); }
void setWormIKBankInterpSec_0x1464820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBankInterpSec(m, c, r); }
void a6ad::setWormIKAttainXVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464828u); e.sl(2, nb::setWormIKAttainXVector(e.i(4), e.i(5))); }
void setWormIKAttainXVector_0x1464828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setWormIKAttainXVector(m, c, r); }
void lift_d1::nico_restartWormGenealogicalNodeFromDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464870u); e.si(2, nb::nico_restartWormGenealogicalNodeFromDemo(e.i(4), e.i(29))); }
void nico_restartWormGenealogicalNodeFromDemo_0x1464870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_restartWormGenealogicalNodeFromDemo(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14648a0u); e.si(2, nb::nico_calcWormGenealogicalNodeNext(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeNext_0x14648a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeNext(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464948u); e.si(2, nb::nico_calcWormGenealogicalNodeTail(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeTail_0x1464948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeTail(m, c, r); }
void a11ad::nico_calcWormGenealogicalNodeDownTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464a00u); e.si(2, nb::nico_calcWormGenealogicalNodeDownTail(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeDownTail_0x1464a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::nico_calcWormGenealogicalNodeDownTail(m, c, r); }
void nico_calcWormGenealogicalNodeDownNextLast_0x1464a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464a88u); e.si(2, nb::nico_calcWormGenealogicalNodeDownNextLast(e.i(4), e.i(29))); }
void flushEventScriptObjImmediate_0x1464ac0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464ac0u); float r1; e.si(2, nb::flushEventScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushEventScriptObj_0x1464ad8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464ad8u); e.si(2, nb::flushEventScriptObj(e.i(4), e.i(29))); }
void initEventScriptObj_0x1464af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464af0u); e.si(2, nb::initEventScriptObj(e.i(4), e.i(5), e.i(29))); }
void a6ad::getEventScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b58u); e.si(2, nb::getEventScriptObjWorkSize(e.i(4))); }
void getEventScriptObjWorkSize_0x1464b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEventScriptObjWorkSize(m, c, r); }
void lift_d1::createEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b88u); float r1; e.si(2, nb::createEventScriptObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void createEventScriptObj_0x1464b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createEventScriptObj(m, c, r); }
void lift_d1::gamecore_sub_01464C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c58u); float r1; e.si(2, nb::gamecore_sub_01464C58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01464C58_0x1464c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01464C58(m, c, r); }
void lift_d1::gamecore_sub_01464C70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c70u); e.si(2, nb::gamecore_sub_01464C70(e.i(4), e.i(29))); }
void gamecore_sub_01464C70_0x1464c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01464C70(m, c, r); }
void SCRFuncActiveDemoStandby_0x1464cb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464cb8u); e.si(2, nb::SCRFuncActiveDemoStandby(e.i(10), e.i(29))); }
void a6ad::SCRFuncActiveDemoCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d28u); e.si(2, nb::SCRFuncActiveDemoCancel(e.i(10))); }
void SCRFuncActiveDemoCancel_0x1464d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncActiveDemoCancel(m, c, r); }
void SCRFuncActiveDemoStart_0x1464d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d98u); e.sl(2, nb::SCRFuncActiveDemoStart(e.i(10), e.i(29))); }
void a6ad::gamecore_sub_01464E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464e90u); e.si(2, nb::gamecore_sub_01464E90(e.i(8))); }
void gamecore_sub_01464E90_0x1464e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01464E90(m, c, r); }
void SCREventConditionPlayerRidingHorse_0x1464fe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464fe8u); e.si(2, nb::SCREventConditionPlayerRidingHorse()); }
void a7ad::SCREventConditionOverDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465020u); e.si(2, nb::SCREventConditionOverDistanceToPlayerWorldXZ(e.i(11), e.f(12), e.i(29))); }
void SCREventConditionOverDistanceToPlayerWorldXZ_0x1465020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCREventConditionOverDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCREventConditionLessDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465100u); e.si(2, nb::SCREventConditionLessDistanceToPlayerWorldXZ(e.i(11), e.f(12), e.i(29))); }
void SCREventConditionLessDistanceToPlayerWorldXZ_0x1465100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCREventConditionLessDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCREventConditionVolumeCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14651f0u); e.si(2, nb::SCREventConditionVolumeCheckByGameObj(e.i(11), e.i(29))); }
void SCREventConditionVolumeCheckByGameObj_0x14651f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCREventConditionVolumeCheckByGameObj(m, c, r); }
void lift_d1::initSScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465318u); nb::initSScriptSystem(e.i(29)); }
void initSScriptSystem_0x1465318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSScriptSystem(m, c, r); }
void lift_d1::updateSScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465330u); nb::updateSScriptSystem(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateSScriptSystem_0x1465330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSScriptSystem(m, c, r); }
void lift_d1::difftime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14653a0u); e.sl(2, nb::difftime(e.l(4), e.l(5))); }
void difftime_0x14653a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::difftime(m, c, r); }
#endif
