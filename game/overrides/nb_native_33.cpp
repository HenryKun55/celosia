// nb_native_33.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// AddDefaultAIGroup (0x13d01c8)
float AddDefaultAIGroup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::isysAddGroupWithLinkParam(n1, 18837832, 0, 0, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// initdefaultaitask (0x13d01f0)
void initdefaultaitask(uint32_t sp)
{
    tick(8);
    isysInitGroup(18837832);
    float xd{};
    gcCreateScriptObj(g::a_013d0418, 0, g::a_001e0c88, 4096, 0, 4, sp, xd);
}

// _initstage (0x13d0238)
int32_t _initstage(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const uint32_t p1 = gcGetStageData(g::i32_01466a9c);
    const uint32_t n1 = at<int32_t>(p1 + 4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else if (p2 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n4 = g::i32_01466a98;
    const int32_t n5 = g::i32_01466aa0;
    const int32_t n6 = g::i32_01466aa8;
    const int32_t n7 = g::i32_01466aac;
    return initlayout(n4, n3, n5, n6, n7, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16);
}

// initstage (0x13d02d8)
int32_t initstage(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_01466a9c = n2;
    g::i32_01466a98 = n1;
    g::i32_01466aa0 = n3;
    g::i32_01466aa8 = n5;
    g::i32_01466aac = n6;
    g::i32_01466aa4 = n4;
    g::i32_011f7140 = fr;
    tick(8);
    const uint32_t p1 = gcGetStageData(n2);
    const uint32_t n7 = at<int32_t>(p1 + 4);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n8));
    int32_t n9{};
    if (p2 == 0)
        n9 = 0;
    else if (p2 == g::i32_001e0ed4)
        n9 = 0;
    else
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    tick(8);
    initlayout(g::i32_01466a98, n9, g::i32_01466aa0, g::i32_01466aa8, g::i32_01466aac, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 18837824);
    return 18837824;
}

// gamecore_sub_013D0440 (0x13d0440)
void gamecore_sub_013D0440(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    tick(8);
    gamecore_sub_013D04B8(n1, n2, n3, n4, n5, n6, 18837824);
}

// gamecore_sub_013D04B8 (0x13d04b8)
void gamecore_sub_013D04B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(18837832, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d04dcu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            slot::execObjectWithNonTaskSwitch(n8, fr, xd, nd, 0x13d04f8u);
            const int32_t n9 = slot::isysGroupForNext(n7, xd, nd, 0x13d0504u);
            if (n9 == 0)
                break;
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
        return;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// gamecore_sub_013D15B0 (0x13d15b0)
int32_t gamecore_sub_013D15B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13d15c0u);
    return deleteUserPathWork(n2 + 16);
}

// AI_UpdateVelocityXYZ (0x13d2580)
int32_t AI_UpdateVelocityXYZ(gptr<S8038> p1, gptr<S8039> p2, gptr<S8040> p3, float &r_f0)
{
    const float x1 = p2->f32_0000;
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p3->f32_0000);
    float x5{};
    bool b1{};
    if (x3 >= x2)
    {
        x5 = x3 - x4 * fin(g::f32_014657e0);
        b1 = x5 < x2;
    }
    else
    {
        x5 = x3 + x4 * fin(g::f32_014657e0);
        b1 = x2 < x5;
    }
    if (b1)
        x5 = x1;
    p1->f32_0000 = x5;
    const float x6 = p2->f32_0004;
    const float x7 = fin(x6);
    const float x8 = fin(p1->f32_0004);
    const float x9 = fin(p3->f32_0004);
    float x10{};
    bool b2{};
    if (x8 >= x7)
    {
        x10 = x8 - x9 * fin(g::f32_014657e0);
        b2 = x10 < x7;
    }
    else
    {
        x10 = x8 + x9 * fin(g::f32_014657e0);
        b2 = x7 < x10;
    }
    if (b2)
        x10 = x6;
    at<float>((uint32_t)p1 + 4) = x10;
    const float x11 = p2->f32_0008;
    const float x12 = fin(x11);
    const float x13 = fin(p1->f32_0008);
    const float x14 = fin(p3->f32_0008);
    float x15{}, x16{};
    bool b3{};
    if (x13 >= x12)
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 - x15;
        b3 = x16 < x12;
    }
    else
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 + x15;
        b3 = x12 < x16;
    }
    if (b3)
    {
        x16 = x11;
        at<float>((uint32_t)p1 + 8) = x16;
        r_f0 = x15;
        return g::a_01465650;
    }
    at<float>((uint32_t)p1 + 8) = x16;
    r_f0 = x15;
    return g::a_01465650;
}

// AI_GetRandomSphereOfs (0x13d2690)
int32_t AI_GetRandomSphereOfs(gptr<S8041> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d26d0u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d26d8u);
    const float x7 = fin(x6);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13d2704u);
    const float x9 = x3 + (fin(x2) - x3) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7 - 1.0f) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10{};
    slot::iosGetTableSin(n1, x10, nd, 0x13d2748u);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n2, x11, nd, 0x13d2764u);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12{};
    slot::iosGetTableSin(n1, x12, nd, 0x13d2778u);
    p1->f32_0004 = fin(x12) * x9;
    float x13{};
    slot::iosGetTableSin(n1, x13, nd, 0x13d2788u);
    float x14{};
    const int32_t n3 = slot::iosGetTableCos(n2, x14, nd, 0x13d2794u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

// AI_CheckNearArrow (0x13d3aa0)
int32_t AI_CheckNearArrow(int32_t n1, int32_t n2, gptr<S8073> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::chkNearStickArrow(n1, n2, p1->f32_0004, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// AI_UpdateVelocity2 (0x13d3e00)
float AI_UpdateVelocity2(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    const float x7 = g::f32_014657e0;
    const float x8 = fin(x7);
    if (fin(x4) < x8)
        x4 = x7;
    const float x9 = fin(x4);
    const float x10 = x9 >= 0.0333667f ? x4 : 0.0333667f;
    const float x11 = fin(x10);
    const float x12 = x5 - x6 - (x5 - fdiv(fin(x3), x11)) * 3.0f;
    const float x13 = fdiv(x12 + x12, x11);
    if (x9 < 0.0333667f)
        x4 = 0.0333667f;
    const float x14 = fin(x4);
    const float x15 = x6 - x5 - x13 * x14;
    return x5 + fdiv(x15 + x15, x14 * x14) * 0.5f * x8 * x8 + x13 * x8;
}

// AI_GetRandomVelocity (0x13d3ec0)
float AI_GetRandomVelocity(gptr<S8081> p1, gptr<S8082> p2, gptr<S8083> p3, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    float x6 = p3->f32_0000;
    if (fin(p2->f32_0000) > fin(x6))
        return x6;
    uint32_t nd{};
    slot::iosGetRandom(x6, nd, 0x13d3f18u);
    p1->f32_0000 = (x5 + (fin(x2) - x5) * fin(x6)) * fin(x3);
    p2->f32_0000 = x4;
    p3->i32_0000 = 0;
    return x6;
}

// AI_GetRandomRange (0x13d3f60)
float AI_GetRandomRange(float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4{};
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelA3XYZ (0x13d41a0)
void AI_GetAccelA3XYZ(gptr<S7598> p1, int32_t n1, gptr<S8091> p2, gptr<S8092> p3, gptr<S8093> p4, gptr<S8094> p5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = p3->f32_0004;
    const float x5 = p3->f32_0008;
    const float x6 = p3->f32_000c;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const uint32_t p6 = fr;
    at<float>(p6) = fin(p3->f32_0000) - fin(p2->f32_0000);
    at<float>(p6 + 4) = fin(x4) - fin(x7);
    at<float>(p6 + 8) = fin(x5) - fin(x8);
    at<float>(p6 + 12) = fin(x6) - fin(x9);
    const float x10 = fdiv(6.0f, x3);
    const uint32_t p7 = fr;
    const float x11 = at<float>(p7 + 4);
    const float x12 = at<float>(p7 + 8);
    const float x13 = at<float>(p7 + 12);
    p1->f32_0000 = fin(at<float>(p7)) * x10;
    p1->f32_0004 = fin(x11) * x10;
    p1->f32_0008 = fin(x12) * x10;
    p1->f32_000c = fin(x13) * x10;
    const float x14 = p5->f32_0004;
    const float x15 = p5->f32_0008;
    const float x16 = p5->f32_000c;
    const uint32_t p8 = fr;
    at<float>(p8) = fin(p5->f32_0000) * 2.0f;
    at<float>(p8 + 4) = fin(x14) * 2.0f;
    at<float>(p8 + 8) = fin(x15) * 2.0f;
    at<float>(p8 + 12) = fin(x16) * 2.0f;
    const float x17 = p1->f32_0004;
    const float x18 = p1->f32_0008;
    const float x19 = p1->f32_000c;
    const uint32_t p9 = fr;
    const float x20 = at<float>(p9 + 4);
    const float x21 = at<float>(p9 + 8);
    const float x22 = at<float>(p9 + 12);
    p1->f32_0000 = fin(p1->f32_0000) - fin(at<float>(p9));
    p1->f32_0004 = fin(x17) - fin(x20);
    p1->f32_0008 = fin(x18) - fin(x21);
    p1->f32_000c = fin(x19) - fin(x22);
    const float x23 = fdiv(6.0f, x2);
    const float x24 = at<float>(n1 + 4);
    const float x25 = at<float>(n1 + 8);
    const float x26 = at<float>(n1 + 12);
    const uint32_t p10 = fr;
    at<float>(p10) = fin(at<float>(n1)) * x23;
    at<float>(p10 + 4) = fin(x24) * x23;
    at<float>(p10 + 8) = fin(x25) * x23;
    at<float>(p10 + 12) = fin(x26) * x23;
    const float x27 = p1->f32_0004;
    const float x28 = p1->f32_0008;
    const float x29 = p1->f32_000c;
    const uint32_t p11 = fr;
    const float x30 = at<float>(p11 + 4);
    const float x31 = at<float>(p11 + 8);
    const float x32 = at<float>(p11 + 12);
    p1->f32_0000 = fin(p1->f32_0000) - fin(at<float>(p11));
    p1->f32_0004 = fin(x27) - fin(x30);
    p1->f32_0008 = fin(x28) - fin(x31);
    p1->f32_000c = fin(x29) - fin(x32);
    const float x33 = p1->f32_0004;
    const float x34 = p1->f32_0008;
    const float x35 = p1->f32_000c;
    const float x36 = p4->f32_0004;
    const float x37 = p4->f32_0008;
    const float x38 = p4->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) - fin(p4->f32_0000);
    p1->f32_0004 = fin(x33) - fin(x36);
    p1->f32_0008 = fin(x34) - fin(x37);
    p1->f32_000c = fin(x35) - fin(x38);
    const float x39 = fdiv(-2.0f, x3);
    const float x40 = p1->f32_0004;
    const float x41 = p1->f32_0008;
    const float x42 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) * x39;
    p1->f32_0004 = fin(x40) * x39;
    p1->f32_0008 = fin(x41) * x39;
    p1->f32_000c = fin(x42) * x39;
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
    if (fin(x5) >= 0.0333667f)
    {
        x7 = fin(x5);
        return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
    }
    x5 = 0.0333667f;
    x7 = fin(x5);
    return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
}

// AI_GetAccelC3 (0x13d43f0)
float AI_GetAccelC3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
}

// AI_GetAccelC3XYZ (0x13d4458)
void AI_GetAccelC3XYZ(gptr<S8099> p1, int32_t n1, int32_t n2, gptr<S8100> p2, gptr<S8101> p3, gptr<S8102> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = p3->f32_000c;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const uint32_t p5 = fr;
    at<float>(p5) = fin(p3->f32_0000) - fin(p2->f32_0000);
    at<float>(p5 + 4) = fin(x3) - fin(x6);
    at<float>(p5 + 8) = fin(x4) - fin(x7);
    at<float>(p5 + 12) = fin(x5) - fin(x8);
    const float x9 = fdiv(12.0f, x2);
    const uint32_t p6 = fr;
    const float x10 = at<float>(p6 + 4);
    const float x11 = at<float>(p6 + 8);
    const float x12 = at<float>(p6 + 12);
    p1->f32_0000 = fin(at<float>(p6)) * x9;
    p1->f32_0004 = fin(x10) * x9;
    p1->f32_0008 = fin(x11) * x9;
    p1->f32_000c = fin(x12) * x9;
    const float x13 = at<float>(n2 + 4);
    const float x14 = at<float>(n2 + 8);
    const float x15 = at<float>(n2 + 12);
    const float x16 = at<float>(n1 + 4);
    const float x17 = at<float>(n1 + 8);
    const float x18 = at<float>(n1 + 12);
    const uint32_t p7 = fr;
    at<float>(p7) = fin(at<float>(n2)) + fin(at<float>(n1));
    at<float>(p7 + 4) = fin(x13) + fin(x16);
    at<float>(p7 + 8) = fin(x14) + fin(x17);
    at<float>(p7 + 12) = fin(x15) + fin(x18);
    const uint32_t p8 = fr;
    const float x19 = at<float>(p8 + 4);
    const float x20 = at<float>(p8 + 8);
    const float x21 = at<float>(p8 + 12);
    const uint32_t p9 = fr;
    at<float>(p9) = fin(at<float>(p8)) * 6.0f;
    at<float>(p9 + 4) = fin(x19) * 6.0f;
    at<float>(p9 + 8) = fin(x20) * 6.0f;
    at<float>(p9 + 12) = fin(x21) * 6.0f;
    const float x22 = p1->f32_0004;
    const float x23 = p1->f32_0008;
    const float x24 = p1->f32_000c;
    const uint32_t p10 = fr;
    const float x25 = at<float>(p10 + 4);
    const float x26 = at<float>(p10 + 8);
    const float x27 = at<float>(p10 + 12);
    p1->f32_0000 = fin(p1->f32_0000) - fin(at<float>(p10));
    p1->f32_0004 = fin(x22) - fin(x25);
    p1->f32_0008 = fin(x23) - fin(x26);
    p1->f32_000c = fin(x24) - fin(x27);
    const float x28 = p4->f32_0004;
    const float x29 = p4->f32_0008;
    const float x30 = p4->f32_000c;
    const uint32_t p11 = fr;
    at<float>(p11) = fin(p4->f32_0000) * x2;
    at<float>(p11 + 4) = fin(x28) * x2;
    at<float>(p11 + 8) = fin(x29) * x2;
    at<float>(p11 + 12) = fin(x30) * x2;
    const float x31 = p1->f32_0004;
    const float x32 = p1->f32_0008;
    const float x33 = p1->f32_000c;
    const uint32_t p12 = fr;
    const float x34 = at<float>(p12 + 4);
    const float x35 = at<float>(p12 + 8);
    const float x36 = at<float>(p12 + 12);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(p12));
    p1->f32_0004 = fin(x31) + fin(x34);
    p1->f32_0008 = fin(x32) + fin(x35);
    p1->f32_000c = fin(x33) + fin(x36);
    const float x37 = fdiv(1.0f, x2);
    const float x38 = p1->f32_0004;
    const float x39 = p1->f32_0008;
    const float x40 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) * x37;
    p1->f32_0004 = fin(x38) * x37;
    p1->f32_0008 = fin(x39) * x37;
    p1->f32_000c = fin(x40) * x37;
}

// AI_GetTimeFromAccelC3 (0x13d4540)
float AI_GetTimeFromAccelC3(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x2) + fin(x1);
    if (fin(x4) < 0.099999994f)
        x4 = 0.099999994f;
    const float x6 = fin(x4);
    if (fin(x3) < 0.0f)
        x3 = -x3;
    const float x7 = x5 * 9.0f * x5 + x6 * 12.0f * fin(x3);
    if (x7 < 0.0f)
        return 0.0f;
    return fdiv(x5 * -3.0f + fsqrt(x7), x6);
}

// AI_GetPosition3XYZ (0x13d4740)
void AI_GetPosition3XYZ(gptr<S8109> p1, gptr<S7598> p2, gptr<S8110> p3, gptr<S8111> p4, gptr<S8112> p5, gptr<S8113> p6, float x1)
{
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = x3 * x2;
    const float x5 = fdiv(x4 * x2, 12.0f);
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    p1->f32_0000 = fin(p2->f32_0000) * x5;
    p1->f32_0004 = fin(x6) * x5;
    p1->f32_0008 = fin(x7) * x5;
    p1->f32_000c = fin(x8) * x5;
    const float x9 = fdiv(x4, 6.0f);
    const float x10 = p3->f32_0004;
    const float x11 = p3->f32_0008;
    const float x12 = p3->f32_000c;
    const float x13 = p1->f32_0004;
    const float x14 = p1->f32_0008;
    const float x15 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p3->f32_0000) * x9;
    p1->f32_0004 = fin(x13) + fin(x10) * x9;
    p1->f32_0008 = fin(x14) + fin(x11) * x9;
    p1->f32_000c = fin(x15) + fin(x12) * x9;
    const float x16 = x3 * 0.5f;
    const float x17 = p4->f32_0004;
    const float x18 = p4->f32_0008;
    const float x19 = p4->f32_000c;
    const float x20 = p1->f32_0004;
    const float x21 = p1->f32_0008;
    const float x22 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p4->f32_0000) * x16;
    p1->f32_0004 = fin(x20) + fin(x17) * x16;
    p1->f32_0008 = fin(x21) + fin(x18) * x16;
    p1->f32_000c = fin(x22) + fin(x19) * x16;
    const float x23 = p6->f32_0004;
    const float x24 = p6->f32_0008;
    const float x25 = p6->f32_000c;
    const float x26 = p1->f32_0004;
    const float x27 = p1->f32_0008;
    const float x28 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p6->f32_0000) * x2;
    p1->f32_0004 = fin(x26) + fin(x23) * x2;
    p1->f32_0008 = fin(x27) + fin(x24) * x2;
    p1->f32_000c = fin(x28) + fin(x25) * x2;
    const float x29 = p1->f32_0004;
    const float x30 = p1->f32_0008;
    const float x31 = p1->f32_000c;
    const float x32 = p5->f32_0004;
    const float x33 = p5->f32_0008;
    const float x34 = p5->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_0000);
    p1->f32_0004 = fin(x29) + fin(x32);
    p1->f32_0008 = fin(x30) + fin(x33);
    p1->f32_000c = fin(x31) + fin(x34);
}

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d4a18u);
    return at<int32_t>(p1 + 1872);
}

// AI_GetInterRatioOutCut (0x13d4a60)
float AI_GetInterRatioOutCut(float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x3);
    const float x8 = fin(x2);
    const float x9 = fin(x1);
    if (x9 <= x8)
        return x4;
    if (x7 <= x9)
        return x5;
    const float x10 = x7 - x8;
    if (x10 == 0.0f)
        return x4;
    return fdiv((x9 - x8) * (fin(x5) - x6), x10) + x6;
}

// AI_GetHitPosPerpendicular (0x13d4ab8)
uint64_t AI_GetHitPosPerpendicular(gptr<S8125> p1, gptr<S8126> p2, gptr<S8127> p3, gptr<S8128> p4, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p3->f32_0004;
    const float x5 = p3->f32_0008;
    at<float>(fr) = fin(p2->f32_0000) - fin(p3->f32_0000);
    at<float>(fr + 4) = fin(x1) - fin(x4);
    at<float>(fr + 8) = fin(x2) - fin(x5);
    at<float>(fr + 12) = x3;
    const float x6 = p4->f32_0004;
    const float x7 = p4->f32_0008;
    const float x8 = p4->f32_000c;
    const float x9 = p3->f32_0004;
    const float x10 = p3->f32_0008;
    at<float>(fr + 16) = fin(p4->f32_0000) - fin(p3->f32_0000);
    at<float>(fr + 20) = fin(x6) - fin(x9);
    at<float>(fr + 24) = fin(x7) - fin(x10);
    at<float>(fr + 28) = x8;
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = x12 * x12;
    const float x15 = fin(asfloat((uint32_t)(asint(x11 * x11 + x14 + x13 * x13) | 0)));
    uint64_t w1{};
    float x16{};
    if (x15 == 0.0f)
    {
        q128 q1 = g::q_001e0f90;
        at<q128>(fr + 32) = q1;
        w1 = q1.lo;
        x16 = 0.0f;
    }
    else
    {
        const float x17 = 0.0f + 1.0f;
        const float x18 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
        x16 = fdiv(fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr)) * fin(at<float>(fr + 16)) + x17 * x18 + x17 * (fin(at<float>(fr + 8)) * fin(at<float>(fr + 24)))) | 0))), x15);
        const float x19 = at<float>(fr + 20);
        const float x20 = at<float>(fr + 24);
        const float x21 = at<float>(fr + 28);
        at<float>(fr + 32) = fin(at<float>(fr + 16)) * x16;
        at<float>(fr + 36) = fin(x19) * x16;
        at<float>(fr + 40) = fin(x20) * x16;
        at<float>(fr + 44) = fin(x21) * x16;
        w1 = sx64(asint(x16));
    }
    const float x22 = p3->f32_0004;
    const float x23 = p3->f32_0008;
    const float x24 = p3->f32_000c;
    const uint32_t p5 = fr + 32;
    const float x25 = at<float>(p5 + 4);
    const float x26 = at<float>(p5 + 8);
    p1->f32_0000 = fin(p3->f32_0000) + fin(at<float>(p5));
    p1->f32_0004 = fin(x22) + fin(x25);
    p1->f32_0008 = fin(x23) + fin(x26);
    p1->f32_000c = x24;
    if (n1 == 0)
    {
        r_f0 = x16;
        return w1;
    }
    const uint32_t p6 = fr;
    const float x27 = fin(at<float>(p6));
    const float x28 = fin(at<float>(p6 + 4));
    const float x29 = fin(at<float>(p6 + 8));
    const float x30 = at<float>(p6 + 12);
    const float x31 = frsqrt(1.0f, 1.0f * (x27 * x27) + 1.0f * (x28 * x28) + 1.0f * (x29 * x29));
    const uint32_t p7 = fr;
    at<float>(p7) = x27 * x31;
    at<float>(p7 + 4) = x28 * x31;
    at<float>(p7 + 8) = x29 * x31;
    at<float>(p7 + 12) = x30;
    const uint32_t p8 = fr + 16;
    const float x32 = fin(at<float>(p8));
    const float x33 = fin(at<float>(p8 + 4));
    const float x34 = fin(at<float>(p8 + 8));
    const float x35 = at<float>(p8 + 12);
    const float x36 = frsqrt(1.0f, 1.0f * (x32 * x32) + 1.0f * (x33 * x33) + 1.0f * (x34 * x34));
    const uint32_t p9 = fr + 16;
    at<float>(p9) = x32 * x36;
    at<float>(p9 + 4) = x33 * x36;
    at<float>(p9 + 8) = x34 * x36;
    at<float>(p9 + 12) = x35;
    const uint32_t p10 = fr;
    const uint32_t p11 = fr + 16;
    const float x37 = 0.0f + 1.0f;
    const float x38 = fin(at<float>(p10 + 4)) * fin(at<float>(p11 + 4));
    uint64_t w2{};
    if (fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(p10)) * fin(at<float>(p11)) + x37 * x38 + x37 * (fin(at<float>(p10 + 8)) * fin(at<float>(p11 + 8)))) | 0))) >= 0.0f)
    {
        const float x39 = fin(p1->f32_0000) - fin(p3->f32_0000);
        const float x40 = fin(p1->f32_0004) - fin(p3->f32_0004);
        const float x41 = fin(p1->f32_0008) - fin(p3->f32_0008);
        const float x42 = x40 * x40;
        w1 = (uint64_t)(uint32_t)asint(x39 * x39 + x42 + x41 * x41) | sx64(asint(x42)) << 32;
        x16 = asfloat((uint32_t)w1);
        if (x15 >= fin(x16))
        {
            r_f0 = x16;
            return w1;
        }
        q128 q2 = p4->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    else
    {
        q128 q3 = p3->q_0000;
        w1 = q3.lo;
        w2 = q3.hi;
        x16 = 0.0f;
    }
    p1->q_0000 = q128{w1, w2};
    r_f0 = x16;
    return w1;
}

// AI_GetLengthSquarePerpendicular (0x13d4c48)
uint64_t AI_GetLengthSquarePerpendicular(gptr<S8129> p1, int32_t n1, gptr<S8130> p2, float &r_f0)
{
    const float x1 = fin(p2->f32_0000) - fin(p1->f32_0000);
    const float x2 = fin(p2->f32_0004) - fin(p1->f32_0004);
    const float x3 = fin(p2->f32_0008) - fin(p1->f32_0008);
    const float x4 = fin(at<float>(n1)) - fin(p1->f32_0000);
    const float x5 = fin(at<float>(n1 + 4)) - fin(p1->f32_0004);
    const float x6 = fin(at<float>(n1 + 8)) - fin(p1->f32_0008);
    const float x7 = 0.0f + 1.0f;
    const float x8 = x2 * x5;
    const float x9 = fin(asfloat((uint32_t)(asint(0.0f + x1 * x4 + x7 * x8 + x7 * (x3 * x6)) | 0)));
    const float x10 = x2 * x2;
    const float x11 = x5 * x5;
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x4 * x4 + x11 + x6 * x6) | sx64(asint(x11)) << 32;
    r_f0 = fin(asfloat((uint32_t)(asint(x1 * x1 + x10 + x3 * x3) | 0))) - fdiv(x9 * x9, fin(asfloat((uint32_t)w1)));
    return w1;
}

// AI_GetTrgDir (0x13d4d30)
void AI_GetTrgDir(gptr<S8138> p1, gptr<S8139> p2, float x1)
{
    if (fin(p2->f32_0044) == 0.0f)
    {
        q128 q1 = p2->q_0020;
        p1->q_0000 = q1;
        return;
    }
    p1->f32_0000 = fin(p2->f32_0020) * fin(p2->f32_0040);
    const float x2 = fin(p2->f32_0048);
    p1->f32_0004 = -(x2 + fdiv(fin(x1) * x2, fin(p2->f32_0044)));
    const float x3 = p2->f32_0040;
    const float x4 = p2->f32_0028;
    p1->f32_000c = 0.0f;
    p1->f32_0008 = fin(x4) * fin(x3);
    const float x5 = fin(p1->f32_0000);
    const float x6 = fin(p1->f32_0004);
    const float x7 = fin(p1->f32_0008);
    const float x8 = p1->f32_000c;
    const float x9 = frsqrt(1.0f, 1.0f * (x5 * x5) + 1.0f * (x6 * x6) + 1.0f * (x7 * x7));
    p1->f32_0000 = x5 * x9;
    p1->f32_0004 = x6 * x9;
    p1->f32_0008 = x7 * x9;
    p1->f32_000c = x8;
}

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2{};
    if (x1 >= 0.0f)
    {
        if (x1 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x1)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    float x4{};
    if (x3 >= 0.0f)
    {
        if (x3 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x3)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    const float x5 = fin(x4);
    if (x5 >= 0.0f)
    {
        if (x5 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        r_f0 = 0.0001f;
        return 0;
    }
    if (-0.0001f < x5)
    {
        r_f0 = -0.0001f;
        return 0;
    }
    r_f0 = -0.0001f;
    return 1;
}

// AI_GetRandomCircleOfsXZ (0x13d4f38)
float AI_GetRandomCircleOfsXZ(gptr<S8142> p1, float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    slot::iosGetTableCos(n1, x9, nd, 0x13d4fd0u);
    p1->i32_000c = 0;
    const float x10 = fin(x9) * x7;
    p1->f32_0008 = x10;
    return x10;
}

// AI_GetRandomCircleOfsXY (0x13d5000)
int32_t AI_GetRandomCircleOfsXY(gptr<S8143> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableCos(n1, x8, nd, 0x13d5084u);
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    const int32_t n2 = slot::iosGetTableSin(n1, x9, nd, 0x13d5094u);
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    const float x10 = fin(-x9) * x7;
    p1->f32_0004 = x10;
    r_f0 = x10;
    return n2;
}

// AI_GetRandomRectOfsXY (0x13d50d0)
void AI_GetRandomRectOfsXY(gptr<S8144> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1);
    const float x8 = fin(x2);
    float x9{};
    uint32_t nd{};
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11{};
    slot::iosGetRandom(x11, nd, 0x13d5124u);
    const float x12 = fin(x11);
    p1->i32_0008 = 0;
    const float x13 = fin(p1->f32_0000);
    p1->i32_000c = 0;
    const float x14 = (x12 + x12 - 1.0f) * x6;
    p1->f32_0004 = x14;
    if (x13 < x7)
    {
        if (x14 >= x5)
            return;
        const float x15 = x13 * fdiv(x8 - x7, x7);
        const float x16 = !(x13 < fin(p1->f32_0008)) ? x7 + x15 : fin(-x1) + x15;
        const float x17 = fin(p1->f32_0004);
        p1->f32_0000 = x16;
        const float x18 = x17 * fdiv(x6 - x5, x5);
        const float x19 = x17 >= 0.0f ? x5 + x18 : fin(-x3) + x18;
        p1->f32_0004 = x19;
    }
}

// AI_GetRandomCylinderOfs (0x13d51e8)
float AI_GetRandomCylinderOfs(gptr<S8148> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    float x7{};
    uint32_t nd{};
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9{};
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12{};
    slot::iosGetTableCos(n1, x12, nd, 0x13d5294u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13{};
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14{};
    slot::iosGetRandom(x14, nd, 0x13d52acu);
    const float x15 = fin(x14) - 0.5f;
    float x16 = x5 + (fin(x4) - x5) * fin(x13);
    if (x15 >= 0.0f)
    {
        p1->f32_0004 = x16;
        return x15;
    }
    x16 = -x16;
    p1->f32_0004 = x16;
    return x15;
}

// AI_CheckDamage_Bow (0x13d5330)
int32_t AI_CheckDamage_Bow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2{};
    if (p1 == 0)
        n2 = 0;
    else
    {
        if (at<int32_t>(p1) != 3)
            return 0;
        const int32_t n3 = at<int32_t>(p1 + 96);
        if ((uint32_t)(n3 - 1) < 2u)
            return 1;
        if (n3 != 4)
            return 0;
        n2 = 1;
    }
    return n2;
}

// AI_CheckDamage_Impact (0x13d53d0)
int32_t AI_CheckDamage_Impact(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53e8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d540cu);
        if (n2 == 4)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Sword (0x13d5430)
int32_t AI_CheckDamage_Sword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5448u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d546cu);
        if (n2 == 29)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Reaction (0x13d5490)
int32_t AI_CheckDamage_Reaction(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d54ccu);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// AI_CheckHorseParent (0x13d58e8)
int32_t AI_CheckHorseParent(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d5900u);
    float x1{};
    const uint32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13d5910u);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    const uint32_t n5 = slot::GetGeometryPointerObject(n2 + 192, x1, nd, 0x13d5924u);
    r_f0 = x1;
    return (int32_t)((n5 ^ n3) == 0);
}

// AI_GetYRotQuaternionFromVector (0x13d59c8)
int32_t AI_GetYRotQuaternionFromVector(int32_t n1, gptr<S8163> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<q128>(fr) = p1->q_0000;
    at<int32_t>(fr + 4) = 0;
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    at<float>(fr) = x1 * x5;
    at<float>(fr + 4) = x2 * x5;
    at<float>(fr + 8) = x3 * x5;
    at<float>(fr + 12) = x4;
    const float x6 = 0.0f + 1.0f;
    const float x7 = fin(at<float>(fr + 4)) * fin(g::f32_001e0fc4);
    const float x8 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr)) * fin(g::f32_001e0fc0) + x6 * x7 + x6 * (fin(at<float>(fr + 8)) * fin(g::f32_001e0fc8))) | 0));
    uint32_t nd{};
    int32_t n2{};
    float x9{};
    if (fin(at<float>(fr)) > 0.0f)
    {
        n2 = slot::SetQuaternionByCosineAxisRotateVWithNoRegularize(n1, g::a_001e1000, x8, x9, nd, 0x13d5a68u);
        r_f0 = x9;
        return n2;
    }
    n2 = slot::SetQuaternionByCosineAxisRotateVWithNoRegularize(n1, g::a_001e0fb0, x8, x9, nd, 0x13d5a50u);
    r_f0 = x9;
    return n2;
}

// gamecore_sub_013D5A78 (0x13d5a78)
int32_t gamecore_sub_013D5A78(gptr<S8164> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1->i32_002c == 0)
    {
        const int32_t n7 = p1->i32_0028;
        uint32_t n8{};
        if (n7 == 0)
            n8 = 0;
        else
        {
            const gptr<S9979> p2 = p1->p_0030;
            if (p2 == 0)
                n8 = 0;
            else
            {
                if (p1->i32_01a0 == 4 || p1->i32_019c == 4)
                    return 0;
                const uint32_t n10 = p1->i32_0500;
                if (p2->i32_0580 == n10)
                    n8 = 1;
                else if (p2->i32_0500 == n10)
                    n8 = 0;
                else
                {
                    if (p2->i32_0540 == n10)
                        return 0;
                    n8 = (int32_t)((p2->i32_0560 ^ n10) != 0);
                }
            }
        }
        return (int32_t)(n8 != 0);
    }
    if (fin(p1->f32_01c4) < fin(p1->f32_01c0))
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n11 = slot::isysGroupForFirst(g::a_0146590c, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d5ac8u);
    int32_t n12 = 0;
    uint32_t n13 = 1;
    while (n11 != 0)
    {
        tick(32);
        n12 = at<int32_t>(n11);
        const uint32_t p3 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13d5ad8u);
        const uint32_t p4 = at<int32_t>(p3 + 4608);
        int32_t n14{};
        if (p4 == 0 || at<int32_t>(p4) != 4)
            n14 = n13;
        else
        {
            const int32_t n15 = at<int32_t>(p4 + 8);
            if (n15 != p1->i32_0008 || n15 == -1)
                n14 = n13;
            else
            {
                const int32_t n16 = at<int32_t>(p4 + 1280);
                if (p1->i32_0540 == n16 || p1->i32_0560 == n16)
                    n14 = n13;
                else
                    n14 = p1->i32_0500 != n16 ? (uint32_t)0 : (p1->i32_01ac != at<int32_t>(p4 + 428) ? (uint32_t)0 : n13);
            }
        }
        n11 = slot::isysGroupForNext(n11, xd, nd, 0x13d5b50u);
        n13 = n14;
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d5b6cu);
    return (int32_t)(n13 != 0);
}

// gamecore_sub_013D5FC0 (0x13d5fc0)
int32_t gamecore_sub_013D5FC0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d5fd8u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d5fe4u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n6);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
            int32_t n9{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            const int32_t n10 = AI_GetCurMotionKind(n1);
            if (n9 != n10)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D6120 (0x13d6120)
void gamecore_sub_013D6120(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, n1{}, n3{}, p2{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    gptr<S9984> p3{};
    slot::isysGetThisSubThread(xd, nd, 0x13d613cu);
    n1 = p1->i32_0198;
    if (n1 >= 6u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_01ac;
        if ((uint32_t)(n2 - 1) < 3u)
            n3 = p1->i32_026c;
        else
        {
            if (n2 != 7)
            {
                n4 = 1;
                goto L_13d6190;
            }
            n3 = p1->i32_026c;
        }
        n4 = (int32_t)(n3 != 0);
L_13d6190:;
        if (n4 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 1;
        goto L_13d62ec;
    }
    case 1:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 2;
        goto L_13d62e8;
    }
    case 2:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 3;
        goto L_13d62e8;
    }
    case 3:
    {
        n6 = p1->i32_01ac;
        if ((uint32_t)(n6 - 1) < 3u)
            n7 = p1->i32_026c;
        else
        {
            if (n6 != 7)
            {
                n8 = 0;
                goto L_13d62a4;
            }
            n7 = p1->i32_026c;
        }
        if (n7 != 0 || fin(p1->p_0020->f32_0034) < fin(p1->f32_00e0))
            n8 = 0;
        else
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13d622cu);
            p2 = slot::GetCharacterClass(n9, xd, nd, 0x13d6234u);
            n10 = at<int32_t>(p2 + 4080);
            if (n10 == 0)
                n8 = 0;
            else
            {
                n11 = slot::GetCollisionDBPlane(p2 + 4088, fr, xd, nd, 0x13d6248u);
                p1->q_0240 = at<q128>(n11);
                if (n10 != 0)
                {
                    slot::iosGetASinfExact(p1->f32_0244, fr, x1, nd, 0x13d625cu);
                    p3 = p1->p_0020;
                    x2 = -(fin(x1) * 57.295776f - 9e+01f);
                    if (fin(p3->f32_0040) > x2)
                    {
                        n8 = 0;
                        goto L_13d62a4;
                    }
                    if (x2 <= fin(p3->f32_0044))
                    {
                        n8 = 1;
                        goto L_13d62a4;
                    }
                }
                n8 = 0;
            }
        }
L_13d62a4:;
        if (n8 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 4;
        goto L_13d62ec;
    }
    case 4:
    {
        if (fin(p1->f32_01b8) <= fin(p1->f32_01bc))
        {
            p1->i32_01a4 = 0;
            goto L_13d62ec;
        }
        return;
    }
    case 5:
    {
        n12 = gamecore_sub_013D5FC0(fr);
        if (n12 == 0)
            goto L_13d62ec;
        n5 = 6;
        goto L_13d62e8;
    }
    default: __builtin_unreachable();
    }
L_13d62e8:;
    p1->i32_01a4 = n5;
L_13d62ec:;
}

// gamecore_sub_013D6308 (0x13d6308)
void gamecore_sub_013D6308(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6320u);
    n2 = p1->i32_01a0;
    p1->i32_01b0 = 0;
    if (n2 == 1)
    {
        if (p1->i32_0190 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 1;
    }
    else if (n2 >= 2)
    {
        if (n2 == 2)
            n4 = p1->i32_0190;
        else
        {
            if (n2 != 3)
            {
                n3 = p1->i32_01a4;
                goto L_13d63bc;
            }
            n4 = p1->i32_0190;
        }
        if (n4 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_019c = n2;
        p1->i32_01b0 = 1;
    }
    else
    {
        if (n2 != 0)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        n5 = p1->i32_0190;
        if (n5 != 12)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 0;
    }
    n3 = p1->i32_01a4;
L_13d63bc:;
    if (n3 == 4 || n3 == 6)
    {
        p1->i32_019c = n3;
        p1->i32_01b0 = 1;
        n6 = p1->i32_019c;
    }
    else
        n6 = p1->i32_019c;
    if (n6 >= 5)
        return;
    n7 = AI_CheckDamage_Bow(n1, fr);
    if (n7 == 0)
    {
        n8 = AI_CheckDamage_Sword(n1, fr);
        if (n8 == 0)
        {
            n9 = z2c::AI_CheckDamage_SoundBow(n8, 0, n1);
            if (n9 == 0)
            {
                if (p1->i32_0274 == 0)
                    goto L_13d6450;
                n10 = AI_CheckDamage_Impact(n1, fr);
                if (n10 == 0)
                    goto L_13d6450;
            }
        }
    }
    p1->i32_01b0 = 1;
    p1->i32_019c = 5;
L_13d6450:;
}

// gamecore_sub_013D6A80 (0x13d6a80)
void gamecore_sub_013D6A80(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S9984> p2{};
    uint32_t nd{};
    float xd{};
    if (!(fin(p1->f32_01bc) <= fin(p1->f32_01b8)))
        p2 = p1->p_0020;
    else
    {
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6ab0u);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d6ab8u);
        const float x1 = AI_GetVelocity2(p1->f32_0264, p1->f32_0268, 0.0f, p1->f32_01bc);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x1) * fin(g::f32_014657e0) * 32768.0f, 3.1415925f)), (uint32_t)p1 + 592, fr, xd, nd, 0x13d6b1cu);
        const uint32_t p4 = at<int32_t>(p3 + 316);
        const float x2 = fin(at<float>(fr));
        const float x3 = fin(at<float>(fr + 4));
        const float x4 = fin(at<float>(fr + 8));
        const float x5 = fin(at<float>(fr + 12));
        const float x6 = fin(at<float>(p4));
        const float x7 = fin(at<float>(p4 + 4));
        const float x8 = fin(at<float>(p4 + 8));
        const float x9 = fin(at<float>(p4 + 12));
        at<float>(p4) = x6 * x5 + x2 * x9 + (x7 * x4 - x3 * x8);
        at<float>(p4 + 4) = x7 * x5 + x3 * x9 + (x8 * x2 - x4 * x6);
        at<float>(p4 + 8) = x8 * x5 + x4 * x9 + (x6 * x3 - x2 * x7);
        at<float>(p4 + 12) = x5 * x9 - (x2 * x6 + x3 * x7 + x4 * x8);
        p2 = p1->p_0020;
    }
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, p1->f32_0210, p2->f32_0010, xd, nd, 0x13d6b68u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, p1->f32_0214, p1->p_0020->f32_0010, xd, nd, 0x13d6b7cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, p1->f32_0218, p1->p_0020->f32_0010, xd, nd, 0x13d6b90u);
    p1->i32_0234 = 0;
}

// gamecore_sub_013D6DB0 (0x13d6db0)
void gamecore_sub_013D6DB0(gptr<S8174> p1)
{
    uint32_t nd{}, n1{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    slot::isysGetThisSubThread(xd, nd, 0x13d6dc4u);
    if (p1->i32_01ac != 8)
        return;
    n1 = p1->i32_0504;
    if (n1 >= 9u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_0500;
        if (n2 < 0)
            n3 = 0;
        else
            n3 = fin(p1->f32_00e0) < fin(p1->p_0020->f32_0048) ? 1 : 0;
        if (n3 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, n2);
        return;
    }
    case 1: case 2: case 3: case 4: case 5: case 6:
    {
        if (p1->i32_002c == 0)
        {
            n4 = p1->i32_036c;
            if (n4 != 0)
            {
                n5 = 1;
                goto L_13d6e7c;
            }
        }
        else if (!(p1->i32_0500 == p1->i32_0520))
        {
            n5 = 1;
            goto L_13d6e7c;
        }
        n5 = 0;
L_13d6e7c:;
        if (n5 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, p1->i32_0500);
        return;
    }
    case 7:
    {
        goto L_13d6ea8;
    }
    case 8:
    {
        p1->i32_01ac = p1->i32_0524;
        goto L_13d6ea8;
    }
    default: __builtin_unreachable();
    }
L_13d6ea8:;
}

// gamecore_sub_013D6EB8 (0x13d6eb8)
void gamecore_sub_013D6EB8(gptr<S8174> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n7{}, nd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float xd{};
    n7 = p1->i32_01a8;
    if (n7 >= 8u)
        return;
    switch (n7)
    {
    case 0:
    {
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 1:
    {
        tick(8);
        n8 = gamecore_sub_013D5A78(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n8 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 2:
    {
        n9 = slot::gamecore_sub_013D5BF8(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6f40u);
        if (n9 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 3:
    {
        n10 = slot::gamecore_sub_013D5DD0(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6f68u);
        if (n10 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 4:
    {
        tick(8);
        n11 = gamecore_sub_013D5A78(p1, n1, n2, n3, n4, n5, n6, fr);
        if (n11 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 5:
    {
        n12 = slot::gamecore_sub_013D5BF8(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6fb8u);
        if (n12 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 6:
    {
        n13 = slot::gamecore_sub_013D5DD0(p1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d6fe0u);
        if (n13 == 0)
            goto L_13d7024;
        p1->i32_01ac = 8;
        Kite_EndEventCheck((uint32_t)p1 + 1424);
        return;
    }
    case 7:
    {
        if (p1->i32_0190 != 12)
            return;
        n14 = p1->i32_0500;
        p1->i32_01ac = p1->i32_0504;
        tick(8);
        Kite_StartEventCheck((uint32_t)p1 + 1424, n14);
        goto L_13d7024;
    }
    default: __builtin_unreachable();
    }
L_13d7024:;
}

// gamecore_sub_013D74F8 (0x13d74f8)
void gamecore_sub_013D74F8(gptr<S8176> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d7518u);
    gptr<S9985> p2{};
    if (p1->i32_0284 < 0)
        p2 = p1->p_0020;
    else
    {
        const gptr<S1105> p3 = p1->p_0278;
        gptr<S9985> p4{};
        int32_t n2{};
        if (p3 != 0)
        {
            p4 = p1->p_0020;
            n2 = p3;
        }
        else
        {
            n2 = slot::iosMallocAlign(g::a_001e0c88, 15456, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7548u);
            p1->p_0278 = n2;
            p4 = p1->p_0020;
        }
        tick(8);
        createUserPathWork(n1, n2, 2, p4->f32_0048, p4->f32_004c, fr);
        tick(8);
        setStabilizeYPathWork(p1->p_0278, 1);
        tick(8);
        setUserPathMode(p1->p_0278, 1);
        p2 = p1->p_0020;
    }
    tick(8);
    Kite_InitKitePathWork((uint32_t)p1 + 640, n1, p2->f32_0048, p2->f32_004c);
    Kite_SetAnimalID_KitePathWork((uint32_t)p1 + 640, 4);
}

// gamecore_sub_013D75B8 (0x13d75b8)
void gamecore_sub_013D75B8(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{};
    gptr<S8247> p5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d75e8u);
    n2 = p1->i32_002c;
    n3 = slot::isysGetThisSubThread(xd, nd, 0x13d75f4u);
    if (p1->i32_0008 == -1)
        p1->i32_0028 = n3;
    else
    {
        n4 = slot::isysGroupForFirst(g::a_0146590c, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d761cu);
        n5 = 0;
        while (n4 != 0)
        {
            tick(32);
            n5 = at<int32_t>(n4);
            p2 = slot::GetScriptCharacterClass(n5, xd, nd, 0x13d7650u);
            p3 = at<int32_t>(p2 + 4608);
            if (p3 != 0 && at<int32_t>(p3) == 4 && !(at<int32_t>(p3 + 8) != p1->i32_0008) && !(at<int32_t>(p3 + 4) != p1->i32_0004) && at<int32_t>(p3 + 52) != 2 && at<int32_t>(p3 + 412) < 5)
            {
                n7 = p3;
                n3 = n5;
                break;
            }
            n6 = slot::isysGroupForNext(n4, xd, nd, 0x13d7638u);
            n4 = n6;
        }
        if (n5 == 0)
            p1->i32_0028 = n3;
        else
        {
            slot::isysGroupForExit(n5, 0, n7, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d76c0u);
            p1->i32_0028 = n3;
        }
    }
    p4 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13d76ccu);
    n8 = p1->i32_019c;
    n9 = at<int32_t>(p4 + 4608);
    p1->p_0030 = n9;
    if (n8 < 5)
    {
        n10 = p1->i32_0028;
        if (n10 != n1 && n10 != 0 && n9 != 0)
        {
            p1->i32_002c = 0;
            goto L_13d7728;
        }
        p1->i32_0034 = 0;
        p1->i32_0494 = 1;
        p1->i32_002c = 1;
        if (n2 != 0)
            goto L_13d7754;
        tick(8);
        gamecore_sub_013D74F8(p1, fr);
        n11 = p1->i32_0494;
        goto L_13d7758;
    }
    p1->i32_002c = 0;
L_13d7728:;
    p1->i32_0034 = 1;
    if (n2 != 0)
    {
        if (p1->i32_0284 < 0)
        {
            n11 = p1->i32_0494;
            goto L_13d7758;
        }
        n12 = p1->p_0278;
        if (n12 == 0)
        {
            n11 = p1->i32_0494;
            goto L_13d7758;
        }
        slot::iosFree(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13d7750u);
        p1->p_0278 = 0;
    }
L_13d7754:;
    n11 = p1->i32_0494;
L_13d7758:;
    if (n11 != 0)
        return;
    p5 = p1->p_0030;
    if (p5 == 0)
        return;
    p1->u64_0570 = p5->u64_0570;
    p1->u64_0578 = p5->u64_0578;
    p1->u64_0580 = p5->u64_0580;
    p1->u64_0588 = p5->u64_0588;
    p1->u64_04f0 = p5->u64_04f0;
    p1->u64_04f8 = p5->u64_04f8;
    p1->u64_0500 = p5->u64_0500;
    p1->u64_0508 = p5->u64_0508;
    p1->u64_0530 = p5->u64_0530;
    p1->u64_0538 = p5->u64_0538;
    p1->u64_0540 = p5->u64_0540;
    p1->u64_0548 = p5->u64_0548;
    p1->u64_0510 = p5->u64_0510;
    p1->u64_0518 = p5->u64_0518;
    p1->u64_0520 = p5->u64_0520;
    p1->u64_0528 = p5->u64_0528;
    p1->u64_0550 = p5->u64_0550;
    p1->u64_0558 = p5->u64_0558;
    p1->u64_0560 = p5->u64_0560;
    p1->u64_0568 = p5->u64_0568;
    p1->i32_01ac = p5->i32_01ac;
    Kite_SucceedKitePathWork((uint32_t)p1 + 640, (uint32_t)p5 + 640);
}

// gamecore_sub_013D7870 (0x13d7870)
void gamecore_sub_013D7870(gptr<S8174> p1, gptr<S8177> p2)
{
    const int32_t n1 = p1->i32_01ac;
    if ((uint32_t)(n1 - 1) >= 6u)
    {
        p2->q_0000 = p1->q_04a0;
        return;
    }
    float x6{};
    switch (n1 - 1)
    {
    case 0: case 1:
    {
        p2->q_0000 = p1->q_04f0;
        return;
    }
    case 2:
    {
        const float x1 = fin(p1->p_0020->f32_002c);
        const float x2 = fin(p1->f32_0040) - fin(p1->f32_04f0);
        const float x3 = fin(p1->f32_0044) - fin(p1->f32_04f4);
        const float x4 = fin(p1->f32_0048) - fin(p1->f32_04f8);
        const float x5 = x3 * x3;
        const int32_t n2 = fin(asfloat((uint32_t)(asint(x2 * x2 + x5 + x4 * x4) | 0))) <= x1 * x1 ? 1 : 0;
        if (n2 == 0)
        {
            q128 q1 = p1->q_04f0;
            p1->i32_026c = 0;
            p2->q_0000 = q1;
            return;
        }
        q128 q2 = p1->q_0040;
        p1->i32_026c = 1;
        p1->i32_0270 = 1;
        p2->q_0000 = q2;
        x6 = 0.5f;
        p2->f32_0004 = fin(p2->f32_0004) + x6;
        return;
    }
    case 3: case 4:
    {
        p2->q_0000 = p1->q_04a0;
        return;
    }
    case 5:
    {
        const float x7 = fin(p1->p_0020->f32_002c);
        const float x8 = fin(p1->f32_0040) - fin(p1->f32_04f0);
        const float x9 = fin(p1->f32_0044) - fin(p1->f32_04f4);
        const float x10 = fin(p1->f32_0048) - fin(p1->f32_04f8);
        const float x11 = x9 * x9;
        const int32_t n3 = fin(asfloat((uint32_t)(asint(x8 * x8 + x11 + x10 * x10) | 0))) <= x7 * x7 ? 1 : 0;
        if (n3 == 0)
        {
            p2->q_0000 = p1->q_04a0;
            return;
        }
        q128 q3 = p1->q_0040;
        p1->i32_0270 = 1;
        p2->q_0000 = q3;
        x6 = 1.0f;
        p2->f32_0004 = fin(p2->f32_0004) + x6;
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013D84F0 (0x13d84f0)
float gamecore_sub_013D84F0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d850cu);
    const uint32_t p2 = getSObjNode(n1);
    float x1{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8590u);
        x1 = Kite_SetAnimalLayout(p1 + 896, at<int32_t>(p3 + 308), 1e+01f, 3.0f, at<float>(at<int32_t>(p1 + 32) + 20));
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 4) = -1;
        return x1;
    }
    const uint32_t n2 = at<int32_t>(linked<0x13d8528u, 0x13d852cu>());
    uint32_t p4{};
    if (n2 == 0)
        p4 = at<int32_t>(p1 + 32);
    else
    {
        at<int32_t>(p1 + 628) = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 44);
        p4 = at<int32_t>(p1 + 32);
    }
    x1 = Kite_SetAnimalLayout(p1 + 896, p2 + 32, at<float>(p2 + 48), at<float>(p2 + 64), at<float>(p4 + 20));
    at<int32_t>(p1 + 8) = at<int16_t>(p2 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p2 + 80);
    return x1;
}

// gamecore_sub_013D8870 (0x13d8870)
int32_t gamecore_sub_013D8870(int32_t n1, gptr<S8178> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0278;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosFree(n1, p1, n2, n3, n4, n5, n6, n7, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n8;
}

// gamecore_sub_013D9138 (0x13d9138)
int32_t gamecore_sub_013D9138(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9150u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d915cu);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        uint32_t p5{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 != 0)
        {
            const uint32_t n6 = at<int32_t>(p5 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
            int32_t n8{};
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n8 = 0;
            const int32_t n9 = AI_GetCurMotionKind(n1);
            if (n8 != n9)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D9E88 (0x13d9e88)
int32_t gamecore_sub_013D9E88(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const int32_t n1 = p1->i32_0274;
    int32_t n2{};
    if (n1 == 13)
        n2 = 0;
    else
    {
        if (n1 == 12 || p1->p_0040 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13d9ed0u);
        const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13d9ed8u);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13d9ee0u);
        const uint32_t p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13d9ee8u);
        tick(8);
        lib::memset(fr + 64, 0, 16);
        const uint64_t w1 = at<uint64_t>(fr + 72);
        at<float>(fr + 68) = p1->f32_07a0;
        at<uint64_t>(fr + 56) = w1;
        const gptr<S7610> p4 = p1->p_0020;
        at<uint64_t>(fr + 48) = at<uint64_t>(fr + 64);
        q128 q1 = at<q128>(at<int32_t>(p3 + 308));
        at<q128>(fr + 32) = q1;
        at<q128>(fr + 16) = q1;
        const float x1 = at<float>(fr + 36);
        const float x2 = p4->f32_00f8;
        at<int32_t>(fr) = 0;
        at<float>(fr + 36) = fin(x1) - fin(x2);
        const int32_t n5 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 16, fr + 32, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13d9f6cu);
        int32_t n6{};
        if (n5 == 0)
            n6 = 0;
        else
        {
            const int32_t n7 = slot::GetGeometryPointerCollisionDB(fr + 80, xd, nd, 0x13d9f7cu);
            const uint32_t p5 = slot::GetCollisionDBPlane(n7, fr, xd, nd, 0x13d9f84u);
            if (!(0.70710665f < fin(at<float>(p5 + 4))))
                n6 = 0;
            else
            {
                at<q128>(fr + 48) = at<q128>(fr + 144);
                n6 = 1;
            }
        }
        const float x3 = at<float>(fr + 52);
        if (n6 != 0)
            p1->f32_07a0 = x3;
        const gptr<S7610> p6 = p1->p_0020;
        if (!(fin(p6->f32_00f4) < fin(at<float>(at<int32_t>(p2 + 308) + 4)) - fin(x3)))
            n2 = 1;
        else
            n2 = p6->i32_0108 != 0 ? 0 : 1;
    }
    return n2;
}

// gamecore_sub_013DA000 (0x13da000)
int32_t gamecore_sub_013DA000(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{};
    uint32_t nd{}, p3{}, p4{}, n2{};
    x1 = p1->f32_0090;
    x2 = fdiv(fin(p1->f32_0098), fin(x1));
    if (p1->i32_0274 != 7)
        n1 = 0;
    else
    {
        if (3.0f < fin(p1->f32_0324))
        {
            r_f0 = 3.0f;
            return 0;
        }
        x1 = p1->f32_00a0;
        if (fin(x1) < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (x2 < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (0.70710665f < x2)
        {
            r_f0 = 0.70710665f;
            return 0;
        }
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da0a0u);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        if (fin(p1->f32_0094) < 2e+01f)
        {
            n1 = 0;
            x1 = 2e+01f;
        }
        else
        {
            x1 = fin(p2->f32_0010) * 0.5f;
            if (fin(p2->f32_000c) < x1)
            {
                r_f0 = x1;
                return 0;
            }
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da0e8u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da0f4u);
            if (at<int32_t>(p3 + 292) == 0)
                n2 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n1 = 0;
                    goto L_13da1ac;
                }
                x3 = p1->f32_0344;
                x4 = fin(x3);
                x5 = x4 >= 0.0f ? x3 : -x3;
                x6 = fin(x5);
                x1 = p1->f32_0340;
                x7 = fin(x1);
                if (x7 >= 0.0f)
                {
                    if (x7 >= x6)
                    {
                        n2 = 1;
                        goto L_13da1a8;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x6)
                    {
                        n1 = 1;
                        goto L_13da1ac;
                    }
                }
                if (x4 < 0.0f)
                    x3 = -x3;
                x8 = fin(x3);
                x1 = p1->f32_0348;
                x9 = fin(x1);
                if (x9 >= 0.0f)
                    n2 = x9 >= x8 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n2 = fin(x1) < x8 ? 0 : 1;
                }
            }
L_13da1a8:;
            n1 = (int32_t)(n2 != 0);
        }
    }
L_13da1ac:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DA1C0 (0x13da1c0)
int32_t gamecore_sub_013DA1C0(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{};
    uint32_t nd{}, p3{}, p4{}, n2{};
    tick(8);
    n1 = AI_CheckHorseParent(p1->p_0024, fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    if (fin(p2->f32_001c) <= 7.0f)
    {
        n1 = 0;
        x1 = 7.0f;
    }
    else
    {
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da20cu);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da21cu);
        p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da228u);
        if (at<int32_t>(p3 + 292) == 0)
            n2 = 0;
        else
        {
            if (at<int8_t>(p4 + 866) != 0)
            {
                n1 = 0;
                goto L_13da2e4;
            }
            x2 = p1->f32_0344;
            x3 = fin(x2);
            x4 = x3 >= 0.0f ? x2 : -x2;
            x5 = fin(x4);
            x1 = p1->f32_0340;
            x6 = fin(x1);
            if (x6 >= 0.0f)
            {
                if (x6 >= x5)
                {
                    n2 = 1;
                    goto L_13da2e0;
                }
            }
            else
            {
                x1 = -x1;
                if (fin(x1) >= x5)
                {
                    n1 = 1;
                    goto L_13da2e4;
                }
            }
            if (x3 < 0.0f)
                x2 = -x2;
            x7 = fin(x2);
            x1 = p1->f32_0348;
            x8 = fin(x1);
            if (x8 >= 0.0f)
                n2 = x8 >= x7 ? 1 : 0;
            else
            {
                x1 = -x1;
                n2 = fin(x1) < x7 ? 0 : 1;
            }
        }
L_13da2e0:;
        n1 = (int32_t)(n2 != 0);
    }
L_13da2e4:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DA2F8 (0x13da2f8)
int32_t gamecore_sub_013DA2F8(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{}, p3{}, p4{}, n4{};
    tick(8);
    n1 = AI_CheckHorseParent(p1->p_0024, fr, x1);
    if (n1 == 0)
        n2 = 1;
    else
    {
        if (fin(p2->f32_001c) < 6.0f)
        {
            r_f0 = 6.0f;
            return 1;
        }
        n3 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da344u);
        if (n3 == 0)
            n2 = 1;
        else
        {
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da354u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da360u);
            if (at<int32_t>(p3 + 292) == 0)
                n4 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n2 = 1;
                    goto L_13da41c;
                }
                x2 = p1->f32_0344;
                x3 = fin(x2);
                x4 = x3 >= 0.0f ? x2 : -x2;
                x5 = fin(x4);
                x1 = p1->f32_0340;
                x6 = fin(x1);
                if (x6 >= 0.0f)
                {
                    if (x6 >= x5)
                    {
                        n4 = 1;
                        goto L_13da418;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x5)
                    {
                        n2 = 0;
                        goto L_13da41c;
                    }
                }
                if (x3 < 0.0f)
                    x2 = -x2;
                x7 = fin(x2);
                x1 = p1->f32_0348;
                x8 = fin(x1);
                if (x8 >= 0.0f)
                    n4 = x8 >= x7 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n4 = fin(x1) < x7 ? 0 : 1;
                }
            }
L_13da418:;
            n2 = (int32_t)(n4 == 0);
        }
    }
L_13da41c:;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_013DA430 (0x13da430)
float gamecore_sub_013DA430(gptr<S1105> p1, gptr<S8192> p2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x1{};
    if ((uint32_t)p1->p_0000 != 8)
        x1 = 1.0f;
    else
    {
        if (p2->i32_0000 != 5)
            return 1.0f;
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13da498u);
        const uint32_t p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da4a4u);
        const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13da4b0u);
        const uint32_t p5 = at<int32_t>(p4 + 308);
        const float x2 = fin(at<float>(p5)) - fin(p2->f32_0050);
        const float x3 = fin(at<float>(p5 + 8)) - fin(p2->f32_0058);
        const uint32_t p6 = at<int32_t>(p3 + 316);
        const float x4 = fin(g::f32_001e0fc0);
        const float x5 = fin(g::f32_001e0fc4);
        const float x6 = fin(g::f32_001e0fc8);
        const float x7 = fin(g::f32_001e0fcc);
        const float x8 = 0.0f + 1.0f;
        const float x9 = 0.0f + 1.0f;
        const float x10 = 0.0f + 1.0f;
        const float x11 = fin(at<float>(p6 + 12));
        const float x12 = fin(at<float>(p6 + 4)) * x10;
        const float x13 = fin(at<float>(p6 + 8)) * x8;
        const float x14 = fin(at<float>(p6)) * x9;
        const float x15 = x12 + 0.0f * 0.0f;
        const float x16 = x13 + 0.0f * 0.0f;
        const float x17 = x14 + 0.0f * 0.0f;
        const float x18 = x12 + x15 * x8;
        const float x19 = x13 + x16 * x9;
        const float x20 = x14 + x17 * x10;
        const float x21 = x15 * x18;
        const float x22 = x16 * x19;
        const float x23 = x17 * x20;
        const float x24 = x16 * x20;
        const float x25 = x17 * x18;
        const float x26 = x15 * x19;
        at<float>(fr) = (x8 - (x22 * x10 + x21 * x8)) * x4 + ((x25 + x19 * x11) * x10 + 0.0f * 0.0f) * x5 + (x24 - x18 * x11) * x6 + 0.0f * x7;
        at<float>(fr + 4) = (x25 - x19 * x11) * x4 + (x9 - (x23 * x8 + x22 * x9)) * x5 + ((x26 + x20 * x11) * x8 + 0.0f * 0.0f) * x6 + 0.0f * x7;
        at<float>(fr + 8) = ((x24 + x18 * x11) * x9 + 0.0f * 0.0f) * x4 + (x26 - x20 * x11) * x5 + (x10 - (x21 * x9 + x23 * x10)) * x6 + 0.0f * x7;
        at<float>(fr + 12) = 0.0f * x4 + 0.0f * x5 + 0.0f * x6 + 1.0f * x7;
        at<int32_t>(fr + 4) = 0;
        const float x27 = fin(at<float>(fr));
        const float x28 = fin(at<float>(fr + 4));
        const float x29 = fin(at<float>(fr + 8));
        const float x30 = at<float>(fr + 12);
        const float x31 = frsqrt(1.0f, 1.0f * (x27 * x27) + 1.0f * (x28 * x28) + 1.0f * (x29 * x29));
        at<float>(fr) = x27 * x31;
        at<float>(fr + 4) = x28 * x31;
        at<float>(fr + 8) = x29 * x31;
        at<float>(fr + 12) = x30;
        const float x32 = 0.0f + 1.0f;
        const float x33 = fin(at<float>(fr + 4)) * fin(p1->f32_0244);
        const float x34 = fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr)) * fin(p1->f32_0240) + x32 * x33 + x32 * (fin(at<float>(fr + 8)) * fin(p1->f32_0248))) | 0)));
        float x35{};
        if (0.0f >= x34)
            x35 = 0.0f;
        else
        {
            const float x36 = fin(p1->f32_02e0);
            const float x37 = fin(p1->f32_02e4);
            const float x38 = fin(p1->f32_02e8);
            x35 = x34 * (fin(p2->f32_001c) - fsqrt(1.0f * (x36 * x36) + 1.0f * (x37 * x37) + 1.0f * (x38 * x38)));
        }
        const float x39 = AI_GetInterRatioOutCut(x35, 0.0f, 2.0f, 0.0f, 1.0f);
        float x40 = x34 * fsqrt(x2 * x2 + x3 * x3) * fin(p1->f32_00a0);
        if (x40 < 0.0f)
            x40 = 0.0f;
        const float x41 = AI_GetInterRatioOutCut(x40, 1.0f, 1e+01f, 0.0f, 3.0f);
        const float x42 = AI_GetInterRatioOutCut(p2->f32_001c, 5.0f, 1e+01f, 0.0f, 1.0f);
        x1 = 1.0f + fin(x39) + fin(x41) * fin(x42);
    }
    return x1;
}

// gamecore_sub_013DBFE0 (0x13dbfe0)
void gamecore_sub_013DBFE0(gptr<S8205> p1, gptr<S8206> p2, gptr<S8207> p3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13dc018u);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dc020u);
    slot::AI_GetYRotQuaternion(fr, at<int32_t>(p4 + 316), fr, xd, nd, 0x13dc030u);
    const float x1 = fin(p1->f32_02e0);
    const float x2 = fin(p1->f32_02e4);
    const float x3 = fin(p1->f32_02e8);
    const float x4 = fin(p1->f32_02ec);
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(fr + 12));
    const float x9 = fin(at<float>(fr + 4)) * x7;
    const float x10 = fin(at<float>(fr + 8)) * x5;
    const float x11 = fin(at<float>(fr)) * x6;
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
    p3->f32_0030 = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    p3->f32_0034 = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    p3->f32_0038 = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    p3->f32_003c = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    p3->q_0040 = p2->q_0020;
    p3->i32_0044 = 0;
    const float x24 = fin(p3->f32_0040);
    const float x25 = fin(p3->f32_0044);
    const float x26 = fin(p3->f32_0048);
    const float x27 = p3->f32_004c;
    const float x28 = frsqrt(1.0f, 1.0f * (x24 * x24) + 1.0f * (x25 * x25) + 1.0f * (x26 * x26));
    p3->f32_0040 = x24 * x28;
    p3->f32_0044 = x25 * x28;
    p3->f32_0048 = x26 * x28;
    p3->f32_004c = x27;
    const float x29 = fin(p1->f32_02e0);
    const float x30 = fin(p1->f32_02e4);
    const float x31 = fin(p1->f32_02e8);
    const float x32 = p1->f32_0604;
    const float x33 = p1->f32_0608;
    const float x34 = p1->f32_060c;
    const float x35 = p1->f32_0684;
    const float x36 = p1->f32_0688;
    const float x37 = p1->f32_068c;
    at<float>(fr + 16) = fin(p1->f32_0600) - fin(p1->f32_0680);
    at<float>(fr + 20) = fin(x32) - fin(x35);
    at<float>(fr + 24) = fin(x33) - fin(x36);
    at<float>(fr + 28) = fin(x34) - fin(x37);
    const float x38 = fin(at<float>(fr + 16));
    const float x39 = fin(at<float>(fr + 20));
    const float x40 = fin(at<float>(fr + 24));
    const float x41 = at<float>(fr + 28);
    const float x42 = frsqrt(1.0f, 1.0f * (x38 * x38) + 1.0f * (x39 * x39) + 1.0f * (x40 * x40));
    at<float>(fr + 16) = x38 * x42;
    at<float>(fr + 20) = x39 * x42;
    at<float>(fr + 24) = x40 * x42;
    at<float>(fr + 28) = x41;
    float x43{};
    slot::iosGetASinfExact(at<float>(fr + 20), fr, x43, nd, 0x13dc154u);
    const float x44 = fsqrt(1.0f * (x29 * x29) + 1.0f * (x30 * x30) + 1.0f * (x31 * x31)) + (fdiv(fin(-x43) * fin(p1->f32_0150), 15.707962f) + 1.0f);
    const float x45 = p3->f32_0044;
    const float x46 = p3->f32_0048;
    const float x47 = p3->f32_004c;
    p3->f32_0040 = fin(p3->f32_0040) * x44;
    p3->f32_0044 = fin(x45) * x44;
    p3->f32_0048 = fin(x46) * x44;
    p3->f32_004c = fin(x47) * x44;
    p3->q_0050 = at<q128>(at<int32_t>(p4 + 308));
    p3->q_0060 = p2->q_0000;
    q128 q1 = g::q_001e0f90;
    p3->i32_0094 = 0;
    p3->q_0070 = q1;
    float x48 = p3->f32_0094;
    float x83{}, x84{}, x85{}, x86{};
    if (!(fin(x48) < fin(p2->f32_004c)))
    {
        const float x49 = p3->f32_0064;
        const float x50 = p3->f32_0068;
        const float x51 = p3->f32_006c;
        const float x52 = p3->f32_0054;
        const float x53 = p3->f32_0058;
        const float x54 = p3->f32_005c;
        at<float>(fr + 112) = fin(p3->f32_0060) - fin(p3->f32_0050);
        at<float>(fr + 116) = fin(x49) - fin(x52);
        at<float>(fr + 120) = fin(x50) - fin(x53);
        at<float>(fr + 124) = fin(x51) - fin(x54);
        const float x55 = fin(at<float>(fr + 112));
        const float x56 = fin(at<float>(fr + 116));
        const float x57 = fin(at<float>(fr + 120));
        const float x58 = fin(at<float>(fr + 112));
        const float x59 = fin(at<float>(fr + 116));
        const float x60 = fin(at<float>(fr + 120));
        const float x61 = at<float>(fr + 124);
        const float x62 = frsqrt(1.0f, 1.0f * (x58 * x58) + 1.0f * (x59 * x59) + 1.0f * (x60 * x60));
        at<float>(fr + 112) = x58 * x62;
        at<float>(fr + 116) = x59 * x62;
        at<float>(fr + 120) = x60 * x62;
        at<float>(fr + 124) = x61;
        const float x63 = fin(p3->f32_0030);
        const float x64 = fin(p3->f32_0034);
        const float x65 = fin(p3->f32_0038);
        const float x66 = p3->f32_003c;
        const float x67 = frsqrt(1.0f, 1.0f * (x63 * x63) + 1.0f * (x64 * x64) + 1.0f * (x65 * x65));
        at<float>(fr + 80) = x63 * x67;
        at<float>(fr + 84) = x64 * x67;
        at<float>(fr + 88) = x65 * x67;
        at<float>(fr + 92) = x66;
        const float x68 = fin(p3->f32_0040);
        const float x69 = fin(p3->f32_0044);
        const float x70 = fin(p3->f32_0048);
        const float x71 = p3->f32_004c;
        const float x72 = frsqrt(1.0f, 1.0f * (x68 * x68) + 1.0f * (x69 * x69) + 1.0f * (x70 * x70));
        at<float>(fr + 96) = x68 * x72;
        at<float>(fr + 100) = x69 * x72;
        at<float>(fr + 104) = x70 * x72;
        at<float>(fr + 108) = x71;
        const float x73 = fin(p3->f32_0030);
        const float x74 = fin(p3->f32_0034);
        const float x75 = fin(p3->f32_0038);
        const float x76 = 0.0f + 1.0f;
        const float x77 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 116));
        const float x78 = fin(p3->f32_0040);
        const float x79 = fin(p3->f32_0044);
        const float x80 = fin(p3->f32_0048);
        const float x81 = 0.0f + 1.0f;
        const float x82 = fin(at<float>(fr + 100)) * fin(at<float>(fr + 116));
        x83 = fsqrt(1.0f * (x78 * x78) + 1.0f * (x79 * x79) + 1.0f * (x80 * x80));
        x84 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 96)) * fin(at<float>(fr + 112)) + x81 * x82 + x81 * (fin(at<float>(fr + 104)) * fin(at<float>(fr + 120)))) | 0));
        x85 = fsqrt(1.0f * (x73 * x73) + 1.0f * (x74 * x74) + 1.0f * (x75 * x75)) * fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 80)) * fin(at<float>(fr + 112)) + x76 * x77 + x76 * (fin(at<float>(fr + 88)) * fin(at<float>(fr + 120)))) | 0)));
        x86 = fsqrt(1.0f * (x55 * x55) + 1.0f * (x56 * x56) + 1.0f * (x57 * x57));
        x48 = 1e+01f;
    }
    else
    {
        const float x87 = p3->f32_0064;
        const float x88 = p3->f32_0068;
        const float x89 = p3->f32_006c;
        const float x90 = p3->f32_0054;
        const float x91 = p3->f32_0058;
        const float x92 = p3->f32_005c;
        at<float>(fr + 64) = fin(p3->f32_0060) - fin(p3->f32_0050);
        at<float>(fr + 68) = fin(x87) - fin(x90);
        at<float>(fr + 72) = fin(x88) - fin(x91);
        at<float>(fr + 76) = fin(x89) - fin(x92);
        const float x93 = fin(at<float>(fr + 64));
        const float x94 = fin(at<float>(fr + 68));
        const float x95 = fin(at<float>(fr + 72));
        const float x96 = fin(at<float>(fr + 64));
        const float x97 = fin(at<float>(fr + 68));
        const float x98 = fin(at<float>(fr + 72));
        const float x99 = at<float>(fr + 76);
        const float x100 = frsqrt(1.0f, 1.0f * (x96 * x96) + 1.0f * (x97 * x97) + 1.0f * (x98 * x98));
        at<float>(fr + 64) = x96 * x100;
        at<float>(fr + 68) = x97 * x100;
        at<float>(fr + 72) = x98 * x100;
        at<float>(fr + 76) = x99;
        const float x101 = fin(p3->f32_0030);
        const float x102 = fin(p3->f32_0034);
        const float x103 = fin(p3->f32_0038);
        const float x104 = p3->f32_003c;
        const float x105 = frsqrt(1.0f, 1.0f * (x101 * x101) + 1.0f * (x102 * x102) + 1.0f * (x103 * x103));
        at<float>(fr + 32) = x101 * x105;
        at<float>(fr + 36) = x102 * x105;
        at<float>(fr + 40) = x103 * x105;
        at<float>(fr + 44) = x104;
        const float x106 = fin(p3->f32_0040);
        const float x107 = fin(p3->f32_0044);
        const float x108 = fin(p3->f32_0048);
        const float x109 = p3->f32_004c;
        const float x110 = frsqrt(1.0f, 1.0f * (x106 * x106) + 1.0f * (x107 * x107) + 1.0f * (x108 * x108));
        at<float>(fr + 48) = x106 * x110;
        at<float>(fr + 52) = x107 * x110;
        at<float>(fr + 56) = x108 * x110;
        at<float>(fr + 60) = x109;
        const float x111 = fin(p3->f32_0030);
        const float x112 = fin(p3->f32_0034);
        const float x113 = fin(p3->f32_0038);
        const float x114 = 0.0f + 1.0f;
        const float x115 = fin(at<float>(fr + 36)) * fin(at<float>(fr + 68));
        const float x116 = fin(p3->f32_0040);
        const float x117 = fin(p3->f32_0044);
        const float x118 = fin(p3->f32_0048);
        const float x119 = 0.0f + 1.0f;
        const float x120 = fin(at<float>(fr + 52)) * fin(at<float>(fr + 68));
        x83 = fsqrt(1.0f * (x116 * x116) + 1.0f * (x117 * x117) + 1.0f * (x118 * x118));
        x84 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 48)) * fin(at<float>(fr + 64)) + x119 * x120 + x119 * (fin(at<float>(fr + 56)) * fin(at<float>(fr + 72)))) | 0));
        x85 = fsqrt(1.0f * (x111 * x111) + 1.0f * (x112 * x112) + 1.0f * (x113 * x113)) * fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 32)) * fin(at<float>(fr + 64)) + x114 * x115 + x114 * (fin(at<float>(fr + 40)) * fin(at<float>(fr + 72)))) | 0)));
        x86 = fsqrt(1.0f * (x93 * x93) + 1.0f * (x94 * x94) + 1.0f * (x95 * x95));
    }
    const float x121 = AI_GetTimeFromAccelC3(x85, x83 * fin(x84), x86, x48);
    p3->f32_0090 = x121;
}

// gamecore_sub_013DC4A8 (0x13dc4a8)
float gamecore_sub_013DC4A8(gptr<S7598> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    AI_GetAccelC3XYZ((uint32_t)p1 + 32, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, p1->f32_0090, fr);
    AI_GetAccelA3XYZ(p1, (uint32_t)p1 + 48, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, (uint32_t)p1 + 32, p1->f32_0090, fr);
    uint32_t nd{};
    float xd{};
    slot::AI_GetAccelB3XYZ((uint32_t)p1 + 16, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 32, p1->f32_0090, fr, xd, nd, 0x13dc550u);
    float x1 = p1->f32_0094;
    if (fin(x1) == 0.0f)
    {
        p1->f32_00a0 = 0.0f;
        p1->f32_0098 = 0.0f;
        p1->f32_009c = 0.0f;
        return x1;
    }
    const float x2 = AI_GetAccelC3(0.0f, 0.0f, 0.0f, 0.0f, x1, p1->f32_0090);
    const float x3 = p1->f32_0094;
    const float x4 = p1->f32_0090;
    p1->f32_00a0 = x2;
    const float x5 = AI_GetAccelA3(0.0f, 0.0f, 0.0f, x3, x4, x2);
    p1->f32_0098 = x5;
    x1 = AI_GetAccelB3(0.0f, 0.0f, 0.0f, 0.0f, p1->f32_0090, p1->f32_00a0);
    p1->f32_009c = x1;
    return x1;
}

// gamecore_sub_013DDDD8 (0x13dddd8)
float gamecore_sub_013DDDD8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1{};
    uint32_t nd{};
    slot::gamecore_sub_013DD8D0(p1, p1->p_0020->f32_008c, fr, x1, nd, 0x13dddf8u);
    const float x2 = fin(x1);
    if (x2 == 0.0f)
    {
        const float x3 = fin(p1->p_0020->f32_0018);
        AI_GetRandomVelocity((uint32_t)p1 + 784, (uint32_t)p1 + 696, (uint32_t)p1 + 712, 1.0f - x3, x3 + 1.0f, 1.0f, 5.0f);
    }
    else
        p1->f32_0310 = 1.0f;
    const float x4 = p1->f32_0310;
    const gptr<S7610> p2 = p1->p_0020;
    const float x5 = p2->f32_0084;
    const int32_t n1 = p1->p_0040;
    at<float>(fr + 12) = 2.0f;
    at<float>(fr + 4) = x5;
    at<float>(fr + 8) = fin(x4) + x2;
    at<float>(fr + 16) = p2->f32_0088;
    if (n1 == 0)
    {
        const float x6 = p2->f32_0080;
        at<int32_t>(fr + 32) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr) = fin(x6) * 0.017453292f;
    }
    else
    {
        at<float>(fr) = fin(p2->f32_0100) * 0.017453292f;
        at<float>(fr + 28) = p2->f32_00f0;
        at<float>(fr + 32) = p2->f32_00ec;
    }
    float x7{};
    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p2 + 64, fr, x7, nd, 0x13ddeecu);
    return x7;
}

// gamecore_sub_013E2A78 (0x13e2a78)
uint64_t gamecore_sub_013E2A78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, n2{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    gptr<S7610> p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    bool b1{};
    uint64_t w1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e2a94u);
    n2 = p1->i32_026c;
    if (n2 >= 21u)
        n3 = p1->i32_07bc;
    else
    {
        switch (n2)
        {
        case 0:
        {
            if (p1->i32_027c != 2)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 22;
            goto L_13e2fec;
        }
        case 1: case 3: case 8: case 10: case 11: case 12: case 17:
        {
            goto L_13e2ff0;
        }
        case 2:
        {
            n5 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<int32_t>(fr) = 0;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<int32_t>(fr + 16) = 0;
            if (n5 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                n6 = p1->p_0020;
            }
            else
            {
                p2 = p1->p_0020;
                at<float>(fr + 28) = p2->f32_00f0;
                n6 = p2;
            }
            at<int32_t>(fr + 32) = 0;
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n6 + 48, fr, xd, nd, 0x13e2b3cu);
            p1->f32_030c = 1.0f;
            n4 = 23;
            goto L_13e2fec;
        }
        case 4:
        {
            if (p1->i32_0274 != 1)
            {
                n7 = p1->i32_0580;
                if (n7 == 0)
                {
                    slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b98u);
                    n8 = p1->i32_027c;
                }
                else
                {
                    gamecore_sub_013DDDD8(p1, fr);
                    n8 = p1->i32_027c;
                }
            }
            else
            {
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b6cu);
                n8 = p1->i32_027c;
            }
            if (n8 != 6)
            {
                if (n8 != 5)
                {
                    if (n8 != 9)
                    {
                        n4 = 24;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 25;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 5:
        {
            slot::gamecore_sub_013DE1A0(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2db4u);
            n9 = p1->i32_027c;
            if (n9 == 4)
                goto L_13e2fe8;
            if (n9 != 6)
            {
                if (n9 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 6:
        {
            if (p1->i32_0274 != 1)
            {
                n10 = p1->i32_0580;
                if (n10 == 0)
                {
                    slot::gamecore_sub_013DEB88(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2cc8u);
                    n11 = p1->i32_027c;
                }
                else
                {
                    p3 = p1->p_0020;
                    p1->f32_0310 = 1.0f;
                    at<float>(fr + 4) = p3->f32_0094;
                    slot::gamecore_sub_013DD8D0(p1, p3->f32_009c, fr, x1, nd, 0x13e2c20u);
                    x2 = p1->f32_0310;
                    p4 = p1->p_0020;
                    at<float>(fr + 12) = 0.5f;
                    n12 = p1->p_0040;
                    at<float>(fr + 8) = fin(x2) + fin(x1);
                    at<float>(fr + 16) = p4->f32_0098;
                    if (n12 == 0)
                    {
                        x3 = p4->f32_0090;
                        at<float>(fr + 28) = 1.0f;
                        at<int32_t>(fr + 32) = 0;
                        at<float>(fr) = fin(x3) * 0.017453292f;
                    }
                    else
                    {
                        at<float>(fr) = fin(p4->f32_0104) * 0.017453292f;
                        at<float>(fr + 28) = p4->f32_00f0;
                        at<float>(fr + 32) = p4->f32_00ec;
                    }
                    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p4 + 80, fr, xd, nd, 0x13e2cb8u);
                    n11 = p1->i32_027c;
                }
            }
            else
            {
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2becu);
                n11 = p1->i32_027c;
            }
            if (n11 == 4)
                goto L_13e2fe8;
            if (n11 != 5)
            {
                if (n11 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 7:
        {
            p5 = p1->p_0020;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            slot::gamecore_sub_013DD8D0(p1, p5->f32_009c, fr, x4, nd, 0x13e2d18u);
            x5 = p1->f32_0310;
            p6 = p1->p_0020;
            at<float>(fr + 12) = 2.0f;
            n13 = p1->p_0040;
            at<float>(fr + 8) = fin(x5) + fin(x4);
            at<float>(fr + 16) = p6->f32_0088;
            if (n13 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<int32_t>(fr) = 0;
                at<int32_t>(fr + 32) = 0;
            }
            else
            {
                at<float>(fr) = fin(p6->f32_0100) * 0.017453292f;
                at<float>(fr + 28) = p6->f32_00f0;
                at<float>(fr + 32) = p6->f32_00ec;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p6 + 64, fr, xd, nd, 0x13e2d9cu);
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        case 9:
        {
            slot::gamecore_sub_013DF090(p1, (uint32_t)p1 + 176, fr, xd, nd, 0x13e2df4u);
            n15 = p1->i32_027c;
            if (n15 != 10)
            {
                if (n15 == 4)
                    goto L_13e2fe8;
                if (n15 != 14)
                {
                    if (n15 != 15)
                    {
                        if (n15 == 13)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        x6 = fin(p1->f32_02f4);
                        b1 = x6 >= 0.0f ? 0.5f < x6 : x6 < -0.5f;
                        if (b1)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        n4 = 25;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 13:
        {
            gamecore_sub_013DDDD8(p1, fr);
            n16 = p1->i32_027c;
            if (n16 == 4)
                goto L_13e2fe8;
            if (n16 != 9)
            {
                if (n16 != 14)
                {
                    n4 = 24;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 14:
        {
            slot::gamecore_sub_013DF490(p1, fr, xd, nd, 0x13e2eccu);
            if (p1->i32_027c != 0)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 21;
            goto L_13e2fec;
        }
        case 15:
        {
            slot::gamecore_sub_013DF730(p1, fr, xd, nd, 0x13e2eecu);
            if (p1->i32_027c != 16)
            {
                n4 = 25;
                goto L_13e2fec;
            }
            p1->i32_0284 = 25;
            goto L_13e2ff0;
        }
        case 16:
        {
            n17 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<float>(fr + 16) = 1.0f;
            if (n17 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<float>(fr) = 0.17453292f;
                at<int32_t>(fr + 32) = 0;
                n18 = p1->p_0020;
            }
            else
            {
                at<int32_t>(fr) = 0;
                p7 = p1->p_0020;
                at<float>(fr + 28) = p7->f32_00f0;
                at<float>(fr + 32) = p7->f32_00ec;
                n18 = p7;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n18 + 64, fr, xd, nd, 0x13e2f84u);
            goto L_13e2fe8;
        }
        case 18:
        {
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fa0u);
            n4 = 27;
            goto L_13e2fec;
        }
        case 19:
        {
            slot::CharaCtrlSetOutsideScriptCtrlStatus(p1->p_0024, at<int32_t>(at<int32_t>(linked<0x13e2fa8u, 0x13e2fb0u>()) + 4), fr, xd, nd, 0x13e2fbcu);
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fccu);
            n4 = 27;
            goto L_13e2fec;
        }
        case 20:
        {
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        default: __builtin_unreachable();
        }
L_13e2fdc:;
        if (n14 != 4)
        {
            n3 = p1->i32_07bc;
            goto L_13e2ff4;
        }
L_13e2fe8:;
        n4 = 24;
L_13e2fec:;
        p1->i32_0284 = n4;
L_13e2ff0:;
        n3 = p1->i32_07bc;
    }
L_13e2ff4:;
    if (n3 >= 2)
        p1->i32_0284 = 27;
    if (n3 <= 0)
        n19 = p1->i32_0284;
    else
    {
        p1->i32_07bc = n3 + 1;
        n19 = p1->i32_0284;
    }
    if ((uint32_t)(n19 - 21) >= 7u)
        return sx64(n19 - 21);
    switch (n19 - 21)
    {
    case 0:
    {
        w1 = sx64(n19 - 21 << 2);
        goto L_13e30b4;
    }
    case 1:
    {
        p8 = at<int32_t>(linked<0x13e3040u, 0x13e304cu>());
        goto L_13e308c;
    }
    case 2:
    {
        p8 = at<int32_t>(linked<0x13e3050u, 0x13e305cu>());
        goto L_13e308c;
    }
    case 3:
    {
        p8 = at<int32_t>(linked<0x13e3060u, 0x13e306cu>());
        goto L_13e308c;
    }
    case 4:
    {
        p8 = at<int32_t>(linked<0x13e3070u, 0x13e307cu>());
        goto L_13e308c;
    }
    case 5:
    {
        p8 = at<int32_t>(linked<0x13e3080u, 0x13e3088u>());
        goto L_13e308c;
    }
    case 6:
    {
        n20 = at<int32_t>(at<int32_t>(linked<0x13e30a0u, 0x13e30a8u>()) + 4);
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, n20, fr, xd, nd, 0x13e30b4u);
        goto L_13e30b4;
    }
    default: __builtin_unreachable();
    }
L_13e308c:;
    w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13e3094u);
    return w1;
L_13e30b4:;
    return w1;
}

// gamecore_sub_013E3B70 (0x13e3b70)
float gamecore_sub_013E3B70(gptr<S8222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3b98u);
    float x1{};
    const uint32_t p2 = slot::GetScriptClass(n1, fr, x1, nd, 0x13e3ba4u);
    const uint32_t p3 = at<int32_t>(p2 + 72);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 != 0)
    {
        const uint32_t n3 = at<int32_t>(p5);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n4));
        uint32_t p7{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        x1 = at<float>(p5 + 4);
        p1->f32_0018 = x1;
        if (p7 != 0)
        {
            const uint32_t n5 = at<int32_t>(p7);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n6));
            uint32_t p9{};
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            AI_SetSurprisedArea((uint32_t)p1 + 1992, at<float>(p7 + 8));
            x1 = at<float>(p7 + 20);
            const int32_t n7 = p1->i32_0000;
            p1->f32_07c0 = x1;
            if (n7 == 8)
            {
                const float x2 = at<float>(p7 + 12);
                const float x3 = at<float>(p7 + 16);
                at<q128>(fr) = p1->q_05f0;
                AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x2, x3);
                const float x4 = fin(x3) * 0.5f;
                const gptr<S9991> p10 = p1->p_0020;
                at<float>(fr + 4) = fin(at<float>(fr + 4)) + x4 * 0.5f;
                const float x5 = p10->f32_0014;
                x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x2, x4, x5);
            }
            if (p9 == 0)
                return x1;
            const uint32_t p11 = slot::GetCharacterClass(n1, xd, nd, 0x13e3d40u);
            const float x6 = at<float>(at<int32_t>(p11 + 4416) + 68);
            const int32_t n8 = slot::GetMotionResourceFrames(p9 + 80, fr, xd, nd, 0x13e3d58u);
            float x7 = p1->p_0020->f32_00dc;
            const float x8 = at<float>(p11 + 492);
            if (1.0f < fin(x7))
                x7 = 1.0f;
            x1 = fdiv((float)n8 * fin(x8), (float)asint(at<float>(p9 + 92)) * fin(x6)) * fin(x7);
            p1->f32_031c = x1;
            return x1;
        }
    }
    return x1;
}

// gamecore_sub_013E3DD8 (0x13e3dd8)
float gamecore_sub_013E3DD8(gptr<S8223> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3dfcu);
    const uint32_t p2 = getSObjNode(n1);
    float x1{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x13e3f10u);
        if (p1->i32_0000 != 8)
        {
            const gptr<S8267> p4 = p1->p_0020;
            at<q128>(fr + 16) = at<q128>(at<int32_t>(p3 + 308));
            const float x2 = p4->f32_0014;
            x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr + 16, 2e+01f, 1e+01f, x2);
        }
        p1->i32_0008 = 0;
        p1->i32_0004 = -1;
    }
    else
    {
        q128 q1 = at<q128>(p2 + 32);
        float x3{}, x4{};
        if (p1->i32_0000 != 8)
        {
            x3 = at<float>(p2 + 48);
            x4 = at<float>(p2 + 64);
            at<q128>(fr) = q1;
        }
        else
        {
            const float x5 = at<float>(p2 + 64);
            x3 = at<float>(p2 + 48);
            at<q128>(fr) = q1;
            AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x3, x5);
            x4 = fin(x5) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) + x4 * 0.5f;
        }
        x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x3, x4, p1->p_0020->f32_0014);
        p1->i32_0008 = at<int16_t>(p2 + 82);
        p1->i32_0004 = at<int16_t>(p2 + 80);
        const uint32_t n2 = at<int32_t>(linked<0x13e3e8cu, 0x13e3e9cu>());
        if (n2 == 0)
            return x1;
        int32_t n3{};
        if (at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 28) == 0)
            n3 = at<uint16_t>(p2 + 52);
        else
        {
            p1->i32_0288 = 0;
            n3 = at<uint16_t>(p2 + 52);
        }
        p1->i32_07c4 = at<int32_t>((int16_t)n3 * 52 + n2 + 44);
    }
    return x1;
}

// KiteGroundInitFunc (0x13e4798)
int32_t KiteGroundInitFunc(gptr<S8225> p1, int32_t n1, int32_t n2, uint32_t p2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t n4{}, nd{};
    int32_t n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{};
    tick(8);
    lib::memset(fr, 0, 16);
    n4 = at<int32_t>(linked<0x13e47e0u, 0x13e47e8u>());
    at<float>(fr + 4) = -1.0f;
    if (n4 == 0)
    {
        n5 = 0;
        x1 = -1.0f;
    }
    else
    {
        if (p2 == 0)
        {
            r_f0 = -1.0f;
            return 0;
        }
        if ((uint16_t)(at<uint16_t>(p2 + 30) & 1) == 0)
            n6 = at<int16_t>(p2 + 20);
        else
        {
            if (n3 == 0)
            {
                n7 = at<uint16_t>(p2 + 20);
                x2 = 0.0f;
                goto L_13e4848;
            }
            n6 = at<int16_t>(p2 + 20);
        }
        n7 = at<uint16_t>(p2 + 20);
        x2 = at<float>(n6 * 52 + n4 + 36);
L_13e4848:;
        n5 = slot::AI_GetGeometryPointerOfLayout(n2, p2, fr, fin(x2) * fin(at<float>((int16_t)n7 * 52 + n4 + 40)), x2, at<float>(p2 + 32), fr, x1, nd, 0x13e4888u);
        if (n5 != 0)
        {
            p1->q_0000 = g::q_001e0fd0;
            slot::iosGetRandom(x3, nd, 0x13e48a4u);
            x4 = fin(x3) * 3.1415925f;
            slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)toint(fdiv((x4 + x4) * 32768.0f, 3.1415925f)), g::a_001e0fb0, fr, x1, nd, 0x13e48f0u);
        }
    }
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013E4A18 (0x13e4a18)
int32_t gamecore_sub_013E4A18(int32_t n1, gptr<S8227> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0360;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosFree(n1, p1, n2, n3, n4, n5, n6, n7, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n8;
}

// gamecore_sub_013E4DA0 (0x13e4da0)
void gamecore_sub_013E4DA0(gptr<S8228> p1)
{
    uint32_t nd{}, n1{}, p2{}, p5{}, p8{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    gptr<S9992> p3{}, p6{}, p9{};
    gptr<S8229> p4{}, p7{};
    slot::isysGetThisSubThread(xd, nd, 0x13e4db4u);
    n1 = p1->i32_0258;
    if (n1 >= 7u)
        n2 = 2;
    else
    {
        switch (n1)
        {
        case 0:
        {
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 1;
            goto L_13e503c;
        }
        case 1:
        {
            n2 = 2;
            goto L_13e503c;
        }
        case 2:
        {
            if (p1->i32_0030 == 0)
                n3 = 0;
            else
            {
                p2 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4e14u);
                if (at<int32_t>(p2 + 1872) != at<int32_t>(linked<0x13e4e14u, 0x13e4e1cu>()))
                    n3 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n3 = 1;
                }
            }
            if (n3 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p3 = p1->p_0034;
            p4 = p1->p_0220;
            n4 = fin(p4->f32_0048) - fin(p3->f32_0000) < fin(-p3->f32_0004) ? 1 : 0;
            if (n4 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n5 = fin(p3->f32_0004) < fin(p4->f32_0048) - fin(p3->f32_0000) ? 1 : 0;
            if (n5 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 3;
            goto L_13e503c;
        }
        case 3:
        {
            if (p1->i32_0030 == 0)
                n6 = 0;
            else
            {
                p5 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4ed4u);
                if (at<int32_t>(p5 + 1872) != at<int32_t>(linked<0x13e4ed4u, 0x13e4edcu>()))
                    n6 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n6 = 1;
                }
            }
            if (n6 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p6 = p1->p_0034;
            p7 = p1->p_0220;
            n7 = fin(p7->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
            if (n7 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n8 = fin(p6->f32_0004) < fin(p7->f32_0048) - fin(p6->f32_0000) ? 1 : 0;
            if (n8 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            goto L_13e4f64;
        }
        case 4:
        {
            if (p1->i32_0030 == 0)
                n9 = 0;
            else
            {
                p8 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4f94u);
                if (at<int32_t>(p8 + 1872) != at<int32_t>(linked<0x13e4f94u, 0x13e4f9cu>()))
                    n9 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n9 = 1;
                }
            }
            if (n9 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p9 = p1->p_0034;
            n10 = fin(p1->p_0220->f32_0048) - fin(p9->f32_0000) < fin(-p9->f32_0004) ? 1 : 0;
            if (n10 == 0)
                goto L_13e4f64;
            p1->i32_0264 = 2;
            goto L_13e5040;
        }
        case 5:
        {
            n11 = fin(p1->p_0220->f32_0044) < 1e+01f ? 1 : 0;
            if (n11 == 0)
                goto L_13e5040;
            p1->i32_0264 = 6;
            goto L_13e5040;
        }
        case 6:
        {
            goto L_13e5040;
        }
        default: __builtin_unreachable();
        }
L_13e4f64:;
        if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
            return;
        n2 = 2;
    }
L_13e503c:;
    p1->i32_0264 = n2;
L_13e5040:;
}

// gamecore_sub_013E5050 (0x13e5050)
void gamecore_sub_013E5050(gptr<S8228> p1)
{
    uint32_t nd{}, n1{};
    float xd{};
    int32_t n2{};
    slot::isysGetThisSubThread(xd, nd, 0x13e5064u);
    n1 = p1->i32_0260;
    p1->i32_0268 = 0;
    if (n1 < 7u)
    {
        switch (n1)
        {
        case 0:
        {
            if (p1->i32_0250 != 13)
                return;
            p1->i32_025c = 0;
            p1->i32_0268 = 1;
            goto L_13e5150;
        }
        case 1:
        {
            if (p1->i32_0250 != 14)
                return;
            p1->i32_0268 = 1;
            p1->i32_025c = 1;
            goto L_13e5150;
        }
        case 2:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 2;
            goto L_13e5144;
        }
        case 3:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 3;
            goto L_13e5144;
        }
        case 4:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 4;
            goto L_13e5144;
        }
        case 5:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 5;
            goto L_13e5144;
        }
        case 6:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 6;
            goto L_13e5144;
        }
        default: __builtin_unreachable();
        }
L_13e5144:;
        p1->i32_0268 = 1;
        p1->i32_025c = n2;
    }
L_13e5150:;
}

// gamecore_sub_013E5160 (0x13e5160)
void gamecore_sub_013E5160(gptr<S8228> p1)
{
    uint32_t nd{}, n1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    slot::isysGetThisSubThread(xd, nd, 0x13e5174u);
    n1 = p1->i32_025c;
    if (p1->i32_0258 == n1)
        return;
    p1->i32_0280 = 0;
    p1->i32_0278 = 0;
    p1->i32_027c = 0;
    p1->i32_0288 = 0;
    p1->i32_028c = 0;
    p1->i32_02dc = 0;
    p1->i32_02e0 = 0;
    if (n1 >= 7u)
    {
        p1->i32_0270 = 0;
        return;
    }
    switch (n1)
    {
    case 0:
    {
        slot::iosGetRandom(x1, nd, 0x13e51c8u);
        x2 = fin(x1) * 5.0f;
        goto L_13e51f0;
    }
    case 1: case 5:
    {
        return;
    }
    case 2:
    {
        slot::iosGetRandom(x3, nd, 0x13e51e0u);
        p1->i32_031c = 0;
        x2 = fin(x3) * 1e+01f;
        goto L_13e51f0;
    }
    case 3:
    {
        slot::iosGetRandom(x4, nd, 0x13e5200u);
        x5 = fin(x4);
        p1->f32_0270 = x5 + x5;
        return;
    }
    case 4:
    {
        slot::iosGetRandom(x6, nd, 0x13e5218u);
        x7 = fin(x6);
        p1->f32_0270 = x7 + x7 + 2.0f;
        return;
    }
    case 6:
    {
        slot::iosGetRandom(x8, nd, 0x13e5238u);
        x9 = fin(x8);
        if (x9 >= 0.29999998f)
        {
            if (x9 < 0.59999996f)
            {
                p1->i32_0320 = 1;
                return;
            }
            p1->i32_0320 = 2;
            return;
        }
        p1->i32_0320 = 0;
        return;
    }
    default: __builtin_unreachable();
    }
L_13e51f0:;
    p1->f32_0270 = x2;
}

// gamecore_sub_013E52A8 (0x13e52a8)
void gamecore_sub_013E52A8(gptr<S8228> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p2 = p1->p_0034;
        const float x1 = fin(p1->f32_01a4);
        const float x2 = fin(p2->f32_0008);
        uint32_t nd{};
        float xd{};
        if (x2 >= x1)
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 704, 0.0f, 0.5f, xd, nd, 0x13e55b0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 768, 0.0f, 0.5f, xd, nd, 0x13e55c0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 772, 0.0f, 0.5f, xd, nd, 0x13e55d0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 776, 0.0f, 0.5f, xd, nd, 0x13e55e0u);
            return;
        }
        float x3 = x1 - x2;
        if (5.0f < x3)
            x3 = 5.0f;
        const float x4 = fin(p2->f32_0020);
        const float x5 = fin(p2->f32_0028);
        const float x6 = fin(p2->f32_002c);
        const float x7 = fin(p1->f32_02cc);
        const float x8 = fdiv((fin(p2->f32_001c) - x4) * (x6 - x5), fin(p2->f32_0024) - x4) + x5;
        float x9{}, x10{}, x11{}, x12{};
        if (x7 > x8)
        {
            x9 = p2->f32_0044;
            x10 = p2->f32_0048;
            x11 = x7 - x8;
            x12 = x6 - x8;
        }
        else
        {
            x10 = p2->f32_0044;
            x9 = p2->f32_0040;
            x11 = x7 - x5;
            x12 = x8 - x5;
        }
        const float x13 = fin(x9);
        float x14 = fdiv(x11 * (fin(x10) - x13), x12) + x13;
        const float x15 = p2->f32_0040;
        if (x14 < fin(x15))
            x14 = x15;
        const float x16 = p2->f32_0048;
        if (fin(x16) < fin(x14))
            x14 = x16;
        p1->f32_02d8 = x14;
        const float x17 = p1->f32_0194;
        const float x18 = p1->f32_0198;
        const float x19 = p1->f32_019c;
        p1->f32_0300 = fin(p1->f32_0190) * x3;
        p1->f32_0304 = x17;
        p1->f32_0308 = fin(x18) * x3;
        p1->f32_030c = x19;
        const float x20 = fin(p1->f32_02d8);
        const float x21 = p1->f32_0304;
        const float x22 = p1->f32_0308;
        const float x23 = p1->f32_030c;
        p1->f32_0300 = fin(p1->f32_0300) * x20;
        p1->f32_0304 = x21;
        p1->f32_0308 = fin(x22) * x20;
        p1->f32_030c = x23;
        const float x24 = p1->f32_01b0;
        const float x25 = p1->f32_02d8;
        const uint32_t p3 = slot::GetLayoutClass(p1->i32_0028, fr, xd, nd, 0x13e5424u);
        const uint32_t p4 = at<int32_t>(p3 + 316);
        const float x26 = fin(g::f32_001e0fc0);
        const float x27 = fin(g::f32_001e0fc4);
        const float x28 = fin(g::f32_001e0fc8);
        const float x29 = fin(g::f32_001e0fcc);
        const float x30 = 0.0f + 1.0f;
        const float x31 = 0.0f + 1.0f;
        const float x32 = 0.0f + 1.0f;
        const float x33 = fin(at<float>(p4 + 12));
        const float x34 = fin(at<float>(p4 + 4)) * x32;
        const float x35 = fin(at<float>(p4 + 8)) * x30;
        const float x36 = fin(at<float>(p4)) * x31;
        const float x37 = x34 + 0.0f * 0.0f;
        const float x38 = x35 + 0.0f * 0.0f;
        const float x39 = x36 + 0.0f * 0.0f;
        const float x40 = x34 + x37 * x30;
        const float x41 = x35 + x38 * x31;
        const float x42 = x36 + x39 * x32;
        const float x43 = x37 * x40;
        const float x44 = x38 * x41;
        const float x45 = x39 * x42;
        const float x46 = x38 * x42;
        const float x47 = x39 * x40;
        const float x48 = x37 * x41;
        const uint32_t p5 = fr;
        at<float>(p5) = (x30 - (x44 * x32 + x43 * x30)) * x26 + ((x47 + x41 * x33) * x32 + 0.0f * 0.0f) * x27 + (x46 - x40 * x33) * x28 + 0.0f * x29;
        at<float>(p5 + 4) = (x47 - x41 * x33) * x26 + (x31 - (x45 * x30 + x44 * x31)) * x27 + ((x48 + x42 * x33) * x30 + 0.0f * 0.0f) * x28 + 0.0f * x29;
        at<float>(p5 + 8) = ((x46 + x40 * x33) * x31 + 0.0f * 0.0f) * x26 + (x48 - x42 * x33) * x27 + (x32 - (x43 * x31 + x45 * x32)) * x28 + 0.0f * x29;
        at<float>(p5 + 12) = 0.0f * x26 + 0.0f * x27 + 0.0f * x28 + 1.0f * x29;
        at<int32_t>(fr + 4) = 0;
        const uint32_t p6 = fr;
        const float x49 = fin(at<float>(p6));
        const float x50 = fin(at<float>(p6 + 4));
        const float x51 = fin(at<float>(p6 + 8));
        const float x52 = at<float>(p6 + 12);
        const float x53 = frsqrt(1.0f, 1.0f * (x49 * x49) + 1.0f * (x50 * x50) + 1.0f * (x51 * x51));
        const uint32_t p7 = fr;
        at<float>(p7) = x49 * x53;
        at<float>(p7 + 4) = x50 * x53;
        at<float>(p7 + 8) = x51 * x53;
        at<float>(p7 + 12) = x52;
        const uint32_t p8 = fr;
        const float x54 = fin(at<float>(p8));
        const float x55 = fin(at<float>(p8 + 4));
        const float x56 = fin(at<float>(p8 + 8));
        const float x57 = fin(at<float>(p8 + 12));
        const float x58 = 0.0f + 1.0f;
        const float x59 = 0.0f + 1.0f;
        const float x60 = 0.0f + 1.0f;
        const float x61 = fin(p1->f32_02bc);
        const float x62 = fin(p1->f32_02b4) * x60;
        const float x63 = fin(p1->f32_02b8) * x58;
        const float x64 = fin(p1->f32_02b0) * x59;
        const float x65 = x62 + 0.0f * 0.0f;
        const float x66 = x63 + 0.0f * 0.0f;
        const float x67 = x64 + 0.0f * 0.0f;
        const float x68 = x62 + x65 * x58;
        const float x69 = x63 + x66 * x59;
        const float x70 = x64 + x67 * x60;
        const float x71 = x65 * x68;
        const float x72 = x66 * x69;
        const float x73 = x67 * x70;
        const float x74 = x66 * x70;
        const float x75 = x67 * x68;
        const float x76 = x65 * x69;
        const uint32_t p9 = fr;
        at<float>(p9) = (x58 - (x72 * x60 + x71 * x58)) * x54 + ((x75 + x69 * x61) * x60 + 0.0f * 0.0f) * x55 + (x74 - x68 * x61) * x56 + 0.0f * x57;
        at<float>(p9 + 4) = (x75 - x69 * x61) * x54 + (x59 - (x73 * x58 + x72 * x59)) * x55 + ((x76 + x70 * x61) * x58 + 0.0f * 0.0f) * x56 + 0.0f * x57;
        at<float>(p9 + 8) = ((x74 + x68 * x61) * x59 + 0.0f * 0.0f) * x54 + (x76 - x70 * x61) * x55 + (x60 - (x71 * x59 + x73 * x60)) * x56 + 0.0f * x57;
        at<float>(p9 + 12) = 0.0f * x54 + 0.0f * x55 + 0.0f * x56 + 1.0f * x57;
        float x77 = 1.0f - (fin(at<float>(fr + 8)) + 1.0f) * 0.5f;
        if (0.0f < fin(at<float>(fr)))
            x77 = -x77;
        p1->f32_02c0 = x77 * ((1.0f - (fin(x24) + 1.0f) * 0.25f) * x3 * 3.0f * fin(x25));
        return;
    }
    p1->q_0300 = g::q_001e0f90;
}

// gamecore_sub_013E55F8 (0x13e55f8)
void gamecore_sub_013E55F8(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e561cu);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5624u);
    gptr<S9992> p4{};
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p3 = p1->p_0034;
        AI_GetRandomVelocity((uint32_t)p1 + 712, (uint32_t)p1 + 636, (uint32_t)p1 + 652, p3->f32_0020, p3->f32_0024, 1.0f, p3->f32_0014);
        slot::AI_UpdateVelocity((uint32_t)p1 + 708, p1->f32_02c8, p1->p_0034->f32_004c, xd, nd, 0x13e568cu);
        p4 = p1->p_0034;
    }
    else
    {
        p1->i32_028c = 0;
        p1->i32_027c = 0;
        p4 = p1->p_0034;
        p1->f32_02c4 = p4->f32_001c;
    }
    const float x1 = fin(p4->f32_0020);
    const float x2 = fin(p4->f32_0028);
    const float x3 = p1->f32_02c4;
    p1->f32_02d0 = fdiv((fin(p1->f32_02c8) - x1) * (fin(p4->f32_002c) - x2), fin(p4->f32_0024) - x1) + x2;
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, x3, xd, nd, 0x13e56e0u);
    const gptr<S9992> p5 = p1->p_0034;
    const float x4 = p1->f32_02d0;
    p1->q_0330 = at<q128>(fr);
    p1->f32_0340 = fin(p5->f32_000c) * fin(x4);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p5->f32_0054, p5->f32_0050, xd, nd, 0x13e570cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, p1->f32_02e0, xd, nd, 0x13e571cu);
    const float x5 = p1->f32_02f8;
    const float x6 = p1->p_0034->f32_000c;
    p1->i32_02f0 = 0;
    const float x7 = p1->f32_02f0;
    p1->f32_02cc = fdiv(fin(x5), fin(x6));
    float x8 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x7) < fin(p2->f32_0010))
        x8 = -x8;
    p1->f32_0314 = x8;
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5784u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 1.5f, p1->f32_02dc, xd, nd, 0x13e5798u);
    const gptr<S9992> p6 = p1->p_0034;
    const int32_t n3 = fin(p2->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
    if (n3 == 0)
    {
        AI_GetRandomVelocity((uint32_t)p1 + 796, (uint32_t)p1 + 628, (uint32_t)p1 + 644, -1.0f, 1.0f, 0.19999999f, 3.0f);
        float x9 = p1->f32_031c;
        if (0.0f < fin(x9))
        {
            p1->f32_031c = 0.0f;
            x9 = 0.0f;
        }
        slot::AI_UpdateVelocity((uint32_t)p1 + 792, x9, 0.099999994f, xd, nd, 0x13e5860u);
        return;
    }
    p1->i32_031c = 0;
    const float x10 = p1->f32_031c;
    p1->f32_0274 = 3.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x10, 0.099999994f, xd, nd, 0x13e57ecu);
}

// gamecore_sub_013E5880 (0x13e5880)
void gamecore_sub_013E5880(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e58c4u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e58ccu);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e58ecu);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e58fcu);
    gptr<S9992> p4{};
    float x1{};
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0030;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_005c, p4->f32_0058, xd, nd, 0x13e5988u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, at<float>((uint32_t)p1 + 736), xd, nd, 0x13e5998u);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->i32_031c = 0;
    p1->i32_0274 = 0;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e59ccu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, -0.099999994f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e59e4u);
    p1->i32_02f0 = 0;
    const float x6 = p1->f32_02f0;
    float x7 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x6) < fin(p2->f32_0010))
        x7 = -x7;
    p1->f32_0314 = x7 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x6, 0.099999994f, xd, nd, 0x13e5a40u);
}

// gamecore_sub_013E5A70 (0x13e5a70)
void gamecore_sub_013E5A70(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e5ab0u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5ab8u);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e5ad8u);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e5ae8u);
    gptr<S9992> p4{};
    float x1{};
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0034;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_0064, p4->f32_0060, xd, nd, 0x13e5b74u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, 0.5f, xd, nd, 0x13e5b84u);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->f32_031c = 0.0f;
    p1->f32_0274 = 0.0f;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5bb8u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 0.0f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e5bc8u);
    p1->f32_02f0 = 0.0f;
    float x6 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (0.0f < fin(p2->f32_0010))
        x6 = -x6;
    p1->f32_0314 = x6 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, -0.29999998f, 0.099999994f, xd, nd, 0x13e5c28u);
}

// Kite_InitKitePathWork (0x13e6a58)
int32_t Kite_InitKitePathWork(gptr<S8230> p1, int32_t n1, float x1, float x2)
{
    uint32_t p2{}, n2{}, p3{};
    int32_t n3{}, n4{};
    p2 = getSObjNode(n1);
    p1->i32_0000 = -1;
    p1->i32_0004 = -1;
    if (p2 != 0)
    {
        n2 = at<int32_t>(linked<0x13e6a9cu, 0x13e6aa0u>());
        if (n2 == 0)
            goto L_13e6ad4;
        p1->i32_0004 = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 20);
    }
L_13e6ad4:;
    p3 = (uint32_t)p1 + 16;
    at<float>(p3) = 0.0f;
    at<float>(p3 + 4) = 0.0f;
    at<float>(p3 + 8) = 0.0f;
    at<float>(p3 + 12) = 1.0f;
    at<int32_t>((uint32_t)p1 + 16 + 20) = 0;
    at<int32_t>((uint32_t)p1 + 16 + 24) = -1;
    at<int32_t>((uint32_t)p1 + 16 + 16) = -1;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->i32_0048 = -1;
    p1->i32_0040 = -1;
    p1->i32_0044 = 0;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->i32_0068 = -1;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->f32_0070 = 0.0f;
    p1->f32_0074 = 0.0f;
    p1->f32_0078 = 0.0f;
    p1->f32_007c = 1.0f;
    p1->i32_0088 = -1;
    p1->i32_0080 = -1;
    p1->i32_0084 = 0;
    p1->f32_0090 = 0.0f;
    p1->f32_0094 = 0.0f;
    p1->f32_0098 = 0.0f;
    p1->f32_009c = 1.0f;
    p1->i32_00a8 = -1;
    p1->i32_00a0 = -1;
    p1->i32_00a4 = 0;
    p1->f32_00b0 = 0.0f;
    p1->f32_00b4 = 0.0f;
    p1->f32_00b8 = 0.0f;
    p1->f32_00bc = 1.0f;
    p1->i32_00c8 = -1;
    p1->i32_00c0 = -1;
    p1->i32_00c4 = 0;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    p1->f32_00e0 = x1;
    p1->f32_00e4 = x2;
    p1->i32_00e8 = 0;
    p1->i32_00ec = 0;
    p1->i32_00f0 = n1;
    p1->i32_01e8 = n1;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    p1->i32_0130 = -1;
    p1->i32_0134 = 0;
    p1->i32_0138 = -1;
    p1->f32_0140 = 0.0f;
    p1->f32_0144 = 0.0f;
    p1->f32_0148 = 0.0f;
    p1->f32_014c = 1.0f;
    p1->i32_0158 = -1;
    p1->i32_0150 = -1;
    p1->i32_0154 = 0;
    p1->f32_0160 = 0.0f;
    p1->f32_0164 = 0.0f;
    p1->f32_0168 = 0.0f;
    p1->f32_016c = 1.0f;
    p1->i32_0178 = -1;
    p1->i32_0170 = -1;
    p1->i32_0174 = 0;
    p1->f32_0180 = 0.0f;
    p1->f32_0184 = 0.0f;
    p1->f32_0188 = 0.0f;
    p1->f32_018c = 1.0f;
    p1->i32_0198 = -1;
    p1->i32_0190 = -1;
    p1->i32_0194 = 0;
    p1->i32_01e4 = 4;
    p1->f32_01b0 = x1;
    p1->f32_01b4 = x2;
    p1->i32_01b8 = 0;
    p1->f32_01a0 = 0.0f;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 1.0f;
    n3 = 9;
    n4 = (uint32_t)p1 + 480;
    for (;;)
    {
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
            break;
        n3 -= 1;
        n4 -= 4;
    }
    return Kite_InitSpecialPathWork((uint32_t)p1 + 496);
}

// gamecore_sub_013E7240 (0x13e7240)
int32_t gamecore_sub_013E7240(gptr<S8240> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    int32_t n6{}, n7{}, n5{}, n8{};
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        w1 = p1->u64_0148;
        w2 = p1->u64_0150;
        w3 = p1->u64_0158;
        n6 = p1->i32_0150;
        p1->u64_0180 = p1->u64_0140;
        p1->u64_0188 = w1;
        p1->u64_0190 = w2;
        p1->u64_0198 = w3;
        if (n6 == -1)
        {
            p1->i32_0150 = 100;
            n7 = p1->i32_0000;
        }
        else
        {
            if (p1->i32_01b8 == 0)
            {
                n5 = (uint32_t)p1 + 320;
                goto L_13e73d8;
            }
            n7 = p1->i32_0000;
        }
        n5 = (uint32_t)p1 + 288 + 32;
        if (n7 == 8)
        {
            slot::KiteSpecial_SetNewPathPoint(n5, p1, (uint32_t)p1 + 288 + 96, p1, n2, n3, n4, fr, xd, nd, 0x13e73bcu);
            return n5;
        }
        slot::gamecore_sub_013E6C20(n5, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e73d8u);
L_13e73d8:;
        return n5;
    }
    w4 = p1->u64_0128;
    w5 = p1->u64_0130;
    w6 = p1->u64_0138;
    n8 = p1->i32_0130;
    p1->u64_0160 = p1->u64_0120;
    p1->u64_0168 = w4;
    p1->u64_0170 = w5;
    p1->u64_0178 = w6;
    if (n8 != -1)
    {
        if (p1->i32_01b8 == 0 || p1->i32_0150 == -1)
            return (uint32_t)p1 + 288;
        if (p1->i32_0000 != 8)
        {
            w7 = p1->u64_0140;
            w8 = p1->u64_0148;
            w9 = p1->u64_0150;
            w10 = p1->u64_0158;
            p1->u64_0120 = w7;
            p1->u64_0128 = w8;
            p1->u64_0130 = w9;
            p1->u64_0138 = w10;
            return (uint32_t)p1 + 288;
        }
        slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 352, p1, n2, n3, n4, fr, xd, nd, 0x13e730cu);
        return (uint32_t)p1 + 288;
    }
    p1->i32_0130 = 99;
    if (p1->i32_0000 != 8)
    {
        slot::gamecore_sub_013E6C20((uint32_t)p1 + 288, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e72c4u);
        return (uint32_t)p1 + 288;
    }
    slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 256, p1, n2, n3, n4, fr, xd, nd, 0x13e72b0u);
    return (uint32_t)p1 + 288;
}

// Kite_InitSpecialPathWork (0x13e7900)
int32_t Kite_InitSpecialPathWork(int32_t n1)
{
    return AI_InitAnimalLayout(n1);
}

// AI_UpdateChildPathWork (0x13e7b08)
float AI_UpdateChildPathWork(gptr<S8258> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_00f0;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13e7b24u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e7b2cu);
    const float x1 = fin(p1->f32_00e0);
    const float x2 = p1->f32_00e4;
    at<q128>(fr) = p1->q_0010;
    const float x3 = at<float>(fr + 4);
    const float x4 = at<float>(fr + 8);
    const float x5 = at<float>(fr + 12);
    const float x6 = p1->f32_00d4;
    const float x7 = p1->f32_00d8;
    const float x8 = p1->f32_00dc;
    at<float>(fr) = fin(at<float>(fr)) + fin(p1->f32_00d0);
    at<float>(fr + 4) = fin(x3) + fin(x6);
    at<float>(fr + 8) = fin(x4) + fin(x7);
    at<float>(fr + 12) = fin(x5) + fin(x8);
    p1->i32_00e8 = 0;
    p1->i32_00ec = 0;
    const float x9 = fin(x2) * 0.5f;
    const float x10 = fin(at<float>(fr + 4));
    const uint32_t p3 = at<int32_t>(p2 + 308);
    float x11 = x10 - x9;
    const float x12 = fin(at<float>(p3 + 4));
    if (x12 >= x11)
    {
        x11 = x10 + x9;
        if (x11 < x12)
            return x11;
        const float x13 = fin(at<float>(p3)) - fin(at<float>(fr));
        const float x14 = fin(at<float>(p3 + 8)) - fin(at<float>(fr + 8));
        x11 = asfloat((uint32_t)(asint(x13 * x13 + x14 * x14) | 0));
        if (x1 * x1 >= fin(x11))
        {
            p1->i32_00ec = 1;
            p1->i32_00e8 = 1;
        }
    }
    return x11;
}

// Kite_InitKiteAdvertisePathWork (0x13e7bd8)
void Kite_InitKiteAdvertisePathWork(gptr<S8230> p1, int32_t n1, float x1, float x2)
{
    Kite_InitKitePathWork(p1, n1, x1, x2);
    p1->i32_0004 = 0;
}

// Kite_SetAnimalLayout (0x13e7c78)
float Kite_SetAnimalLayout(gptr<S8265> p1, gptr<S8266> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    float x5 = fin(x1) - x4;
    p1->q_0000 = p2->q_0000;
    float x6 = fin(x2) - x4;
    if (0.0f >= x5)
        x5 = x1;
    if (0.0f >= x6)
        x6 = x2;
    p1->f32_0014 = x6;
    p1->f32_0010 = x5;
    return 0.0f;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::AddDefaultAIGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01c8u); e.sf(0, nb::AddDefaultAIGroup(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddDefaultAIGroup_0x13d01c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddDefaultAIGroup(m, c, r); }
void lift_d1::initdefaultaitask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01f0u); nb::initdefaultaitask(e.i(29)); }
void initdefaultaitask_0x13d01f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initdefaultaitask(m, c, r); }
void _initstage_0x13d0238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0238u); e.si(2, nb::_initstage(e.i(29))); }
void lift_d1::initstage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d02d8u); e.si(2, nb::initstage(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void initstage_0x13d02d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initstage(m, c, r); }
void lift_d1::gamecore_sub_013D0440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0440u); nb::gamecore_sub_013D0440(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0440_0x13d0440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0440(m, c, r); }
void lift_d1::gamecore_sub_013D04B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d04b8u); nb::gamecore_sub_013D04B8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D04B8_0x13d04b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D04B8(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); e.sf(0, nb::AI_InitAnimalOptimize(e.i(4))); }
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalOptimize(m, c, r); }
void lift_d1::AI_InitAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3980u); e.si(2, nb::AI_InitAnimalLayout(e.i(4))); }
void AI_InitAnimalLayout_0x13d3980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalLayout(m, c, r); }
void lift_d1::AI_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d39a0u); nb::AI_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void AI_SetAnimalLayout_0x13d39a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalLayout(m, c, r); }
void lift_d1::AI_InitAnimalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a48u); nb::AI_InitAnimalWork(e.i(4), e.i(5)); }
void AI_InitAnimalWork_0x13d3a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalWork(m, c, r); }
void lift_d1::AI_SetAnimalWorkParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a68u); nb::AI_SetAnimalWorkParam(e.i(4), e.i(5)); }
void AI_SetAnimalWorkParam_0x13d3a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalWorkParam(m, c, r); }
void lift_d1::AI_InitGexCommonWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a70u); nb::AI_InitGexCommonWork(e.i(4)); }
void AI_InitGexCommonWork_0x13d3a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitGexCommonWork(m, c, r); }
void lift_d1::AI_InitSurpriseArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a88u); nb::AI_InitSurpriseArrow(e.i(4)); }
void AI_InitSurpriseArrow_0x13d3a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitSurpriseArrow(m, c, r); }
void lift_d1::AI_SetSurprisedArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a98u); nb::AI_SetSurprisedArea(e.i(4), e.f(12)); }
void AI_SetSurprisedArea_0x13d3a98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetSurprisedArea(m, c, r); }
void lift_d1::AI_CheckNearArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3aa0u); float r1; e.si(2, nb::AI_CheckNearArrow(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckNearArrow_0x13d3aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNearArrow(m, c, r); }
void a6ad::AI_UpdateVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3e00u); e.sf(0, nb::AI_UpdateVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_UpdateVelocity2_0x13d3e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocity2(m, c, r); }
void lift_d1::AI_GetRandomVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3ec0u); e.sf(0, nb::AI_GetRandomVelocity(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomVelocity_0x13d3ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomVelocity(m, c, r); }
void lift_d1::AI_GetRandomRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3f60u); e.sf(0, nb::AI_GetRandomRange(e.f(12), e.f(13))); }
void AI_GetRandomRange_0x13d3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRange(m, c, r); }
void lift_d1::AI_GetAccelB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4008u); e.sf(0, nb::AI_GetAccelB(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelB_0x13d4008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB(m, c, r); }
void lift_d1::AI_GetAccelA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4060u); e.sf(0, nb::AI_GetAccelA(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelA_0x13d4060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA(m, c, r); }
void lift_d1::AI_GetAccelA_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40a8u); e.sf(0, nb::AI_GetAccelA_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelA_at0_0x13d40a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA_at0(m, c, r); }
void lift_d1::AI_GetAccelB_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40f0u); e.sf(0, nb::AI_GetAccelB_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelB_at0_0x13d40f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB_at0(m, c, r); }
void lift_d1::AI_GetAccelA3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4128u); e.sf(0, nb::AI_GetAccelA3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelA3_0x13d4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3(m, c, r); }
void lift_d1::AI_GetAccelA3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d41a0u); nb::AI_GetAccelA3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void AI_GetAccelA3XYZ_0x13d41a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3XYZ(m, c, r); }
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetAccelC3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4458u); nb::AI_GetAccelC3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void AI_GetAccelC3XYZ_0x13d4458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3XYZ(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetPosition3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4740u); nb::AI_GetPosition3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12)); }
void AI_GetPosition3XYZ_0x13d4740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3XYZ(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetHitPosPerpendicular(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4ab8u); float r1; e.sl(2, nb::AI_GetHitPosPerpendicular(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void AI_GetHitPosPerpendicular_0x13d4ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetHitPosPerpendicular(m, c, r); }
void a6ad::AI_GetLengthSquarePerpendicular(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4c48u); float r1; e.sl(2, nb::AI_GetLengthSquarePerpendicular(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_GetLengthSquarePerpendicular_0x13d4c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetLengthSquarePerpendicular(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
void lift_d1::AI_GetTrgDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d30u); nb::AI_GetTrgDir(e.i(4), e.i(5), e.f(12)); }
void AI_GetTrgDir_0x13d4d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTrgDir(m, c, r); }
void lift_d1::AI_PlayerParentFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4dc0u); e.si(2, nb::AI_PlayerParentFlag(e.i(4), e.i(5), e.i(29))); }
void AI_PlayerParentFlag_0x13d4dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_PlayerParentFlag(m, c, r); }
void lift_d1::AI_CheckNormZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4df8u); float r1; e.si(2, nb::AI_CheckNormZero(e.i(4), r1)); e.sf(0, r1); }
void AI_CheckNormZero_0x13d4df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNormZero(m, c, r); }
void lift_d1::AI_GetRandomCircleOfsXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4f38u); e.sf(0, nb::AI_GetRandomCircleOfsXZ(e.i(4), e.f(12), e.f(13))); }
void AI_GetRandomCircleOfsXZ_0x13d4f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCircleOfsXZ(m, c, r); }
void AI_GetRandomCircleOfsXY_0x13d5000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5000u); float r1; e.si(2, nb::AI_GetRandomCircleOfsXY(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void lift_d1::AI_GetRandomRectOfsXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d50d0u); nb::AI_GetRandomRectOfsXY(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void AI_GetRandomRectOfsXY_0x13d50d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRectOfsXY(m, c, r); }
void lift_d1::AI_GetRandomCylinderOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d51e8u); e.sf(0, nb::AI_GetRandomCylinderOfs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomCylinderOfs_0x13d51e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCylinderOfs(m, c, r); }
void lift_d1::AI_GetNegaVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5300u); nb::AI_GetNegaVector(e.i(4), e.i(5)); }
void AI_GetNegaVector_0x13d5300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetNegaVector(m, c, r); }
void lift_d1::AI_CheckDamage_Bow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5330u); e.si(2, nb::AI_CheckDamage_Bow(e.i(5), e.i(29))); }
void AI_CheckDamage_Bow_0x13d5330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Bow(m, c, r); }
void lift_d1::AI_CheckDamage_Impact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d53d0u); e.si(2, nb::AI_CheckDamage_Impact(e.i(5), e.i(29))); }
void AI_CheckDamage_Impact_0x13d53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Impact(m, c, r); }
void lift_d1::AI_CheckDamage_Sword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5430u); e.si(2, nb::AI_CheckDamage_Sword(e.i(5), e.i(29))); }
void AI_CheckDamage_Sword_0x13d5430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Sword(m, c, r); }
void lift_d1::AI_CheckDamage_Reaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5490u); e.si(2, nb::AI_CheckDamage_Reaction(e.i(5), e.i(29))); }
void AI_CheckDamage_Reaction_0x13d5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Reaction(m, c, r); }
void lift_d1::AI_CheckHorseParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d58e8u); float r1; e.si(2, nb::AI_CheckHorseParent(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckHorseParent_0x13d58e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckHorseParent(m, c, r); }
void a6ad::AIDebug_GetFirstObjOfMyGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5958u); e.si(2, nb::AIDebug_GetFirstObjOfMyGroup()); }
void AIDebug_GetFirstObjOfMyGroup_0x13d5958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetFirstObjOfMyGroup(m, c, r); }
void a6ad::AIDebug_GetAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5960u); e.si(2, nb::AIDebug_GetAnimalMode()); }
void AIDebug_GetAnimalMode_0x13d5960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalMode(m, c, r); }
void a6ad::AIDebug_CheckPlayerParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5968u); e.si(2, nb::AIDebug_CheckPlayerParent()); }
void AIDebug_CheckPlayerParent_0x13d5968(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_CheckPlayerParent(m, c, r); }
void a6ad::AIDebug_SetID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5970u); e.si(2, nb::AIDebug_SetID()); }
void AIDebug_SetID_0x13d5970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetID(m, c, r); }
void a6ad::AIDebug_GetAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5978u); e.si(2, nb::AIDebug_GetAnimalDispType()); }
void AIDebug_GetAnimalDispType_0x13d5978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispType(m, c, r); }
void a6ad::AIDebug_GetAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5980u); e.si(2, nb::AIDebug_GetAnimalDispID()); }
void AIDebug_GetAnimalDispID_0x13d5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispID(m, c, r); }
void a6ad::AIDebug_GetAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5988u); e.si(2, nb::AIDebug_GetAdvertiseLoopFlag()); }
void AIDebug_GetAdvertiseLoopFlag_0x13d5988(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertiseLoopFlag(m, c, r); }
void a6ad::AIDebug_GetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5990u); e.si(2, nb::AIDebug_GetAdvertisePauseFlag()); }
void AIDebug_GetAdvertisePauseFlag_0x13d5990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertisePauseFlag(m, c, r); }
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a6ad::AI_GetYRotQuaternionFromVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59c8u); float r1; e.si(2, nb::AI_GetYRotQuaternionFromVector(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void AI_GetYRotQuaternionFromVector_0x13d59c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetYRotQuaternionFromVector(m, c, r); }
void gamecore_sub_013D5A78_0x13d5a78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5a78u); e.si(2, nb::gamecore_sub_013D5A78(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013D5FC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5fc0u); e.si(2, nb::gamecore_sub_013D5FC0(e.i(29))); }
void gamecore_sub_013D5FC0_0x13d5fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D5FC0(m, c, r); }
void gamecore_sub_013D6120_0x13d6120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6120u); nb::gamecore_sub_013D6120(e.i(4), e.i(29)); }
void gamecore_sub_013D6308_0x13d6308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6308u); nb::gamecore_sub_013D6308(e.i(4), e.i(29)); }
void a9ad::gamecore_sub_013D6A80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6a80u); nb::gamecore_sub_013D6A80(e.i(4), e.i(29)); }
void gamecore_sub_013D6A80_0x13d6a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gamecore_sub_013D6A80(m, c, r); }
void gamecore_sub_013D6DB0_0x13d6db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6db0u); nb::gamecore_sub_013D6DB0(e.i(4)); }
void gamecore_sub_013D6EB8_0x13d6eb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6eb8u); nb::gamecore_sub_013D6EB8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D74F8_0x13d74f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d74f8u); nb::gamecore_sub_013D74F8(e.i(4), e.i(29)); }
void gamecore_sub_013D75B8_0x13d75b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d75b8u); nb::gamecore_sub_013D75B8(e.i(4), e.i(29)); }
void a6ad::gamecore_sub_013D7870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d7870u); nb::gamecore_sub_013D7870(e.i(4), e.i(5)); }
void gamecore_sub_013D7870_0x13d7870(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013D7870(m, c, r); }
void a7ad::gamecore_sub_013D84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d84f0u); e.sf(0, nb::gamecore_sub_013D84F0(e.i(4), e.i(29))); }
void gamecore_sub_013D84F0_0x13d84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D84F0(m, c, r); }
void gamecore_sub_013D8870_0x13d8870(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d8870u); float r1; e.si(2, nb::gamecore_sub_013D8870(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013D9138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9138u); e.si(2, nb::gamecore_sub_013D9138(e.i(29))); }
void gamecore_sub_013D9138_0x13d9138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D9138(m, c, r); }
void gamecore_sub_013D9E88_0x13d9e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9e88u); e.si(2, nb::gamecore_sub_013D9E88(e.i(4), e.i(29))); }
void gamecore_sub_013DA000_0x13da000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da000u); float r1; e.si(2, nb::gamecore_sub_013DA000(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DA1C0_0x13da1c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da1c0u); float r1; e.si(2, nb::gamecore_sub_013DA1C0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DA2F8_0x13da2f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da2f8u); float r1; e.si(2, nb::gamecore_sub_013DA2F8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::gamecore_sub_013DA430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da430u); e.sf(0, nb::gamecore_sub_013DA430(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013DA430_0x13da430(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013DA430(m, c, r); }
void gamecore_sub_013DBFE0_0x13dbfe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dbfe0u); nb::gamecore_sub_013DBFE0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_013DC4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc4a8u); e.sf(0, nb::gamecore_sub_013DC4A8(e.i(5), e.i(29))); }
void gamecore_sub_013DC4A8_0x13dc4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC4A8(m, c, r); }
void lift_d1::gamecore_sub_013DDDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dddd8u); e.sf(0, nb::gamecore_sub_013DDDD8(e.i(4), e.i(29))); }
void gamecore_sub_013DDDD8_0x13dddd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDDD8(m, c, r); }
void lift_d1::gamecore_sub_013E2A78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e2a78u); e.sl(2, nb::gamecore_sub_013E2A78(e.i(4), e.i(29))); }
void gamecore_sub_013E2A78_0x13e2a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E2A78(m, c, r); }
void lift_d1::gamecore_sub_013E3B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3b70u); e.sf(0, nb::gamecore_sub_013E3B70(e.i(4), e.i(29))); }
void gamecore_sub_013E3B70_0x13e3b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3B70(m, c, r); }
void lift_d1::gamecore_sub_013E3DD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3dd8u); e.sf(0, nb::gamecore_sub_013E3DD8(e.i(4), e.i(29))); }
void gamecore_sub_013E3DD8_0x13e3dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3DD8(m, c, r); }
void lift_d1::KiteGroundInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4798u); float r1; e.si(2, nb::KiteGroundInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void KiteGroundInitFunc_0x13e4798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::KiteGroundInitFunc(m, c, r); }
void lift_d1::gamecore_sub_013E4A18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4a18u); float r1; e.si(2, nb::gamecore_sub_013E4A18(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013E4A18_0x13e4a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4A18(m, c, r); }
void lift_d1::gamecore_sub_013E4DA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4da0u); nb::gamecore_sub_013E4DA0(e.i(4)); }
void gamecore_sub_013E4DA0_0x13e4da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4DA0(m, c, r); }
void lift_d1::gamecore_sub_013E5050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5050u); nb::gamecore_sub_013E5050(e.i(4)); }
void gamecore_sub_013E5050_0x13e5050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5050(m, c, r); }
void lift_d1::gamecore_sub_013E5160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5160u); nb::gamecore_sub_013E5160(e.i(4)); }
void gamecore_sub_013E5160_0x13e5160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5160(m, c, r); }
void lift_d1::gamecore_sub_013E52A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e52a8u); nb::gamecore_sub_013E52A8(e.i(4), e.i(29)); }
void gamecore_sub_013E52A8_0x13e52a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E52A8(m, c, r); }
void lift_d1::gamecore_sub_013E55F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e55f8u); nb::gamecore_sub_013E55F8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E55F8_0x13e55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E55F8(m, c, r); }
void lift_d1::gamecore_sub_013E5880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5880u); nb::gamecore_sub_013E5880(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5880_0x13e5880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5880(m, c, r); }
void lift_d1::gamecore_sub_013E5A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5a70u); nb::gamecore_sub_013E5A70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5A70_0x13e5a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5A70(m, c, r); }
void lift_d1::Kite_InitKitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e6a58u); e.si(2, nb::Kite_InitKitePathWork(e.i(4), e.i(5), e.f(12), e.f(13))); }
void Kite_InitKitePathWork_0x13e6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitKitePathWork(m, c, r); }
void lift_d1::gamecore_sub_013E7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7240u); e.si(2, nb::gamecore_sub_013E7240(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013E7240_0x13e7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7240(m, c, r); }
void lift_d1::Kite_InitSpecialPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7900u); e.si(2, nb::Kite_InitSpecialPathWork(e.i(4))); }
void Kite_InitSpecialPathWork_0x13e7900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitSpecialPathWork(m, c, r); }
void lift_d1::Kite_CmpPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79c8u); e.si(2, nb::Kite_CmpPathPoint(e.i(4), e.i(5))); }
void Kite_CmpPathPoint_0x13e79c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_CmpPathPoint(m, c, r); }
void lift_d1::Kite_InitKitePathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79f8u); nb::Kite_InitKitePathPoint(e.i(4)); }
void Kite_InitKitePathPoint_0x13e79f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitKitePathPoint(m, c, r); }
void lift_d1::AI_UpdateChildPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7b08u); e.sf(0, nb::AI_UpdateChildPathWork(e.i(4), e.i(29))); }
void AI_UpdateChildPathWork_0x13e7b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_UpdateChildPathWork(m, c, r); }
void a7ad::Kite_InitKiteAdvertisePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7bd8u); nb::Kite_InitKiteAdvertisePathWork(e.i(4), e.i(5), e.f(12), e.f(13)); }
void Kite_InitKiteAdvertisePathWork_0x13e7bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::Kite_InitKiteAdvertisePathWork(m, c, r); }
void lift_d1::Kite_SetAnimalID_KitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c00u); nb::Kite_SetAnimalID_KitePathWork(e.i(4), e.i(5)); }
void Kite_SetAnimalID_KitePathWork_0x13e7c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalID_KitePathWork(m, c, r); }
void lift_d1::Kite_SetEventIDList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c08u); nb::Kite_SetEventIDList(e.i(4), e.i(5), e.i(6)); }
void Kite_SetEventIDList_0x13e7c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetEventIDList(m, c, r); }
void lift_d1::Kite_InitEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c28u); nb::Kite_InitEventCheck(e.i(4)); }
void Kite_InitEventCheck_0x13e7c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitEventCheck(m, c, r); }
void lift_d1::Kite_ResetEventFrameCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c40u); nb::Kite_ResetEventFrameCheck(e.i(4)); }
void Kite_ResetEventFrameCheck_0x13e7c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_ResetEventFrameCheck(m, c, r); }
void lift_d1::Kite_StartEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c50u); nb::Kite_StartEventCheck(e.i(4), e.i(5)); }
void Kite_StartEventCheck_0x13e7c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_StartEventCheck(m, c, r); }
void lift_d1::Kite_EndEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c68u); nb::Kite_EndEventCheck(e.i(4)); }
void Kite_EndEventCheck_0x13e7c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_EndEventCheck(m, c, r); }
void lift_d1::Kite_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c78u); e.sf(0, nb::Kite_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void Kite_SetAnimalLayout_0x13e7c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalLayout(m, c, r); }
#endif
