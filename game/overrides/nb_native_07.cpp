// nb_native_07.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetLimitationQuaternionWithBaseAxis (0x1bb530)
int32_t GetLimitationQuaternionWithBaseAxis(gptr<S1646> p1, gptr<S1647> p2, gptr<S1648> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, xd{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    q128 q1{}, q2{};
    uint64_t w1{};
    int32_t n1{};
    x2 = fin(x1);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(p2->f32_000c);
    x7 = vumul(fin(p2->f32_0004), x5);
    x8 = vumul(fin(p2->f32_0008), x3);
    x9 = vumul(fin(p2->f32_0000), x4);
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
    at<float>(fr) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 4) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 24) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    x22 = fin(p3->f32_0000);
    x23 = fin(p3->f32_0004);
    x24 = fin(p3->f32_0008);
    x25 = fin(p3->f32_000c);
    x26 = at<float>(fr + 4);
    x27 = at<float>(fr + 8);
    x28 = at<float>(fr + 12);
    x29 = at<float>(fr + 20);
    x30 = at<float>(fr + 24);
    x31 = at<float>(fr + 28);
    x32 = at<float>(fr + 36);
    x33 = at<float>(fr + 40);
    x34 = at<float>(fr + 44);
    x35 = at<float>(fr + 52);
    x36 = at<float>(fr + 56);
    x37 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x22), vumul(fin(at<float>(fr + 16)), x23)), vumul(fin(at<float>(fr + 32)), x24)), vumul(fin(at<float>(fr + 48)), x25));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    slot::iosGetArbitraryUpVectorElement(fr + 96, p3, fr, xd, nd, 0x1bb614u);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 80, fr + 64, p3, fr + 96, fr, xd, nd, 0x1bb62cu);
    slot::iosGetACosfExact(at<float>(fr + 92), fr, x38, nd, 0x1bb638u);
    x39 = fin(x38);
    x40 = x39 + x39;
    if (x40 >= 0.0f)
    {
        q1 = at<q128>(fr + 80);
        if (x2 >= x40)
        {
            p1->q_0000 = q1;
            w1 = q1.hi;
            goto L_1bb6fc;
        }
        w1 = q1.hi;
    }
    else
    {
        q2 = at<q128>(fr + 80);
        if (x2 >= -x40)
        {
            p1->q_0000 = q2;
            w1 = q2.hi;
            goto L_1bb6fc;
        }
        w1 = q2.hi;
    }
    x41 = x40 >= 0.0f ? x2 * 0.5f : fin(-x1) * 0.5f;
    vu.hset(2, w1);
    slot::iosGetSinCosf(fr + 112, x41, xd, nd, 0x1bb6acu);
    p4 = fr + 80;
    x42 = fin(at<float>(p4));
    x43 = fin(at<float>(p4 + 4));
    x44 = fin(at<float>(p4 + 8));
    x45 = at<float>(p4 + 12);
    x46 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x42, x42)), vumul(1.0f, vumul(x43, x43))), vumul(1.0f, vumul(x44, x44))));
    p1->f32_0000 = vumul(x42, x46);
    p1->f32_0004 = vumul(x43, x46);
    p1->f32_0008 = vumul(x44, x46);
    p1->f32_000c = x45;
    x47 = fin(at<float>(fr + 116));
    x48 = p1->f32_0004;
    x49 = p1->f32_0008;
    x50 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x47);
    p1->f32_0004 = vumul(fin(x48), x47);
    p1->f32_0008 = vumul(fin(x49), x47);
    p1->f32_000c = x50;
    p1->f32_000c = at<float>(fr + 112);
L_1bb6fc:;
    p5 = fr + 80;
    x51 = at<float>(p5 + 4);
    x52 = at<float>(p5 + 8);
    x53 = at<float>(p5 + 12);
    x54 = vusub(0.0f, 1.0f);
    at<float>(fr + 144) = vumul(fin(at<float>(p5)), x54);
    at<float>(fr + 148) = vumul(fin(x51), x54);
    at<float>(fr + 152) = vumul(fin(x52), x54);
    at<float>(fr + 156) = x53;
    x55 = fin(at<float>(fr + 144));
    x56 = fin(at<float>(fr + 148));
    x57 = fin(at<float>(fr + 152));
    x58 = fin(at<float>(fr + 156));
    x59 = fin(p2->f32_0000);
    x60 = fin(p2->f32_0004);
    x61 = fin(p2->f32_0008);
    x62 = fin(p2->f32_000c);
    at<float>(fr + 128) = vuadd(vuadd(vumul(x59, x58), vumul(x55, x62)), vusub(vumul(x60, x57), vumul(x56, x61)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x60, x58), vumul(x56, x62)), vusub(vumul(x61, x55), vumul(x57, x59)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x61, x58), vumul(x57, x62)), vusub(vumul(x59, x56), vumul(x55, x60)));
    at<float>(fr + 140) = vusub(vumul(x58, x62), vuadd(vuadd(vumul(x55, x59), vumul(x56, x60)), vumul(x57, x61)));
    x63 = at<float>(fr + 140);
    vu.hset(2, w1);
    n1 = slot::iosGetACosfExact(x63, fr, x64, nd, 0x1bb758u);
    x65 = fin(x64);
    x66 = x65 + x65;
    if (x66 >= 0.0f)
    {
        if (x2 >= x66)
            goto L_1bb810;
    }
    else
    {
        x64 = -x66;
        if (x2 >= x64)
            goto L_1bb810;
    }
    x67 = x66 >= 0.0f ? x2 * 0.5f : fin(-x1) * 0.5f;
    slot::iosGetSinCosf(fr + 160, x67, xd, nd, 0x1bb7ccu);
    p6 = fr + 128;
    x68 = fin(at<float>(p6));
    x69 = fin(at<float>(p6 + 4));
    x70 = fin(at<float>(p6 + 8));
    x71 = at<float>(p6 + 12);
    x72 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x68, x68)), vumul(1.0f, vumul(x69, x69))), vumul(1.0f, vumul(x70, x70))));
    p7 = fr + 128;
    at<float>(p7) = vumul(x68, x72);
    at<float>(p7 + 4) = vumul(x69, x72);
    at<float>(p7 + 8) = vumul(x70, x72);
    at<float>(p7 + 12) = x71;
    x64 = at<float>(fr + 164);
    x73 = fin(x64);
    p8 = fr + 128;
    x74 = at<float>(p8 + 4);
    x75 = at<float>(p8 + 8);
    x76 = at<float>(p8 + 12);
    p9 = fr + 128;
    at<float>(p9) = vumul(fin(at<float>(p8)), x73);
    at<float>(p9 + 4) = vumul(fin(x74), x73);
    at<float>(p9 + 8) = vumul(fin(x75), x73);
    at<float>(p9 + 12) = x76;
    at<float>(fr + 140) = at<float>(fr + 160);
    n1 = asint(x64);
L_1bb810:;
    x77 = fin(p1->f32_0000);
    x78 = fin(p1->f32_0004);
    x79 = fin(p1->f32_0008);
    x80 = fin(p1->f32_000c);
    p10 = fr + 128;
    x81 = fin(at<float>(p10));
    x82 = fin(at<float>(p10 + 4));
    x83 = fin(at<float>(p10 + 8));
    x84 = fin(at<float>(p10 + 12));
    p1->f32_0000 = vuadd(vuadd(vumul(x81, x80), vumul(x77, x84)), vusub(vumul(x82, x79), vumul(x78, x83)));
    p1->f32_0004 = vuadd(vuadd(vumul(x82, x80), vumul(x78, x84)), vusub(vumul(x83, x77), vumul(x79, x81)));
    p1->f32_0008 = vuadd(vuadd(vumul(x83, x80), vumul(x79, x84)), vusub(vumul(x81, x78), vumul(x77, x82)));
    p1->f32_000c = vusub(vumul(x80, x84), vuadd(vuadd(vumul(x77, x81), vumul(x78, x82)), vumul(x79, x83)));
    vu.hset(2, w1);
    r_f0 = x64;
    return n1;
}

// MultiCurrentQuaternionL (0x1bb900)
int32_t MultiCurrentQuaternionL(gptr<S1651> p1)
{
    const uint32_t p2 = g::i32_001e0f60 << 4;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = fin(at<float>(p2 + 2108096));
    const float x6 = fin(at<float>(p2 + 2108100));
    const float x7 = fin(at<float>(p2 + 2108104));
    const float x8 = fin(at<float>(p2 + 2108108));
    at<float>(p2 + 2108096) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p2 + 2108100) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(p2 + 2108104) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(p2 + 2108108) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    return p2 + 2108096;
}

// InvertCurrentQuaternion (0x1bb958)
int32_t InvertCurrentQuaternion()
{
    const uint32_t p1 = g::i32_001e0f60 << 4;
    const float x1 = at<float>(p1 + 2108100);
    const float x2 = at<float>(p1 + 2108104);
    const float x3 = at<float>(p1 + 2108108);
    const float x4 = vusub(0.0f, 1.0f);
    at<float>(p1 + 2108096) = vumul(fin(at<float>(p1 + 2108096)), x4);
    at<float>(p1 + 2108100) = vumul(fin(x1), x4);
    at<float>(p1 + 2108104) = vumul(fin(x2), x4);
    at<float>(p1 + 2108108) = x3;
    return p1 + 2108096;
}

// RotCurrentQuaternionX (0x1bb9b0)
int32_t RotCurrentQuaternionX(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fa0, fr, x1, nd, 0x1bb9f0u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p1 + 2108100) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p1 + 2108104) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p1 + 2108108) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n2;
}

// RotCurrentQuaternionY (0x1bba38)
int32_t RotCurrentQuaternionY(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fb0, fr, x1, nd, 0x1bba78u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p1 + 2108100) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p1 + 2108104) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p1 + 2108108) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n2;
}

// RotCurrentQuaternionZ (0x1bbac0)
int32_t RotCurrentQuaternionZ(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_001e0f60 << 4;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (n1 << 16) >> 16, g::a_001e0fc0, fr, x1, nd, 0x1bbb00u);
    const float x2 = fin(at<float>(p1 + 2108096));
    const float x3 = fin(at<float>(p1 + 2108100));
    const float x4 = fin(at<float>(p1 + 2108104));
    const float x5 = fin(at<float>(p1 + 2108108));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(p1 + 2108096) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(p1 + 2108100) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(p1 + 2108104) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p1 + 2108108) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    r_f0 = x1;
    return n2;
}

// PushQuaternionWithNoCopy (0x1bbbb8)
int32_t PushQuaternionWithNoCopy()
{
    int32_t n1 = g::i32_001e0f60;
    if (n1 < 0)
    {
        InitQuaternionDrive();
        n1 = g::i32_001e0f60;
    }
    at<int32_t>(g::a_001e0f60) = n1 + 1;
    if (n1 + 1 < 64)
        return n1 + 1;
    at<int32_t>(g::a_001e0f60) = 63;
    return 63;
}

// SetQuaternionByAxisRotate (0x1bbc48)
float SetQuaternionByAxisRotate(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x4, x4)));
    const float x8 = vursqrt(1.0f, x7);
    at<float>(fr + 16) = vumul(x6, x8);
    at<float>(fr + 20) = vumul(x5, x8);
    at<float>(fr + 24) = vumul(x4, x8);
    at<float>(fr + 28) = asfloat((uint32_t)0);
    uint32_t nd{};
    float x9{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)n2, fr + 16, fr, x9, nd, 0x1bbc98u);
    vu.set(31, x7);
    return x9;
}

// SetQuaternionByAxisRotateWithNoRegularize (0x1bbca8)
int32_t SetQuaternionByAxisRotateWithNoRegularize(gptr<S1664> p1, int32_t n1, float x1, float x2, float x3, float &r_f0)
{
    const int32_t n2 = n1 << 16 >> 17;
    float x4{};
    iosGetTableSin(n2, x4);
    const float x5 = fin(x4);
    p1->f32_0000 = vumul(fin(x1), x5);
    p1->f32_0004 = vumul(fin(x2), x5);
    p1->f32_0008 = vumul(fin(x3), x5);
    p1->f32_000c = vumul(fin(asfloat((uint32_t)0)), x5);
    float x6{};
    const int32_t n3 = iosGetTableCos(n2, x6);
    p1->f32_000c = x6;
    r_f0 = x6;
    return n3;
}

// SetQuaternionByAxisRotateV (0x1bbd20)
int32_t SetQuaternionByAxisRotateV(int32_t n1, int32_t n2, gptr<S1670> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x6 = vursqrt(1.0f, x5);
    const float x7 = vumul(x2, x6);
    const float x8 = vumul(x3, x6);
    at<float>(fr) = vumul(x1, x6);
    at<float>(fr + 4) = x7;
    at<float>(fr + 8) = x8;
    at<float>(fr + 12) = x4;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x4);
    uint32_t nd{};
    float x9{};
    const int32_t n3 = slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)n2, fr, fr, x9, nd, 0x1bbd5cu);
    vu.set(31, x5);
    r_f0 = x9;
    return n3;
}

// MultiMatrixByQuaternion (0x1bbef8)
void MultiMatrixByQuaternion(gptr<S1693> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vumul(fin(p1->f32_0004), x3);
    const float x6 = vumul(fin(p1->f32_0008), x1);
    const float x7 = vumul(fin(p1->f32_0000), x2);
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
}

// GetMirrorQuaternion (0x1bbf90)
uint64_t GetMirrorQuaternion(gptr<S1694> p1, gptr<S1695> p2, uint32_t n1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    q128 q1{};
    uint64_t w1{};
    int32_t n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    if (n1 >= 7u)
        w1 = q1.lo;
    else
    {
        n2 = n1 << 2;
        switch (n1)
        {
        case 0:
        {
            x1 = -p1->f32_0000;
            p1->f32_0000 = x1;
            vu.hset(2, q1.hi);
            r_f0 = x1;
            return sx64(n2);
        }
        case 1:
        {
            x2 = -p1->f32_0004;
            p1->f32_0004 = x2;
            vu.hset(2, q1.hi);
            r_f0 = x2;
            return sx64(n2);
        }
        case 2:
        {
            x3 = -p1->f32_0008;
            p1->f32_0008 = x3;
            vu.hset(2, q1.hi);
            r_f0 = x3;
            return sx64(n2);
        }
        case 3:
        {
            x4 = p1->f32_0008;
            x5 = -p1->f32_0000;
            p1->f32_0000 = x5;
            p1->f32_0008 = -x4;
            vu.hset(2, q1.hi);
            r_f0 = x5;
            return sx64(n2);
        }
        case 4:
        {
            x6 = p1->f32_0004;
            x7 = -p1->f32_0000;
            p1->f32_0000 = x7;
            p1->f32_0004 = -x6;
            vu.hset(2, q1.hi);
            r_f0 = x7;
            return sx64(n2);
        }
        case 5:
        {
            x8 = p1->f32_0008;
            x9 = -p1->f32_0004;
            p1->f32_0004 = x9;
            p1->f32_0008 = -x8;
            vu.hset(2, q1.hi);
            r_f0 = x9;
            return sx64(n2);
        }
        case 6:
        {
            w1 = sx64(n2);
            goto L_1bc048;
        }
        default: __builtin_unreachable();
        }
    }
L_1bc048:;
    x10 = p1->f32_0004;
    x11 = p1->f32_0008;
    x12 = -p1->f32_0000;
    p1->f32_0000 = x12;
    p1->f32_0004 = -x10;
    p1->f32_0008 = -x11;
    vu.hset(2, q1.hi);
    r_f0 = x12;
    return w1;
}

// RotQuaternionXExact (0x1bc070)
float RotQuaternionXExact(gptr<S1696> p1, gptr<S1697> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bc0b0u);
    const float x2 = at<float>(fr + 20);
    const float x3 = fin(x2);
    const float x4 = vumul(fin(g::f32_001e0fa0), x3);
    const float x5 = vumul(fin(g::f32_001e0fa4), x3);
    const float x6 = vumul(fin(g::f32_001e0fa8), x3);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(p2->f32_0000);
    const float x9 = fin(p2->f32_0004);
    const float x10 = fin(p2->f32_0008);
    const float x11 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x4, x11), vumul(x8, x7)), vusub(vumul(x5, x10), vumul(x9, x6)));
    p1->f32_0004 = vuadd(vuadd(vumul(x5, x11), vumul(x9, x7)), vusub(vumul(x6, x8), vumul(x10, x4)));
    p1->f32_0008 = vuadd(vuadd(vumul(x6, x11), vumul(x10, x7)), vusub(vumul(x4, x9), vumul(x8, x5)));
    p1->f32_000c = vusub(vumul(x11, x7), vuadd(vuadd(vumul(x8, x4), vumul(x9, x5)), vumul(x10, x6)));
    return x2;
}

// RotQuaternionYExact (0x1bc128)
int32_t RotQuaternionYExact(gptr<S1704> p1, gptr<S1705> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bc168u);
    const float x2 = at<float>(fr + 20);
    const float x3 = fin(x2);
    const float x4 = vumul(fin(g::f32_001e0fb0), x3);
    const float x5 = vumul(fin(g::f32_001e0fb4), x3);
    const float x6 = vumul(fin(g::f32_001e0fb8), x3);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(p2->f32_0000);
    const float x9 = fin(p2->f32_0004);
    const float x10 = fin(p2->f32_0008);
    const float x11 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x4, x11), vumul(x8, x7)), vusub(vumul(x5, x10), vumul(x9, x6)));
    p1->f32_0004 = vuadd(vuadd(vumul(x5, x11), vumul(x9, x7)), vusub(vumul(x6, x8), vumul(x10, x4)));
    p1->f32_0008 = vuadd(vuadd(vumul(x6, x11), vumul(x10, x7)), vusub(vumul(x4, x9), vumul(x8, x5)));
    p1->f32_000c = vusub(vumul(x11, x7), vuadd(vuadd(vumul(x8, x4), vumul(x9, x5)), vumul(x10, x6)));
    r_f0 = x2;
    return asint(x2);
}

// RotQuaternionZExact (0x1bc1e0)
void RotQuaternionZExact(gptr<S1706> p1, gptr<S1707> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bc220u);
    const float x2 = fin(at<float>(fr + 20));
    const float x3 = vumul(fin(g::f32_001e0fc0), x2);
    const float x4 = vumul(fin(g::f32_001e0fc4), x2);
    const float x5 = vumul(fin(g::f32_001e0fc8), x2);
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(p2->f32_0000);
    const float x8 = fin(p2->f32_0004);
    const float x9 = fin(p2->f32_0008);
    const float x10 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x3, x10), vumul(x7, x6)), vusub(vumul(x4, x9), vumul(x8, x5)));
    p1->f32_0004 = vuadd(vuadd(vumul(x4, x10), vumul(x8, x6)), vusub(vumul(x5, x7), vumul(x9, x3)));
    p1->f32_0008 = vuadd(vuadd(vumul(x5, x10), vumul(x9, x6)), vusub(vumul(x3, x8), vumul(x7, x4)));
    p1->f32_000c = vusub(vumul(x10, x6), vuadd(vuadd(vumul(x7, x3), vumul(x8, x4)), vumul(x9, x5)));
}

// GetQuaternionFromMatrix (0x1bc298)
float GetQuaternionFromMatrix(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    uint32_t nd{};
    slot::iosTransposeMatrix(fr, n2, xd, nd, 0x1bc2b0u);
    float x1{};
    slot::kernel_sub_001BA690(n1, fr, x1, nd, 0x1bc2bcu);
    return x1;
}

// GetQuaternionByAxisDirZX (0x1bc6a0)
int32_t GetQuaternionByAxisDirZX(int32_t n1, int32_t n2, gptr<S1711> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(n1, n2, g::a_001e0fc0, g::a_001e0fa0, fr, xd, nd, 0x1bc6ccu);
    const float x1 = fin(at<float>(n1 + 12));
    const float x2 = vusub(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vumul(vumul(fin(at<float>(n1 + 4)), x2), x5);
    const float x7 = vumul(vumul(fin(at<float>(n1 + 8)), x2), x3);
    const float x8 = vumul(vumul(fin(at<float>(n1)), x2), x4);
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x6, vumul(x9, x3));
    const float x13 = vuadd(x7, vumul(x10, x4));
    const float x14 = vuadd(x8, vumul(x11, x5));
    const float x15 = vumul(x10, x13);
    const float x16 = vumul(x11, x12);
    const float x17 = fin(p1->f32_0000);
    const float x18 = fin(p1->f32_0004);
    const float x19 = fin(p1->f32_0008);
    const float x20 = fin(p1->f32_000c);
    const float x21 = vuadd(vuadd(vuadd(vumul(vusub(x3, vuadd(vumul(x15, x5), vumul(vumul(x9, x12), x3))), x17), vumul(vuadd(vumul(vuadd(x16, vumul(x13, x1)), x5), vumul(0.0f, 0.0f)), x18)), vumul(vusub(vumul(x10, x14), vumul(x12, x1)), x19)), vumul(0.0f, x20));
    const float x22 = vuadd(vuadd(vuadd(vumul(vusub(x16, vumul(x13, x1)), x17), vumul(vusub(x4, vuadd(vumul(vumul(x11, x14), x3), vumul(x15, x4))), x18)), vumul(vuadd(vumul(vuadd(vumul(x9, x13), vumul(x14, x1)), x3), vumul(0.0f, 0.0f)), x19)), vumul(0.0f, x20));
    const float x23 = fin(asfloat((uint32_t)0));
    const float x24 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23))));
    float x25{};
    slot::iosGetATan2fExact(vumul(x22, x24), vumul(x21, x24), fr, x25, nd, 0x1bc7b8u);
    float x26{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, 0 - (toint(fdiv(fin(x25) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, x26, nd, 0x1bc800u);
    const float x27 = fin(at<float>(n1));
    const float x28 = fin(at<float>(n1 + 4));
    const float x29 = fin(at<float>(n1 + 8));
    const float x30 = fin(at<float>(n1 + 12));
    const float x31 = fin(at<float>(fr + 96));
    const float x32 = fin(at<float>(fr + 100));
    const float x33 = fin(at<float>(fr + 104));
    const float x34 = fin(at<float>(fr + 108));
    at<float>(n1) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
    at<float>(n1 + 4) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
    at<float>(n1 + 8) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(n1 + 12) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
    r_f0 = x26;
    return fr + 96;
}

// SetQuaternionByCosineAxisRotateVWithNoRegularize (0x1bc850)
int32_t SetQuaternionByCosineAxisRotateVWithNoRegularize(gptr<S1712> p1, gptr<S1713> p2, float x1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = fsqrt((1.0f - x2) * 0.5f);
    const float x4 = vumul(fin(p2->f32_0004), x3);
    const float x5 = vumul(fin(p2->f32_0008), x3);
    const float x6 = vumul(fin(p2->f32_000c), x3);
    p1->f32_0000 = vumul(fin(p2->f32_0000), x3);
    p1->f32_0004 = x4;
    p1->f32_0008 = x5;
    p1->f32_000c = x6;
    p1->f32_000c = fsqrt((x2 + 1.0f) * 0.5f);
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    r_f0 = x3;
    return asint(x3);
}

// SetQuaternionByAxisRotateVWithNoRegularizeRadian (0x1bc898)
int32_t SetQuaternionByAxisRotateVWithNoRegularizeRadian(gptr<S1676> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, fin(x1) * 0.5f, xd, nd, 0x1bc8c4u);
    const float x2 = at<float>(fr + 4);
    const float x3 = fin(x2);
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    const float x6 = at<float>(n1 + 12);
    p1->f32_0000 = vumul(fin(at<float>(n1)), x3);
    p1->f32_0004 = vumul(fin(x4), x3);
    p1->f32_0008 = vumul(fin(x5), x3);
    p1->f32_000c = vumul(fin(x6), x3);
    p1->f32_000c = at<float>(fr);
    r_f0 = x2;
    return asint(x2);
}

// GetYRotQuaternionFromDir (0x1bc8f8)
int32_t GetYRotQuaternionFromDir(gptr<S1719> p1, gptr<S1720> p2, float &r_f0)
{
    const int32_t n1 = fin(p2->f32_0000) >= 0.0f ? int32_t(g::a_001e1000) : int32_t(g::a_001e0fb0);
    const float x1 = fin(p2->f32_0008);
    const float x2 = fsqrt((1.0f - x1) * 0.5f);
    const float x3 = at<float>(n1 + 4);
    const float x4 = at<float>(n1 + 8);
    const float x5 = at<float>(n1 + 12);
    p1->f32_0000 = vumul(fin(at<float>(n1)), x2);
    p1->f32_0004 = vumul(fin(x3), x2);
    p1->f32_0008 = vumul(fin(x4), x2);
    p1->f32_000c = vumul(fin(x5), x2);
    p1->f32_000c = fsqrt((x1 + 1.0f) * 0.5f);
    r_f0 = x2;
    return n1;
}

// GetStabYRotQuaternion (0x1bc968)
void GetStabYRotQuaternion(gptr<S1721> p1, gptr<S1722> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vumul(x3, x3);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x7);
    at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x6), x7);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(21, vumul(x2, x2));
    vu.set(22, x5);
    vu.set(23, x7);
    vu.set(31, x6);
    uint32_t nd{};
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr, g::a_001e0fb0, fr + 16, g::a_001e0fc0, fr, xd, nd, 0x1bc9d4u);
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = fin(at<float>(fr + 12));
    const float x12 = fin(p2->f32_0000);
    const float x13 = fin(p2->f32_0004);
    const float x14 = fin(p2->f32_0008);
    const float x15 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
    p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
    p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
    p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
    const float x16 = fin(p1->f32_0000);
    const float x17 = fin(p1->f32_0004);
    const float x18 = fin(p1->f32_0008);
    const float x19 = fin(p1->f32_000c);
    const float x20 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18)), vumul(x19, x19)));
    p1->f32_0000 = vumul(x16, x20);
    p1->f32_0004 = vumul(x17, x20);
    p1->f32_0008 = vumul(x18, x20);
    p1->f32_000c = vumul(x19, x20);
}

// StabilizeToYRotQuaternion (0x1bca40)
int32_t StabilizeToYRotQuaternion(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vumul(x1, x4);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x6);
    at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x5), x6);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x5);
    float x7{};
    uint32_t nd{};
    const int32_t n1 = slot::GetDifferencialQuaternionWithNoRegularize(fr, g::a_001e0fb0, fr + 16, g::a_001e0fc0, fr, x7, nd, 0x1bcaa4u);
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = fin(at<float>(fr + 12));
    const float x12 = fin(p1->f32_0000);
    const float x13 = fin(p1->f32_0004);
    const float x14 = fin(p1->f32_0008);
    const float x15 = fin(p1->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
    p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
    p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
    p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
    const float x16 = fin(p1->f32_0000);
    const float x17 = fin(p1->f32_0004);
    const float x18 = fin(p1->f32_0008);
    const float x19 = fin(p1->f32_000c);
    const float x20 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18)), vumul(x19, x19)));
    p1->f32_0000 = vumul(x16, x20);
    p1->f32_0004 = vumul(x17, x20);
    p1->f32_0008 = vumul(x18, x20);
    p1->f32_000c = vumul(x19, x20);
    r_f0 = x7;
    return n1;
}

// GetQuaternionByEulerYXZExact (0x1bcd28)
void GetQuaternionByEulerYXZExact(gptr<S1729> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    float xd{};
    uint32_t nd{};
    if (fin(x2) == 0.0f)
        n1 = 0;
    else
    {
        slot::iosGetSinCosf(fr + 16, fin(-x2) * 0.5f, xd, nd, 0x1bcd8cu);
        const float x4 = fin(at<float>(fr + 20));
        const float x5 = g::f32_001e0fb4;
        const float x6 = g::f32_001e0fb8;
        const float x7 = g::f32_001e0fbc;
        at<float>(fr) = vumul(fin(g::f32_001e0fb0), x4);
        at<float>(fr + 4) = vumul(fin(x5), x4);
        at<float>(fr + 8) = vumul(fin(x6), x4);
        at<float>(fr + 12) = vumul(fin(x7), x4);
        at<float>(fr + 12) = at<float>(fr + 16);
        const float x8 = fin(p1->f32_0000);
        const float x9 = fin(p1->f32_0004);
        const float x10 = fin(p1->f32_0008);
        const float x11 = fin(p1->f32_000c);
        const float x12 = fin(at<float>(fr));
        const float x13 = fin(at<float>(fr + 4));
        const float x14 = fin(at<float>(fr + 8));
        const float x15 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
        p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
        p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
        n1 = 1;
    }
    if (fin(x1) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 48, fin(-x1) * 0.5f, xd, nd, 0x1bce10u);
        const float x16 = fin(at<float>(fr + 52));
        const float x17 = g::f32_001e0fa4;
        const float x18 = g::f32_001e0fa8;
        const float x19 = g::f32_001e0fac;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fa0), x16);
        at<float>(fr + 36) = vumul(fin(x17), x16);
        at<float>(fr + 40) = vumul(fin(x18), x16);
        at<float>(fr + 44) = vumul(fin(x19), x16);
        at<float>(fr + 44) = at<float>(fr + 48);
        const float x20 = fin(p1->f32_0000);
        const float x21 = fin(p1->f32_0004);
        const float x22 = fin(p1->f32_0008);
        const float x23 = fin(p1->f32_000c);
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        const float x27 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x24, x23), vumul(x20, x27)), vusub(vumul(x25, x22), vumul(x21, x26)));
        p1->f32_0004 = vuadd(vuadd(vumul(x25, x23), vumul(x21, x27)), vusub(vumul(x26, x20), vumul(x22, x24)));
        p1->f32_0008 = vuadd(vuadd(vumul(x26, x23), vumul(x22, x27)), vusub(vumul(x24, x21), vumul(x20, x25)));
        p1->f32_000c = vusub(vumul(x23, x27), vuadd(vuadd(vumul(x20, x24), vumul(x21, x25)), vumul(x22, x26)));
        n1 = 1;
    }
    if (fin(x3) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 80, fin(-x3) * 0.5f, xd, nd, 0x1bce94u);
        const float x28 = fin(at<float>(fr + 84));
        const float x29 = g::f32_001e0fc4;
        const float x30 = g::f32_001e0fc8;
        const float x31 = g::f32_001e0fcc;
        at<float>(fr + 64) = vumul(fin(g::f32_001e0fc0), x28);
        at<float>(fr + 68) = vumul(fin(x29), x28);
        at<float>(fr + 72) = vumul(fin(x30), x28);
        at<float>(fr + 76) = vumul(fin(x31), x28);
        at<float>(fr + 76) = at<float>(fr + 80);
        const float x32 = fin(p1->f32_0000);
        const float x33 = fin(p1->f32_0004);
        const float x34 = fin(p1->f32_0008);
        const float x35 = fin(p1->f32_000c);
        const float x36 = fin(at<float>(fr + 64));
        const float x37 = fin(at<float>(fr + 68));
        const float x38 = fin(at<float>(fr + 72));
        const float x39 = fin(at<float>(fr + 76));
        p1->f32_0000 = vuadd(vuadd(vumul(x36, x35), vumul(x32, x39)), vusub(vumul(x37, x34), vumul(x33, x38)));
        p1->f32_0004 = vuadd(vuadd(vumul(x37, x35), vumul(x33, x39)), vusub(vumul(x38, x32), vumul(x34, x36)));
        p1->f32_0008 = vuadd(vuadd(vumul(x38, x35), vumul(x34, x39)), vusub(vumul(x36, x33), vumul(x32, x37)));
        p1->f32_000c = vusub(vumul(x35, x39), vuadd(vuadd(vumul(x32, x36), vumul(x33, x37)), vumul(x34, x38)));
        n1 = 1;
    }
    if (n1 == 0)
        return;
    const float x40 = fin(p1->f32_0000);
    const float x41 = fin(p1->f32_0004);
    const float x42 = fin(p1->f32_0008);
    const float x43 = fin(p1->f32_000c);
    const float x44 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x40, x40), vumul(x41, x41)), vumul(x42, x42)), vumul(x43, x43)));
    p1->f32_0000 = vumul(x40, x44);
    p1->f32_0004 = vumul(x41, x44);
    p1->f32_0008 = vumul(x42, x44);
    p1->f32_000c = vumul(x43, x44);
}

// GetEulerYXZFromQuaternionZHalfPI (0x1bcf40)
void GetEulerYXZFromQuaternionZHalfPI(gptr<S1622> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetEulerYXZFromQuaternion(p1, n1, fr, xd, nd, 0x1bcf54u);
    const float x1 = fin(p1->f32_0008);
    float x2{};
    if (x1 >= 0.0f)
    {
        if (1.5707963f >= x1)
            return;
        x2 = p1->f32_0004;
    }
    else
    {
        if (x1 >= -1.5707963f)
            return;
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    const float x4 = x3 >= 0.0f ? x3 - 3.1415925f : x3 + 3.1415925f;
    p1->f32_0004 = x4;
    const float x5 = fin(p1->f32_0000);
    const float x6 = 0.0f >= x5 ? -3.1415925f - x5 : 3.1415925f - x5;
    p1->f32_0000 = x6;
    const float x7 = 0.0f >= x1 ? x1 + 3.1415925f : x1 - 3.1415925f;
    p1->f32_0008 = x7;
}

// GetQuaternionByEulerZXY (0x1bd068)
float GetQuaternionByEulerZXY(gptr<S1730> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = fin(x4);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    uint32_t nd{};
    if (x7 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(x7 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, x1, nd, 0x1bd0e8u);
        const float x8 = fin(p1->f32_0000);
        const float x9 = fin(p1->f32_0004);
        const float x10 = fin(p1->f32_0008);
        const float x11 = fin(p1->f32_000c);
        const float x12 = fin(at<float>(fr));
        const float x13 = fin(at<float>(fr + 4));
        const float x14 = fin(at<float>(fr + 8));
        const float x15 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x12, x11), vumul(x8, x15)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_0004 = vuadd(vuadd(vumul(x13, x11), vumul(x9, x15)), vusub(vumul(x14, x8), vumul(x10, x12)));
        p1->f32_0008 = vuadd(vuadd(vumul(x14, x11), vumul(x10, x15)), vusub(vumul(x12, x9), vumul(x8, x13)));
        p1->f32_000c = vusub(vumul(x11, x15), vuadd(vuadd(vumul(x8, x12), vumul(x9, x13)), vumul(x10, x14)));
        n1 = 1;
    }
    if (x6 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x6 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, x1, nd, 0x1bd170u);
        const float x16 = fin(p1->f32_0000);
        const float x17 = fin(p1->f32_0004);
        const float x18 = fin(p1->f32_0008);
        const float x19 = fin(p1->f32_000c);
        const float x20 = fin(at<float>(fr + 16));
        const float x21 = fin(at<float>(fr + 20));
        const float x22 = fin(at<float>(fr + 24));
        const float x23 = fin(at<float>(fr + 28));
        p1->f32_0000 = vuadd(vuadd(vumul(x20, x19), vumul(x16, x23)), vusub(vumul(x21, x18), vumul(x17, x22)));
        p1->f32_0004 = vuadd(vuadd(vumul(x21, x19), vumul(x17, x23)), vusub(vumul(x22, x16), vumul(x18, x20)));
        p1->f32_0008 = vuadd(vuadd(vumul(x22, x19), vumul(x18, x23)), vusub(vumul(x20, x17), vumul(x16, x21)));
        p1->f32_000c = vusub(vumul(x19, x23), vuadd(vuadd(vumul(x16, x20), vumul(x17, x21)), vumul(x18, x22)));
        n1 = 1;
    }
    if (x5 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x5 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, x1, nd, 0x1bd1fcu);
        const float x24 = fin(p1->f32_0000);
        const float x25 = fin(p1->f32_0004);
        const float x26 = fin(p1->f32_0008);
        const float x27 = fin(p1->f32_000c);
        const float x28 = fin(at<float>(fr + 32));
        const float x29 = fin(at<float>(fr + 36));
        const float x30 = fin(at<float>(fr + 40));
        const float x31 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
        p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
        p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
        p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
        n1 = 1;
    }
    if (n1 == 0)
        return x1;
    const float x32 = fin(p1->f32_0000);
    const float x33 = fin(p1->f32_0004);
    const float x34 = fin(p1->f32_0008);
    const float x35 = fin(p1->f32_000c);
    const float x36 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x32, x32), vumul(x33, x33)), vumul(x34, x34)), vumul(x35, x35)));
    p1->f32_0000 = vumul(x32, x36);
    p1->f32_0004 = vumul(x33, x36);
    p1->f32_0008 = vumul(x34, x36);
    p1->f32_000c = vumul(x35, x36);
    return x1;
}

// GetQuaternionByEulerZXYExact (0x1bd280)
int32_t GetQuaternionByEulerZXYExact(gptr<S1731> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{}, n2{};
    uint32_t nd{};
    float xd{};
    if (fin(x3) == 0.0f)
    {
        n1 = 0;
        n2 = 1966080;
    }
    else
    {
        slot::iosGetSinCosf(fr + 16, fin(-x3) * 0.5f, xd, nd, 0x1bd2e4u);
        const float x4 = at<float>(fr + 20);
        const float x5 = fin(x4);
        const float x6 = g::f32_001e0fc4;
        const float x7 = g::f32_001e0fc8;
        const float x8 = g::f32_001e0fcc;
        at<float>(fr) = vumul(fin(g::f32_001e0fc0), x5);
        at<float>(fr + 4) = vumul(fin(x6), x5);
        at<float>(fr + 8) = vumul(fin(x7), x5);
        at<float>(fr + 12) = vumul(fin(x8), x5);
        at<float>(fr + 12) = at<float>(fr + 16);
        const float x9 = fin(p1->f32_0000);
        const float x10 = fin(p1->f32_0004);
        const float x11 = fin(p1->f32_0008);
        const float x12 = fin(p1->f32_000c);
        const float x13 = fin(at<float>(fr));
        const float x14 = fin(at<float>(fr + 4));
        const float x15 = fin(at<float>(fr + 8));
        const float x16 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
        p1->f32_0004 = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
        p1->f32_0008 = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_000c = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
        n1 = 1;
        n2 = asint(x4);
    }
    if (fin(x1) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 48, fin(-x1) * 0.5f, xd, nd, 0x1bd368u);
        const float x17 = at<float>(fr + 52);
        const float x18 = fin(x17);
        const float x19 = g::f32_001e0fa4;
        const float x20 = g::f32_001e0fa8;
        const float x21 = g::f32_001e0fac;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fa0), x18);
        at<float>(fr + 36) = vumul(fin(x19), x18);
        at<float>(fr + 40) = vumul(fin(x20), x18);
        at<float>(fr + 44) = vumul(fin(x21), x18);
        at<float>(fr + 44) = at<float>(fr + 48);
        const float x22 = fin(p1->f32_0000);
        const float x23 = fin(p1->f32_0004);
        const float x24 = fin(p1->f32_0008);
        const float x25 = fin(p1->f32_000c);
        const float x26 = fin(at<float>(fr + 32));
        const float x27 = fin(at<float>(fr + 36));
        const float x28 = fin(at<float>(fr + 40));
        const float x29 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
        p1->f32_0004 = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
        p1->f32_0008 = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
        p1->f32_000c = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
        n1 = 1;
        n2 = asint(x17);
    }
    if (fin(x2) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 80, fin(-x2) * 0.5f, xd, nd, 0x1bd3ecu);
        const float x30 = at<float>(fr + 84);
        const float x31 = fin(x30);
        const float x32 = g::f32_001e0fb4;
        const float x33 = g::f32_001e0fb8;
        const float x34 = g::f32_001e0fbc;
        at<float>(fr + 64) = vumul(fin(g::f32_001e0fb0), x31);
        at<float>(fr + 68) = vumul(fin(x32), x31);
        at<float>(fr + 72) = vumul(fin(x33), x31);
        at<float>(fr + 76) = vumul(fin(x34), x31);
        at<float>(fr + 76) = at<float>(fr + 80);
        const float x35 = fin(p1->f32_0000);
        const float x36 = fin(p1->f32_0004);
        const float x37 = fin(p1->f32_0008);
        const float x38 = fin(p1->f32_000c);
        const float x39 = fin(at<float>(fr + 64));
        const float x40 = fin(at<float>(fr + 68));
        const float x41 = fin(at<float>(fr + 72));
        const float x42 = fin(at<float>(fr + 76));
        p1->f32_0000 = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
        p1->f32_0004 = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
        p1->f32_0008 = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
        p1->f32_000c = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
        n1 = 1;
        n2 = asint(x30);
    }
    if (n1 == 0)
        return n2;
    const float x43 = fin(p1->f32_0000);
    const float x44 = fin(p1->f32_0004);
    const float x45 = fin(p1->f32_0008);
    const float x46 = fin(p1->f32_000c);
    const float x47 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x43, x43), vumul(x44, x44)), vumul(x45, x45)), vumul(x46, x46)));
    p1->f32_0000 = vumul(x43, x47);
    p1->f32_0004 = vumul(x44, x47);
    p1->f32_0008 = vumul(x45, x47);
    p1->f32_000c = vumul(x46, x47);
    return n2;
}

// GetQuaternionByEulerXYZ (0x1bd498)
void GetQuaternionByEulerXYZ(gptr<S1732> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{};
    float xd{};
    uint32_t nd{};
    if (x6 == 0.0f)
        n1 = 0;
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(x6 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1bd518u);
        const float x7 = fin(p1->f32_0000);
        const float x8 = fin(p1->f32_0004);
        const float x9 = fin(p1->f32_0008);
        const float x10 = fin(p1->f32_000c);
        const float x11 = fin(at<float>(fr));
        const float x12 = fin(at<float>(fr + 4));
        const float x13 = fin(at<float>(fr + 8));
        const float x14 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x11, x10), vumul(x7, x14)), vusub(vumul(x12, x9), vumul(x8, x13)));
        p1->f32_0004 = vuadd(vuadd(vumul(x12, x10), vumul(x8, x14)), vusub(vumul(x13, x7), vumul(x9, x11)));
        p1->f32_0008 = vuadd(vuadd(vumul(x13, x10), vumul(x9, x14)), vusub(vumul(x11, x8), vumul(x7, x12)));
        p1->f32_000c = vusub(vumul(x10, x14), vuadd(vuadd(vumul(x7, x11), vumul(x8, x12)), vumul(x9, x13)));
        n1 = 1;
    }
    if (x5 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (toint(fdiv(x5 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1bd5a0u);
        const float x15 = fin(p1->f32_0000);
        const float x16 = fin(p1->f32_0004);
        const float x17 = fin(p1->f32_0008);
        const float x18 = fin(p1->f32_000c);
        const float x19 = fin(at<float>(fr + 16));
        const float x20 = fin(at<float>(fr + 20));
        const float x21 = fin(at<float>(fr + 24));
        const float x22 = fin(at<float>(fr + 28));
        p1->f32_0000 = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
        p1->f32_0004 = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
        p1->f32_0008 = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
        p1->f32_000c = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
        n1 = 1;
    }
    if (x4 != 0.0f)
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(x4 * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x1bd62cu);
        const float x23 = fin(p1->f32_0000);
        const float x24 = fin(p1->f32_0004);
        const float x25 = fin(p1->f32_0008);
        const float x26 = fin(p1->f32_000c);
        const float x27 = fin(at<float>(fr + 32));
        const float x28 = fin(at<float>(fr + 36));
        const float x29 = fin(at<float>(fr + 40));
        const float x30 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x27, x26), vumul(x23, x30)), vusub(vumul(x28, x25), vumul(x24, x29)));
        p1->f32_0004 = vuadd(vuadd(vumul(x28, x26), vumul(x24, x30)), vusub(vumul(x29, x23), vumul(x25, x27)));
        p1->f32_0008 = vuadd(vuadd(vumul(x29, x26), vumul(x25, x30)), vusub(vumul(x27, x24), vumul(x23, x28)));
        p1->f32_000c = vusub(vumul(x26, x30), vuadd(vuadd(vumul(x23, x27), vumul(x24, x28)), vumul(x25, x29)));
        n1 = 1;
    }
    if (n1 == 0)
        return;
    const float x31 = fin(p1->f32_0000);
    const float x32 = fin(p1->f32_0004);
    const float x33 = fin(p1->f32_0008);
    const float x34 = fin(p1->f32_000c);
    const float x35 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x31, x31), vumul(x32, x32)), vumul(x33, x33)), vumul(x34, x34)));
    p1->f32_0000 = vumul(x31, x35);
    p1->f32_0004 = vumul(x32, x35);
    p1->f32_0008 = vumul(x33, x35);
    p1->f32_000c = vumul(x34, x35);
}

// GetQuaternionByEulerXYZExact (0x1bd6b0)
int32_t GetQuaternionByEulerXYZExact(gptr<S1733> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    int32_t n1{}, n2{};
    uint32_t nd{};
    float xd{};
    if (fin(x1) == 0.0f)
    {
        n1 = 0;
        n2 = 1966080;
    }
    else
    {
        slot::iosGetSinCosf(fr + 16, fin(-x1) * 0.5f, xd, nd, 0x1bd714u);
        const float x4 = at<float>(fr + 20);
        const float x5 = fin(x4);
        const float x6 = g::f32_001e0fa4;
        const float x7 = g::f32_001e0fa8;
        const float x8 = g::f32_001e0fac;
        at<float>(fr) = vumul(fin(g::f32_001e0fa0), x5);
        at<float>(fr + 4) = vumul(fin(x6), x5);
        at<float>(fr + 8) = vumul(fin(x7), x5);
        at<float>(fr + 12) = vumul(fin(x8), x5);
        at<float>(fr + 12) = at<float>(fr + 16);
        const float x9 = fin(p1->f32_0000);
        const float x10 = fin(p1->f32_0004);
        const float x11 = fin(p1->f32_0008);
        const float x12 = fin(p1->f32_000c);
        const float x13 = fin(at<float>(fr));
        const float x14 = fin(at<float>(fr + 4));
        const float x15 = fin(at<float>(fr + 8));
        const float x16 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
        p1->f32_0004 = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
        p1->f32_0008 = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
        p1->f32_000c = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
        n1 = 1;
        n2 = asint(x4);
    }
    if (fin(x2) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 48, fin(-x2) * 0.5f, xd, nd, 0x1bd798u);
        const float x17 = at<float>(fr + 52);
        const float x18 = fin(x17);
        const float x19 = g::f32_001e0fb4;
        const float x20 = g::f32_001e0fb8;
        const float x21 = g::f32_001e0fbc;
        at<float>(fr + 32) = vumul(fin(g::f32_001e0fb0), x18);
        at<float>(fr + 36) = vumul(fin(x19), x18);
        at<float>(fr + 40) = vumul(fin(x20), x18);
        at<float>(fr + 44) = vumul(fin(x21), x18);
        at<float>(fr + 44) = at<float>(fr + 48);
        const float x22 = fin(p1->f32_0000);
        const float x23 = fin(p1->f32_0004);
        const float x24 = fin(p1->f32_0008);
        const float x25 = fin(p1->f32_000c);
        const float x26 = fin(at<float>(fr + 32));
        const float x27 = fin(at<float>(fr + 36));
        const float x28 = fin(at<float>(fr + 40));
        const float x29 = fin(at<float>(fr + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
        p1->f32_0004 = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
        p1->f32_0008 = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
        p1->f32_000c = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
        n1 = 1;
        n2 = asint(x17);
    }
    if (fin(x3) != 0.0f)
    {
        slot::iosGetSinCosf(fr + 80, fin(-x3) * 0.5f, xd, nd, 0x1bd81cu);
        const float x30 = at<float>(fr + 84);
        const float x31 = fin(x30);
        const float x32 = g::f32_001e0fc4;
        const float x33 = g::f32_001e0fc8;
        const float x34 = g::f32_001e0fcc;
        at<float>(fr + 64) = vumul(fin(g::f32_001e0fc0), x31);
        at<float>(fr + 68) = vumul(fin(x32), x31);
        at<float>(fr + 72) = vumul(fin(x33), x31);
        at<float>(fr + 76) = vumul(fin(x34), x31);
        at<float>(fr + 76) = at<float>(fr + 80);
        const float x35 = fin(p1->f32_0000);
        const float x36 = fin(p1->f32_0004);
        const float x37 = fin(p1->f32_0008);
        const float x38 = fin(p1->f32_000c);
        const float x39 = fin(at<float>(fr + 64));
        const float x40 = fin(at<float>(fr + 68));
        const float x41 = fin(at<float>(fr + 72));
        const float x42 = fin(at<float>(fr + 76));
        p1->f32_0000 = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
        p1->f32_0004 = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
        p1->f32_0008 = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
        p1->f32_000c = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
        n1 = 1;
        n2 = asint(x30);
    }
    if (n1 == 0)
        return n2;
    const float x43 = fin(p1->f32_0000);
    const float x44 = fin(p1->f32_0004);
    const float x45 = fin(p1->f32_0008);
    const float x46 = fin(p1->f32_000c);
    const float x47 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x43, x43), vumul(x44, x44)), vumul(x45, x45)), vumul(x46, x46)));
    p1->f32_0000 = vumul(x43, x47);
    p1->f32_0004 = vumul(x44, x47);
    p1->f32_0008 = vumul(x45, x47);
    p1->f32_000c = vumul(x46, x47);
    return n2;
}

// GetLimitationQuaternion (0x1bd8c8)
int32_t GetLimitationQuaternion(gptr<S1734> p1, gptr<S1735> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    uint32_t nd{};
    q128 q1{}, q2{};
    uint64_t w2{};
    int32_t n1{};
    x2 = fin(x1);
    slot::iosGetACosfExact(p2->f32_000c, fr, x3, nd, 0x1bd8f0u);
    x4 = fin(x3);
    x5 = x4 + x4;
    if (x5 >= 0.0f)
    {
        if (x2 >= x5)
        {
            q1 = p2->q_0000;
            w2 = q1.lo;
            w1 = q1.hi;
            x6 = 0.0f;
            goto L_1bd9b0;
        }
    }
    else
    {
        x6 = -x5;
        if (x2 >= x6)
        {
            q2 = p2->q_0000;
            w2 = q2.lo;
            w1 = q2.hi;
            goto L_1bd9b0;
        }
    }
    x7 = x5 >= 0.0f ? x2 * 0.5f : fin(-x1) * 0.5f;
    slot::iosGetSinCosf(fr, x7, xd, nd, 0x1bd964u);
    x8 = fin(p2->f32_0000);
    x9 = fin(p2->f32_0004);
    x10 = fin(p2->f32_0008);
    x11 = p2->f32_000c;
    x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    p1->f32_0000 = vumul(x8, x12);
    p1->f32_0004 = vumul(x9, x12);
    p1->f32_0008 = vumul(x10, x12);
    p1->f32_000c = x11;
    x6 = at<float>(fr + 4);
    x13 = fin(x6);
    x14 = p1->f32_0004;
    x15 = p1->f32_0008;
    x16 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x13);
    p1->f32_0004 = vumul(fin(x14), x13);
    p1->f32_0008 = vumul(fin(x15), x13);
    p1->f32_000c = x16;
    p1->f32_000c = at<float>(fr);
    n1 = 1;
    vu.hset(3, w1);
    r_f0 = x6;
    return n1;
L_1bd9b0:;
    p1->q_0000 = q128{w2, w1};
    n1 = 0;
    vu.hset(3, w1);
    r_f0 = x6;
    return n1;
}

// GetZDirFromQuaternion (0x1bd9d0)
void GetZDirFromQuaternion(gptr<S1736> p1, gptr<S1737> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vumul(fin(p2->f32_0004), x3);
    const float x6 = vumul(fin(p2->f32_0008), x1);
    const float x7 = vumul(fin(p2->f32_0000), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    p1->f32_0000 = vusub(vumul(x9, x13), vumul(x11, x4));
    p1->f32_0004 = vuadd(vumul(vuadd(vumul(x8, x12), vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    p1->f32_0008 = vusub(x3, vuadd(vumul(vumul(x8, x11), x2), vumul(vumul(x10, x13), x3)));
    p1->i32_000c = 0;
    vu.set(41, x12);
    vu.set(42, x13);
}

// GetQuaternionAxisRotInfo (0x1bdc80)
float GetQuaternionAxisRotInfo(gptr<S1747> p1, gptr<S1748> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    float x4 = p2->f32_000c;
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x3, x3);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x4)) << 32;
    float x15{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, x1), x5), x6)) | 0))) != 0.0f)
    {
        const float x7 = fin(p2->f32_0000);
        const float x8 = fin(p2->f32_0004);
        const float x9 = fin(p2->f32_0008);
        const float x10 = p2->f32_000c;
        x4 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        const float x11 = vursqrt(1.0f, x4);
        p1->f32_0000 = vumul(x7, x11);
        p1->f32_0004 = vumul(x8, x11);
        p1->f32_0008 = vumul(x9, x11);
        p1->f32_000c = x10;
        const float x12 = p2->f32_000c;
        vu.hset(2, w1);
        float x13{};
        uint32_t nd{};
        slot::iosGetACosfExact(x12, fr, x13, nd, 0x1bdcecu);
        const float x14 = fin(x13);
        x15 = x14 + x14;
    }
    else
    {
        q128 q1 = g::q_001e0fc0;
        p1->q_0000 = q1;
        w1 = q1.hi;
        x15 = 0.0f;
    }
    vu.set(31, x4);
    vu.hset(2, w1);
    return x15;
}

// SetQuaternionByCosineAxisRotateV (0x1bdd00)
int32_t SetQuaternionByCosineAxisRotateV(gptr<S1749> p1, gptr<S1750> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = p2->f32_000c;
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
    const float x8 = fsqrt((1.0f - x2) * 0.5f);
    p1->f32_0000 = vumul(vumul(x3, x7), x8);
    p1->f32_0004 = vumul(vumul(x4, x7), x8);
    p1->f32_0008 = vumul(vumul(x5, x7), x8);
    p1->f32_000c = vumul(fin(x6), x8);
    p1->f32_000c = fsqrt((x2 + 1.0f) * 0.5f);
    r_f0 = x8;
    return fr;
}

// iosGetAlignSinCosf (0x1bdd78)
void iosGetAlignSinCosf(gptr<S1751> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::iosGetSinCosf(fr, x1, xd, nd, 0x1bdd90u);
    const float x2 = at<float>(fr);
    p1->f32_0000 = at<float>(fr + 4);
    p1->f32_0004 = x2;
}

// iosGetTanf (0x1be138)
int32_t iosGetTanf(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::iosGetSinCosf(fr, x1, xd, nd, 0x1be148u);
    r_f0 = fdiv(fin(at<float>(fr + 4)), fin(at<float>(fr)));
    return n1;
}

// iosGetSinCos (0x1be168)
int32_t iosGetSinCos(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    return slot::iosGetSinCosf(n1, (float)n2 * 4.6566098e-10f * 3.1415925f, xd, nd, 0x0u);
}

// iosGetSin (0x1be1a8)
int32_t iosGetSin(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::iosGetSinf((float)n1 * 4.6566098e-10f * 3.1415925f, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosGetCos (0x1be1e8)
int32_t iosGetCos(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::iosGetCosf((float)n1 * 4.6566098e-10f * 3.1415925f, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// iosGetTan (0x1be228)
int32_t iosGetTan(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = iosGetSinCos(fr, n1);
    r_f0 = fdiv(fin(at<float>(fr + 4)), fin(at<float>(fr)));
    return n2;
}

// iosGetATanfExact (0x1be440)
float iosGetATanfExact(float x1, uint32_t sp)
{
    uint32_t nd{};
    float x2{};
    slot::atanf_(x1, sp, x2, nd, 0x0u);
    return x2;
}

// iosGetTableSin (0x1be520)
uint32_t iosGetTableSin(int32_t n1, float &r_f0)
{
    int32_t n2 = (n1 << 16) - 1073741824 >> 16;
    if (n2 < 0)
        n2 = 0 - n2;
    int32_t n3{};
    if (n2 < 16384)
        n3 = 0;
    else
    {
        n2 = 32768 - n2;
        n3 = 1;
    }
    const uint32_t p1 = n2 << 2;
    float x1 = at<float>(p1 + 2109120);
    if (n3 != 0)
    {
        x1 = -x1;
        r_f0 = x1;
        return p1;
    }
    r_f0 = x1;
    return p1;
}

// iosGetTableCos (0x1be570)
uint32_t iosGetTableCos(int32_t n1, float &r_f0)
{
    int32_t n2 = (int16_t)n1;
    if (n2 < 0)
        n2 = 0 - n2;
    int32_t n3{};
    if (n2 < 16384)
        n3 = 0;
    else
    {
        n2 = 32768 - n2;
        n3 = 1;
    }
    const uint32_t p1 = n2 << 2;
    float x1 = at<float>(p1 + 2109120);
    if (n3 != 0)
    {
        x1 = -x1;
        r_f0 = x1;
        return p1;
    }
    r_f0 = x1;
    return p1;
}

// iosGetStabXZVector (0x1be790)
void iosGetStabXZVector(gptr<S1787> p1, gptr<S1518> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    p1->i32_0004 = 0;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x6 = vursqrt(1.0f, x5);
    p1->f32_0000 = vumul(x1, x6);
    p1->f32_0004 = vumul(x2, x6);
    p1->f32_0008 = vumul(x3, x6);
    p1->f32_000c = x4;
    vu.set(31, x5);
    vu.hset(2, q1.hi);
}

// iosGetReflectVector (0x1be8b0)
void iosGetReflectVector(int32_t n1, gptr<S1819> p1, gptr<S1820> p2)
{
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = fin(p2->f32_0000);
    const float x6 = fin(p2->f32_0004);
    const float x7 = fin(p2->f32_0008);
    const float x8 = vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7));
    const float x9 = vuadd(1.0f, 1.0f);
    at<float>(n1) = vusub(x1, vumul(vumul(x5, x8), x9));
    at<float>(n1 + 4) = vusub(x2, vumul(vumul(x6, x8), x9));
    at<float>(n1 + 8) = vusub(x3, vumul(vumul(x7, x8), x9));
    at<float>(n1 + 12) = x4;
}

// iosGetStabXYVector (0x1be9e0)
void iosGetStabXYVector(gptr<S1830> p1, gptr<S1831> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    p1->i32_0008 = 0;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    p1->f32_0000 = vumul(x1, x5);
    p1->f32_0004 = vumul(x2, x5);
    p1->f32_0008 = vumul(x3, x5);
    p1->f32_000c = x4;
    vu.hset(2, q1.hi);
}

// iosGetStabYZVector (0x1bea18)
void iosGetStabYZVector(gptr<S1832> p1, gptr<S1833> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    p1->i32_0000 = 0;
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = p1->f32_000c;
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    p1->f32_0000 = vumul(x1, x5);
    p1->f32_0004 = vumul(x2, x5);
    p1->f32_0008 = vumul(x3, x5);
    p1->f32_000c = x4;
    vu.hset(2, q1.hi);
}

// iosGetLengthPointToLine (0x1bea50)
void iosGetLengthPointToLine(gptr<S1834> p1, int32_t n1, gptr<S1835> p2, int32_t n2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    const float x2 = vusub(fin(p2->f32_0004), fin(at<float>(n1 + 4)));
    const float x3 = vusub(fin(p2->f32_0008), fin(at<float>(n1 + 8)));
    const float x4 = vusub(fin(p2->f32_000c), fin(at<float>(n1 + 12)));
    const float x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vumul(fin(at<float>(n1 + 4)), x2);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vumul(fin(at<float>(n2 + 4)), x2);
    const float x10 = vumul(fin(at<float>(n2 + 8)), x3);
    const float x11 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n1)), x1)), vumul(x6, x7)), vumul(x6, vumul(fin(at<float>(n1 + 8)), x3)))) | 0))) + fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n2)), x1)), vumul(x8, x9)), vumul(x8, x10))) | 0))), x5 * x5);
    p1->f32_0000 = vumul(x1, x11);
    p1->f32_0004 = vumul(x2, x11);
    p1->f32_0008 = vumul(x3, x11);
    p1->f32_000c = vumul(x4, x11);
    vu.hset(2, (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32);
}

// iosGetExceptAxisVector (0x1beb30)
int32_t iosGetExceptAxisVector(gptr<S1838> p1, gptr<S1839> p2, gptr<S1840> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p3->f32_000c;
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
    const float x4 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
    const float x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x2, x3)), vumul(x2, x4))) | 0));
    const float x6 = fin(x5);
    const float x7 = p3->f32_0004;
    const float x8 = p3->f32_0008;
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = p2->f32_000c;
    p1->f32_0000 = vusub(fin(p2->f32_0000), vumul(fin(p3->f32_0000), x6));
    p1->f32_0004 = vusub(fin(x9), vumul(fin(x7), x6));
    p1->f32_0008 = vusub(fin(x10), vumul(fin(x8), x6));
    p1->f32_000c = x11;
    vu.hset(2, (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32);
    r_f0 = x5;
    return asint(x5);
}

// iosScaleColorTo255 (0x1bebd8)
int32_t iosScaleColorTo255(int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(24);
    float x2 = vu.get(25);
    float x3 = vu.get(26);
    float x4 = vu.get(27);
    at<float>(n1) = x1;
    at<float>(n1 + 4) = x2;
    at<float>(n1 + 8) = x3;
    at<float>(n1 + 12) = x4;
    return g::a_001e2be0;
}

// iosScaleColorToONE (0x1bebf8)
int32_t iosScaleColorToONE(int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(24);
    float x2 = vu.get(25);
    float x3 = vu.get(26);
    float x4 = vu.get(27);
    at<float>(n1) = x1;
    at<float>(n1 + 4) = x2;
    at<float>(n1 + 8) = x3;
    at<float>(n1 + 12) = x4;
    return g::a_001e2bf0;
}

// kernel_sub_001BEC18 (0x1bec18)
void kernel_sub_001BEC18(gptr<S1854> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    p1->q_0010 = q128{0, 0};
    const uint32_t n1 = p1->u16_0168;
    const uint32_t n2 = p1->u16_016a;
    const uint64_t w2 = (p1->u64_0010 & 0xffffffffffff8000ull | 0xaull | 0x8000ull) & 0xfffffffffffffffull | 0x1000000000000000ull;
    const uint64_t w3 = w2 & 0xaull;
    const uint64_t w4 = p1->u64_0018;
    const uint64_t w5 = p1->u64_0170;
    const int32_t n3 = n1 >> 1;
    const int32_t n4 = n2 >> 1;
    const uint64_t w6 = sx64(p1->i32_0160) | sx64(n1 >> 6 & 0x3fu) << 16;
    const int32_t n5 = p1->i32_0164 | 0x31000000u;
    const uint64_t w7 = sx64(2048 - n3) << 4 | sx64(2048 - n4) << 36;
    const uint64_t w8 = sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48;
    p1->u64_0028 = 0x4cull;
    p1->u64_0038 = 0x4dull;
    p1->u64_0020 = w6;
    p1->u64_0048 = 0x4eull;
    p1->u64_0058 = 0x4full;
    p1->u64_0040 = sx64(n5);
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w7;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->u64_0080 = w8;
    p1->u64_00a8 = 0x45ull;
    p1->u64_00a0 = (uint64_t)((int64_t)(w5 << 31) >> 32) & 1ull;
    p1->u64_00b8 = 0x1aull;
    p1->u64_0018 = w4 & 0xfffffffffffffff0ull | 0xeull;
    p1->u64_0000 = w3 + 1ull | 0x60000000ull;
    const uint32_t n6 = p1->i32_0170;
    p1->u64_0030 = w6;
    p1->u64_0050 = sx64(n5);
    p1->u64_0070 = w7;
    p1->u64_0090 = w8;
    p1->u64_00b0 = 1ull;
    p1->u64_0010 = w2;
    p1->i32_0008 = 285212672;
    p1->i32_000c = (int32_t)w3 + 1 | 0x50000000u;
    p1->i32_00c0 = 0;
    p1->i32_00c4 = 0;
    p1->i32_00c8 = 0;
    p1->i32_00cc = 285212672;
    if ((n6 & 1) != 0)
    {
        p1->q_00e0 = q128{0, 0};
        const int32_t n7 = p1->u8_016d;
        const int32_t n8 = p1->u8_016e;
        const int32_t n9 = p1->u8_016f;
        const uint64_t w9 = p1->u64_00e8;
        const uint64_t w10 = (p1->u64_00e0 & 0xffffffffffff8000ull | 6ull | 0x8000ull) & 0xfffffffffffffffull | 0x1000000000000000ull;
        const uint32_t n10 = p1->u8_016c;
        const uint64_t w11 = w10 & 0x7fffull;
        p1->i32_015c = 285212672;
        p1->u64_00f0 = 0x30000ull;
        p1->u64_0118 = 1ull;
        p1->u64_0110 = sx64(n10) | sx64(n9) << 24 | (sx64(n8) << 16 | sx64(n7) << 8);
        p1->u64_0120 = sx64(0 - n3) << 4 | sx64(0 - n4) << 20;
        p1->u64_0138 = 4ull;
        p1->u64_0130 = sx64(n3) << 4 | sx64(n4) << 20;
        p1->u64_0148 = 0x47ull;
        p1->u64_0140 = 0x5000dull;
        p1->u64_00e8 = w9 & 0xfffffffffffffff0ull | 0xeull;
        p1->u64_00d0 = w11 + 1ull | 0x60000000ull;
        p1->i32_00dc = (int32_t)w11 + 1 | 0x50000000u;
        p1->u64_00f8 = 0x47ull;
        p1->u64_0108 = 0ull;
        p1->u64_0100 = 6ull;
        p1->u64_0128 = 4ull;
        p1->u64_00e0 = w10;
        p1->i32_00d8 = 0;
        p1->i32_0150 = 0;
        p1->i32_0154 = 0;
        p1->i32_0158 = 0;
        w1 = 0ull;
    }
    vu.hset(2, 0ull);
    vu.hset(3, w1);
}

// iosCreateDC (0x1bef28)
uint32_t iosCreateDC(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n5 = n2 * 400;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 31, 36, n5 + 51, g::a_001bf430, 16, n3, n4, fr, xd, nd, 0x1bef70u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_001bf438);
    at<int32_t>(p1 + 32) = n2;
    const uint32_t p2 = slot::iosMallocAlign(at<int32_t>(p1), n5, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1bef98u);
    at<int32_t>(p1 + 28) = p2;
    at<int32_t>(p2 + 388) = p1;
    const uint32_t p3 = at<int32_t>(p1 + 28);
    at<uint64_t>(p3 + 368) = at<uint64_t>(p3 + 368) & 0xfffffffffffffffeull;
    const uint32_t p4 = at<int32_t>(p1 + 28);
    at<uint64_t>(p4 + 368) = at<uint64_t>(p4 + 368) & 0xfffffffffffffffdull;
    slot::isysAddGroupWithLinkParam(p1, 2175688, 0, 0, p3, -3, slot::reg(10), slot::reg(11), fr, xd, nd, 0x1befe0u);
    return p1;
}

// iosSetDCParam (0x1bf048)
void iosSetDCParam(gptr<S1862> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    p1->i16_016a = n4;
    p1->i32_0160 = n1;
    p1->i32_0164 = n2;
    p1->i16_0168 = n3;
    kernel_sub_001BEC18(p1);
}

// iosSetDCClearParam (0x1bf070)
void iosSetDCClearParam(gptr<S1866> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    p1->i8_016f = n4;
    const uint64_t w2 = p1->u64_0170;
    p1->i8_016c = n1;
    p1->i8_016d = n2;
    p1->u64_0170 = w2 & 0xfffffffffffffffeull | w1 & 1ull;
    p1->i8_016e = n3;
    kernel_sub_001BEC18(p1);
}

// iosSetDCViewPort (0x1bf0b0)
int32_t iosSetDCViewPort(gptr<S1867> p1, uint64_t w1, uint64_t w2, uint32_t n1, uint32_t n2)
{
    const uint64_t w3 = sx64(0 - (uint32_t)w1 - ((int32_t)(n1 + (n1 >> 31)) >> 1) + 2048 << 4) | sx64(0 - (uint32_t)w2 - ((int32_t)(n2 + (n2 >> 31)) >> 1) + 2048 << 4) << 32;
    const uint64_t w4 = w1 | sx64((uint32_t)w2 + n2 - 1) << 48 | (w2 << 32 | sx64((uint32_t)w1 + n1 - 1) << 16);
    p1->u64_0080 = w4;
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w3;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->i32_0174 = (uint32_t)w1;
    p1->i32_0178 = (uint32_t)w2;
    p1->i32_017c = n1;
    p1->i32_0180 = n2;
    p1->u64_0070 = w3;
    p1->u64_0090 = w4;
    return 24;
}

// iosSetDCViewPortCenter (0x1bf160)
int32_t iosSetDCViewPortCenter(gptr<S1868> p1, uint64_t w1, uint64_t w2, int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    const uint64_t w3 = sx64(n3 + 2048 << 4) | sx64(n4 + 2048 << 4) << 32;
    const uint64_t w4 = w1 | sx64((uint32_t)w2 + n2 - 1) << 48 | (w2 << 32 | sx64((uint32_t)w1 + n1 - 1) << 16);
    p1->u64_0080 = w4;
    p1->u64_0068 = 0x18ull;
    p1->u64_0078 = 0x19ull;
    p1->u64_0060 = w3;
    p1->u64_0088 = 0x40ull;
    p1->u64_0098 = 0x41ull;
    p1->i32_0174 = (uint32_t)w1;
    p1->i32_0178 = (uint32_t)w2;
    p1->i32_017c = n1;
    p1->i32_0180 = n2;
    p1->u64_0070 = w3;
    p1->u64_0090 = w4;
    return 24;
}

// iosSetDC (0x1bf1e8)
void iosSetDC(uint64_t w1)
{
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf1fcu);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
        return;
    slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x0u);
}

// iosPushDC (0x1bf230)
void iosPushDC(uint64_t w1)
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 + 1;
    at<int32_t>((n1 << 2) + 2174664) = (uint32_t)w1;
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf26cu);
    g::i32_001e1090 = (uint32_t)w1;
}

// iosPopDC (0x1bf288)
void iosPopDC()
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 - 1;
    const int32_t n2 = at<int32_t>((n1 - 1 << 2) + 2174660);
    uint32_t nd{};
    float xd{};
    slot::iosDlChainTailCurrent(sx64(n2), xd, nd, 0x1bf2c0u);
    g::i32_001e1090 = n2;
}

// iosSetRootDC (0x1bf2e8)
uint64_t iosSetRootDC()
{
    const int32_t n1 = g::i32_001e1094;
    uint32_t nd{};
    float xd{};
    return slot::iosDlChainTailCurrent(sx64(n1), xd, nd, 0x0u);
}

// iosSetCurrentDC (0x1bf318)
uint64_t iosSetCurrentDC()
{
    const int32_t n1 = g::i32_001e1090;
    uint32_t nd{};
    float xd{};
    return slot::iosDlChainTailCurrent(sx64(n1), xd, nd, 0x0u);
}

// iosResetDC (0x1bf338)
void iosResetDC(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{};
    g::i32_001e1094 = (uint32_t)w1;
    g::i32_001e1098 = 0;
    slot::iosDlPushLayer(0ull, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1bf368u);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
    {
        n1 = g::i32_001e1098;
        g::i32_001e1098 = n1 + 1;
        at<int32_t>((n1 << 2) + 2174664) = (uint32_t)w1;
        slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf3e4u);
    }
    else
    {
        n2 = g::i32_001e1098;
        g::i32_001e1098 = n2 + 1;
        at<int32_t>((n2 << 2) + 2174664) = (uint32_t)w1;
        slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf39cu);
        if ((at<int32_t>((uint32_t)w1 + 368) & 1) != 0)
        {
            slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x1bf3b4u);
            goto L_1bf3e8;
        }
    }
L_1bf3e8:;
    g::i32_001e1090 = (uint32_t)w1;
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 32, xd, nd, 0x0u);
}

// iosInitDC (0x1bf400)
void iosInitDC()
{
    isysInitGroup(2175688);
}

// iosSetDCWithClear (0x1bf440)
uint64_t iosSetDCWithClear(uint64_t w1, int32_t n1)
{
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf45cu);
    const int32_t n2 = at<int32_t>((uint32_t)w1 + 368) & 1;
    if (n2 == 0 || n1 == 0)
        return sx64(n2);
    return slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x0u);
}

// _iosPushDC (0x1bf4a0)
int32_t _iosPushDC(uint64_t w1, int32_t n1)
{
    const int32_t n2 = g::i32_001e1098;
    g::i32_001e1098 = n2 + 1;
    at<int32_t>((n2 << 2) + 2174664) = (uint32_t)w1;
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf4e4u);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
    {
        g::i32_001e1090 = (uint32_t)w1;
        return 1966080;
    }
    if (n1 == 0)
    {
        g::i32_001e1090 = (uint32_t)w1;
        return 1966080;
    }
    slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x1bf504u);
    g::i32_001e1090 = (uint32_t)w1;
    return 1966080;
}

// iosPushDCWithClear (0x1bf520)
int32_t iosPushDCWithClear(uint64_t w1)
{
    const int32_t n1 = g::i32_001e1098;
    g::i32_001e1098 = n1 + 1;
    at<int32_t>((n1 << 2) + 2174664) = (uint32_t)w1;
    float xd{};
    uint32_t nd{};
    slot::iosDlChainTailCurrent(w1, xd, nd, 0x1bf55cu);
    if ((at<int32_t>((uint32_t)w1 + 368) & 1) == 0)
    {
        g::i32_001e1090 = (uint32_t)w1;
        return 1966080;
    }
    slot::iosDlChainTailCurrent(sx64((uint32_t)w1 + 208), xd, nd, 0x1bf574u);
    g::i32_001e1090 = (uint32_t)w1;
    return 1966080;
}

// kernel_sub_001BF9B0 (0x1bf9b0)
void kernel_sub_001BF9B0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_001e10ac = n1;
    int32_t n8 = 1;
    int32_t n9 = 2175704;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        const int32_t n10 = slot::iosMallocAlign(g::a_001e0c88, g::i32_001e10ac << 4, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1bfa08u);
        at<int32_t>(n9) = n10;
        if (n8 - 1 < 0)
            break;
        n8 -= 1;
        n9 += 4;
    }
    g::i32_002132ec = n2;
    int32_t n11 = 1;
    int32_t n12 = 2175712;
    for (;;)
    {
        tick(32);
        const int32_t n13 = slot::iosMallocAlign(g::a_001e0c88, g::i32_002132ec * 48 + 48, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bfa4cu);
        at<int32_t>(n12) = n13;
        if (n11 - 1 < 0)
            break;
        n11 -= 1;
        n12 += 4;
    }
    g::i32_002132f0 = 0;
    slot::kernel_sub_001BF590(xd, nd, 0x1bfa70u);
    g::i32_002132f0 = 1;
    slot::kernel_sub_001BF590(xd, nd, 0x1bfa7cu);
    g::i32_002132f0 = 0;
    g::i32_002132f4 = n2 - 1;
    int32_t n14 = 2175736;
    int32_t n15 = 0;
    int32_t n16 = 2175744;
    for (;;)
    {
        tick(32);
        tick(8);
        isysInitGroup(n14);
        at<int32_t>(n16) = 0;
        if (n15 + 1 >= 2)
            return;
        n14 += 4;
        n15 += 1;
        n16 += 4;
    }
}

// iosUsedPacketBufferSize (0x1bfad8)
float iosUsedPacketBufferSize()
{
    const int32_t n1 = g::i32_002132e8 - at<int32_t>((g::i32_002132f0 << 2) + 2175704);
    float x2{};
    if (n1 < 0)
    {
        const float x1 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x2 = x1 + x1;
        return fdiv(x2, (float)(g::i32_001e10ac << 4));
    }
    x2 = (float)n1;
    return fdiv(x2, (float)(g::i32_001e10ac << 4));
}

// iosCreateIVArbitrationSema (0x1bfb50)
void iosCreateIVArbitrationSema(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(0, 1, fr);
    g::i32_002132d0 = n1;
}

// iosDlChainHead (0x1bfc30)
uint64_t iosDlChainHead(int32_t n1, uint64_t w1)
{
    const uint32_t p1 = g::i32_002132e8;
    const uint32_t p2 = at<int32_t>((g::i32_002132f0 << 2) + 2175712) + n1 * 48;
    g::i32_002132e8 = g::i32_002132e8 + 32;
    at<int32_t>(p1 + 28) = 0;
    at<uint64_t>(p1) = w1 << 32 | 0x50000000ull;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<uint64_t>(p1 + 16) = (uint64_t)at<uint32_t>(p2 + 32) << 32 | 0x20000000ull;
    at<int32_t>(p2 + 32) = p1;
    const uint64_t w2 = (at<uint64_t>(p2) & 0x80000000ffffffffull | sx64(p1) << 32 & 0x7fffffff00000000ull) & 0xffffffff8fffffffull | 0x50000000ull;
    at<uint64_t>(p2) = w2;
    return w2;
}

// iosDlChainTail (0x1bfcf8)
uint64_t iosDlChainTail(int32_t n1, uint64_t w1)
{
    const uint32_t p1 = g::i32_002132e8;
    const uint32_t p2 = at<int32_t>((g::i32_002132f0 << 2) + 2175712) + n1 * 48;
    g::i32_002132e8 = g::i32_002132e8 + 32;
    at<int32_t>(p1 + 28) = 0;
    at<uint64_t>(p1) = w1 << 32 | 0x50000000ull;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<uint64_t>(p1 + 16) = sx64(at<uint32_t>(at<int32_t>(p2 + 36) + 20) & 0x7fffffffu) << 32 | 0x20000000ull;
    const uint32_t p3 = at<int32_t>(p2 + 36);
    const uint64_t w2 = at<uint64_t>(p3 + 16) & 0x80000000ffffffffull | sx64(p1 & 0x7fffffffu) << 32;
    at<uint64_t>(p3 + 16) = w2;
    at<int32_t>(p2 + 36) = p1;
    return w2;
}

// iosDlChainHeadCurrent (0x1bfdc0)
uint64_t iosDlChainHeadCurrent(uint64_t w1)
{
    const uint32_t p1 = g::i32_002132e8;
    const uint32_t p2 = at<int32_t>((g::i32_002132f0 << 2) + 2175712) + g::i32_002132f4 * 48;
    g::i32_002132e8 = g::i32_002132e8 + 32;
    at<int32_t>(p1 + 28) = 0;
    at<uint64_t>(p1) = w1 << 32 | 0x50000000ull;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 12) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<uint64_t>(p1 + 16) = (uint64_t)at<uint32_t>(p2 + 32) << 32 | 0x20000000ull;
    at<int32_t>(p2 + 32) = p1;
    const uint64_t w2 = (at<uint64_t>(p2) & 0x80000000ffffffffull | sx64(p1) << 32 & 0x7fffffff00000000ull) & 0xffffffff8fffffffull | 0x50000000ull;
    at<uint64_t>(p2) = w2;
    return w2;
}

// iosDlSwap (0x1bff50)
int32_t iosDlSwap(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1bff88u);
    g::i32_002132f0 = g::i32_002132f0 ^ 1;
    const int32_t n1 = g::i32_002132f0 << 2;
    const int32_t n2 = n1 + 2175736;
    slot::isysObjWaitSema(2175736, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bffb0u);
    int32_t n3 = slot::isysGroupForFirstForce(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1bffbcu);
    int32_t n4{};
    if (n3 == 0)
        n4 = 0;
    else
    {
        const int32_t n5 = n1 + 2175744;
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            slot::isysObjDeleteUnLock(n4, xd, nd, 0x1bffd8u);
            at<int32_t>(n5) = at<int32_t>(n5) - 1;
            const int32_t n6 = slot::isysGroupForNextForce(n3, xd, nd, 0x1bfff4u);
            if (n6 == 0)
                break;
            n4 = at<int32_t>(n6);
            n3 = n6;
        }
    }
    if (n4 != 0)
        slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c0014u);
    slot::isysDeleteGroupAllObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c001cu);
    slot::isysObjSignalSema(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1c0024u);
    slot::kernel_sub_001BF590(xd, nd, 0x1c002cu);
    float x1{};
    const int32_t n7 = slot::SignalSema(g::i32_002132d0, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// iosDlSetLayer (0x1c01b0)
int32_t iosDlSetLayer(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 >= 0)
    {
        if (n1 < g::i32_002132ec)
        {
            g::i32_002132f4 = n1;
            return 2175704;
        }
        n1 = g::i32_002132ec - 1;
    }
    else
        LoaderSysPrintf(g::a_001e2c00, w1, w2, w3, w4, w5, w6, w7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    g::i32_002132f4 = n1;
    return 2175704;
}

// iosDlRelease (0x1c02e0)
int32_t iosDlRelease(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = 0;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (at<int32_t>(n9 + 2175712) != 0)
            slot::iosFree(at<int32_t>(n9 + 2175712), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1c0330u);
        int32_t n10{};
        if (at<int32_t>(n9 + 2175704) == 0)
            n10 = (int32_t)(n8 + 1 < 2);
        else
        {
            slot::iosFree(at<int32_t>(n9 + 2175704), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1c034cu);
            n10 = (int32_t)(n8 + 1 < 2);
        }
        if (n10 == 0)
            return n10;
        n9 = n8 + 1 << 2;
        n8 += 1;
    }
}

// InitDL (0x1c0378)
void InitDL(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    kernel_sub_001BF9B0(n1, n2, n3, n4, n5, n6, n7, fr);
    uint32_t nd{};
    float xd{};
    slot::SignalSema(g::i32_002132d0, fr, xd, nd, 0x1c039cu);
    g::i32_001e10a0 = 1;
}

// iosDlTransNow (0x1c04a8)
int32_t iosDlTransNow(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_002132d0, fr, xd, nd, 0x1c04c8u);
    slot::iosDmaSendSChainPath1(at<int32_t>((g::i32_002132f0 != 0 ? 0 : 4) + 2175712), slot::reg(11), fr, xd, nd, 0x1c04f0u);
    float x1{};
    const int32_t n1 = slot::SignalSema(g::i32_002132d0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// kernel_sub_001C12A8 (0x1c12a8)
uint64_t kernel_sub_001C12A8(uint64_t w1)
{
    const int32_t n1 = g::i32_00213810;
    const int32_t n2 = g::i32_00213814;
    if (g::i32_002138b4 == 0)
    {
        if (n1 == 0)
            trap(0x1c1378u);
        const int32_t n3 = g::i32_001e1148;
        const int32_t n4 = idiv(n1 + 2559, n1) - 1;
        const uint64_t w2 = sx64(n4) + 1ull;
        const uint64_t w3 = __muldi3(sx64(g::i32_002138bc), w2, w1);
        const uint64_t w4 = sx64(n3 + 636) + w3 & 0xfffull;
        const int32_t n5 = g::i32_001e114c + g::i32_002138c0 + 50 & 0x7ffu;
        const uint64_t w5 = __muldi3(sx64(n1), w2, sx64(0));
        const uint64_t w6 = w5 + 0xffffffffffffffffull;
        if (g::i32_002138b0 == 0)
        {
            const uint64_t w7 = w4 | sx64(n2 - 1) << 44 | sx64(n4) << 23 | (sx64(n5) << 12 | w6 << 32);
            at<uint64_t>(2177064) = 0xff22ull;
            g::u64_00213830 = 3ull;
            g::u64_00213850 = w7;
            g::u64_00213840 = w7;
        }
        else
        {
            const uint64_t w8 = w6 << 32;
            const uint64_t w9 = w4 | sx64(n2 - 1) << 44 | sx64(n4) << 23;
            at<uint64_t>(2177064) = 0x8023ull;
            g::u64_00213830 = 1ull;
            g::u64_00213840 = w9 | (sx64(n5) << 12 | w8);
            g::u64_00213850 = w9 | (sx64(n5) + 1ull << 12 | w8);
        }
    }
    else
    {
        const int32_t n6 = g::i32_001e1148;
        const int32_t n7 = g::i32_001e114c;
        const int32_t n8 = g::i32_002138c0;
        const int32_t n9 = g::i32_002138bc;
        g::u64_00213828 = 0xff22ull;
        const uint64_t w10 = sx64(n6 - n1 + n9 + 948 & 0xfffu) | sx64(n2 - 1) << 44 | 0x800000ull | (sx64(n7 + n8 + 52 & 0x7ffu) << 12 | (sx64(n1) << 1) + 0xffffffffffffffffull << 32);
        g::u64_00213830 = 2ull;
        g::u64_00213850 = w10;
        g::u64_00213840 = w10;
    }
    g::u64_00213858 = 0ull;
    const uint64_t w11 = sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 9 | 0x8000ull;
    g::u64_00213838 = w11;
    g::u64_00213848 = w11;
    const uint64_t w12 = at<un64>(g::a_00213830);
    const uint64_t w13 = at<un64>(g::a_00213838);
    const uint64_t w14 = at<un64>(g::a_00213840);
    at<un64>(g::a_00213860) = at<un64>(2177064);
    at<un64>(g::a_00213868) = w12;
    at<un64>(g::a_00213870) = w13;
    at<un64>(g::a_00213878) = w14;
    const uint64_t w15 = at<un64>(g::a_00213850);
    const uint64_t w16 = at<un64>(g::a_00213858);
    at<un64>(g::a_00213880) = at<un64>(g::a_00213848);
    at<un64>(g::a_00213888) = w15;
    at<un64>(g::a_00213890) = w16;
    g::u64_00213880 = w11;
    g::u64_00213870 = w11;
    return w11;
}

// iosGsSetMode (0x1c15f8)
void iosGsSetMode()
{
    if (g::i32_002138b4 == 0)
    {
        g::i32_00213814 = 448;
        g::i32_001e10e0 = 1;
        g::i32_001e10e4 = 2;
        g::i32_00213810 = 512;
        g::i32_001e10e8 = 0;
        g::i32_002138b0 = 1;
        g::i32_00213818 = 512;
        g::i32_0021381c = 448;
        return;
    }
    g::i32_00213814 = 448;
    g::i32_001e10e4 = 80;
    g::i32_001e10e8 = 1;
    g::i32_00213818 = 512;
    g::i32_0021381c = 416;
    g::i32_00213810 = 640;
    g::i32_001e10e0 = 0;
    g::i32_002138b0 = 0;
}

// iosSetRootContext (0x1c1690)
void iosSetRootContext(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p1 = iosCreateDC(g::a_001e0c88, 2, n1, n2, fr);
    const int32_t n3 = at<int32_t>(p1 + 28);
    int32_t n4 = n3;
    int32_t n5 = 1;
    int32_t n6 = g::i32_00213818;
    for (;;)
    {
        tick(32);
        const int32_t n7 = g::i32_0021381c;
        const int32_t n8 = at<int32_t>(2177040) * g::i32_00213814 >> 11;
        tick(8);
        iosSetDCParam(n4, n8 + (n6 * n7 >> 11), n8, n6, n7);
        tick(8);
        iosSetDCClearParam(n4, 1ull, 0, 0, 0, 128);
        tick(8);
        iosSetDCViewPort(n4, 0ull, 0ull, g::i32_00213818, g::i32_0021381c);
        if (n5 - 1 < 0)
        {
            g::i32_00213898 = n3;
            return;
        }
        n4 += 400;
        n5 -= 1;
        n6 = g::i32_00213818;
    }
}

// iosGsResizeRootDC (0x1c1770)
int32_t iosGsResizeRootDC()
{
    int32_t n1 = 1;
    int32_t n2 = g::i32_00213818;
    int32_t n3 = 0;
    for (;;)
    {
        const int32_t n4 = g::i32_0021381c;
        const int32_t n5 = at<int32_t>(2177040) * g::i32_00213814 >> 11;
        iosSetDCParam(uint32_t(g::i32_00213898 + n3), n5 + (n2 * n4 >> 11), n5, n2, n4);
        iosSetDCClearParam(uint32_t(g::i32_00213898 + n3), 1ull, at<int32_t>(g::a_001e10f0), g::i32_001e10f4, g::i32_001e10f8, g::i32_001e10fc);
        const int32_t n6 = iosSetDCViewPort(uint32_t(g::i32_00213898 + n3), 0ull, 0ull, g::i32_00213818, g::i32_0021381c);
        if (n1 - 1 < 0)
            return n6;
        n1 -= 1;
        n2 = g::i32_00213818;
        n3 += 400;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void GetLimitationQuaternionWithBaseAxis_0x1bb530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb530u); float r1; e.si(2, nb::GetLimitationQuaternionWithBaseAxis(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb868u); e.si(2, nb::GetCurrentQuaternion()); }
void GetCurrentQuaternion_0x1bb868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCurrentQuaternion(m, c, r); }
void lift_d1::GetLastQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb888u); e.si(2, nb::GetLastQuaternion()); }
void GetLastQuaternion_0x1bb888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLastQuaternion(m, c, r); }
void lift_d1::MultiCurrentQuaternionL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb900u); e.si(2, nb::MultiCurrentQuaternionL(e.i(4))); }
void MultiCurrentQuaternionL_0x1bb900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MultiCurrentQuaternionL(m, c, r); }
void lift_d1::InvertCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb958u); e.si(2, nb::InvertCurrentQuaternion()); }
void InvertCurrentQuaternion_0x1bb958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InvertCurrentQuaternion(m, c, r); }
void lift_d1::SetCurrentQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb988u); e.si(2, nb::SetCurrentQuaternion(e.i(4))); }
void SetCurrentQuaternion_0x1bb988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCurrentQuaternion(m, c, r); }
void a9ad::RotCurrentQuaternionX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bb9b0u); float r1; e.si(2, nb::RotCurrentQuaternionX(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionX_0x1bb9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionX(m, c, r); }
void a9ad::RotCurrentQuaternionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bba38u); float r1; e.si(2, nb::RotCurrentQuaternionY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionY_0x1bba38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionY(m, c, r); }
void a9ad::RotCurrentQuaternionZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbac0u); float r1; e.si(2, nb::RotCurrentQuaternionZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void RotCurrentQuaternionZ_0x1bbac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotCurrentQuaternionZ(m, c, r); }
void a6ad::PushQuaternionWithNoCopy(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbbb8u); e.si(2, nb::PushQuaternionWithNoCopy()); }
void PushQuaternionWithNoCopy_0x1bbbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::PushQuaternionWithNoCopy(m, c, r); }
void lift_d1::PopQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc08u); e.si(2, nb::PopQuaternion()); }
void PopQuaternion_0x1bbc08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PopQuaternion(m, c, r); }
void lift_d1::InitQuaternionDrive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc28u); nb::InitQuaternionDrive(); }
void InitQuaternionDrive_0x1bbc28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitQuaternionDrive(m, c, r); }
void lift_d1::SetQuaternionByAxisRotate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbc48u); e.sf(0, nb::SetQuaternionByAxisRotate(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SetQuaternionByAxisRotate_0x1bbc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByAxisRotate(m, c, r); }
void a7ad::SetQuaternionByAxisRotateWithNoRegularize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbca8u); float r1; e.si(2, nb::SetQuaternionByAxisRotateWithNoRegularize(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void SetQuaternionByAxisRotateWithNoRegularize_0x1bbca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetQuaternionByAxisRotateWithNoRegularize(m, c, r); }
void lift_d1::SetQuaternionByAxisRotateV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbd20u); float r1; e.si(2, nb::SetQuaternionByAxisRotateV(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SetQuaternionByAxisRotateV_0x1bbd20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByAxisRotateV(m, c, r); }
void a6ad::MultiMatrixByQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbef8u); nb::MultiMatrixByQuaternion(e.i(4), e.i(29)); }
void MultiMatrixByQuaternion_0x1bbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MultiMatrixByQuaternion(m, c, r); }
void lift_d1::GetMirrorQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bbf90u); float r1; e.sl(2, nb::GetMirrorQuaternion(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetMirrorQuaternion_0x1bbf90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMirrorQuaternion(m, c, r); }
void lift_d1::RotQuaternionXExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc070u); e.sf(0, nb::RotQuaternionXExact(e.i(4), e.i(5), e.f(12), e.i(29))); }
void RotQuaternionXExact_0x1bc070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RotQuaternionXExact(m, c, r); }
void a9ad::RotQuaternionYExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc128u); float r1; e.si(2, nb::RotQuaternionYExact(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void RotQuaternionYExact_0x1bc128(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::RotQuaternionYExact(m, c, r); }
void lift_d1::RotQuaternionZExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc1e0u); nb::RotQuaternionZExact(e.i(4), e.i(5), e.f(12), e.i(29)); }
void RotQuaternionZExact_0x1bc1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RotQuaternionZExact(m, c, r); }
void lift_d1::GetQuaternionFromMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc298u); e.sf(0, nb::GetQuaternionFromMatrix(e.i(4), e.i(5), e.i(29))); }
void GetQuaternionFromMatrix_0x1bc298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionFromMatrix(m, c, r); }
void lift_d1::GetQuaternionByAxisDirZX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc6a0u); float r1; e.si(2, nb::GetQuaternionByAxisDirZX(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetQuaternionByAxisDirZX_0x1bc6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByAxisDirZX(m, c, r); }
void lift_d1::SetQuaternionByCosineAxisRotateVWithNoRegularize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc850u); float r1; e.si(2, nb::SetQuaternionByCosineAxisRotateVWithNoRegularize(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SetQuaternionByCosineAxisRotateVWithNoRegularize_0x1bc850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByCosineAxisRotateVWithNoRegularize(m, c, r); }
void lift_d1::SetQuaternionByAxisRotateVWithNoRegularizeRadian(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc898u); float r1; e.si(2, nb::SetQuaternionByAxisRotateVWithNoRegularizeRadian(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SetQuaternionByAxisRotateVWithNoRegularizeRadian_0x1bc898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByAxisRotateVWithNoRegularizeRadian(m, c, r); }
void lift_d1::GetYRotQuaternionFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc8f8u); float r1; e.si(2, nb::GetYRotQuaternionFromDir(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetYRotQuaternionFromDir_0x1bc8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetYRotQuaternionFromDir(m, c, r); }
void lift_d1::GetStabYRotQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bc968u); nb::GetStabYRotQuaternion(e.i(4), e.i(5), e.i(29)); }
void GetStabYRotQuaternion_0x1bc968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStabYRotQuaternion(m, c, r); }
void lift_d1::StabilizeToYRotQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bca40u); float r1; e.si(2, nb::StabilizeToYRotQuaternion(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void StabilizeToYRotQuaternion_0x1bca40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::StabilizeToYRotQuaternion(m, c, r); }
void lift_d1::GetQuaternionByEulerYXZExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bcd28u); nb::GetQuaternionByEulerYXZExact(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetQuaternionByEulerYXZExact_0x1bcd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerYXZExact(m, c, r); }
void lift_d1::GetEulerYXZFromQuaternionZHalfPI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bcf40u); nb::GetEulerYXZFromQuaternionZHalfPI(e.i(4), e.i(5), e.i(29)); }
void GetEulerYXZFromQuaternionZHalfPI_0x1bcf40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetEulerYXZFromQuaternionZHalfPI(m, c, r); }
void lift_d1::GetQuaternionByEulerZXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd068u); e.sf(0, nb::GetQuaternionByEulerZXY(e.i(4), e.f(0), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerZXY_0x1bd068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerZXY(m, c, r); }
void a9ad::GetQuaternionByEulerZXYExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd280u); e.si(2, nb::GetQuaternionByEulerZXYExact(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerZXYExact_0x1bd280(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetQuaternionByEulerZXYExact(m, c, r); }
void lift_d1::GetQuaternionByEulerXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd498u); nb::GetQuaternionByEulerXYZ(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetQuaternionByEulerXYZ_0x1bd498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionByEulerXYZ(m, c, r); }
void a9ad::GetQuaternionByEulerXYZExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd6b0u); e.si(2, nb::GetQuaternionByEulerXYZExact(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GetQuaternionByEulerXYZExact_0x1bd6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetQuaternionByEulerXYZExact(m, c, r); }
void lift_d1::GetLimitationQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd8c8u); float r1; e.si(2, nb::GetLimitationQuaternion(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetLimitationQuaternion_0x1bd8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLimitationQuaternion(m, c, r); }
void lift_d1::GetZDirFromQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bd9d0u); nb::GetZDirFromQuaternion(e.i(4), e.i(5)); }
void GetZDirFromQuaternion_0x1bd9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetZDirFromQuaternion(m, c, r); }
void lift_d1::GetQuaternionAxisRotInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdc80u); e.sf(0, nb::GetQuaternionAxisRotInfo(e.i(4), e.i(5), e.i(29))); }
void GetQuaternionAxisRotInfo_0x1bdc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionAxisRotInfo(m, c, r); }
void lift_d1::SetQuaternionByCosineAxisRotateV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdd00u); float r1; e.si(2, nb::SetQuaternionByCosineAxisRotateV(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SetQuaternionByCosineAxisRotateV_0x1bdd00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetQuaternionByCosineAxisRotateV(m, c, r); }
void lift_d1::iosGetAlignSinCosf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bdd78u); nb::iosGetAlignSinCosf(e.i(4), e.f(12), e.i(29)); }
void iosGetAlignSinCosf_0x1bdd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetAlignSinCosf(m, c, r); }
void lift_d1::iosGetTanf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be138u); float r1; e.si(2, nb::iosGetTanf(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void iosGetTanf_0x1be138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetTanf(m, c, r); }
void a9ad::iosGetSinCos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be168u); e.si(2, nb::iosGetSinCos(e.i(4), e.i(5))); }
void iosGetSinCos_0x1be168(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::iosGetSinCos(m, c, r); }
void iosGetSin_0x1be1a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be1a8u); float r1; e.si(2, nb::iosGetSin(e.i(4), r1)); e.sf(0, r1); }
void iosGetCos_0x1be1e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be1e8u); float r1; e.si(2, nb::iosGetCos(e.i(4), r1)); e.sf(0, r1); }
void a9ad::iosGetTan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be228u); float r1; e.si(2, nb::iosGetTan(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void iosGetTan_0x1be228(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::iosGetTan(m, c, r); }
void lift_d1::iosGetACosf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be260u); e.sf(0, nb::iosGetACosf(e.f(12))); }
void iosGetACosf_0x1be260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetACosf(m, c, r); }
void lift_d1::iosGetATanfExact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be440u); e.sf(0, nb::iosGetATanfExact(e.f(12), e.i(29))); }
void iosGetATanfExact_0x1be440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetATanfExact(m, c, r); }
void lift_d1::iosGetASin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4d8u); e.sf(0, nb::iosGetASin()); }
void iosGetASin_0x1be4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetASin(m, c, r); }
void lift_d1::iosGetATan2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4e8u); e.sf(0, nb::iosGetATan2()); }
void iosGetATan2_0x1be4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetATan2(m, c, r); }
void lift_d1::resetArcFuncCall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be4f8u); e.si(2, nb::resetArcFuncCall()); }
void resetArcFuncCall_0x1be4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetArcFuncCall(m, c, r); }
void lift_d1::iosGetTableSin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be520u); float r1; e.si(2, nb::iosGetTableSin(e.i(4), r1)); e.sf(0, r1); }
void iosGetTableSin_0x1be520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetTableSin(m, c, r); }
void lift_d1::iosGetTableCos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be570u); float r1; e.si(2, nb::iosGetTableCos(e.i(4), r1)); e.sf(0, r1); }
void iosGetTableCos_0x1be570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetTableCos(m, c, r); }
void lift_d1::iosFTOI15Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be6d0u); nb::iosFTOI15Vector(e.i(4), e.i(5)); }
void iosFTOI15Vector_0x1be6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFTOI15Vector(m, c, r); }
void lift_d1::iosFTOI12Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be6e8u); nb::iosFTOI12Vector(e.i(4), e.i(5)); }
void iosFTOI12Vector_0x1be6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFTOI12Vector(m, c, r); }
void lift_d1::iosFTOI0Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be718u); nb::iosFTOI0Vector(e.i(4), e.i(5)); }
void iosFTOI0Vector_0x1be718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosFTOI0Vector(m, c, r); }
void lift_d1::iosITOF15Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be730u); nb::iosITOF15Vector(e.i(4), e.i(5)); }
void iosITOF15Vector_0x1be730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF15Vector(m, c, r); }
void lift_d1::iosITOF12Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be748u); nb::iosITOF12Vector(e.i(4), e.i(5)); }
void iosITOF12Vector_0x1be748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF12Vector(m, c, r); }
void lift_d1::iosITOF4Vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be760u); nb::iosITOF4Vector(e.i(4), e.i(5)); }
void iosITOF4Vector_0x1be760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF4Vector(m, c, r); }
void lift_d1::iosGetStabXZVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be790u); nb::iosGetStabXZVector(e.i(4), e.i(5)); }
void iosGetStabXZVector_0x1be790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetStabXZVector(m, c, r); }
void lift_d1::iosGetReflectVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be8b0u); nb::iosGetReflectVector(e.i(4), e.i(5), e.i(6)); }
void iosGetReflectVector_0x1be8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetReflectVector(m, c, r); }
void lift_d1::iosDumpFVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be8e0u); nb::iosDumpFVector(); }
void iosDumpFVector_0x1be8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDumpFVector(m, c, r); }
void lift_d1::iosDumpIVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be8e8u); nb::iosDumpIVector(); }
void iosDumpIVector_0x1be8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDumpIVector(m, c, r); }
void lift_d1::iosGetStabXYVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1be9e0u); nb::iosGetStabXYVector(e.i(4), e.i(5)); }
void iosGetStabXYVector_0x1be9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetStabXYVector(m, c, r); }
void lift_d1::iosGetStabYZVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bea18u); nb::iosGetStabYZVector(e.i(4), e.i(5)); }
void iosGetStabYZVector_0x1bea18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetStabYZVector(m, c, r); }
void lift_d1::iosGetLengthPointToLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bea50u); nb::iosGetLengthPointToLine(e.i(4), e.i(5), e.i(6), e.i(7)); }
void iosGetLengthPointToLine_0x1bea50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetLengthPointToLine(m, c, r); }
void lift_d1::iosGetInverseVectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1beb08u); nb::iosGetInverseVectorXYZ(e.i(4), e.i(5)); }
void iosGetInverseVectorXYZ_0x1beb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetInverseVectorXYZ(m, c, r); }
void lift_d1::iosGetExceptAxisVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1beb30u); float r1; e.si(2, nb::iosGetExceptAxisVector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void iosGetExceptAxisVector_0x1beb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetExceptAxisVector(m, c, r); }
void lift_d1::iosITOF15VectorXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bebc0u); nb::iosITOF15VectorXYZ(e.i(4), e.i(5)); }
void iosITOF15VectorXYZ_0x1bebc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosITOF15VectorXYZ(m, c, r); }
void lift_d1::iosScaleColorTo255(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bebd8u); e.si(2, nb::iosScaleColorTo255(e.i(4))); }
void iosScaleColorTo255_0x1bebd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleColorTo255(m, c, r); }
void lift_d1::iosScaleColorToONE(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bebf8u); e.si(2, nb::iosScaleColorToONE(e.i(4))); }
void iosScaleColorToONE_0x1bebf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosScaleColorToONE(m, c, r); }
void lift_d1::kernel_sub_001BEC18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bec18u); nb::kernel_sub_001BEC18(e.i(4)); }
void kernel_sub_001BEC18_0x1bec18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BEC18(m, c, r); }
void lift_d1::iosCreateDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bef28u); e.si(2, nb::iosCreateDC(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void iosCreateDC_0x1bef28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateDC(m, c, r); }
void lift_d1::iosSetDCParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf048u); nb::iosSetDCParam(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void iosSetDCParam_0x1bf048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCParam(m, c, r); }
void lift_d1::iosSetDCClearParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf070u); nb::iosSetDCClearParam(e.i(4), e.l(5), e.i(6), e.i(7), e.i(8), e.i(9)); }
void iosSetDCClearParam_0x1bf070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCClearParam(m, c, r); }
void lift_d1::iosSetDCViewPort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf0b0u); e.si(2, nb::iosSetDCViewPort(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8))); }
void iosSetDCViewPort_0x1bf0b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCViewPort(m, c, r); }
void lift_d1::iosSetDCViewPortCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf160u); e.si(2, nb::iosSetDCViewPortCenter(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10))); }
void iosSetDCViewPortCenter_0x1bf160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDCViewPortCenter(m, c, r); }
void lift_d1::iosSetDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf1e8u); nb::iosSetDC(e.l(4)); }
void iosSetDC_0x1bf1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetDC(m, c, r); }
void iosPushDC_0x1bf230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf230u); nb::iosPushDC(e.l(4)); }
void iosPopDC_0x1bf288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf288u); nb::iosPopDC(); }
void lift_d1::iosGetRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf2d8u); e.si(2, nb::iosGetRootDC()); }
void iosGetRootDC_0x1bf2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetRootDC(m, c, r); }
void lift_d1::iosSetRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf2e8u); e.sl(2, nb::iosSetRootDC()); }
void iosSetRootDC_0x1bf2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetRootDC(m, c, r); }
void lift_d1::iosGetCurrentDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf308u); e.si(2, nb::iosGetCurrentDC()); }
void iosGetCurrentDC_0x1bf308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetCurrentDC(m, c, r); }
void iosSetCurrentDC_0x1bf318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf318u); e.sl(2, nb::iosSetCurrentDC()); }
void lift_d1::iosResetDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf338u); nb::iosResetDC(e.l(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void iosResetDC_0x1bf338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosResetDC(m, c, r); }
void lift_d1::iosInitDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf400u); nb::iosInitDC(); }
void iosInitDC_0x1bf400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosInitDC(m, c, r); }
void lift_d1::iosGetDCGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf420u); e.si(2, nb::iosGetDCGroup()); }
void iosGetDCGroup_0x1bf420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetDCGroup(m, c, r); }
void lift_d1::kernel_sub_001BF430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf430u); nb::kernel_sub_001BF430(); }
void kernel_sub_001BF430_0x1bf430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BF430(m, c, r); }
void lift_d1::kernel_sub_001BF438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf438u); nb::kernel_sub_001BF438(); }
void kernel_sub_001BF438_0x1bf438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BF438(m, c, r); }
void iosSetDCWithClear_0x1bf440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf440u); e.sl(2, nb::iosSetDCWithClear(e.l(4), e.i(5))); }
void _iosPushDC_0x1bf4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf4a0u); e.si(2, nb::_iosPushDC(e.l(4), e.i(5))); }
void iosPushDCWithClear_0x1bf520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf520u); e.si(2, nb::iosPushDCWithClear(e.l(4))); }
void lift_d1::kernel_sub_001BF9B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bf9b0u); nb::kernel_sub_001BF9B0(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void kernel_sub_001BF9B0_0x1bf9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001BF9B0(m, c, r); }
void lift_d1::iosUsedPacketBufferSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfad8u); e.sf(0, nb::iosUsedPacketBufferSize()); }
void iosUsedPacketBufferSize_0x1bfad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosUsedPacketBufferSize(m, c, r); }
void lift_d1::iosCreateIVArbitrationSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfb50u); nb::iosCreateIVArbitrationSema(e.i(29)); }
void iosCreateIVArbitrationSema_0x1bfb50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosCreateIVArbitrationSema(m, c, r); }
void lift_d1::iosDlGetTransAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfb80u); e.si(2, nb::iosDlGetTransAdrs()); }
void iosDlGetTransAdrs_0x1bfb80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetTransAdrs(m, c, r); }
void lift_d1::iosGetPacketPtrPath1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfba8u); e.si(2, nb::iosGetPacketPtrPath1()); }
void iosGetPacketPtrPath1_0x1bfba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGetPacketPtrPath1(m, c, r); }
void lift_d1::iosSetPacketPtrPath1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfbf0u); e.si(2, nb::iosSetPacketPtrPath1(e.i(4))); }
void iosSetPacketPtrPath1_0x1bfbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetPacketPtrPath1(m, c, r); }
void lift_d1::iosAllocPacketPtrPath1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfc08u); e.si(2, nb::iosAllocPacketPtrPath1(e.i(4))); }
void iosAllocPacketPtrPath1_0x1bfc08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAllocPacketPtrPath1(m, c, r); }
void lift_d1::iosDlChainHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfc30u); e.sl(2, nb::iosDlChainHead(e.i(4), e.l(5))); }
void iosDlChainHead_0x1bfc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlChainHead(m, c, r); }
void lift_d1::iosDlChainTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfcf8u); e.sl(2, nb::iosDlChainTail(e.i(4), e.l(5))); }
void iosDlChainTail_0x1bfcf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlChainTail(m, c, r); }
void lift_d1::iosDlChainHeadCurrent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bfdc0u); e.sl(2, nb::iosDlChainHeadCurrent(e.l(4))); }
void iosDlChainHeadCurrent_0x1bfdc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlChainHeadCurrent(m, c, r); }
void lift_d1::iosDlSwap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1bff50u); float r1; e.si(2, nb::iosDlSwap(e.i(29), r1)); e.sf(0, r1); }
void iosDlSwap_0x1bff50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlSwap(m, c, r); }
void lift_d1::iosDlGetTransBufId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0150u); e.si(2, nb::iosDlGetTransBufId()); }
void iosDlGetTransBufId_0x1c0150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetTransBufId(m, c, r); }
void lift_d1::iosDlGetEndAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0168u); e.si(2, nb::iosDlGetEndAdrs()); }
void iosDlGetEndAdrs_0x1c0168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetEndAdrs(m, c, r); }
void a8ad::iosDlSetLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c01b0u); e.si(2, nb::iosDlSetLayer(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void iosDlSetLayer_0x1c01b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::iosDlSetLayer(m, c, r); }
void lift_d1::iosDlGetLayerNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c02c8u); e.si(2, nb::iosDlGetLayerNum()); }
void iosDlGetLayerNum_0x1c02c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetLayerNum(m, c, r); }
void iosDlRelease_0x1c02e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c02e0u); e.si(2, nb::iosDlRelease(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::InitDL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0378u); nb::InitDL(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void InitDL_0x1c0378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDL(m, c, r); }
void lift_d1::iosDlCheckAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c03b8u); e.si(2, nb::iosDlCheckAdrs(e.i(4))); }
void iosDlCheckAdrs_0x1c03b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlCheckAdrs(m, c, r); }
void lift_d1::iosDlCheckSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c03f0u); e.si(2, nb::iosDlCheckSize()); }
void iosDlCheckSize_0x1c03f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlCheckSize(m, c, r); }
void lift_d1::iosDlGetCreateAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0458u); e.si(2, nb::iosDlGetCreateAdrs()); }
void iosDlGetCreateAdrs_0x1c0458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosDlGetCreateAdrs(m, c, r); }
void lift_d1::iosAllocPacketPtrPath1UnCachedA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c0480u); e.si(2, nb::iosAllocPacketPtrPath1UnCachedA(e.i(4))); }
void iosAllocPacketPtrPath1UnCachedA_0x1c0480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosAllocPacketPtrPath1UnCachedA(m, c, r); }
void iosDlTransNow_0x1c04a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c04a8u); float r1; e.si(2, nb::iosDlTransNow(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::kernel_sub_001C12A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c12a8u); e.sl(2, nb::kernel_sub_001C12A8(e.l(9))); }
void kernel_sub_001C12A8_0x1c12a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kernel_sub_001C12A8(m, c, r); }
void lift_d1::iosGsSetMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c15f8u); nb::iosGsSetMode(); }
void iosGsSetMode_0x1c15f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosGsSetMode(m, c, r); }
void lift_d1::iosSetRootContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c1690u); nb::iosSetRootContext(e.i(10), e.i(11), e.i(29)); }
void iosSetRootContext_0x1c1690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::iosSetRootContext(m, c, r); }
void a11ad::iosGsResizeRootDC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c1770u); e.si(2, nb::iosGsResizeRootDC()); }
void iosGsResizeRootDC_0x1c1770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::iosGsResizeRootDC(m, c, r); }
void lift_d1::getDispScreenWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2018u); e.si(2, nb::getDispScreenWidth()); }
void getDispScreenWidth_0x1c2018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDispScreenWidth(m, c, r); }
void lift_d1::getDispScreenHeight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2028u); e.si(2, nb::getDispScreenHeight()); }
void getDispScreenHeight_0x1c2028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDispScreenHeight(m, c, r); }
void lift_d1::getDrawScreenWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2038u); e.si(2, nb::getDrawScreenWidth()); }
void getDrawScreenWidth_0x1c2038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDrawScreenWidth(m, c, r); }
void lift_d1::getDrawScreenHeight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2048u); e.si(2, nb::getDrawScreenHeight()); }
void getDrawScreenHeight_0x1c2048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDrawScreenHeight(m, c, r); }
void lift_d1::getFrameBufferSizeFBP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c2088u); e.si(2, nb::getFrameBufferSizeFBP()); }
void getFrameBufferSizeFBP_0x1c2088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFrameBufferSizeFBP(m, c, r); }
#endif
