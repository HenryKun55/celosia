// nb_native_14.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// initClothObjResource (0x1100b68)
int32_t initClothObjResource(gptr<S4705> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// SearchLayoutObjDefByName (0x1100c60)
int32_t SearchLayoutObjDefByName(gptr<S4710> p1, int32_t n1)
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
                goto L_1100d3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100d3c:;
    return 0;
}

// SearchScriptLayoutObjDefByName (0x1100d60)
int32_t SearchScriptLayoutObjDefByName(gptr<S4711> p1, int32_t n1)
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
                goto L_1100e3c;
            n6 += 52;
            n7 -= 1;
        }
        return n6;
    }
L_1100e3c:;
    return 0;
}

// SearchLwsOrientObjDefByName (0x1100e60)
int32_t SearchLwsOrientObjDefByName(gptr<S4712> p1, int32_t n1)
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
                goto L_1100f3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100f3c:;
    return 0;
}

// initScriptAnimationObj (0x1100f60)
int32_t initScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S3727> p1, int32_t n5, gptr<S3729> p2, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 448;
    const int32_t n7 = p1->i32_0000;
    const uint32_t n8 = p2->i32_0034;
    const int32_t n9 = p2->i32_002c;
    const int32_t n10 = p2->i32_0014;
    const int32_t n11 = p2->i32_0020;
    const int32_t n12 = p2->p_0004;
    const int32_t n13 = p2->i32_0008;
    const int32_t n14 = p2->p_0010;
    const int32_t n15 = p2->p_0000;
    at<int32_t>(fr + 244) = p2->i32_000c;
    at<int32_t>(fr + 248) = n9;
    at<int32_t>(fr + 252) = n8 | 7;
    const int32_t n16 = at<int32_t>(sp);
    at<int32_t>(fr + 192) = n7;
    at<int32_t>(fr + 228) = n11;
    at<int32_t>(fr + 232) = n15;
    at<int32_t>(fr + 236) = n12;
    at<int32_t>(fr + 240) = n13;
    at<int32_t>(fr + 256) = n14;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 212) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 260) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = n10;
    const int32_t n17 = p2->i32_0028;
    const int32_t n18 = p2->i32_0024;
    at<float>(fr + 272) = p2->f32_0018;
    at<int32_t>(fr + 276) = n18;
    at<int32_t>(fr + 308) = n17;
    at<int32_t>(fr + 280) = 0;
    at<int32_t>(fr + 284) = 0;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 292) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 304) = 0;
    at<int32_t>(fr + 312) = 0;
    at<int32_t>(fr + 316) = n3;
    at<int32_t>(fr + 324) = 4096;
    at<int32_t>(fr + 328) = n6;
    at<int32_t>(fr + 336) = n16;
    at<int32_t>(fr + 356) = n1;
    at<int32_t>(fr + 360) = n2;
    at<int32_t>(fr + 364) = p1;
    at<int32_t>(fr + 376) = n5;
    at<int32_t>(fr + 380) = 1;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 1;
    at<int32_t>(fr + 372) = 0;
    uint32_t p3 = fr + 192;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 384)
            break;
        p3 += 32;
        p4 += 32;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n19 = slot::CreateScriptAnimationObj(n4, 0, fr, fr, x1, nd, 0x11010dcu);
    r_f0 = x1;
    return n19;
}

// initLightObj (0x1101108)
int32_t initLightObj(int32_t n1, gptr<S4713> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    tick(8);
    lib::memset(fr + 176, 0, 124);
    const int32_t n2 = p2->i32_0024;
    const int32_t n3 = p2->i32_0014;
    const float x1 = p2->f32_0018;
    const int32_t n4 = p1->i32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const float x5 = p1->f32_0024;
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0020;
    at<int32_t>(fr + 176) = g::a_011949f0;
    at<int32_t>(fr + 180) = 1;
    at<int32_t>(fr + 252) = n3;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n2;
    at<int32_t>(fr + 300) = n4;
    at<float>(fr + 304) = x2;
    at<float>(fr + 308) = x3;
    at<float>(fr + 312) = x4;
    at<int32_t>(fr + 316) = 0;
    at<float>(fr + 320) = x6;
    at<float>(fr + 324) = x7;
    at<float>(fr + 328) = x8;
    at<float>(fr + 336) = x9;
    at<float>(fr + 340) = x5;
    at<int32_t>(fr + 332) = 0;
    uint32_t p3 = fr + 176;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 336)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    tick(8);
    float x10{};
    const int32_t n5 = CreateLightObj(n1, 16, fr, fr, x10);
    r_f0 = x10;
    return n5;
}

// initScriptSpriteObj (0x1101238)
int32_t initScriptSpriteObj(int32_t n1, gptr<S4626> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    const int32_t n6 = p1->i32_0000;
    const int32_t n7 = p1->i32_0004 & 0x3ffffu;
    at<int32_t>(fr + 100) = (uint32_t)p1 + 4;
    at<int32_t>(fr + 96) = n6;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p2 == 0)
        n8 = 0;
    else
        n8 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const int32_t n9 = fr + 192;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    const int32_t n10 = p1->i32_002c;
    const float x6 = p1->f32_0030;
    const float x7 = p1->f32_0034;
    const float x8 = p1->f32_0038;
    const float x9 = p1->f32_003c;
    const int32_t n11 = p1->i32_0040;
    const int32_t n12 = p1->i32_0014;
    const int32_t n13 = p1->i32_0008;
    const int32_t n14 = p1->i32_000c;
    at<int32_t>(fr + 104) = n8;
    at<float>(fr + 108) = x1;
    at<float>(fr + 112) = x2;
    at<float>(fr + 116) = x3;
    at<float>(fr + 120) = x4;
    at<float>(fr + 124) = x5;
    at<int32_t>(fr + 128) = n10;
    at<float>(fr + 132) = x6;
    at<float>(fr + 136) = x7;
    at<float>(fr + 140) = x8;
    at<float>(fr + 144) = x9;
    at<int32_t>(fr + 148) = n11;
    at<int32_t>(fr + 152) = n12;
    at<int32_t>(fr + 156) = n13;
    at<int32_t>(fr + 160) = n2;
    at<int32_t>(fr + 164) = n14;
    at<int32_t>(fr + 168) = n4;
    at<int32_t>(fr + 172) = n3;
    at<int32_t>(fr + 176) = n5;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 0;
    uint32_t p3 = fr + 96;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == n9)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x10{};
    const int32_t n15 = CreateScriptSpriteObj(n1, p1->i32_0010, fr, fr, x10);
    r_f0 = x10;
    return n15;
}

// initScriptSpriteMenuObj (0x1101390)
int32_t initScriptSpriteMenuObj(int32_t n1, gptr<S4714> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const uint32_t p2 = (g::i32_0118fe10 << 2) + (uint32_t)p1;
    const uint32_t n6 = at<int32_t>(p2);
    at<int32_t>(fr + 80) = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const int32_t n9 = g::i32_0118fe10;
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const float x4 = p1->f32_0024;
    const int32_t n10 = fr + 144;
    const float x5 = p1->f32_0028;
    const float x6 = p1->f32_002c;
    const int32_t n11 = p1->i32_0030;
    const int32_t n12 = p1->i32_0014;
    const int32_t n13 = p1->i32_0008;
    const int32_t n14 = p1->i32_000c;
    at<int32_t>(fr + 84) = n8;
    at<int32_t>(fr + 88) = (uint32_t)p1 + (n9 << 2);
    at<float>(fr + 92) = x1;
    at<float>(fr + 96) = x2;
    at<float>(fr + 100) = x3;
    at<float>(fr + 104) = x4;
    at<float>(fr + 108) = x5;
    at<float>(fr + 112) = x6;
    at<int32_t>(fr + 116) = n11;
    at<int32_t>(fr + 120) = n12;
    at<int32_t>(fr + 124) = n13;
    at<int32_t>(fr + 128) = n2;
    at<int32_t>(fr + 132) = n14;
    at<int32_t>(fr + 136) = n4;
    at<int32_t>(fr + 140) = n3;
    at<int32_t>(fr + 144) = n5;
    at<int32_t>(fr + 148) = 0;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    uint32_t p4 = fr + 80;
    uint32_t p5 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p4 + 8);
        const uint64_t w2 = at<uint64_t>(p4 + 16);
        const uint64_t w3 = at<uint64_t>(p4 + 24);
        at<uint64_t>(p5) = at<uint64_t>(p4);
        at<uint64_t>(p5 + 8) = w1;
        at<uint64_t>(p5 + 16) = w2;
        at<uint64_t>(p5 + 24) = w3;
        if (p4 + 32 == n10)
            break;
        p4 += 32;
        p5 += 32;
    }
    const int32_t n15 = p1->i32_0010;
    const uint64_t w4 = at<un64>(p4 + 40);
    at<un64>(p5 + 32) = at<un64>(p4 + 32);
    at<un64>(p5 + 40) = w4;
    tick(8);
    float x7{};
    const int32_t n16 = CreateScriptSpriteMenuObj(n1, n15, fr, fr, x7);
    r_f0 = x7;
    return n16;
}

// initParticleObject (0x1101500)
uint32_t initParticleObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint64_t w1 = at<un64>(g::a_01194a10);
    const uint64_t w2 = at<un64>(g::a_01194a18);
    at<un64>(fr) = at<un64>(g::a_01194a08);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::CreateGeoDispObj(n1, n2, fr, n3, n4, fr, x1, nd, 0x1101550u);
    uint32_t p1{};
    if (n5 != 0)
    {
        p1 = n5;
        at<int32_t>(p1 + 264) = 0;
        r_f0 = x1;
        return p1;
    }
    const int32_t n6 = slot::CreateGeoDispObj(g::a_001e0c88, n2, fr, slot::reg(10), slot::reg(11), fr, x1, nd, 0x110156cu);
    p1 = n6;
    at<int32_t>(p1 + 264) = 0;
    r_f0 = x1;
    return p1;
}

// initAmbientLightObj (0x1101580)
int32_t initAmbientLightObj(int32_t n1, gptr<S4608> p1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n4 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const int32_t n5 = at<int32_t>(p3 + 12);
    const int32_t n6 = p1->i32_0008;
    at<int32_t>(fr + 24) = p1->i32_000c;
    at<int32_t>(fr + 16) = n5;
    at<int32_t>(fr + 20) = n6;
    const int32_t n7 = at<int32_t>(fr + 24);
    at<un64>(fr) = at<un64>(fr + 16);
    at<int32_t>(fr + 8) = n7;
    tick(8);
    float x1{};
    const int32_t n8 = CreateAmbientLightObj(n1, 16, fr, n2, n3, fr, x1);
    if (n8 == 0)
    {
        r_f0 = x1;
        return n8;
    }
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n8, g::i32_0118cb20 + 20, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1101638u);
    r_f0 = x1;
    return n8;
}

// InitBinarySize (0x1101650)
void InitBinarySize()
{
    int32_t n1 = 11;
    int32_t n2 = 18967852;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// skelSegInit (0x1101738)
int32_t skelSegInit(gptr<S4716> p1, float x1)
{
    const int32_t n1 = p1->i32_000c;
    const gptr<S9738> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    uint32_t p4 = p2->i32_0008;
    int32_t n3 = n1 - 1;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(p4 + 32);
        int32_t n5 = p3 + 24;
        int32_t n6 = 1;
        int32_t n7 = p3 + 24;
        for (;;)
        {
            const float x2 = manager_sub_010FC428(n4, n7, x1);
            if (n6 - 1 == -1)
                break;
            n6 -= 1;
            n7 = n5 + 4;
            n5 += 4;
            x1 = x2;
        }
        const int32_t n2 = manager_sub_010FC618(p3 + 32);
        if (n3 - 1 == -1)
            return n2;
        p4 = at<int32_t>(p3 + 44);
        p3 += 36;
        n3 -= 1;
    }
}

// unloadCdMotionFile (0x1101920)
int32_t unloadCdMotionFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const int32_t n2 = at<int32_t>(p2 + 12);
    if (n2 == 0)
        return n2;
    at<int32_t>(p2 + 12) = 0;
    tick(8);
    const int32_t n3 = sheetFileGetSize(p1);
    g::i32_01216d00 = g::i32_01216d00 - n3;
    uint32_t nd{};
    float xd{};
    return slot::isysRequestDeleteObj(n1, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// garbageNmoCallBack (0x1101998)
int32_t garbageNmoCallBack(gptr<S1120> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysMoveModuleObj(p1, n1, fr, xd, nd, 0x11019acu);
    slot::isysResolveOneModuleObj(p1, fr, xd, nd, 0x11019b4u);
    const gptr<S9881> p2 = p1->p_0020;
    return modelReInitialize(p2, sp);
}

// unloadCdNmoFile (0x11019d0)
int32_t unloadCdNmoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d14 = g::i32_01216d14 - n2;
    tick(8);
    float xd{};
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// garbageNsoCallBack (0x1101a38)
uint64_t garbageNsoCallBack(gptr<S1120> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysMoveModuleObj(p1, n1, fr, xd, nd, 0x1101a4cu);
    slot::isysResolveOneModuleObj(p1, fr, xd, nd, 0x1101a54u);
    const gptr<S9881> p2 = p1->p_0020;
    return shadowModelReInit(p2);
}

// unloadCdNsoFile (0x1101a68)
int32_t unloadCdNsoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d18 = g::i32_01216d18 - n2;
    tick(8);
    float xd{};
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// garbageNtoCallBack (0x1101ad0)
gptr<S9881> garbageNtoCallBack(gptr<S1120> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysMoveModuleObj(p1, n1, fr, xd, nd, 0x1101ae4u);
    const gptr<S9881> p2 = p1->p_0020;
    at<int32_t>(p2->i32_000c + 40) = p1;
    return p2;
}

// unloadCdNtoFile (0x1101b00)
int32_t unloadCdNtoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d1c = g::i32_01216d1c - n2;
    uint32_t nd{};
    float xd{};
    slot::texDelete(p2, xd, nd, 0x1101b38u);
    tick(8);
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    float x2{};
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// loadCdWinTexFile (0x1101b70)
int32_t loadCdWinTexFile(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1101bb0u);
    if (n7 == 0)
        return 0;
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1101bccu);
    const int32_t n9 = slot::isysGetXffEntryPointPreRelocation(n7, fr, xd, nd, 0x1101bd4u);
    tick(8);
    const int32_t n10 = texGetWorkSize(n9);
    const int32_t n8 = slot::isysCreateModuleObjExisted(n7, n10, g::a_001e0c88, 1, 0, 1, g::a_001e0c88, 0, fr, xd, nd, 0x1101bfcu);
    if (n8 == 0)
        return n8;
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    slot::texInitialize(n8, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1101c24u);
    tick(8);
    windowSetTex(n8);
    return n8;
}

// unloadCdWinTexFile (0x1101c50)
int32_t unloadCdWinTexFile(int32_t n1, gptr<S1139> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n3 = sheetFileGetSize(p1);
    g::i32_01216d1c = g::i32_01216d1c - n3;
    uint32_t nd{};
    float x2{};
    const int32_t n4 = slot::isysRequestDeleteObj(n2, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n4;
}

// loadCdNfbFile (0x1101ca8)
int32_t loadCdNfbFile(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1101cd8u);
    if (n7 == 0)
        return n7;
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1101cf4u);
    tick(8);
    kSetTex(n7);
    return n7;
}

// unloadCdNfbFile (0x1101d18)
int32_t unloadCdNfbFile(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp, float &r_f0)
{
    if (n3 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n9 = slot::iosFree(n3, n2, n3, n4, n5, n6, n7, n8, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n9;
}

// unloadCdXffFile (0x1101e50)
int32_t unloadCdXffFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d28 = g::i32_01216d28 - n2;
    if (n1 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::isysRequestDeleteObj(n1, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// garbageColResCallBack (0x1101ea0)
int32_t garbageColResCallBack(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::isysMoveModuleObj(n1, n2, sp, xd, nd, 0x0u);
}

// unloadCdColResFile (0x1101eb8)
int32_t unloadCdColResFile(gptr<S1139> p1, gptr<S4724> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = IsClusterCollision(p2->i32_0020);
    if (n1 == 0)
    {
        tick(8);
        const int32_t n2 = sheetFileGetSize(p1);
        g::i32_01216d0c = g::i32_01216d0c - n2;
    }
    else
    {
        tick(8);
        const int32_t n3 = sheetFileGetSize(p1);
        g::i32_01216d04 = g::i32_01216d04 - n3;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// initAnimDefSeg (0x1101f38)
int32_t initAnimDefSeg(gptr<S4730> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_000c;
    const gptr<S3703> p2 = p1->p_0010;
    if (n3 - 1 == -1)
        return -1;
    int32_t n5 = p2;
    int32_t n6 = n3 - 1;
    int32_t n7 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n4 = initAnimDefSegOneElement(n7, n1, n2, fr);
        if (n6 - 1 == -1)
            return n4;
        n6 -= 1;
        n7 = n5 + 116;
        n5 += 116;
    }
}

// deleteAnimDefSeg (0x1101f98)
int32_t deleteAnimDefSeg(gptr<S4731> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9739> p2 = p1->p_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    int32_t n10 = n8 - 1;
    int32_t n9 = -1;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(p3 + 108);
        if (n11 != 0)
        {
            float xd{};
            uint32_t nd{};
            n9 = slot::isysRequestDeleteObj(n11, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1101fdcu);
            at<int32_t>(p3 + 108) = 0;
        }
        if (n10 - 1 == -1)
            return n9;
        p3 += 116;
        n10 -= 1;
    }
}

// initLwsOriDefSeg (0x1102000)
int32_t initLwsOriDefSeg(gptr<S4732> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_000c;
    const gptr<S4668> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    int32_t n3 = p2;
    int32_t n4 = n1 - 1;
    int32_t n5 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n2 = manager_sub_010FCF98(n5, fr);
        if (n4 - 1 == -1)
            return n2;
        n4 -= 1;
        n5 = n3 + 24;
        n3 += 24;
    }
}

// deleteLwsOriDefSeg (0x1102060)
int32_t deleteLwsOriDefSeg(gptr<S4733> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n8 = p1->i32_000c;
    const int32_t n9 = p1->i32_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p2 = n9;
    int32_t n11 = n8 - 1;
    for (;;)
    {
        tick(32);
        const int32_t n12 = at<int32_t>(p2 + 16) & 0x3ffffu;
        const uint32_t p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (p3 == 0)
            n14 = 0;
        else
            n14 = p3 == n13 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        const int32_t n15 = at<int32_t>(p2 + 16) & 0x3ffffu;
        const uint32_t p4 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n15));
        const int32_t n16 = g::i32_001e0ed4;
        int32_t n10{};
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == n16 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        if (n10 - 1 != -1)
        {
            uint32_t p5 = n14;
            int32_t n17 = n10 - 1;
            for (;;)
            {
                tick(32);
                const int32_t n18 = at<int32_t>(p5 + 40);
                if (n18 != 0)
                {
                    float xd{};
                    uint32_t nd{};
                    n10 = slot::isysRequestDeleteObj(n18, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110215cu);
                    at<int32_t>(p5 + 40) = 0;
                }
                if (n17 - 1 == -1)
                    break;
                p5 += 44;
                n17 -= 1;
            }
        }
        if (n11 - 1 == -1)
            return n10;
        p2 += 24;
        n11 -= 1;
    }
}

// EntryObjectManagerCollisionGroup (0x11021a0)
int32_t EntryObjectManagerCollisionGroup(int32_t n1, gptr<S4734> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n11{}, n12{}, n6{}, n10{}, n7{}, n9{}, n8{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{};
    float x1{}, xd{};
    bool b1{};
    n2 = g::i32_0118cb20;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x11021f0u);
    at<int32_t>(at<int32_t>(p2 + 372) + 32) = p1->i16_000c;
    n3 = (uint32_t)p1 + 16;
    n4 = n2 + 96;
    n5 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n3) != 0)
        {
            n12 = slot::isysGroupForFirst(n4 + 4, 0, n6, n7, n8, n9, n10, n11, fr, x1, nd, 0x110221cu);
            n13 = 0;
            for (;;)
            {
                tick(32);
                if (n12 == 0)
                {
                    n14 = 0;
                    break;
                }
                n13 = at<int32_t>(n12);
                p3 = slot::GetLayoutClass(n13, fr, xd, nd, 0x1102248u);
                if (!(at<int32_t>(at<int32_t>(p3 + 372) + 32) < p1->i16_000c))
                {
                    slot::isysAddGroupRelativeWithLinkParam(n1, n4 + 4, n12, 0, 0, 0, slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102280u);
                    n14 = 1;
                    break;
                }
                n15 = slot::isysGroupForNext(n12, x1, nd, 0x1102230u);
                n12 = n15;
            }
            if (n13 != 0)
                slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102294u);
            if (n14 != 0)
                goto L_11022b4;
            slot::isysAddGroupWithLinkParam(n1, n4 + 4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x11022b0u);
        }
L_11022b4:;
        b1 = n5 + 1 < 16;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n3 += 4;
        n4 += 4;
        n5 += 1;
    }
}

// EntryInterestGroup (0x11022f8)
int32_t EntryInterestGroup(int32_t n1, int32_t n2, gptr<S4735> p1, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    int32_t n8{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n8 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n8 = 0;
    int32_t n9 = n8 + 52;
    int32_t n10 = n1 + 4;
    int32_t n11 = 15;
    for (;;)
    {
        tick(32);
        int32_t n12 = at<int32_t>(n9);
        if (n12 != 0)
        {
            uint32_t nd{};
            float xd{};
            n12 = slot::isysAddGroupWithLinkParam(n2, n10, 0, 0, n1, n3, n4, n5, fr, xd, nd, 0x11023a0u);
        }
        if (n11 - 1 < 0)
            return n12;
        n9 += 4;
        n10 += 4;
        n11 -= 1;
    }
}

// objectmanager_mallocerrorfunc (0x11023f0)
int32_t objectmanager_mallocerrorfunc()
{
    if (g::i32_0118cbd0 == 0)
        return 18415616;
    int32_t n2 = g::a_0118cb98;
    int32_t n3 = 13;
    int32_t n1 = g::i32_0118cb98;
    for (;;)
    {
        if (n1 == 0)
            trap(0x110241cu);
        if (n3 - 1 < 0)
            return n1;
        n3 -= 1;
        n1 = at<int32_t>(n2 + 4);
        n2 += 4;
    }
}

// initScriptSystem (0x1102788)
void initScriptSystem()
{
    int32_t n1 = g::a_0118cc70;
    int32_t n2 = 15;
    int32_t n3 = g::a_0118cc70;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
}

// createScriptObj (0x11027d0)
int32_t createScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n9 = isysGetSubThreadWorkSize(n4);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::_isysCreateObj(n3, 6, 144, n5 + n9 + 51, g::a_01102b40, 4, 0, 0, fr, xd, nd, 0x1102844u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_01102bb0);
    tick(8);
    isysInitISYSLetterObj(n10, 0, 0, 0, 0, 0, fr);
    tick(8);
    lib::memset(fr, 0, 36);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n6;
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n8;
    float x1{};
    slot::initScriptObj(n10, fr, at<int32_t>(n10), fr, x1, nd, 0x1102898u);
    r_f0 = x1;
    return n10;
}

// flushScriptObjImmediate (0x1102978)
int32_t flushScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102994u);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029b0u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029c8u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11029dcu);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11029f8u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102a04u);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102a20u);
    float x1{};
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// GetScriptObjWorkSize (0x1102a40)
int32_t GetScriptObjWorkSize(gptr<S4617> p1)
{
    const int32_t n1 = p1->i32_0008;
    return isysGetSubThreadWorkSize(n1);
}

// SetScriptObjDeleteCallBackFunc (0x1102a58)
uint32_t SetScriptObjDeleteCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102a74u);
    at<int32_t>(p1 + 88) = n3;
    at<int32_t>(p1 + 84) = n2;
    return p1;
}

// SetScriptObjDeleteCallBackFunc2 (0x1102a90)
uint32_t SetScriptObjDeleteCallBackFunc2(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102aacu);
    at<int32_t>(p1 + 96) = n3;
    at<int32_t>(p1 + 92) = n2;
    return p1;
}

// SetScriptObjFinishCallBackFunc (0x1102ac8)
uint32_t SetScriptObjFinishCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102ae4u);
    at<int32_t>(p1 + 80) = n3;
    at<int32_t>(p1 + 76) = n2;
    return p1;
}

// setScriptObjArgument (0x1102b18)
void setScriptObjArgument(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102b2cu);
    at<int32_t>(p1 + 36) = n2;
}

// manager_sub_01102BB0 (0x1102bb0)
int32_t manager_sub_01102BB0(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102bccu);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102be8u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102c00u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c14u);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1102c30u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102c3cu);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c58u);
    float x1{};
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// scriptIntrSignal (0x1102c88)
uint64_t scriptIntrSignal(gptr<S4751> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint64_t w1 = p1->u64_0000;
    uint32_t nd{};
    float xd{};
    if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
    {
        const int32_t n7 = slot::isysGroupForFirst((uint32_t)p1 + 8, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102cc0u);
        int32_t n8{};
        if (n7 == 0)
            n8 = 0;
        else
        {
            n8 = at<int32_t>(n7);
            uint32_t p2 = n7;
            for (;;)
            {
                tick(32);
                const uint32_t p3 = slot::GetScriptClass(n8, fr, xd, nd, 0x1102cd8u);
                const uint32_t p4 = at<int32_t>(p3 + 56);
                if (p4 == 0 || at<int32_t>(p4) < p1->i32_0000)
                {
                    at<int32_t>(p3 + 56) = p1;
                    at<int32_t>(p3 + 60) = at<int32_t>(p2 + 8);
                }
                const int32_t n9 = slot::isysGroupForNext(p2, xd, nd, 0x1102d14u);
                if (n9 == 0)
                    break;
                n8 = at<int32_t>(n9);
                p2 = n9;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102d30u);
        w1 = p1->u64_0000;
    }
    const uint64_t w2 = w1 >> 33 & 1ull;
    if (w2 == 0ull)
        return w2;
    const uint32_t p5 = slot::isysGroupForFirst((uint32_t)p1 + 16, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102d4cu);
    int32_t n10{}, n11{};
    if (p5 == 0)
    {
        n10 = 0;
        n11 = p5;
    }
    else
    {
        int32_t n12 = p5;
        uint32_t p6 = at<int32_t>(p5 + 8);
        for (;;)
        {
            tick(32);
            n10 = at<int32_t>(n12);
            const uint32_t p7 = slot::GetScriptClass(at<int32_t>(p6 + 16), fr, xd, nd, 0x1102d6cu);
            tick(8);
            createScriptObj(at<int32_t>(p6 + 4), at<int32_t>(p6 + 8), g::a_001e0c88, 4096, 0, at<int32_t>(p7 + 32), at<int32_t>(p6 + 16), 0, fr, xd);
            const uint32_t p8 = slot::isysGroupForNext(n12, xd, nd, 0x1102d9cu);
            if (p8 == 0)
            {
                n11 = p8;
                break;
            }
            n12 = p8;
            p6 = at<int32_t>(p8 + 8);
        }
    }
    if (n10 == 0)
        return sx64(n11);
    return sx64(slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, xd, nd, 0x0u));
}

// scriptIntrEntryJump (0x1102df0)
void scriptIntrEntryJump(gptr<S4757> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u32_0004 & 1) == 0)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 8);
        p1->u64_0000 = p1->u64_0000 | 0x100000000ull;
    }
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 8, 0, n2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteJump (0x1102e78)
int32_t scriptIntrDeleteJump(gptr<S4758> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const int32_t n7 = p1->i32_0004 & 1;
    if (n7 == 0)
        return n7;
    uint32_t nd{};
    float xd{};
    return slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 8, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// scriptIntrAllDeleteJump (0x1102eb8)
float scriptIntrAllDeleteJump(int32_t n1, uint32_t sp)
{
    float x1{};
    isysDeleteAllGroup(n1, g::a_01103080, sp, x1);
    return x1;
}

// scriptIntrEntryChildThread (0x1102ed8)
void scriptIntrEntryChildThread(gptr<S4759> p1, int32_t n1, gptr<S2009> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u64_0000 >> 33 & 1ull) == 0ull)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 16);
        p1->u64_0000 = p1->u64_0000 | 0x200000000ull;
    }
    p2->i32_0008 = n2;
    p2->i32_0010 = n1;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 16, 0, p2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteChildThread (0x1102f70)
uint64_t scriptIntrDeleteChildThread(gptr<S4760> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = p1->u64_0000 >> 33 & 1ull;
    if (w1 == 0ull)
        return w1;
    uint32_t nd{};
    float xd{};
    return sx64(slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 16, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u));
}

// scriptIntrAllDeleteSubThread (0x1102fb8)
int32_t scriptIntrAllDeleteSubThread(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = isysDeleteAllGroup(n1, g::a_011030a8, sp, x1);
    r_f0 = x1;
    return n2;
}

// scriptIntrSegDelete (0x1102fe0)
int32_t scriptIntrSegDelete(gptr<S4761> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9740> p2 = p1->p_0010;
    if (n8 <= 0)
        return n8;
    int32_t n9 = p2;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        uint64_t w1 = at<uint64_t>(n9);
        uint32_t nd{};
        float xd{};
        if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
        {
            slot::isysDeleteGroupAllObj(n9 + 8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1103030u);
            w1 = at<uint64_t>(n9);
        }
        int32_t n11{};
        if ((w1 >> 33 & 1ull) == 0ull)
            n11 = p1->i32_000c;
        else
        {
            slot::isysDeleteGroupAllObj(n9 + 16, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110304cu);
            n11 = p1->i32_000c;
        }
        const bool b1 = n10 + 1 < n11;
        if (!b1)
            return (int32_t)(b1);
        n9 += 24;
        n10 += 1;
    }
}

// manager_sub_011031F8 (0x11031f8)
float manager_sub_011031F8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_011030D0(p1, fr, xd, nd, 0x110323cu);
    const uint32_t p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const uint32_t p4 = at<int32_t>(p3 + 808);
    int32_t n1 = at<int32_t>(p4);
    int32_t n2{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    if (n1 <= 0)
        n2 = at<int32_t>(p3 + 852);
    else
    {
        int32_t n3 = 0;
        uint32_t n4 = at<int32_t>(p3 + 824);
        for (;;)
        {
            tick(32);
            const uint32_t n5 = n3 << 3;
            const int32_t n6 = at<int32_t>(n5 + n4);
            if (n6 != 0)
            {
                slot::isysRequestDeleteObj(n6, n1, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1103280u);
                slot::FlushLayoutObj(at<int32_t>(n5 + at<int32_t>(p3 + 824)), fr, xd, nd, 0x1103290u);
                n1 = at<int32_t>(p4);
            }
            if (n3 + 1 >= n1)
                break;
            n3 += 1;
            n4 = at<int32_t>(p3 + 824);
        }
        n2 = at<int32_t>(p3 + 852);
    }
    int32_t n13{};
    if (n2 == 0)
        n13 = at<int32_t>(p2 + 828);
    else
    {
        slot::iosFree(n2, n1, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x11032b4u);
        at<int32_t>(p3 + 852) = 0;
        at<int32_t>(p3 + 844) = 0;
        n13 = at<int32_t>(p2 + 828);
    }
    if (n13 != 0)
    {
        tick(8);
        FlushJudgeVolumeClassImmediate(n13, n1, n7, n8, n9, n10, n11, n12, fr);
    }
    tick(8);
    FlushScriptLayoutObjImmediate(p1, n1, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    const float x9 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const uint32_t p5 = at<int32_t>(p2 + 812);
    const uint32_t n14 = at<int32_t>(p5 + 20);
    if ((n14 & 0xfu) == 0)
        return x9;
    at<int32_t>(p5 + 20) = n14 & 0xffffff0fu | ((n14 >> 4 & 0xfu) - 1 & 0xfu) << 4;
    return x9;
}

// SetScriptAnimationObjAccessSwitch (0x1103338)
int32_t SetScriptAnimationObjAccessSwitch(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, nd{}, p3{}, p4{}, n10{}, p5{}, p6{}, n22{}, p7{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n18{}, n16{}, n13{}, n17{}, n14{}, n15{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{};
    float xd{};
    bool b1{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    if (at<int8_t>(p2 + 868) != 1)
    {
        n7 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n1, 1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1103390u);
        if (n7 != 0)
        {
            p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p4 = at<int32_t>(p3 + 808);
            if (at<int32_t>(p4) > 0)
            {
                n8 = 0;
                n9 = p4;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = (n8 << 3) + at<int32_t>(p3 + 824);
                    n11 = at<int32_t>(p5);
                    if (n11 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p4 + 24) + n10) != 17)
                        {
                            n12 = at<int32_t>(n9);
                            goto L_1103420;
                        }
                        n18 = at<int32_t>(p5 + 4);
                        if (n18 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n18, n1);
                            n9 = at<int32_t>(p3 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n11, n1, n9, n13, n14, n15, n16, n17, fr, xd, nd, 0x11033e4u);
                        n9 = at<int32_t>(p3 + 808);
                    }
                    n12 = at<int32_t>(n9);
L_1103420:;
                    if (n8 + 1 >= n12)
                        break;
                    n8 += 1;
                    n10 += 12;
                }
            }
        }
    }
    p6 = at<int32_t>(p2 + 808);
    n19 = at<int32_t>(p6);
    if (n19 <= 0)
        return p6;
    n21 = 0;
    n22 = at<int32_t>(p2 + 824);
    for (;;)
    {
        tick(32);
        n23 = at<int32_t>((n21 << 3) + n22);
        if (n23 != 0)
        {
            n24 = slot::GetLayoutClass(n23, fr, xd, nd, 0x110345cu);
            tick(8);
            n25 = GetTwoWayLinkNext(n24 + 268);
            if (n25 != 0)
            {
                for (;;)
                {
                    tick(32);
                    tick(8);
                    p7 = GetTwoWayLinkData(n25);
                    if (at<uint8_t>(p7 + 8) != 9)
                        slot::SetLayoutObjAccessSwitch(p7, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1103498u);
                    tick(8);
                    n26 = GetTwoWayLinkNext(n25);
                    if (n26 == 0)
                        break;
                    n25 = n26;
                }
            }
        }
        b1 = n21 + 1 < n19;
        if (!b1)
            return (int32_t)(b1);
        n21 += 1;
        n22 = at<int32_t>(p2 + 824);
    }
}

// manager_sub_011034E8 (0x11034e8)
float manager_sub_011034E8(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, nd{}, p3{}, p4{}, n8{}, p5{};
    int32_t n5{}, n6{}, n7{}, n9{}, n10{}, n16{}, n11{}, n12{}, n13{}, n14{}, n15{};
    float x1{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    at<int8_t>(p2 + 870) = -1;
    at<int8_t>(p2 + 868) = 1;
    n5 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, 0, -1, 1, n1, n2, n3, n4, fr, x1, nd, 0x1103538u);
    if (n5 == 0)
        return x1;
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    if (at<int32_t>(p4) <= 0)
        return x1;
    n6 = 0;
    n7 = p4;
    n8 = 0;
    for (;;)
    {
        tick(32);
        p5 = (n6 << 3) + at<int32_t>(p3 + 824);
        n9 = at<int32_t>(p5);
        if (n9 == 0)
        {
            if (at<int32_t>(at<int32_t>(p4 + 24) + n8) != 17)
            {
                n10 = at<int32_t>(n7);
                goto L_11035c8;
            }
            n16 = at<int32_t>(p5 + 4);
            if (n16 != 0)
            {
                tick(8);
                SetFogColAvailableFlag(n16, 0);
                n7 = at<int32_t>(p3 + 808);
            }
        }
        else
        {
            slot::SetLayoutObjAccessSwitchThisObjOnly(n9, 0, n7, n11, n12, n13, n14, n15, fr, x1, nd, 0x110358cu);
            n7 = at<int32_t>(p3 + 808);
        }
        n10 = at<int32_t>(n7);
L_11035c8:;
        if (n6 + 1 >= n10)
            return x1;
        n6 += 1;
        n8 += 12;
    }
}

// manager_sub_01103908 (0x1103908)
float manager_sub_01103908(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{}, p4{}, n6{}, p5{}, p6{}, p7{}, p8{}, n19{}, p9{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n14{}, n11{}, n12{}, n10{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n27{}, n24{}, n26{}, n25{}, n23{}, n22{};
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1103934u);
    if (at<int32_t>(p2 + 292) == 0)
        n2 = 0;
    else
        n2 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x110394cu);
    if (n2 == 0)
    {
        n3 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1103a20u);
        if (n3 != 0)
        {
            p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p4 = at<int32_t>(p3 + 808);
            if (at<int32_t>(p4) > 0)
            {
                n4 = 0;
                n5 = p4;
                n6 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = (n4 << 3) + at<int32_t>(p3 + 824);
                    n7 = at<int32_t>(p5);
                    if (n7 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p4 + 24) + n6) != 17)
                        {
                            n8 = at<int32_t>(n5);
                            goto L_1103ab8;
                        }
                        n14 = at<int32_t>(p5 + 4);
                        if (n14 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n14, n1);
                            n5 = at<int32_t>(p3 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n7, n1, n5, n9, n10, n11, n12, n13, fr, x1, nd, 0x1103a7cu);
                        n5 = at<int32_t>(p3 + 808);
                    }
                    n8 = at<int32_t>(n5);
L_1103ab8:;
                    if (n4 + 1 >= n8)
                        break;
                    n4 += 1;
                    n6 += 12;
                }
            }
        }
    }
    else
    {
        p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110395cu);
        n15 = at<int8_t>(p6 + 440);
        n16 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n15, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x110396cu);
        if (n16 != 0)
        {
            p7 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p8 = at<int32_t>(p7 + 808);
            if (at<int32_t>(p8) > 0)
            {
                n17 = 0;
                n18 = p8;
                n19 = 0;
                for (;;)
                {
                    tick(32);
                    p9 = (n17 << 3) + at<int32_t>(p7 + 824);
                    n20 = at<int32_t>(p9);
                    if (n20 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p8 + 24) + n19) != 17)
                        {
                            n21 = at<int32_t>(n18);
                            goto L_1103a00;
                        }
                        n27 = at<int32_t>(p9 + 4);
                        if (n27 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n27, n15);
                            n18 = at<int32_t>(p7 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n20, n15, n18, n22, n23, n24, n25, n26, fr, x1, nd, 0x11039c4u);
                        n18 = at<int32_t>(p7 + 808);
                    }
                    n21 = at<int32_t>(n18);
L_1103a00:;
                    if (n17 + 1 >= n21)
                        break;
                    n17 += 1;
                    n19 += 12;
                }
                return x1;
            }
        }
    }
    return x1;
}

// CreateScriptAnimationSequence (0x1106a68)
int32_t CreateScriptAnimationSequence(gptr<S4785> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    tick(8);
    lib::memset(fr + 192, 0, 124);
    const gptr<S1117> p2 = p1->p_0000;
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    const int32_t n4 = p1->i32_0014;
    int32_t n5 = p1->i32_001c;
    at<int32_t>(fr + 192) = p2->i32_0000;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 228) = n1;
    at<int32_t>(fr + 236) = n2;
    at<int32_t>(fr + 240) = n3;
    at<int32_t>(fr + 244) = n4;
    at<int32_t>(fr + 252) = 7;
    if (n5 == 0)
        n5 = g::i32_0118ccd8;
    const int32_t n6 = p1->i32_0028;
    const int32_t n7 = g::i32_0118ccc8;
    const int32_t n8 = g::i32_0118ccdc;
    const int32_t n9 = g::i32_0118ccc4;
    const int32_t n10 = p1->p_0018;
    const int32_t n11 = p1->i32_0024;
    at<int32_t>(fr + 324) = n6 < 0 ? 2048 : n6;
    at<int32_t>(fr + 328) = n8;
    at<int32_t>(fr + 332) = n10;
    at<int32_t>(fr + 356) = n9;
    at<int32_t>(fr + 360) = n7;
    at<int32_t>(fr + 364) = p2;
    at<int32_t>(fr + 380) = n11;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 336) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 0;
    at<int32_t>(fr + 372) = 0;
    at<int32_t>(fr + 376) = 0;
    at<int32_t>(fr + 316) = n5;
    const int32_t n12 = fr + 384;
    uint32_t p3 = fr + 192;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == n12)
            break;
        p3 += 32;
        p4 += 32;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n13 = slot::CreateScriptAnimationObj(p1->p_0004, 0, fr, fr, x1, nd, 0x1106ba8u);
    if (n13 == 0)
    {
        r_f0 = x1;
        return n13;
    }
    float xd{};
    slot::isysAddGroupWithLinkParam(n13, g::i32_0118ccc4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1106bc8u);
    slot::isysAddGroupWithLinkParam(n13, g::i32_0118cccc, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1106bdcu);
    r_f0 = x1;
    return n13;
}

// manager_sub_01107090 (0x1107090)
float manager_sub_01107090(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{}, p6{}, n4{}, p7{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{};
    float x3{}, x4{}, xd{}, x5{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    n1 = at<int8_t>(p2 + 870);
    p3 = p2 + 736;
    p4 = at<int32_t>(p2 + 808);
    p5 = at<int32_t>(p2 + 820);
    if (n1 >= 0)
    {
        x3 = !(n1 + 1 < at<int32_t>(p4 + 8)) ? -1.0f : at<float>((n1 + 1 << 2) + at<int32_t>(p4 + 12));
        x4 = fin(x3);
        if (x4 >= 0.0f && (float)(at<int16_t>(p5 + 4) - 1) > x4)
        {
            tick(8);
            GetAnimationClassCurrentInfoWithOutsideLimit(p3, toint(x3), x1, x2);
            n2 = at<int32_t>(p3 + 32);
            goto L_110715c;
        }
    }
    tick(8);
    GetAnimationClassCurrentInfoDirectResource(p3, p5, x1, x2, xd);
    n2 = at<int32_t>(p3 + 32);
L_110715c:;
    if (n2 == 0)
    {
        slot::ExecAnimeTableInfo(p3 + 48, p1, fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44)), fr, x5, nd, 0x11071f0u);
        n3 = at<int32_t>(p2 + 832);
    }
    else
    {
        p6 = at<int32_t>(p2 + 812);
        n4 = at<int32_t>(p6 + 12);
        n5 = n4 & 0x3ffffu;
        p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n5));
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n6 = at<int32_t>(p7 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n6 = 0;
        tick(8);
        ResetAnimeFrameTableInfo(p3 + 48, n6, 0);
        n3 = at<int32_t>(p2 + 832);
    }
    if (n3 == -1)
        return x5;
    at<int32_t>(p2 + 832) = n3 + 1;
    return x5;
}

// manager_sub_01107EF0 (0x1107ef0)
int32_t manager_sub_01107EF0(gptr<S4794> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1107f1cu);
    glColor4f(at<float>((int32_t)w1), at<float>((uint32_t)w1 + 4), at<float>((uint32_t)w1 + 8), at<float>((uint32_t)w1 + 12), xd);
    slot::glBegin(8, fr, xd, nd, 0x1107f40u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1107f58u);
    slot::glBegin(1, fr, xd, nd, 0x1107f68u);
    slot::glVertex3f(0.0f, 0.0f, 1.0f, fr, xd, nd, 0x1107f78u);
    slot::glVertex3f(0.0f, 0.0f, p1->f32_0000, fr, xd, nd, 0x1107f94u);
    slot::glEnd(fr, xd, nd, 0x1107f9cu);
    slot::manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, 1.0f, 0.3141592f, 1.0f, fr, xd, nd, 0x1107fb8u);
    slot::manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, p1->f32_0000, 0.3141592f, 1.0f, fr, xd, nd, 0x1107fd4u);
    slot::manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, 1.0f, fr, xd, nd, 0x1107ff0u);
    slot::manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, -1.0f, fr, xd, nd, 0x1108010u);
    float x9{};
    const int32_t n1 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n1;
}

// SetScriptAnimationGlobalBaseInfo (0x110a670)
void SetScriptAnimationGlobalBaseInfo(gptr<S4798> p1)
{
    const uint64_t w1 = at<un64>((uint32_t)p1 + 8);
    const uint64_t w2 = at<un64>((uint32_t)p1 + 16);
    at<un64>(g::a_0118ccc0) = at<un64>(p1);
    at<un64>(g::a_0118ccc8) = w1;
    at<un64>(g::a_0118ccd0) = w2;
    const uint64_t w3 = at<un64>((uint32_t)p1 + 32);
    const int32_t n1 = p1->i32_0028;
    at<un64>(g::a_0118ccd8) = at<un64>((uint32_t)p1 + 24);
    at<un64>(g::a_0118cce0) = w3;
    g::i32_0118cce8 = n1;
}

// GetScriptAnimationWindParam (0x110a6e8)
int32_t GetScriptAnimationWindParam(gptr<S4811> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = p2->p_0000->i8_0000;
    p1->f32_0004 = p2->p_0004->f32_0000;
    p1->f32_0008 = fin(p2->p_0008->f32_0000) * 0.5f;
    p1->f32_000c = fin(p2->p_000c->f32_0000) * 0.5f;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuaternion((uint32_t)p1 + 32, (uint32_t)p2 + 16, fr, xd, nd, 0x110a750u);
    slot::GetGeometryPointerPosition((uint32_t)p1 + 16, (uint32_t)p2 + 16, fr, xd, nd, 0x110a75cu);
    const int32_t n1 = slot::GetGeometryPointerObject((uint32_t)p2 + 16, xd, nd, 0x110a764u);
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x110a76cu);
    const int32_t n2 = p1->i32_0000;
    p1->q_0030 = at<q128>(p3 + 144);
    r_f0 = x1;
    return n2;
}

// CopyScriptAnimationWindGeometryPointer (0x110a7d8)
uint64_t CopyScriptAnimationWindGeometryPointer(gptr<S4815> p1, gptr<S4816> p2)
{
    uint32_t p3 = p2;
    uint32_t p4 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == (uint32_t)p2 + 64)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 32);
    const uint64_t w5 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = w4;
    at<uint64_t>(p4 + 40) = w5;
    return w4;
}

// SetScriptAnimationSinglePlay (0x110a858)
int32_t SetScriptAnimationSinglePlay(gptr<S4785> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1{};
    const int32_t n1 = CreateScriptAnimationSequence(p1, fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    slot::PlayScriptAnimationSequence(n1, p1->i32_0020, -1, 3, fr, x1, nd, 0x110a88cu);
    r_f0 = x1;
    return n1;
}

// updateParticleDissolveGeo (0x110b210)
void updateParticleDissolveGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4780> p1, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(n1, n2, n3, n4, n5, p1, n6, n7, fr, xd, nd, 0x110b250u);
    if (n7 == 0)
        return;
    const int32_t n8 = slot::KickParticleGetResourceId(n7, fr, xd, nd, 0x110b260u);
    slot::set_npe_blend_ratio_particle_emitter(n8, p1->f32_0040, sp, xd, nd, 0x0u);
}

// GetScriptAnimationObjChildObjWithName (0x110b590)
int32_t GetScriptAnimationObjChildObjWithName(gptr<S1105> p1, int32_t n1)
{
    uint32_t p2{}, p3{}, p4{}, n2{}, n5{};
    int32_t n3{}, n4{};
    p2 = p1->u8_0008 != 13 ? uint32_t(0) : uint32_t((uint32_t)p1 + 32);
    p3 = at<int32_t>(p2 + 808);
    if (at<int32_t>(p3) > 0)
    {
        p4 = at<int32_t>(p2 + 820);
        n2 = 0;
        n3 = 0;
        for (;;)
        {
            n4 = lib::strcmp(at<int32_t>(n2 + at<int32_t>(p4 + 16) + 4), n1);
            if (n4 == 0)
                break;
            if (!(n3 + 1 < at<int32_t>(p3)))
                goto L_110b624;
            p4 = at<int32_t>(p2 + 820);
            n2 += 12;
            n3 += 1;
        }
        n5 = at<int32_t>(p2 + 824);
        return at<int32_t>((n3 << 3) + n5);
    }
L_110b624:;
    return 0;
}

// SubCallDeleteFuncNonISysObjTypeRes (0x110b858)
void SubCallDeleteFuncNonISysObjTypeRes(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if ((uint32_t)(n2 - 15) >= 21u)
        return;
    switch (n2 - 15)
    {
    case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 15: case 16: case 17:
    {
        return;
    }
    case 2:
    {
        DeleteCollMan(n1, n3, n4, n5, n6, n7, n8, sp);
        return;
    }
    case 9:
    {
        DeleteGlobalLight(n1, sp);
        return;
    }
    case 12: case 13: case 18: case 19: case 20:
    {
        tick(8);
        DeleteGameLight(n1, fr);
        return;
    }
    default: __builtin_unreachable();
    }
}

// EntryScriptAnimationObjJudgeVolumeGroup (0x110b8c0)
void EntryScriptAnimationObjJudgeVolumeGroup(gptr<S4835> p1, gptr<S4376> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    n5 = at<int32_t>(p4);
    n6 = at<int32_t>(p4 + 24);
    if (n5 <= 0)
        return;
    n7 = 0;
    p5 = n6;
    for (;;)
    {
        tick(32);
        n8 = at<int32_t>((n7 << 3) + at<int32_t>(p3 + 824));
        if (n8 != 0)
        {
            n9 = at<int32_t>(p5);
            if (n9 == 44)
                n10 = at<int32_t>(p5 + 4);
            else
            {
                if (n9 != 46)
                {
                    n11 = (int32_t)(n7 + 1 < n5);
                    goto L_110b958;
                }
                n10 = at<int32_t>(p5 + 4);
            }
            tick(8);
            EntryJudgeVolumeClassObjectGroup(p2, n10 - 1, n8, n1, n2, n3, n4, fr);
        }
        n11 = (int32_t)(n7 + 1 < n5);
L_110b958:;
        if (n11 == 0)
            return;
        n7 += 1;
        p5 += 12;
    }
}

// ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject (0x110b988)
int32_t ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, x1, nd, 0x110b9a8u);
    const int32_t n4 = n1 == 0 ? fr : (uint32_t)n1;
    if (p1 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    SetJudgeVolumeInfo(n4, at<int32_t>(at<int32_t>(p1 + 312)), at<int32_t>(p1 + 308), at<int32_t>(p1 + 316), p1 + 144, p1 + 112, p1 + 96, at<float>(p1 + 68), at<float>(p1 + 64), at<float>(p1 + 72));
    const int32_t n5 = slot::CheckPositionInsideOfJudgeVolumeInfo(n4, n3, fr, x1, nd, 0x110b9f0u);
    r_f0 = x1;
    return n5;
}

// ScriptAnimationObjOfJudgeVolumeObject (0x110ba08)
int32_t ScriptAnimationObjOfJudgeVolumeObject(gptr<S4388> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110ba20u);
    if (p2 == 0)
        return p2;
    SetJudgeVolumeInfo(p1, at<int32_t>(at<int32_t>(p2 + 312)), at<int32_t>(p2 + 308), at<int32_t>(p2 + 316), p2 + 144, p2 + 112, p2 + 96, at<float>(p2 + 68), at<float>(p2 + 64), at<float>(p2 + 72));
    return 1;
}

// GetScriptAnimationSubObjectWithTypeFiltering (0x110ba70)
int32_t GetScriptAnimationSubObjectWithTypeFiltering(gptr<S4842> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n7{}, p2{}, p3{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n11{};
    float xd{};
    n7 = p1->u8_0008;
    p2 = n7 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n8 = at<int32_t>(p2 + 824);
    n9 = at<int32_t>(p3);
    n10 = at<int32_t>(p3 + 24);
    if (n9 - 1 == -1)
        return n7 ^ 0xdu;
    n12 = n9 - 1;
    n13 = n2;
    n14 = n3;
    n15 = -1;
    for (;;)
    {
        tick(32);
        if (n1 < 0)
            n11 = at<int32_t>(n8);
        else
        {
            n11 = at<int32_t>(n10);
            if (n11 != n1)
                goto L_110bafc;
            n11 = at<int32_t>(n8);
        }
        if (n11 != 0)
            n11 = slot::dyn(n2, n11, n3, n13, n14, n15, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110baf8u);
L_110bafc:;
        if (n12 - 1 == -1)
            return n11;
        n10 += 12;
        n8 += 8;
        n12 -= 1;
    }
}

// DeleteAllActiveScriptAnimationObj (0x110bd08)
float DeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    int32_t n7{}, n8{}, n9{}, n10{};
    float x1{}, xd{}, x2{};
    n7 = slot::isysGroupForFirst(g::i32_0118cccc, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x110bd38u);
    if (n7 == 0)
        n8 = 0;
    else
    {
        p1 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            p2 = at<uint8_t>(p1 + 8) == 13 ? p1 + 32 : (uint32_t)0;
            n9 = at<int8_t>(p2 + 868);
            if (n9 >= 3)
            {
                if (n9 < 5)
                    p3 = at<int32_t>(p2 + 812);
                else
                {
                    if (n9 != 6)
                        goto L_110bdb0;
                    p3 = at<int32_t>(p2 + 812);
                }
                if ((at<uint16_t>(p3 + 22) & 1) == 0)
                    goto L_110bdb0;
                p4 = at<int32_t>(p2 + 840);
                if (p4 != 0)
                    at<int32_t>(p4) = 1;
                slot::isysRequestDeleteObj(p1, p2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110bdacu);
            }
L_110bdb0:;
            n10 = slot::isysGroupForNext(n7, x1, nd, 0x110bdb8u);
            if (n10 == 0)
            {
                n8 = p1;
                break;
            }
            p1 = at<int32_t>(n10);
            n7 = n10;
        }
    }
    if (n8 == 0)
        return x1;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, x2, nd, 0x0u);
    return x2;
}

// GetScriptAnimationObjResourcePlayTime (0x110be10)
int32_t GetScriptAnimationObjResourcePlayTime(gptr<S4844> p1, float &r_f0)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32) + 820);
    const int32_t n1 = (uint32_t)at<int32_t>(p2 + 4) >> 20;
    int32_t n2{};
    float x1{};
    if (n1 == 0)
    {
        n2 = at<int16_t>(p2 + 4);
        x1 = 1.0f;
        r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
        return n2 - 1;
    }
    float x3{};
    if (n1 < 0)
    {
        const float x2 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x3 = x2 + x2;
    }
    else
        x3 = (float)n1;
    n2 = at<int16_t>(p2 + 4);
    x1 = x3 * 0.00024414062f;
    r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
    return n2 - 1;
}

// manager_sub_0110BFB8 (0x110bfb8)
int32_t manager_sub_0110BFB8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(0, n1, n2, n3, 0, n4, n6, 0, fr, xd, nd, 0x110c024u);
    float x1{};
    const int32_t n7 = slot::manager_sub_0110C420(n1, n4, n5, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// manager_sub_0110C050 (0x110c050)
int32_t manager_sub_0110C050(int32_t n1, int32_t n2, int32_t n3, gptr<S4780> p1, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr + 16) = g::a_0110b518;
    at<int32_t>(fr + 24) = 0;
    tick(8);
    updateParticleDissolveGeo(0, n1, n2, n3, 0, p1, n5, 0, fr);
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::manager_sub_0110C420(n1, p1, n4, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// manager_sub_0110C0E8 (0x110c0e8)
int32_t manager_sub_0110C0E8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x110c110u);
    float x1{};
    const int32_t n4 = slot::SequenceKickCameraVibration(n1, fr, slot::reg(10), slot::reg(11), fr, x1, nd, 0x110c11cu);
    r_f0 = x1;
    return n4;
}

// manager_sub_0110C150 (0x110c150)
float manager_sub_0110C150(int32_t n1, int32_t n2, gptr<S4797> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    gptr<S9749> p2{};
    float x2{}, x3{}, xd{}, x4{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t p3{}, nd{};
    p2 = p1->p_0328;
    x2 = p1->f32_02ec;
    n8 = p2->i32_0000;
    x3 = p1->f32_02e8;
    n9 = p1->p_0334;
    if (n8 <= 0)
        n10 = p1;
    else
    {
        p3 = p1->p_0338;
        n11 = 0;
        n12 = p2->i32_0018;
        for (;;)
        {
            tick(32);
            n13 = at<int32_t>(p3);
            if (n13 == 0)
            {
                n14 = at<int32_t>(n12);
                if (n14 < 15)
                    n15 = 0;
                else if (n14 < 29)
                    n15 = 1;
                else if (n14 >= 36)
                    n15 = 0;
                else
                    n15 = n14 < 32 ? 0 : 1;
                if (n15 == 0)
                {
                    n10 = n11;
                    goto L_110c264;
                }
            }
            slot::GetObjectAnimationFloatFrame(fr + 16, n9, n11, x3, x2, fr, xd, nd, 0x110c230u);
            at<int32_t>(fr) = at<int32_t>(p3 + 4);
            slot::manager_sub_01108960(p1, n13, n1, n1, 0, fr + 16, n2, n12, x1, fr, xd, nd, 0x110c264u);
L_110c264:;
            if (n11 + 1 >= n8)
                break;
            p3 += 8;
            n11 += 1;
            n12 += 12;
        }
    }
    slot::ExecChildGroupManagerObj(n1, g::a_0110c978, n10, n3, n4, n5, n6, n7, fr, x4, nd, 0x110c288u);
    return x4;
}

// manager_sub_0110C2C8 (0x110c2c8)
int32_t manager_sub_0110C2C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    tick(8);
    FlushScriptLayoutObj(p1, fr);
    if (at<int32_t>(p2 + 828) != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::FlushJudgeVolumeClass(xd, nd, 0x110c308u);
        at<int32_t>(p2 + 828) = 0;
    }
    int32_t n6{}, n2{}, n1{}, n5{}, n3{}, n4{};
    return isysFlushISYSLetterObj(p1, n1, n2, n3, n4, n5, n6, fr + 32);
}

// manager_sub_0110C328 (0x110c328)
int32_t manager_sub_0110C328(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1{};
    uint32_t n1{}, p2{}, p3{}, p4{};
    int32_t n2{}, n4{}, n5{}, n6{}, n13{}, n11{}, n12{}, n10{}, n7{}, n9{}, n8{};
    tick(8);
    x1 = manager_sub_011031F8(p1, fr);
    n1 = p1->u8_0008;
    p2 = n1 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n2 = at<int32_t>(p3);
    if (n2 - 1 == -1)
    {
        r_f0 = x1;
        return n1 ^ 0xdu;
    }
    p4 = at<int32_t>(p2 + 824);
    n4 = at<int32_t>(p3 + 24);
    n5 = n2 - 1;
    for (;;)
    {
        tick(32);
        n6 = at<int32_t>(p4 + 4);
        if (n6 != 0)
        {
            n13 = at<int32_t>(n4);
            if ((uint32_t)(n13 - 15) >= 21u)
                at<int32_t>(p4 + 4) = 0;
            else
            {
                switch (n13 - 15)
                {
                case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 15: case 16: case 17:
                {
                    goto L_110c3d0;
                }
                case 2:
                {
                    tick(8);
                    x1 = DeleteCollMan(n6, n7, n8, n9, n10, n11, n12, fr);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 9:
                {
                    tick(8);
                    x1 = DeleteGlobalLight(n6, fr);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 12: case 13: case 18: case 19: case 20:
                {
                    x1 = DeleteGameLight(n6, fr);
                    goto L_110c3d0;
                }
                default: __builtin_unreachable();
                }
L_110c3d0:;
                at<int32_t>(p4 + 4) = 0;
            }
L_110c3d4:;
        }
        if (n5 - 1 == -1)
        {
            r_f0 = x1;
            return -1;
        }
        p4 += 8;
        n4 += 12;
        n5 -= 1;
    }
}

// manager_sub_0110C7D0 (0x110c7d0)
uint64_t manager_sub_0110C7D0(int32_t n1, int32_t n2)
{
    return seSetKeyOnOff(n1, n2);
}

// GetMotionResourceTime (0x110c7e8)
int32_t GetMotionResourceTime(gptr<S4849> p1, float x1, float &r_f0)
{
    const int32_t n1 = (uint32_t)p1->i32_0004 >> 20;
    float x2{};
    int32_t n2{};
    if (n1 == 0)
    {
        x2 = 1.0f;
        n2 = p1->i16_0004;
        r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
        return n2 - 1;
    }
    float x4{};
    if (n1 < 0)
    {
        const float x3 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x4 = x3 + x3;
    }
    else
        x4 = (float)n1;
    x2 = x4 * 0.00024414062f;
    n2 = p1->i16_0004;
    r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
    return n2 - 1;
}

// FlushScriptCharObj (0x110cb48)
int32_t FlushScriptCharObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    uint32_t nd{};
    float xd{};
    slot::flushScriptObj(p1, fr, xd, nd, 0x110cb70u);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 == 0)
        return n2;
    return slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, sp, xd, nd, 0x0u);
}

// manager_sub_0110CC98 (0x110cc98)
int32_t manager_sub_0110CC98(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    const int32_t n1 = at<int32_t>(p2 + 4616);
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4620), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110ccd0u);
    tick(8);
    flushScriptObjImmediate(p1, fr, xd);
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::FlushCharacterObjImmediate(p1, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// manager_sub_0110CCF0 (0x110ccf0)
int32_t manager_sub_0110CCF0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    uint32_t nd{};
    float xd{};
    slot::flushScriptObj(p1, fr, xd, nd, 0x110cd18u);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 != 0)
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110cd34u);
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// GetScriptCharObjWorkSize (0x110cd50)
int32_t GetScriptCharObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetCharacterObjWorkSize(p1, fr);
    tick(8);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    return n1 + n2;
}

// FlushScriptLayoutObj (0x110d008)
float FlushScriptLayoutObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(n1, fr, xd, nd, 0x110d01cu);
    slot::flushScriptObj(n1, fr, xd, nd, 0x110d024u);
    float x1{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, x1, nd, 0x110d02cu);
    const int32_t n2 = at<int32_t>(p1 + 724);
    if (n2 == 0)
        return x1;
    float x2{};
    slot::iosFree(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x2, nd, 0x0u);
    return x2;
}

// SetScriptLayoutObjLetterProcMode (0x110d0a0)
void SetScriptLayoutObjLetterProcMode(gptr<S1105> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 11)
        p2 = (uint32_t)p1 + 32;
    else
    {
        if (n2 == 13)
        {
            const uint32_t p3 = GetScriptAnimationClass(p1);
            at<int32_t>(p3 + 720) = n1;
            return;
        }
        p2 = 0;
    }
    at<int32_t>(p2 + 720) = n1;
}

// InitScriptLayoutObj (0x110d130)
void InitScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    uint32_t nd{};
    float xd{};
    slot::initScriptObj(p1, (uint32_t)p2 + 124, p1->p_0000, fr, xd, nd, 0x110d164u);
    const int32_t n1 = p1->u8_0008;
    uint32_t p3{};
    if (n1 == 11)
        p3 = (uint32_t)p1 + 32;
    else if (n1 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        p3 = n2;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p2->i32_00a0;
    const int32_t n3 = p1->u8_0008;
    uint32_t p4{};
    if (n3 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n3 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n4 = GetScriptAnimationClass(p1);
        p4 = n4;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
}

// GetScriptLayoutObjWorkSize (0x110d1e8)
int32_t GetScriptLayoutObjWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = GetLayoutObjWorkSize(p1);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    return n1 + n2;
}

// FlushScriptLayoutObjImmediate (0x110d228)
void FlushScriptLayoutObjImmediate(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110d23cu);
    flushScriptObjImmediate(n1, sp, xd);
}

// manager_sub_0110D2A0 (0x110d2a0)
int32_t manager_sub_0110D2A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110d2b4u);
    float x9{};
    const int32_t n9 = flushScriptObjImmediate(n1, sp, x9);
    r_f0 = x9;
    return n9;
}

// InitAliasScriptLayoutObj (0x110d2c8)
int32_t InitAliasScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitAliasLayoutObj(p1, p2, p3, x1, fr);
    uint32_t nd{};
    float xd{};
    slot::initScriptObj(p1, (uint32_t)p2 + 124, p1->p_0000, fr, xd, nd, 0x110d2fcu);
    const int32_t n1 = p1->u8_0008;
    uint32_t p4{};
    if (n1 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n1 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        p4 = n2;
    }
    at<int32_t>(p4 + 724) = 0;
    at<int32_t>(p4 + 732) = p2->i32_00a0;
    const int32_t n3 = p1->u8_0008;
    uint32_t p5{};
    if (n3 == 11)
        p5 = (uint32_t)p1 + 32;
    else if (n3 != 13)
        p5 = 0;
    else
    {
        tick(8);
        const int32_t n4 = GetScriptAnimationClass(p1);
        p5 = n4;
    }
    at<int32_t>(p5 + 720) = 0;
    tick(8);
    InitDamageClass(p4 + 560);
    return 1;
}

// CreateScriptLwsOri (0x110d508)
uint32_t CreateScriptLwsOri(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n8 = GetLwsOrientWorkSize(p1, n3, n4, n5, n6, n7, fr);
    tick(8);
    const int32_t n9 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 22, 4688, n2 + (n8 + n9), g::a_0110dab0, 16, 0, 0, fr, x1, nd, 0x110d56cu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d380);
    tick(8);
    isysInitISYSLetterObj(p2, 0, 0, 0, 0, 0, fr);
    float xd{};
    slot::InitLwsOrientObj(p2, p1, fr, xd, nd, 0x110d59cu);
    slot::initScriptObj(p2, (uint32_t)p1 + 308, at<int32_t>(p2), fr, xd, nd, 0x110d5acu);
    tick(8);
    InitChildGroupManagerObj(p2);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 22 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    slot::isysAddGroupWithLinkParam(p2, p1->i32_0120, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x110d5f4u);
    r_f0 = x1;
    return p2;
}

// manager_sub_0110D618 (0x110d618)
float manager_sub_0110D618(gptr<S4645> p1, gptr<S4855> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{};
    uint32_t p3{}, p4{}, p5{}, nd{}, p6{}, p7{};
    float x1{};
    n1 = p2->u8_0008;
    p3 = p1->p_0000->i32_0020;
    p4 = p1->i32_0008;
    n2 = at<int32_t>(p3 + 16);
    tick(8);
    n3 = GetLwsOrientNodeNum(p3);
    n4 = at<int32_t>(p4 + 16) & 0x3ffffu;
    p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n4));
    if (p5 == 0)
        n5 = 0;
    else
        n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    n6 = slot::iosMallocAlign(p2->i32_0000, n3 * 12, 16, 0, 0, 0, 0, 0, fr, x1, nd, 0x110d6d4u);
    at<int32_t>((n1 == 23 ? (uint32_t)p2 + 32 : (uint32_t)0) + 84) = n6;
    if (n5 == 0 || n3 == 0)
        return x1;
    p6 = n2;
    p7 = n6;
    n7 = 0;
    for (;;)
    {
        tick(32);
        n8 = at<int32_t>(p6 + 4);
        at<int32_t>(p7) = 0;
        n9 = at<int32_t>(p6);
        at<int32_t>(p7 + 4) = n9;
        if ((uint32_t)(n9 - 1) < 48u)
        {
            switch (n9 - 1)
            {
            case 0: case 4:
            {
                tick(8);
                n10 = SearchLayoutObjDefByName(n5 + 8, n8);
                goto L_110d828;
            }
            case 1: case 44:
            {
                n10 = slot::get_particle_effect_id_by_name(n5 + 12, n8, n16, n11, n12, n13, n14, n15, fr, x1, nd, 0x110d738u);
                if (n10 == 0)
                    goto L_110d82c;
                n17 = slot::is_loop_particle(n10, fr, x1, nd, 0x110d74cu);
                if (n17 == 1)
                {
                    at<int32_t>(p7) = n17;
                    goto L_110d828;
                }
                goto L_110d82c;
            }
            case 2: case 9: case 12:
            {
                tick(8);
                n10 = GetDamageDefByName(n5 + 16, n8);
                goto L_110d828;
            }
            case 3: case 46: case 47:
            {
                n10 = slot::get_wind_effect_data(n5 + 20, n8, n11, n12, n13, n14, n15, fr, x1, nd, 0x110d780u);
                if (n10 == 0)
                    goto L_110d82c;
                n18 = slot::is_eternal_wind(n10, x1, nd, 0x110d794u);
                if (n18 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            case 5: case 37:
            {
                n10 = 1;
                goto L_110d828;
            }
            case 6:
            {
                tick(8);
                n10 = z2c::get_camera_lws_animation_parameter_by_name(n5 + 24, n8);
                if (n10 == 0)
                    goto L_110d82c;
                tick(8);
                n19 = z2c::is_loop_camera_lws_animation(n10);
                if (n19 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 42: case 43: case 45:
            {
                n10 = 0;
                goto L_110d828;
            }
            case 8:
            {
                tick(8);
                n10 = getAnimationDefByName(n5 + 4, n8);
                goto L_110d828;
            }
            case 10:
            {
                n20 = n5 + 32;
                goto L_110d7cc;
            }
            case 11:
            {
                n20 = n5 + 36;
                goto L_110d7cc;
            }
            case 38: case 39: case 40: case 41:
            {
                tick(8);
                n10 = z2c::get_camera_region_resource_id_by_name(n5 + 28, n8);
                if (n10 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            default: __builtin_unreachable();
            }
L_110d7cc:;
            tick(8);
            n10 = z2c::GetAnimationEffectDefByName(n20, n8);
            goto L_110d82c;
        }
        n10 = 0;
L_110d828:;
L_110d82c:;
        at<int32_t>(p7 + 8) = n10;
        if ((uint32_t)(n7 + 1) >= (uint32_t)n3)
            return x1;
        p6 += 12;
        p7 += 12;
        n7 += 1;
    }
}

// FlushScriptLwsOri (0x110d888)
int32_t FlushScriptLwsOri(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4620);
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110d8c8u);
    uint32_t nd{};
    slot::flushScriptObj(p1, fr, xd, nd, 0x110d8d0u);
    tick(8);
    FlushCharacterObj(p1, fr);
    tick(8);
    const float x1 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n2 = at<int32_t>(p2 + 4612);
    if (n2 == 0)
    {
        r_f0 = x1;
        return n2;
    }
    float x2{};
    const int32_t n3 = slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// InitScriptLwsOrientObj (0x110d938)
int32_t InitScriptLwsOrientObj(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::InitLwsOrientObj(p1, n1, fr, xd, nd, 0x110d954u);
    slot::initScriptObj(p1, n1 + 308, p1->p_0000, fr, xd, nd, 0x110d964u);
    tick(8);
    InitChildGroupManagerObj(p1);
    const uint32_t p2 = p1->u8_0008 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 4612) = 0;
    at<int32_t>(p2 + 4616) = 0;
    at<int32_t>(p2 + 4628) = 0;
    at<int32_t>(p2 + 4624) = 0;
    at<int32_t>(p2 + 4620) = 0;
    return p2 + 4612;
}

// GetScriptLwsOrientObjWorkSize (0x110d9b0)
int32_t GetScriptLwsOrientObjWorkSize(gptr<S1114> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = GetLwsOrientWorkSize(p1, n1, n2, n3, n4, n5, fr);
    const int32_t n7 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    return n6 + n7;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::initClothObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100b68u); e.si(2, nb::initClothObjResource(e.i(4))); }
void initClothObjResource_0x1100b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initClothObjResource(m, c, r); }
void lift_d1::GetSkeletonFocusNodeDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c48u); e.si(2, nb::GetSkeletonFocusNodeDirect(e.i(4))); }
void GetSkeletonFocusNodeDirect_0x1100c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSkeletonFocusNodeDirect(m, c, r); }
void lift_d1::SearchLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c60u); e.si(2, nb::SearchLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchLayoutObjDefByName_0x1100c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLayoutObjDefByName(m, c, r); }
void lift_d1::SearchScriptLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100d60u); e.si(2, nb::SearchScriptLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchScriptLayoutObjDefByName_0x1100d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchScriptLayoutObjDefByName(m, c, r); }
void lift_d1::SearchLwsOrientObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100e60u); e.si(2, nb::SearchLwsOrientObjDefByName(e.i(4), e.i(5))); }
void SearchLwsOrientObjDefByName_0x1100e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLwsOrientObjDefByName(m, c, r); }
void lift_d1::initScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100f60u); float r1; e.si(2, nb::initScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initScriptAnimationObj_0x1100f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptAnimationObj(m, c, r); }
void initLightObj_0x1101108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101108u); float r1; e.si(2, nb::initLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::initScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101238u); float r1; e.si(2, nb::initScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteObj_0x1101238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteObj(m, c, r); }
void lift_d1::initScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101390u); float r1; e.si(2, nb::initScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteMenuObj_0x1101390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteMenuObj(m, c, r); }
void lift_d1::initParticleObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101500u); float r1; e.si(2, nb::initParticleObject(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initParticleObject_0x1101500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initParticleObject(m, c, r); }
void lift_d1::initAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101580u); float r1; e.si(2, nb::initAmbientLightObj(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initAmbientLightObj_0x1101580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAmbientLightObj(m, c, r); }
void lift_d1::InitBinarySize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101650u); nb::InitBinarySize(); }
void InitBinarySize_0x1101650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitBinarySize(m, c, r); }
void a6ad::AddObjectManagerCollisionWorkSizeBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101690u); e.si(2, nb::AddObjectManagerCollisionWorkSizeBoss(e.i(4))); }
void AddObjectManagerCollisionWorkSizeBoss_0x1101690(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerCollisionWorkSizeBoss(m, c, r); }
void a6ad::AddObjectManagerCollisionWorkSizeStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016a8u); e.si(2, nb::AddObjectManagerCollisionWorkSizeStage(e.i(4))); }
void AddObjectManagerCollisionWorkSizeStage_0x11016a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerCollisionWorkSizeStage(m, c, r); }
void lift_d1::AddObjectManagerSheetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016c0u); nb::AddObjectManagerSheetWorkSize(e.i(4)); }
void AddObjectManagerSheetWorkSize_0x11016c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddObjectManagerSheetWorkSize(m, c, r); }
void a6ad::AddObjectManagerGameObjectSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016d8u); e.si(2, nb::AddObjectManagerGameObjectSize(e.i(4))); }
void AddObjectManagerGameObjectSize_0x11016d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerGameObjectSize(m, c, r); }
void a6ad::AddObjectManagerSeamlessWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016f0u); e.si(2, nb::AddObjectManagerSeamlessWorkSize(e.i(4))); }
void AddObjectManagerSeamlessWorkSize_0x11016f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerSeamlessWorkSize(m, c, r); }
void a6ad::getObjInitMessageDebugSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101708u); e.si(2, nb::getObjInitMessageDebugSw()); }
void getObjInitMessageDebugSw_0x1101708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getObjInitMessageDebugSw(m, c, r); }
void a6ad::GetModelObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101728u); e.si(2, nb::GetModelObjGroup()); }
void GetModelObjGroup_0x1101728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetModelObjGroup(m, c, r); }
void lift_d1::skelSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101738u); e.si(2, nb::skelSegInit(e.i(4), e.f(0))); }
void skelSegInit_0x1101738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::skelSegInit(m, c, r); }
void lift_d1::unloadCdMotionFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101920u); e.si(2, nb::unloadCdMotionFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdMotionFile_0x1101920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdMotionFile(m, c, r); }
void lift_d1::garbageNmoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101998u); e.si(2, nb::garbageNmoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNmoCallBack_0x1101998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNmoCallBack(m, c, r); }
void lift_d1::unloadCdNmoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11019d0u); float r1; e.si(2, nb::unloadCdNmoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNmoFile_0x11019d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNmoFile(m, c, r); }
void lift_d1::garbageNsoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a38u); e.sl(2, nb::garbageNsoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNsoCallBack_0x1101a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNsoCallBack(m, c, r); }
void lift_d1::unloadCdNsoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a68u); float r1; e.si(2, nb::unloadCdNsoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNsoFile_0x1101a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNsoFile(m, c, r); }
void lift_d1::garbageNtoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ad0u); e.si(2, nb::garbageNtoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNtoCallBack_0x1101ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNtoCallBack(m, c, r); }
void lift_d1::unloadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b00u); float r1; e.si(2, nb::unloadCdNtoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNtoFile_0x1101b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNtoFile(m, c, r); }
void lift_d1::loadCdWinTexFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b70u); e.si(2, nb::loadCdWinTexFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdWinTexFile_0x1101b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdWinTexFile(m, c, r); }
void unloadCdWinTexFile_0x1101c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101c50u); float r1; e.si(2, nb::unloadCdWinTexFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::loadCdNfbFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ca8u); e.si(2, nb::loadCdNfbFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdNfbFile_0x1101ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNfbFile(m, c, r); }
void unloadCdNfbFile_0x1101d18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101d18u); float r1; e.si(2, nb::unloadCdNfbFile(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::unloadCdXffFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101e50u); e.si(2, nb::unloadCdXffFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdXffFile_0x1101e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdXffFile(m, c, r); }
void lift_d1::garbageColResCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ea0u); e.si(2, nb::garbageColResCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageColResCallBack_0x1101ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageColResCallBack(m, c, r); }
void lift_d1::unloadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101eb8u); float r1; e.si(2, nb::unloadCdColResFile(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void unloadCdColResFile_0x1101eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdColResFile(m, c, r); }
void lift_d1::initAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f38u); e.si(2, nb::initAnimDefSeg(e.i(4), e.i(10), e.i(11), e.i(29))); }
void initAnimDefSeg_0x1101f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimDefSeg(m, c, r); }
void lift_d1::deleteAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f98u); e.si(2, nb::deleteAnimDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteAnimDefSeg_0x1101f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAnimDefSeg(m, c, r); }
void lift_d1::initLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102000u); e.si(2, nb::initLwsOriDefSeg(e.i(4), e.i(29))); }
void initLwsOriDefSeg_0x1102000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLwsOriDefSeg(m, c, r); }
void lift_d1::deleteLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102060u); e.si(2, nb::deleteLwsOriDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteLwsOriDefSeg_0x1102060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteLwsOriDefSeg(m, c, r); }
void lift_d1::EntryObjectManagerCollisionGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11021a0u); float r1; e.si(2, nb::EntryObjectManagerCollisionGroup(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void EntryObjectManagerCollisionGroup_0x11021a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryObjectManagerCollisionGroup(m, c, r); }
void EntryInterestGroup_0x11022f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11022f8u); e.si(2, nb::EntryInterestGroup(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::getMemoryInfoMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023d0u); e.si(2, nb::getMemoryInfoMode()); }
void getMemoryInfoMode_0x11023d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoMode(m, c, r); }
void a6ad::getMemoryInfoLightSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023e0u); e.si(2, nb::getMemoryInfoLightSw()); }
void getMemoryInfoLightSw_0x11023e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoLightSw(m, c, r); }
void objectmanager_mallocerrorfunc_0x11023f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023f0u); e.si(2, nb::objectmanager_mallocerrorfunc()); }
void lift_d1::initScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102788u); nb::initScriptSystem(); }
void initScriptSystem_0x1102788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSystem(m, c, r); }
void lift_d1::createScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11027d0u); float r1; e.si(2, nb::createScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void createScriptObj_0x11027d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScriptObj(m, c, r); }
void lift_d1::flushScriptObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102978u); float r1; e.si(2, nb::flushScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushScriptObjImmediate_0x1102978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::flushScriptObjImmediate(m, c, r); }
void lift_d1::GetScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a40u); e.si(2, nb::GetScriptObjWorkSize(e.i(4))); }
void GetScriptObjWorkSize_0x1102a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptObjWorkSize(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a58u); e.si(2, nb::SetScriptObjDeleteCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjDeleteCallBackFunc_0x1102a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a90u); e.si(2, nb::SetScriptObjDeleteCallBackFunc2(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjDeleteCallBackFunc2_0x1102a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc2(m, c, r); }
void a7ad::SetScriptObjFinishCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ac8u); e.si(2, nb::SetScriptObjFinishCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjFinishCallBackFunc_0x1102ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetScriptObjFinishCallBackFunc(m, c, r); }
void lift_d1::GetScriptPriorityGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b00u); e.si(2, nb::GetScriptPriorityGroup(e.i(4))); }
void GetScriptPriorityGroup_0x1102b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptPriorityGroup(m, c, r); }
void lift_d1::setScriptObjArgument(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b18u); nb::setScriptObjArgument(e.i(4), e.i(5), e.i(29)); }
void setScriptObjArgument_0x1102b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScriptObjArgument(m, c, r); }
void lift_d1::manager_sub_01102BB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102bb0u); float r1; e.si(2, nb::manager_sub_01102BB0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01102BB0_0x1102bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01102BB0(m, c, r); }
void a6ad::getStackViewFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c78u); e.si(2, nb::getStackViewFlag()); }
void getStackViewFlag_0x1102c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStackViewFlag(m, c, r); }
void lift_d1::scriptIntrSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c88u); e.sl(2, nb::scriptIntrSignal(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrSignal_0x1102c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrSignal(m, c, r); }
void lift_d1::scriptIntrEntryJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102df0u); nb::scriptIntrEntryJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryJump_0x1102df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryJump(m, c, r); }
void scriptIntrDeleteJump_0x1102e78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102e78u); e.si(2, nb::scriptIntrDeleteJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::scriptIntrAllDeleteJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102eb8u); e.sf(0, nb::scriptIntrAllDeleteJump(e.i(4), e.i(29))); }
void scriptIntrAllDeleteJump_0x1102eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrAllDeleteJump(m, c, r); }
void lift_d1::scriptIntrEntryChildThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ed8u); nb::scriptIntrEntryChildThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryChildThread_0x1102ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryChildThread(m, c, r); }
void scriptIntrDeleteChildThread_0x1102f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102f70u); e.sl(2, nb::scriptIntrDeleteChildThread(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrAllDeleteSubThread_0x1102fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fb8u); float r1; e.si(2, nb::scriptIntrAllDeleteSubThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void scriptIntrSegDelete_0x1102fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fe0u); e.si(2, nb::scriptIntrSegDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_01103080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103080u); e.si(2, nb::manager_sub_01103080(e.i(4))); }
void manager_sub_01103080_0x1103080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103080(m, c, r); }
void a6ad::manager_sub_011030A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030a8u); e.si(2, nb::manager_sub_011030A8(e.i(4))); }
void manager_sub_011030A8_0x11030a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_011030A8(m, c, r); }
void lift_d1::manager_sub_011031F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11031f8u); e.sf(0, nb::manager_sub_011031F8(e.i(4), e.i(29))); }
void manager_sub_011031F8_0x11031f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011031F8(m, c, r); }
void lift_d1::SetScriptAnimationObjAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103338u); e.si(2, nb::SetScriptAnimationObjAccessSwitch(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetScriptAnimationObjAccessSwitch_0x1103338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjAccessSwitch(m, c, r); }
void lift_d1::manager_sub_011034E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11034e8u); e.sf(0, nb::manager_sub_011034E8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_011034E8_0x11034e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011034E8(m, c, r); }
void lift_d1::manager_sub_01103908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103908u); e.sf(0, nb::manager_sub_01103908(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01103908_0x1103908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103908(m, c, r); }
void lift_d1::CreateScriptAnimationSequence(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106a68u); float r1; e.si(2, nb::CreateScriptAnimationSequence(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationSequence_0x1106a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationSequence(m, c, r); }
void lift_d1::manager_sub_01107090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107090u); e.sf(0, nb::manager_sub_01107090(e.i(4), e.f(12), e.f(13), e.i(29))); }
void manager_sub_01107090_0x1107090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01107090(m, c, r); }
void manager_sub_01107EF0_0x1107ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107ef0u); float r1; e.si(2, nb::manager_sub_01107EF0(e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a670u); nb::SetScriptAnimationGlobalBaseInfo(e.i(4)); }
void SetScriptAnimationGlobalBaseInfo_0x110a670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationGlobalBaseInfo(m, c, r); }
void lift_d1::GetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6d8u); e.si(2, nb::GetScriptAnimationGlobalBaseInfo()); }
void GetScriptAnimationGlobalBaseInfo_0x110a6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationGlobalBaseInfo(m, c, r); }
void lift_d1::GetScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6e8u); float r1; e.si(2, nb::GetScriptAnimationWindParam(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetScriptAnimationWindParam_0x110a6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationWindParam(m, c, r); }
void lift_d1::CopyScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a790u); nb::CopyScriptAnimationWindParam(e.i(4), e.i(5)); }
void CopyScriptAnimationWindParam_0x110a790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyScriptAnimationWindParam(m, c, r); }
void lift_d1::CopyScriptAnimationWindGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a7d8u); e.sl(2, nb::CopyScriptAnimationWindGeometryPointer(e.i(4), e.i(5))); }
void CopyScriptAnimationWindGeometryPointer_0x110a7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyScriptAnimationWindGeometryPointer(m, c, r); }
void lift_d1::GetScriptAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a838u); e.si(2, nb::GetScriptAnimationClass(e.i(4))); }
void GetScriptAnimationClass_0x110a838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationClass(m, c, r); }
void SetScriptAnimationSinglePlay_0x110a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a858u); float r1; e.si(2, nb::SetScriptAnimationSinglePlay(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8a8u); e.si(2, nb::SetScriptAnimationObjGeometryOverrideCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScriptAnimationObjGeometryOverrideCallBackFunc_0x110a8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(m, c, r); }
void lift_d1::SetScriptAnimationObjChildEntryGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8e0u); nb::SetScriptAnimationObjChildEntryGroup(e.i(4), e.i(5)); }
void SetScriptAnimationObjChildEntryGroup_0x110a8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjChildEntryGroup(m, c, r); }
void lift_d1::updateParticleDissolveGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b210u); nb::updateParticleDissolveGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateParticleDissolveGeo_0x110b210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateParticleDissolveGeo(m, c, r); }
void GetScriptAnimationObjChildObjWithName_0x110b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b590u); e.si(2, nb::GetScriptAnimationObjChildObjWithName(e.i(4), e.i(5))); }
void lift_d1::IsNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b818u); e.si(2, nb::IsNonISysObjTypeRes(e.i(4))); }
void IsNonISysObjTypeRes_0x110b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsNonISysObjTypeRes(m, c, r); }
void lift_d1::SubCallDeleteFuncNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b858u); nb::SubCallDeleteFuncNonISysObjTypeRes(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SubCallDeleteFuncNonISysObjTypeRes_0x110b858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SubCallDeleteFuncNonISysObjTypeRes(m, c, r); }
void lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b8c0u); nb::EntryScriptAnimationObjJudgeVolumeGroup(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryScriptAnimationObjJudgeVolumeGroup_0x110b8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(m, c, r); }
void lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b988u); float r1; e.si(2, nb::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject_0x110b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::ScriptAnimationObjOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba08u); e.si(2, nb::ScriptAnimationObjOfJudgeVolumeObject(e.i(4), e.i(5), e.i(29))); }
void ScriptAnimationObjOfJudgeVolumeObject_0x110ba08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjOfJudgeVolumeObject(m, c, r); }
void lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba70u); e.si(2, nb::GetScriptAnimationSubObjectWithTypeFiltering(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetScriptAnimationSubObjectWithTypeFiltering_0x110ba70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(m, c, r); }
void lift_d1::SetScariptAnimationObjMotSyncSlotId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb30u); nb::SetScariptAnimationObjMotSyncSlotId(e.i(4), e.i(5)); }
void SetScariptAnimationObjMotSyncSlotId_0x110bb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScariptAnimationObjMotSyncSlotId(m, c, r); }
void lift_d1::DeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bd08u); e.sf(0, nb::DeleteAllActiveScriptAnimationObj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteAllActiveScriptAnimationObj_0x110bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteAllActiveScriptAnimationObj(m, c, r); }
void a6ad::GetScriptAnimationObjResourcePlayTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110be10u); float r1; e.si(2, nb::GetScriptAnimationObjResourcePlayTime(e.i(4), r1)); e.sf(0, r1); }
void GetScriptAnimationObjResourcePlayTime_0x110be10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptAnimationObjResourcePlayTime(m, c, r); }
void lift_d1::manager_sub_0110BFB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bfb8u); float r1; e.si(2, nb::manager_sub_0110BFB8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110BFB8_0x110bfb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110BFB8(m, c, r); }
void lift_d1::manager_sub_0110C050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c050u); float r1; e.si(2, nb::manager_sub_0110C050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C050_0x110c050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C050(m, c, r); }
void lift_d1::manager_sub_0110C0E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c0e8u); float r1; e.si(2, nb::manager_sub_0110C0E8(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C0E8_0x110c0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C0E8(m, c, r); }
void a6ad::getExternalLWSFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c140u); e.si(2, nb::getExternalLWSFlag()); }
void getExternalLWSFlag_0x110c140(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getExternalLWSFlag(m, c, r); }
void lift_d1::manager_sub_0110C150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c150u); e.sf(0, nb::manager_sub_0110C150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29))); }
void manager_sub_0110C150_0x110c150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C150(m, c, r); }
void lift_d1::manager_sub_0110C2C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c2c8u); e.si(2, nb::manager_sub_0110C2C8(e.i(4), e.i(29))); }
void manager_sub_0110C2C8_0x110c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C2C8(m, c, r); }
void lift_d1::manager_sub_0110C328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c328u); float r1; e.si(2, nb::manager_sub_0110C328(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C328_0x110c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C328(m, c, r); }
void manager_sub_0110C7D0_0x110c7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7d0u); e.sl(2, nb::manager_sub_0110C7D0(e.i(4), e.i(5))); }
void a6ad::GetMotionResourceTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7e8u); float r1; e.si(2, nb::GetMotionResourceTime(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GetMotionResourceTime_0x110c7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionResourceTime(m, c, r); }
void FlushScriptCharObj_0x110cb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cb48u); e.si(2, nb::FlushScriptCharObj(e.i(4), e.i(29))); }
void lift_d1::SetScriptCharDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc68u); nb::SetScriptCharDefaultScriptFunc(e.i(4)); }
void SetScriptCharDefaultScriptFunc_0x110cc68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharDefaultScriptFunc(m, c, r); }
void lift_d1::SetScriptCharacterObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc78u); nb::SetScriptCharacterObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6)); }
void SetScriptCharacterObjReleaseCallBackFunc_0x110cc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharacterObjReleaseCallBackFunc(m, c, r); }
void lift_d1::manager_sub_0110CC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc98u); float r1; e.si(2, nb::manager_sub_0110CC98(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110CC98_0x110cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110CC98(m, c, r); }
void lift_d1::manager_sub_0110CCF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ccf0u); e.si(2, nb::manager_sub_0110CCF0(e.i(4), e.i(29))); }
void manager_sub_0110CCF0_0x110ccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110CCF0(m, c, r); }
void GetScriptCharObjWorkSize_0x110cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd50u); e.si(2, nb::GetScriptCharObjWorkSize(e.i(4), e.i(29))); }
void lift_d1::FlushScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d008u); e.sf(0, nb::FlushScriptLayoutObj(e.i(4), e.i(29))); }
void FlushScriptLayoutObj_0x110d008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObj(m, c, r); }
void lift_d1::SetScriptLayoutObjLetterProcMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d0a0u); nb::SetScriptLayoutObjLetterProcMode(e.i(4), e.i(5)); }
void SetScriptLayoutObjLetterProcMode_0x110d0a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptLayoutObjLetterProcMode(m, c, r); }
void lift_d1::InitScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d130u); nb::InitScriptLayoutObj(e.i(4), e.i(5), e.i(29)); }
void InitScriptLayoutObj_0x110d130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitScriptLayoutObj(m, c, r); }
void lift_d1::GetScriptLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d1e8u); e.si(2, nb::GetScriptLayoutObjWorkSize(e.i(4))); }
void GetScriptLayoutObjWorkSize_0x110d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptLayoutObjWorkSize(m, c, r); }
void lift_d1::FlushScriptLayoutObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d228u); nb::FlushScriptLayoutObjImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void FlushScriptLayoutObjImmediate_0x110d228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObjImmediate(m, c, r); }
void lift_d1::manager_sub_0110D2A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2a0u); float r1; e.si(2, nb::manager_sub_0110D2A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D2A0_0x110d2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D2A0(m, c, r); }
void InitAliasScriptLayoutObj_0x110d2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2c8u); e.si(2, nb::InitAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void lift_d1::CreateScriptLwsOri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d508u); float r1; e.si(2, nb::CreateScriptLwsOri(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOri_0x110d508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLwsOri(m, c, r); }
void lift_d1::manager_sub_0110D618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d618u); e.sf(0, nb::manager_sub_0110D618(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110D618_0x110d618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D618(m, c, r); }
void lift_d1::GetScrLwsOriClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d868u); e.si(2, nb::GetScrLwsOriClass(e.i(4))); }
void GetScrLwsOriClass_0x110d868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScrLwsOriClass(m, c, r); }
void FlushScriptLwsOri_0x110d888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d888u); float r1; e.si(2, nb::FlushScriptLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScrLwsOriObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d918u); e.si(2, nb::SetScrLwsOriObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScrLwsOriObjReleaseCallBackFunc_0x110d918(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScrLwsOriObjReleaseCallBackFunc(m, c, r); }
void InitScriptLwsOrientObj_0x110d938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d938u); e.si(2, nb::InitScriptLwsOrientObj(e.i(4), e.i(5), e.i(29))); }
void GetScriptLwsOrientObjWorkSize_0x110d9b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9b0u); e.si(2, nb::GetScriptLwsOrientObjWorkSize(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
#endif
